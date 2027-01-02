import Testing
import AppverCore

/// Updatest's stage pipeline (FUN_100294af4, evidence 2027-01-02):
/// download 0.1–0.6 (live bytes/total), extract 0.6–0.8, install 0.8–1.0,
/// queued 0.05. Appver groups its nine steps into those three bands.
@Suite struct StageFractionsTests {

    @Test func queuedIsPointZeroFive() {
        #expect(StageFractions.queued.fraction == 0.05)
        #expect(StageFractions.queued.stage == .queued)
        #expect(StageFractions.queued.label == "Queued for update...")
    }

    @Test func downloadBandInterpolates() {
        #expect(StageFractions.event(for: .download).fraction == 0.1)
        #expect(StageFractions.event(for: .download, downloadFraction: 0.5).fraction == 0.35)
        #expect(StageFractions.event(for: .download, downloadFraction: 1.0).fraction == 0.6)
        #expect(StageFractions.event(for: .download).stage == .downloading)
        #expect(StageFractions.event(for: .download).label == "Downloading update...")
    }

    @Test func downloadFractionClamps() {
        #expect(StageFractions.event(for: .download, downloadFraction: 1.5).fraction == 0.6)
        #expect(StageFractions.event(for: .download, downloadFraction: -0.5).fraction == 0.1)
    }

    @Test func extractBandGroupsVerificationBackupAndDeploy() {
        for step in [InstallStep.verifySha256, .verifyArtifactMagic, .backup,
                     .quitRunningApp, .deployArtifact] {
            let event = StageFractions.event(for: step)
            #expect(event.stage == .extracting)
            #expect(event.fraction == 0.7)
            #expect(event.label == "Extracting update...")
        }
    }

    @Test func installBandGroupsSwapRelaunchPostScanAndStage() {
        for step in [InstallStep.swapBundles, .relaunch, .postScan, .stageOwnerCommand] {
            let event = StageFractions.event(for: step)
            #expect(event.stage == .installing)
            #expect(event.fraction == 0.9)
            #expect(event.label == "Installing update...")
        }
    }

    @Test func fractionsNeverRunBackwardsAcrossSteps() {
        let ordered: [InstallStep] = [
            .download, .verifySha256, .verifyArtifactMagic, .backup,
            .quitRunningApp, .deployArtifact, .swapBundles, .relaunch, .postScan,
        ]
        let fractions = ordered.map { StageFractions.fraction(for: $0) }
        // Band constants repeat by design (extract holds 0.7); the ring
        // must still never move backwards across steps.
        #expect(fractions == fractions.sorted())
        #expect(fractions.first == 0.1)
        #expect(fractions.last == 0.9)
    }
}
