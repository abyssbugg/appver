// MASLeafGate.swift — signature-based Mac App Store detection.
//
// Second signal alongside the `_MASReceipt` file check (Scanner.swift):
// a Mac App Store bundle's leaf certificate carries the MAS-specific
// entitlement OID field.1.2.840.113635.100.6.1.9. Updatest 0x100380880
// checks for it with a leaf-certificate requirement and a validity check
// that does no network access.
//
// Receipt remains primary; the leaf check is corroboration only. This gate
// is additive and unwired: no existing file imports it yet.

import Foundation
import Security

/// Pure gate combining the `_MASReceipt` signal with the MAS leaf-certificate
/// signal. The live Security call sits behind `MASLeafChecker` so the
/// decision itself is unit-testable without touching Security.framework.
public enum MASLeafGate {
    /// Requirement matching a Mac App Store leaf certificate: an Apple-generic
    /// anchor whose leaf carries the MAS entitlement field.
    public static let masLeafRequirementString =
        "anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists"

    /// Validity-check flags: kSecCSBasicValidateOnly (0x2) |
    /// kSecCSNoNetworkAccess (1<<29). Stored as the combined raw value
    /// 0x20000006 so the exact Updatest predicate is preserved.
    public static let masLeafFlags: SecCSFlags = SecCSFlags(rawValue: 0x20000006)

    /// Whether the bundle at `bundleURL` carries a Mac App Store leaf
    /// certificate. Implementations must return `false` on any failure,
    /// never throw.
    public protocol MASLeafChecker: Sendable {
        func isMASLeaf(bundleURL: URL) -> Bool
    }

    /// Pure decision: a bundle is a Mac App Store install when either signal
    /// fires — the receipt file (primary) or the MAS leaf certificate.
    public static func isMacAppStore(receiptPresent: Bool, masLeaf: Bool) -> Bool {
        receiptPresent || masLeaf
    }
}

/// Live `MASLeafChecker` using Security.framework. Any failure — missing or
/// unreadable bundle, requirement parse failure, validity failure — is
/// `false`, never a throw.
public struct LiveMASLeafChecker: MASLeafGate.MASLeafChecker {
    public init() {}

    public func isMASLeaf(bundleURL: URL) -> Bool {
        var staticCode: SecStaticCode?
        let createStatus = SecStaticCodeCreateWithPath(
            bundleURL as CFURL, SecCSFlags(rawValue: 0), &staticCode)
        guard createStatus == errSecSuccess, let code = staticCode else {
            return false
        }

        var requirement: SecRequirement?
        let requirementStatus = SecRequirementCreateWithString(
            MASLeafGate.masLeafRequirementString as CFString,
            SecCSFlags(rawValue: 0), &requirement)
        guard requirementStatus == errSecSuccess, let requirement else {
            return false
        }

        let validityStatus = SecStaticCodeCheckValidity(
            code, MASLeafGate.masLeafFlags, requirement)
        return validityStatus == errSecSuccess
    }
}
