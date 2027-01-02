import Testing
import Foundation
@testable import AppverCore

@Suite struct SystemUpdateCatalogServiceTests {

    @Test func systemUpdateServiceEnrichesWithCatalogWhenEnabled() async {
        // Catalog fetch is injected (no network); the probe runner returns
        // nothing for softwareupdate --list, so the catalog row is the only
        // macOS entry and must stay staged (never executable in-app).
        let runner = BrewProcessRunner { _, _, _ in
            BrewProcessRun(stdout: "", stderr: "", exitStatus: 1)
        }
        let plist = """
        <?xml version="1.0" encoding="UTF-8"?>
        <plist version="1.0"><dict><key>Products</key><array>
        <dict>
            <key>identifier</key><string>macOS27.1</string>
            <key>displayName</key><string>macOS 27.1</string>
            <key>version</key><string>27.1</string>
            <key>Recommended</key><true/>
        </dict>
        </array></dict></plist>
        """
        let service = SystemUpdateService(
            runner: runner,
            catalogURL: URL(string: "https://swscan.apple.com/content/catalogs/other/catalog.plist")!,
            catalogFetch: { _ in Data(plist.utf8) })
        let snapshot = await service.check()
        let catalog = snapshot.entries.first { $0.source == "Apple catalog" }
        #expect(catalog?.title == "macOS 27.1")
        #expect(catalog?.version == "27.1")
        #expect(catalog?.recommended == true)
        #expect(catalog?.canExecuteInApp == false)
        #expect(catalog?.installCommand == "sudo softwareupdate -i \"macOS 27.1\"")
    }

    @Test func systemUpdateServiceWithoutCatalogKeepsLocalProbeOnly() async {
        let runner = BrewProcessRunner { _, _, _ in
            BrewProcessRun(stdout: "", stderr: "", exitStatus: 1)
        }
        let snapshot = await SystemUpdateService(runner: runner).check()
        #expect(snapshot.entries.contains { $0.source == "Apple catalog" } == false)
    }

}
