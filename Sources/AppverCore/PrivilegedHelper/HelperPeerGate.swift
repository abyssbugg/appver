import Foundation

/// XPC peer verification for the privileged helper (MacUpdater parity,
/// adapted to Appver's gate). MacUpdater's LaunchDaemon sets a peer
/// code-signing requirement at the listener and re-verifies per message:
/// `SecCodeCopyGuestWithAttributes(pid)` → status-bit checks →
///
/// `anchor apple generic and certificate leaf[subject.CN] = "Developer ID
/// Application: …"` → `SecCodeCheckValidityWithErrors`.
///
/// Appver adopts the *decision* layer now (pure, testable, fail-closed):
/// the listener still does not exist — registration stays frozen pending
/// Developer ID enrollment. When the listener ships, it must call
/// `decide` before acting on any message; the helper will not trust
/// anything but an `.allowed` verdict.
///
/// Threat model (recorded with the 2027-01-01 root-staging supersession):
/// - No status facts, no requirement, or any flag problem → refuse.
/// - Hardened runtime is REQUIRED: a non-hardened process is not a
///   trustworthy client even if its signature matches.
/// - Get-task-allow (debugging) and restricted (SIP-exempt) are refused:
///   either means the process is not a normal, sandboxed app instance.
/// - The CN check is pinned to the Developer ID Application identity of
///   the Appver team — development-class signatures never match.
public enum HelperPeerGate {

    /// Status bits of the peer's code directory (mirrors
    /// `kSecCodeInfoStatus` / `CS_*` values used by MacUpdater's check).
    public enum StatusBit: Sendable, Hashable {
        case hard          // CS_HARD (0x100) — hardened runtime required
        case kill          // CS_KILL (0x200) — kill-on-suspend required
        case restricted    // CS_RESTRICT (0x800) — SIP-restricted, refuse
        case getTaskAllow  // CS_GET_TASK_ALLOW (0x2000) — debuggable, refuse
        case runtime       // CS_RUNTIME (0x10000) — runtime protection required
    }

    public struct PeerFacts: Sendable, Equatable, Hashable {
        /// The `SecRequirementCreateWithString` evaluation succeeded.
        public var requirementMatched: Bool
        /// The peer's code status bits, as probed from `kSecCodeInfoStatus`.
        public var statusBits: Set<StatusBit>
        /// The leaf subject CN, e.g. "Developer ID Application: Appver (TEAM)".
        public var leafCommonName: String?

        public init(requirementMatched: Bool, statusBits: Set<StatusBit>, leafCommonName: String?) {
            self.requirementMatched = requirementMatched
            self.statusBits = statusBits
            self.leafCommonName = leafCommonName
        }
    }

    public enum Decision: Sendable, Equatable, Hashable {
        case allowed
        case refused(reason: String)
    }

    /// The pinned requirement string the listener (future) must set via
    /// `xpc_connection_set_peer_code_signing_requirement` and re-check
    /// per message. Team identifier is a placeholder until enrollment —
    /// the gate refuses when it is empty, exactly like the activation gate.
    public static func requirementString(teamIdentifier: String, bundleIdentifier: String = "io.appver.Appver") -> String? {
        guard !teamIdentifier.isEmpty, !bundleIdentifier.isEmpty else { return nil }
        return "identifier \"\(bundleIdentifier)\" "
            + "and certificate leaf[subject.CN] = \"Developer ID Application: Appver (\(teamIdentifier))\""
    }

    /// Pure decision. Fail-closed: every check must pass.
    public static func decide(facts: PeerFacts, teamIdentifier: String) -> Decision {
        guard !teamIdentifier.isEmpty else {
            return .refused(reason: "no team identifier — peer requirement cannot be pinned")
        }
        guard facts.requirementMatched else {
            return .refused(reason: "peer code-signing requirement did not match")
        }
        guard !facts.statusBits.contains(.restricted) else {
            return .refused(reason: "peer is SIP-restricted (CS_RESTRICT)")
        }
        guard !facts.statusBits.contains(.getTaskAllow) else {
            return .refused(reason: "peer allows task attachment (CS_GET_TASK_ALLOW)")
        }
        guard facts.statusBits.contains(.hard) else {
            return .refused(reason: "peer is not hardened-runtime (CS_HARD missing)")
        }
        guard facts.statusBits.contains(.kill) else {
            return .refused(reason: "peer is not kill-on-suspend (CS_KILL missing)")
        }
        guard facts.statusBits.contains(.runtime) else {
            return .refused(reason: "peer lacks runtime protection (CS_RUNTIME missing)")
        }
        guard let cn = facts.leafCommonName,
              cn == "Developer ID Application: Appver (\(teamIdentifier))" else {
            return .refused(reason: "peer leaf CN is not the pinned Developer ID Application identity")
        }
        return .allowed
    }
}
