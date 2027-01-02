import Foundation
import Testing
@testable import AppverCore

@Suite struct SoftwareUpdateCatalogTests {
    private static let fixture = """
    <?xml version="1.0" encoding="UTF-8"?>
    <!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
    <plist version="1.0">
    <dict>
        <key>Products</key>
        <array>
            <dict>
                <key>identifier</key>
                <string>com.apple.MacOSVentura</string>
                <key>displayName</key>
                <string>macOS Ventura</string>
                <key>version</key>
                <string>13.6</string>
                <key>size</key>
                <integer>5120000000</integer>
                <key>Recommended</key>
                <true/>
                <key>releaseNotesURL</key>
                <string>https://support.apple.com/kb/ventura-notes</string>
                <key>URL</key>
                <string>https://example.com/ventura.pkg</string>
            </dict>
            <dict>
                <key>displayName</key>
                <string>Missing Identifier</string>
            </dict>
            <dict>
                <key>identifier</key>
                <string>com.apple.Safari</string>
                <key>displayName</key>
                <string>Safari 17.0</string>
                <key>releaseNotesURL</key>
                <string>http://insecure.example.com/notes</string>
            </dict>
        </array>
    </dict>
    </plist>
    """

    @Test func parsesValidProductsAndSkipsMalformedEntries() {
        let products = SoftwareUpdateCatalog.parse(Data(Self.fixture.utf8))
        #expect(products.count == 2)
        #expect(products.first?.id == "com.apple.MacOSVentura")
        #expect(products.first?.title == "macOS Ventura")
        #expect(products.first?.version == "13.6")
        #expect(products.first?.size == 5_120_000_000)
        #expect(products.first?.recommended == true)
        #expect(products.first?.releaseNotesURL?.absoluteString == "https://support.apple.com/kb/ventura-notes")
        #expect(products.first?.url?.absoluteString == "https://example.com/ventura.pkg")
        #expect(products.last?.id == "com.apple.Safari")
    }

    @Test func rejectsNonHTTPSReleaseNotesURLAndDefaultsRecommended() {
        let products = SoftwareUpdateCatalog.parse(Data(Self.fixture.utf8))
        let safari = products.first { $0.id == "com.apple.Safari" }
        #expect(safari?.releaseNotesURL == nil)
        #expect(safari?.recommended == false)
        #expect(safari?.version == nil)
        #expect(safari?.size == nil)
    }

    @Test func malformedDataReturnsEmpty() {
        #expect(SoftwareUpdateCatalog.parse(Data("not a plist".utf8)).isEmpty)
        #expect(SoftwareUpdateCatalog.parse(Data()).isEmpty)
        #expect(SoftwareUpdateCatalog.parse(Data("<plist><dict/>".utf8)).isEmpty)
    }

    @Test func mapsToStagedSystemUpdateEntry() {
        let product = CatalogProduct(
            id: "com.apple.MacOSVentura",
            title: "macOS Ventura",
            version: "13.6",
            size: 5_120_000_000,
            recommended: true,
            releaseNotesURL: URL(string: "https://support.apple.com/kb/ventura-notes"),
            url: nil)
        let entry = SoftwareUpdateCatalog.toSystemUpdateEntry(product, currentMacOS: "13.5")
        #expect(entry.id == "macos|com.apple.MacOSVentura")
        #expect(entry.kind == .macOS)
        #expect(entry.title == "macOS Ventura")
        #expect(entry.installedVersion == "13.5")
        #expect(entry.version == "13.6")
        #expect(entry.size == "5120000000")
        #expect(entry.recommended == true)
        #expect(entry.source == "Apple catalog")
        #expect(entry.installCommand == #"sudo softwareupdate -i "macOS Ventura""#)
        #expect(entry.canExecuteInApp == false)
    }
}
