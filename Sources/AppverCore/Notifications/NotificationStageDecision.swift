import Foundation

/// Pure decision for the notification "Stage Install Command" action.
///
/// The action's label promises pasteboard-only staging: the owner-run CLI
/// command is copied, nothing downloads, swaps, or executes. This type
/// decides, from row/check facts only, whether staging is allowed and what
/// command to stage — or returns the honest refusal the caller surfaces.
/// The caller (AppState) only looks up the row and writes the pasteboard;
/// every gate lives here, next to `NotificationActionPlanner` and
/// `NotificationActionRouter`, so the whole notification stage path is
/// unit-proven without a window, a pasteboard, or a network.
///
/// Gate order mirrors `AppState.stageNotificationInstall`'s historical
/// behavior exactly: row present → update verdict with a resolved claim →
/// not a Mac App Store install → planner accepts the claim. A planner
/// refusal never stages a command the window would refuse.
public enum NotificationStageDecision {
    /// Stage this command (pasteboard only).
    case stage(command: String)
    /// Refuse honestly, with the verbatim message to surface.
    case refuse(message: String)

    /// Decides from the row's facts. `rowPresent` is false when the bundle
    /// ID no longer resolves to a row. `installable` is the caller's
    /// `InstallPlanner.installability` verdict for the resolved claim
    /// (nil when there is no resolved claim to judge).
    // swiftlint:disable:next function_parameter_count
    public static func decide(
        appName: String,
        rowPresent: Bool,
        verdict: String?,
        hasResolvedClaim: Bool,
        isMacAppStore: Bool,
        installable: Bool?
    ) -> NotificationStageDecision {
        guard rowPresent else {
            return .refuse(message: "Update for \(appName): it is no longer in the current list — run a check and update it from the window.")
        }
        guard verdict == "update", hasResolvedClaim else {
            return .refuse(message: "Update for \(appName): no newer verified claim right now — run a check and update it from the window.")
        }
        guard !isMacAppStore else {
            return .refuse(message: "\(appName) came from the Mac App Store — it cannot be user-space installed; update it in the App Store.")
        }
        guard installable == true else {
            return .refuse(message: "Update for \(appName): the planner refused this claim — see the window for the reason.")
        }
        return .stage(command: "appver-cli install --apps \(appName) --apply")
    }
}
