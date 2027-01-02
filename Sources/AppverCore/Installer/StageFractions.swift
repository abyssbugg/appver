import Foundation

/// Stage-progress reporting for the install pipeline — the Updatest loading
/// model, adapted to Appver's fixed step policy.
///
/// Updatest maps its three visible stages onto a single ring fraction:
/// download 0.1–0.6 (live bytes/total), extract 0.6–0.8, install 0.8–1.0,
/// with 0.05 while queued. Appver has nine internal steps, so this type
/// groups them into the three visible stages and clamps every fraction
/// into the stage's band — the ring never runs backwards and never lies
/// about a stage it has not reached.
///
/// Pure and total: `fraction(for:)` answers for every `InstallStep`, and
/// `fraction(step:downloadFraction:)` only advances the download band
/// when the caller supplies a byte fraction (0…1); indeterminate
/// downloads hold at the band floor until the first byte event.
public struct StageFractions: Sendable {

    /// Visible stage the ring reports.
    public enum Stage: String, Sendable, CaseIterable {
        case queued
        case downloading
        case extracting
        case installing
    }

    /// One stage event: what the UI should show, and how far along the ring
    /// is (0…1). `label` is the verbatim user-facing text.
    public struct Event: Equatable, Sendable {
        public let stage: Stage
        public let fraction: Double
        public let label: String

        public init(stage: Stage, fraction: Double, label: String) {
            self.stage = stage
            self.fraction = fraction
            self.label = label
        }
    }

    /// Queued (waiting behind another install) — Updatest's 0.05.
    public static let queued = Event(stage: .queued, fraction: 0.05,
                                     label: "Queued for update...")

    /// Fraction for a step about to run, given an optional live download
    /// fraction (0…1) when the step is `.download`. Steps are grouped:
    /// download → downloading; verify/backup/quit/deploy → extracting;
    /// swap/relaunch/postScan/stageOwnerCommand → installing.
    public static func fraction(for step: InstallStep) -> Double {
        event(for: step).fraction
    }

    /// Stage event for a step, with its band label. The download band
    /// interpolates only when a byte fraction is supplied.
    public static func event(for step: InstallStep, downloadFraction: Double? = nil) -> Event {
        switch step {
        case .download:
            let f = downloadFraction.map { min(1, max(0, $0)) }
            let fraction = f.map { 0.1 + 0.5 * $0 } ?? 0.1
            return Event(stage: .downloading, fraction: fraction,
                         label: "Downloading update...")
        case .verifySha256, .verifyArtifactMagic, .backup, .quitRunningApp, .deployArtifact:
            return Event(stage: .extracting, fraction: 0.7,
                         label: "Extracting update...")
        case .swapBundles, .relaunch, .postScan, .stageOwnerCommand:
            return Event(stage: .installing, fraction: 0.9,
                         label: "Installing update...")
        }
    }
}
