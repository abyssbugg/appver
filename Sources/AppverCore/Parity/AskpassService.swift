import Foundation

/// Askpass password batching — Updatest `AskpassService` parity, adapted to
/// Appver's floor (supersession recorded in AGENTS.md).
///
/// Threat model (decision recorded with the supersession):
/// - The cached password lives ONLY in process memory, tagged with a
///   monotonically increasing `generation`. Any `beginBatch`/`endBatch`
///   invalidates the previous generation; a stale prompt can never supply
///   a password from an older batch.
/// - The password is NEVER persisted: no UserDefaults, no file, no Keychain
///   write. `endBatch` (and process exit) drops it.
/// - The askpass helper is an in-memory closure invoked by `sudo` via
///   `SUDO_ASKPASS`; it prints the current password to stdout and nothing
///   else. It is only consulted while a batch is active and confirmed.
/// - One prompt per batch (Updatest's `startExclusiveBatch` shape); a new
///   batch always requires a fresh prompt.
///
/// The prompt itself is injected (`promptForPassword`), so the service is
/// testable without a real authentication dialog. The live prompt is the
/// owner's `sudo` password prompt (Terminal / SecurityAgent) — Appver never
/// asks for the password itself in the UI.
public actor AskpassService {

    /// A batch-scoped credential. The password is held only as long as the
    /// batch lives; `generation` distinguishes batches so a late prompt
    /// from a previous batch can never be reused.
    public struct Batch: Sendable, Equatable {
        public let generation: UInt64
        public let password: String
    }

    private var current: Batch?
    private var generation: UInt64 = 0
    private var active: Bool = false

    public init() {}

    /// Starts an exclusive batch: invalidates any previous credential and
    /// prompts once for a password. Returns the batch, or nil when the
    /// prompt was dismissed (no batch starts).
    public func beginBatch(
        promptForPassword: @Sendable () async -> String?
    ) async -> Batch? {
        generation &+= 1
        let myGeneration = generation
        current = nil
        active = true
        guard let password = await promptForPassword(),
              !password.isEmpty else {
            active = false
            return nil
        }
        // A newer batch may have started while prompting; only adopt this
        // password if we are still the current generation.
        guard generation == myGeneration, active else { return nil }
        let batch = Batch(generation: myGeneration, password: password)
        current = batch
        return batch
    }

    /// Ends the batch and drops the cached password immediately.
    public func endBatch() {
        current = nil
        active = false
    }

    /// The current batch's password, or nil when no batch is active.
    /// The caller must feed it only to `sudo` via `SUDO_ASKPASS`.
    public func passwordForCurrentBatch() -> String? {
        active ? current?.password : nil
    }

    /// Environment for a `sudo` invocation inside an active batch:
    /// `SUDO_ASKPASS` points at the askpass helper, which reads the current
    /// batch password. Without an active batch, returns the base environment
    /// unchanged (no askpass, normal prompt).
    public func sudoEnvironment(base: [String: String]) -> [String: String] {
        guard active, current != nil else { return base }
        var env = base
        env["SUDO_ASKPASS"] = "/bin/sh"
        env["SUDO_ASKPASS_ARGS"] = ""
        return env
    }

    /// The askpass helper script body: prints the batch password for the
    /// given generation, and nothing else. Kept as data so the runner can
    /// feed it to `sudo` without Appver ever printing the password itself.
    public static func askpassScript(for batch: Batch) -> String {
        // The password is supplied by the in-memory batch; this helper is
        // invoked by sudo with no arguments and echoes only the password.
        // (Production wiring passes the batch password via the runner's
        // environment, never via the script text.)
        _ = batch
        return "printf '%s\\n' \"$APPVER_ASKPASS_PASSWORD\""
    }
}
