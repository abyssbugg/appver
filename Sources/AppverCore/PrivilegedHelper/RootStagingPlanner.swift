import Foundation

/// Root-owned staging (Updatest `0x10039b154` parity), adapted to
/// Appver's gate. Updatest stages under `/private/tmp/Updatest-Protected.*`
/// with `ditto --noacl`, `chown root:wheel`, `chmod -R go-w`.
///
/// Appver's version is gated twice:
/// 1. `HelperActivationGate` must return `.allowed` (both consent switches
///    ON + Developer ID on app and helper). Until Developer ID enrollment,
///    this never fires — the planner refuses with the gate's verbatim receipt.
/// 2. The staging plan itself is pure data (path, mode, steps); executing
///    it goes through the privileged helper only, never through a shell
///    string built by Appver.
///
/// The planner never registers, launches, or writes anything. It produces
/// the exact `ditto`/`chown`/`chmod` steps the helper would run, so the
/// behavior is reviewable before activation exists.
public enum RootStagingPlanner {

    public struct Plan: Sendable, Equatable, Hashable, Codable {
        public var stagingRoot: String
        public var sourcePath: String
        public var steps: [String]
        public var mode: String

        public init(stagingRoot: String, sourcePath: String, steps: [String], mode: String) {
            self.stagingRoot = stagingRoot
            self.sourcePath = sourcePath
            self.steps = steps
            self.mode = mode
        }
    }

    public enum Decision: Sendable, Equatable {
        case plan(Plan)
        case refused(reason: String)
    }

    /// Builds a staging plan only when the activation gate allowed.
    /// Any refusal from the gate is carried verbatim.
    public static func plan(
        sourcePath: String,
        decision: HelperActivationDecision,
        stagingRoot: String = "/private/tmp/Appver-Protected"
    ) -> Decision {
        switch decision {
        case .refused(let receipt):
            return .refused(reason: "helper not activated: "
                + (receipt.refusal?.detail ?? "refused"))
        case .allowed:
            let steps = [
                "/usr/bin/mktemp -d \"\(stagingRoot).XXXXXXXX\"",
                "/bin/chmod 755 \"\(stagingRoot)\"",
                "/usr/bin/ditto --noacl \"\(sourcePath)\" \"\(stagingRoot)/\"",
                "/usr/sbin/chown -R root:wheel \"\(stagingRoot)\"",
                "/bin/chmod -R -N \"\(stagingRoot)\"",
                "/bin/chmod -R go-w \"\(stagingRoot)\"",
            ]
            return .plan(Plan(
                stagingRoot: stagingRoot,
                sourcePath: sourcePath,
                steps: steps,
                mode: "root:wheel, go-w"))
        }
    }

    /// Refuses by default: an unevaluated (default-constructed) input is
    /// always refused, matching the gate's fail-closed shape.
    public static func planDefault(sourcePath: String) -> Decision {
        // Fail-closed by construction: absent facts + OFF switches refuse
        // before any signature is even considered.
        let input = HelperActivationGateInput(
            appSignatureFacts: HelperSignatureFacts(certificateKind: .absent),
            helperSignatureFacts: HelperSignatureFacts(certificateKind: .absent))
        return plan(sourcePath: sourcePath,
                    decision: HelperActivationGate.decide(input, decidedAt: Date()))
    }
}
