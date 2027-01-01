import Foundation
import Testing
@testable import AppverCore

@Suite struct NotificationStageDecisionTests {

    @Test func stagesInstallableUpdateClaim() {
        let decision = NotificationStageDecision.decide(
            appName: "Ghostty", rowPresent: true, verdict: "update",
            hasResolvedClaim: true, isMacAppStore: false, installable: true)
        guard case .stage(let command) = decision else {
            Issue.record("expected .stage, got \(decision)")
            return
        }
        #expect(command == "appver-cli install --apps Ghostty --apply")
    }

    @Test func refusesWhenRowVanished() {
        let decision = NotificationStageDecision.decide(
            appName: "Ghostty", rowPresent: false, verdict: "update",
            hasResolvedClaim: true, isMacAppStore: false, installable: true)
        guard case .refuse(let message) = decision else {
            Issue.record("expected .refuse, got \(decision)")
            return
        }
        #expect(message.contains("no longer in the current list"))
    }

    @Test func refusesWhenNoUpdateVerdictOrClaim() {
        for (verdict, hasClaim) in [("current", true), ("update", false), (nil, false)] {
            let decision = NotificationStageDecision.decide(
                appName: "Ghostty", rowPresent: true, verdict: verdict,
                hasResolvedClaim: hasClaim, isMacAppStore: false, installable: true)
            switch decision {
            case .refuse: break
            case .stage: Issue.record("expected .refuse for verdict \(String(describing: verdict))")
            }
        }
    }

    @Test func refusesMacAppStoreApp() {
        let decision = NotificationStageDecision.decide(
            appName: "StoreApp", rowPresent: true, verdict: "update",
            hasResolvedClaim: true, isMacAppStore: true, installable: true)
        guard case .refuse(let message) = decision else {
            Issue.record("expected .refuse, got \(decision)")
            return
        }
        #expect(message.contains("Mac App Store"))
    }

    @Test func refusesWhenPlannerRefusesClaim() {
        for installable in [false, nil] {
            let decision = NotificationStageDecision.decide(
                appName: "Ghostty", rowPresent: true, verdict: "update",
                hasResolvedClaim: true, isMacAppStore: false, installable: installable)
            switch decision {
            case .refuse(let message):
                #expect(message.contains("planner refused"))
            case .stage:
                Issue.record("expected .refuse for installable=\(String(describing: installable))")
            }
        }
    }
}
