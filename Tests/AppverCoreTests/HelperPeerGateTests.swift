import Testing
import Foundation
@testable import AppverCore

@Suite struct HelperPeerGateTests {

    private func goodFacts() -> HelperPeerGate.PeerFacts {
        HelperPeerGate.PeerFacts(
            requirementMatched: true,
            statusBits: [.hard, .kill, .runtime],
            leafCommonName: "Developer ID Application: Appver (TEAMID1234)")
    }

    @Test func allChecksPassAllows() {
        #expect(HelperPeerGate.decide(facts: goodFacts(), teamIdentifier: "TEAMID1234") == .allowed)
    }

    @Test func requirementMismatchRefuses() {
        var facts = goodFacts()
        facts.requirementMatched = false
        guard case .refused(let reason) = HelperPeerGate.decide(facts: facts, teamIdentifier: "TEAMID1234") else {
            Issue.record("requirement mismatch must refuse")
            return
        }
        #expect(reason.contains("requirement"))
    }

    @Test func missingHardenedRuntimeRefuses() {
        var facts = goodFacts()
        facts.statusBits.remove(.hard)
        guard case .refused = HelperPeerGate.decide(facts: facts, teamIdentifier: "TEAMID1234") else {
            Issue.record("missing CS_HARD must refuse")
            return
        }
    }

    @Test func getTaskAllowRefuses() {
        var facts = goodFacts()
        facts.statusBits.insert(.getTaskAllow)
        guard case .refused(let reason) = HelperPeerGate.decide(facts: facts, teamIdentifier: "TEAMID1234") else {
            Issue.record("CS_GET_TASK_ALLOW must refuse")
            return
        }
        #expect(reason.contains("task attachment"))
    }

    @Test func restrictedRefuses() {
        var facts = goodFacts()
        facts.statusBits.insert(.restricted)
        guard case .refused = HelperPeerGate.decide(facts: facts, teamIdentifier: "TEAMID1234") else {
            Issue.record("CS_RESTRICT must refuse")
            return
        }
    }

    @Test func wrongCommonNameRefuses() {
        var facts = goodFacts()
        facts.leafCommonName = "Developer ID Application: Other (TEAMID1234)"
        guard case .refused = HelperPeerGate.decide(facts: facts, teamIdentifier: "TEAMID1234") else {
            Issue.record("wrong CN must refuse")
            return
        }
    }

    @Test func emptyTeamIdentifierRefuses() {
        guard case .refused = HelperPeerGate.decide(facts: goodFacts(), teamIdentifier: "") else {
            Issue.record("empty team identifier must refuse")
            return
        }
        #expect(HelperPeerGate.requirementString(teamIdentifier: "") == nil)
    }

    @Test func requirementStringPinned() {
        #expect(HelperPeerGate.requirementString(teamIdentifier: "TEAMID1234")
            == "identifier \"io.appver.Appver\" and certificate leaf[subject.CN] = \"Developer ID Application: Appver (TEAMID1234)\"")
    }
}
