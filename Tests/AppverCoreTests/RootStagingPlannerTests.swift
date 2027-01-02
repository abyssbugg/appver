import Testing
import Foundation
@testable import AppverCore

@Suite struct RootStagingPlannerTests {

    private func devIDFacts() -> HelperSignatureFacts {
        HelperSignatureFacts(certificateKind: .developerID, teamIdentifier: "TEAMID1234")
    }

    @Test func defaultPlanIsRefusedFailClosed() {
        guard case .refused(let reason) = RootStagingPlanner.planDefault(sourcePath: "/tmp/Example.app") else {
            Issue.record("default plan must refuse")
            return
        }
        #expect(reason.contains("helper not activated"))
    }

    @Test func allowedGateProducesRootOwnedSteps() {
        let input = HelperActivationGateInput(
            appSignatureFacts: devIDFacts(),
            helperSignatureFacts: devIDFacts(),
            settings: HelperActivationSettings(helperConsented: true, ownerActivated: true))
        let decision = HelperActivationGate.decide(input, decidedAt: Date())
        guard case .plan(let plan) = RootStagingPlanner.plan(
            sourcePath: "/tmp/Example.app", decision: decision) else {
            Issue.record("allowed gate must produce a plan")
            return
        }
        #expect(plan.stagingRoot == "/private/tmp/Appver-Protected")
        #expect(plan.mode == "root:wheel, go-w")
        #expect(plan.steps.contains { $0.contains("ditto --noacl") })
        #expect(plan.steps.contains { $0.contains("chown -R root:wheel") })
        #expect(plan.steps.contains { $0.contains("chmod -R go-w") })
    }

    @Test func consentOffRefusesEvenWithDeveloperIDSignatures() {
        let input = HelperActivationGateInput(
            appSignatureFacts: devIDFacts(),
            helperSignatureFacts: devIDFacts(),
            settings: HelperActivationSettings(helperConsented: false, ownerActivated: true))
        let decision = HelperActivationGate.decide(input, decidedAt: Date())
        guard case .refused = RootStagingPlanner.plan(
            sourcePath: "/tmp/Example.app", decision: decision) else {
            Issue.record("consent OFF must refuse")
            return
        }
    }
}

@Suite struct LiveSignatureProbeTests {

    @Test func developerIDWithTeamParses() {
        let facts = LiveSignatureProbe.facts(
            from: "Authority=Developer ID Application: Example (TEAMID1234)\nTeamIdentifier=TEAMID1234\n",
            exitStatus: 0)
        #expect(facts.certificateKind == .developerID)
        #expect(facts.teamIdentifier == "TEAMID1234")
        #expect(facts.isDeveloperID)
    }

    @Test func appleDevelopmentIsNotDeveloperID() {
        let facts = LiveSignatureProbe.facts(
            from: "Authority=Apple Development: Spike0 Signing (XXXXXXXXXX)\nTeamIdentifier=XXXXXXXXXX\n",
            exitStatus: 0)
        #expect(facts.certificateKind == .development)
        #expect(!facts.isDeveloperID)
    }

    @Test func nonZeroExitIsAbsent() {
        let facts = LiveSignatureProbe.facts(from: "error", exitStatus: 1)
        #expect(facts.certificateKind == .absent)
        #expect(!facts.isDeveloperID)
    }

    @Test func linkerSignedIsAdHoc() {
        let facts = LiveSignatureProbe.facts(from: "Identifier=com.example.app\n", exitStatus: 0)
        #expect(facts.certificateKind == .adHoc)
        #expect(facts.teamIdentifier == nil)
    }
}
