// MAS leaf-certificate gate tests. Pure decision table plus the live
// Security call against a nonexistent path (must fail closed, no crash).

import Foundation
import Testing
@testable import AppverCore

@Suite struct MASLeafGateTests {
    private func app() -> InstalledApp {
        InstalledApp(bundleIdentifier: "com.example.app", name: "Example", path: "/Applications/Example.app")
    }

    @Test func requirementStringMatchesUpdatestPredicateExactly() {
        #expect(MASLeafGate.masLeafRequirementString ==
            "anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists")
    }

    @Test func flagsRawValueIsUpdatestValue() {
        #expect(MASLeafGate.masLeafFlags.rawValue == 0x20000006)
    }

    @Test func receiptOnlyIsMacAppStore() {
        #expect(MASLeafGate.isMacAppStore(receiptPresent: true, masLeaf: false))
    }

    @Test func leafOnlyIsMacAppStore() {
        #expect(MASLeafGate.isMacAppStore(receiptPresent: false, masLeaf: true))
    }

    @Test func bothSignalsIsMacAppStore() {
        #expect(MASLeafGate.isMacAppStore(receiptPresent: true, masLeaf: true))
    }

    @Test func neitherSignalIsNotMacAppStore() {
        #expect(!MASLeafGate.isMacAppStore(receiptPresent: false, masLeaf: false))
    }

    @Test func liveCheckerReturnsFalseForNonexistentPath() {
        let checker = LiveMASLeafChecker()
        #expect(!checker.isMASLeaf(bundleURL: URL(fileURLWithPath: "/nonexistent/DoesNotExist.app")))
    }
}
