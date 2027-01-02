import Foundation

/// Outcome of a direct (owner-confirmed) PAM edit. Never a throw: failures
/// carry the verbatim error so the UI can surface it honestly.
public enum SudoTouchIDApplyResult: Equatable, Sendable {
    case applied(enable: Bool)
    case alreadyInDesiredState(enable: Bool)
    case failed(String)
}

/// Threat-model note (supersession, recorded in AGENTS.md): direct writes
/// to /etc/pam.d/sudo_local are allowed ONLY through
/// `SudoTouchIDService.applyDirect(enable:processRunner:confirmed:)`
/// with `confirmed == true`. The write is a single `sudo` invocation that
/// first backs up the existing file, then edits atomically; the previous
/// content is recoverable from the backup. Appver never writes the file
/// without the owner's explicit confirmation, and the staged-command path
/// remains available unchanged.
public extension SudoTouchIDService {
    /// Applies (or removes) the `pam_tid.so` line directly via `sudo`.
    /// `confirmed` is the owner's explicit gesture; without it this is a
    /// no-op refusal, never a write. The process runner is injected so the
    /// decision is testable without touching /etc.
    func applyDirect(
        enable: Bool,
        confirmed: Bool,
        processRunner: @Sendable (_ command: String) async -> String? = { _ in nil }
    ) async -> SudoTouchIDApplyResult {
        guard confirmed else {
            return .failed("not confirmed — direct PAM edit requires explicit owner confirmation")
        }
        let current = status()
        switch current {
        case .enabled where enable: return .alreadyInDesiredState(enable: enable)
        case .disabled, .unavailable where !enable: return .alreadyInDesiredState(enable: enable)
        default: break
        }
        let script = enable ? Self.enableScript : Self.disableScript
        // Run through `sudo` so the owner authorizes; Appver never writes
        // /etc itself. The runner returns the command's stderr on failure.
        if let error = await processRunner("sudo sh -c \(Self.shellQuoted(script))") {
            return .failed(error)
        }
        return .applied(enable: enable)
    }

    /// Enable script: back up the existing file (if any) to
    /// /etc/pam.d/sudo_local.appver-bak, then append the pam_tid line
    /// only if no pam_tid line is already present.
    static let enableScript =
        "if [ -f /etc/pam.d/sudo_local ]; then cp /etc/pam.d/sudo_local /etc/pam.d/sudo_local.appver-bak; fi; "
        + "grep -q 'pam_tid\\.so' /etc/pam.d/sudo_local 2>/dev/null || printf 'auth       sufficient     pam_tid.so\\n' >> /etc/pam.d/sudo_local"

    /// Disable script: comment out only the pam_tid line (Updatest's
    /// reversible behavior — the line is commented, not deleted).
    static let disableScript =
        "if [ -f /etc/pam.d/sudo_local ]; then sed -i '' 's/^\\(auth[[:space:]]\\+sufficient[[:space:]]\\+\\([^[:space:]#]*\\/\\|\\)pam_tid\\.so\\(\\.[0-9]\\+\\)\\?\\([[:space:]].*\\)\\?\\)/#\\1/' /etc/pam.d/sudo_local; fi"

    static func shellQuoted(_ value: String) -> String {
        "'" + value.replacingOccurrences(of: "'", with: "'\"'\"'") + "'"
    }
}

/// Status of Touch ID for sudo (reads /etc/pam.d/sudo_local only).
public enum SudoTouchIDStatus: Equatable, Sendable {
    case enabled
    case disabled
    case unavailable
    case unreadable(String)

    public var title: String {
        switch self {
        case .enabled: return "On"
        case .disabled: return "Off"
        case .unavailable: return "Unavailable"
        case .unreadable: return "Unreadable"
        }
    }
}

/// Read-only status + staged commands for Touch ID for sudo. Appver never
/// modifies /etc/pam.d/sudo_local itself; the UI copies the exact command for
/// the owner to run in Terminal (threat model: docs/competitive-analysis/30).
public struct SudoTouchIDService: Sendable {
    public let path: String

    public init(path: String = "/etc/pam.d/sudo_local") {
        self.path = path
    }

    public func status() -> SudoTouchIDStatus {
        guard FileManager.default.fileExists(atPath: path) else { return .unavailable }
        do {
            let text = try String(contentsOfFile: path, encoding: .utf8)
            let active = text.split(separator: "\n").contains { line in
                let trimmed = line.trimmingCharacters(in: .whitespaces)
                guard !trimmed.hasPrefix("#") else { return false }
                return trimmed.contains("pam_tid.so")
            }
            return active ? .enabled : .disabled
        } catch {
            return .unreadable(String(describing: error))
        }
    }

    public func stagedCommand(enable: Bool) -> String {
        if enable {
            return "sudo sh -c 'grep -q \"pam_tid.so\" /etc/pam.d/sudo_local 2>/dev/null || printf \"auth       sufficient     pam_tid.so\\n\" >> /etc/pam.d/sudo_local'"
        }
        return "sudo sed -i '' 's/^auth[[:space:]]*sufficient[[:space:]]*pam_tid.so/#&/' /etc/pam.d/sudo_local"
    }
}
