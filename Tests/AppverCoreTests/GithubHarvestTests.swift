import Foundation
import Testing
@testable import AppverCore

// Bundle-evidence harvest tests, split from GithubSourceTests to keep
// that suite under the type_body_length gate. Serialized: the harvest
// cache is process-global, and these tests rewrite fixtures in place.
@Suite(.serialized)
struct GithubHarvestTests {

    private func makeTempDirectory() -> URL {
        FileManager.default.temporaryDirectory
            .appendingPathComponent("appver-githubharvest-\(UUID().uuidString)", isDirectory: true)
    }

    // GitHub candidates from their Info.plist/executable strings, scored by
    // vendor/app affinity (Tern, magpie).
    @Test func bundleScanDiscoversVendorReposAndScoresReleasesRepo() throws {
        let root = makeTempDirectory()
        try FileManager.default.createDirectory(at: root, withIntermediateDirectories: true)
        defer { try? FileManager.default.removeItem(at: root) }

        func makeBundle(name: String, bundleID: String, executableText: String) throws -> URL {
            let app = root.appendingPathComponent("\(name).app", isDirectory: true)
            let contents = app.appendingPathComponent("Contents", isDirectory: true)
            let macOS = contents.appendingPathComponent("MacOS", isDirectory: true)
            try FileManager.default.createDirectory(at: macOS, withIntermediateDirectories: true)
            let plist = """
            <?xml version="1.0" encoding="UTF-8"?>
            <!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
            <plist version="1.0"><dict>
            <key>CFBundleIdentifier</key><string>\(bundleID)</string>
            <key>CFBundleName</key><string>\(name)</string>
            <key>CFBundleExecutable</key><string>\(name)</string>
            </dict></plist>
            """
            try plist.write(to: contents.appendingPathComponent("Info.plist"), atomically: true, encoding: .utf8)
            try executableText.write(to: macOS.appendingPathComponent(name), atomically: true, encoding: .utf8)
            return app
        }

        let tern = try makeBundle(
            name: "Tern", bundleID: "com.stencilhq.tern",
            executableText: "https://github.com/random/unrelated https://github.com/stencil-hq/tern")
        let ternRefs = GithubSource.repoRefs(
            fromBundlePath: tern.path, appName: "Tern", bundleIdentifier: "com.stencilhq.tern")
        #expect(ternRefs.first?.slug == "stencil-hq/tern")

        let magpie = try makeBundle(
            name: "magpie", bundleID: "com.yetone.magpie",
            executableText: "https://github.com/yetone/magpie https://github.com/yetone/magpie-releases")
        let magpieRefs = GithubSource.repoRefs(
            fromBundlePath: magpie.path, appName: "magpie", bundleIdentifier: "com.yetone.magpie")
        #expect(magpieRefs.first?.slug == "yetone/magpie-releases")

        let app = InstalledApp(
            bundleIdentifier: "com.stencilhq.tern", name: "Tern", path: tern.path)
        #expect(GithubSource.defaultHarvest(for: app).first?.slug == "stencil-hq/tern")

        let plain = try makeBundle(name: "Plain", bundleID: "com.example.plain", executableText: "no links")
        #expect(GithubSource.repoRefs(
            fromBundlePath: plain.path, appName: "Plain", bundleIdentifier: "com.example.plain").isEmpty)

        let external = root.appendingPathComponent("external-cli")
        try "https://github.com/anthropics/claude-code".write(to: external, atomically: true, encoding: .utf8)
        let wrapper = try makeBundle(name: "Wrapper", bundleID: "com.anthropic.wrapper", executableText: "placeholder")
        let wrapperExecutable = wrapper.appendingPathComponent("Contents/MacOS/Wrapper")
        try FileManager.default.removeItem(at: wrapperExecutable)
        try FileManager.default.createSymbolicLink(at: wrapperExecutable, withDestinationURL: external)
        #expect(GithubSource.repoRefs(
            fromBundlePath: wrapper.path, appName: "Wrapper", bundleIdentifier: "com.anthropic.wrapper").isEmpty)
    }

    @Test func bundleScanRejectsSiblingPrefixEscape() throws {
        let root = makeTempDirectory()
        try FileManager.default.createDirectory(at: root, withIntermediateDirectories: true)
        defer { try? FileManager.default.removeItem(at: root) }

        let sibling = root.appendingPathComponent("Foo.app-secrets", isDirectory: true)
        try FileManager.default.createDirectory(at: sibling, withIntermediateDirectories: true)
        try "https://github.com/example/foo-releases".write(
            to: sibling.appendingPathComponent("evil"), atomically: true, encoding: .utf8)

        let app = root.appendingPathComponent("Foo.app", isDirectory: true)
        let contents = app.appendingPathComponent("Contents", isDirectory: true)
        let macOS = contents.appendingPathComponent("MacOS", isDirectory: true)
        try FileManager.default.createDirectory(at: macOS, withIntermediateDirectories: true)
        let plist = """
        <?xml version="1.0" encoding="UTF-8"?>
        <!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
        <plist version="1.0"><dict>
        <key>CFBundleIdentifier</key><string>com.example.foo</string>
        <key>CFBundleName</key><string>Foo</string>
        <key>CFBundleExecutable</key><string>../../../Foo.app-secrets/evil</string>
        </dict></plist>
        """
        try plist.write(to: contents.appendingPathComponent("Info.plist"), atomically: true, encoding: .utf8)

        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "Foo", bundleIdentifier: "com.example.foo").isEmpty)
    }

    @Test func bundleScanFindsRefStraddlingWindowBoundary() throws {
        // A `github.com/` needle placed so it straddles the 1 MiB window
        // boundary must still be found once (overlap re-read), and the
        // windowed scan must not load the whole binary.
        let root = makeTempDirectory()
        try FileManager.default.createDirectory(at: root, withIntermediateDirectories: true)
        defer { try? FileManager.default.removeItem(at: root) }
        let app = root.appendingPathComponent("Big.app", isDirectory: true)
        let contents = app.appendingPathComponent("Contents", isDirectory: true)
        let macOS = contents.appendingPathComponent("MacOS", isDirectory: true)
        try FileManager.default.createDirectory(at: macOS, withIntermediateDirectories: true)
        let plist = """
        <?xml version="1.0" encoding="UTF-8"?>
        <!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
        <plist version="1.0"><dict>
        <key>CFBundleIdentifier</key><string>com.example.big</string>
        <key>CFBundleName</key><string>Big</string>
        <key>CFBundleExecutable</key><string>Big</string>
        </dict></plist>
        """
        try plist.write(to: contents.appendingPathComponent("Info.plist"), atomically: true, encoding: .utf8)
        // Pad so the needle starts 4 bytes before the 1 MiB boundary.
        var payload = Data(repeating: 0x20, count: 1 * 1024 * 1024 - 4)
        payload.append(Data("github.com/example/big-releases".utf8))
        try payload.write(to: macOS.appendingPathComponent("Big"))

        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "Big", bundleIdentifier: "com.example.big")
            .first?.slug == "example/big-releases")
    }

    @Test func bundleScanCacheInvalidatesOnBinaryReplacement() throws {
        // The harvest cache keys on (resolved path, size, mtime): rewriting
        // the executable with a different ref must rescan, not serve stale.
        let root = makeTempDirectory()
        try FileManager.default.createDirectory(at: root, withIntermediateDirectories: true)
        defer { try? FileManager.default.removeItem(at: root) }
        let app = root.appendingPathComponent("Cache.app", isDirectory: true)
        let contents = app.appendingPathComponent("Contents", isDirectory: true)
        let macOS = contents.appendingPathComponent("MacOS", isDirectory: true)
        try FileManager.default.createDirectory(at: macOS, withIntermediateDirectories: true)
        let plist = """
        <?xml version="1.0" encoding="UTF-8"?>
        <!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
        <plist version="1.0"><dict>
        <key>CFBundleIdentifier</key><string>com.example.cache</string>
        <key>CFBundleName</key><string>Cache</string>
        <key>CFBundleExecutable</key><string>Cache</string>
        </dict></plist>
        """
        try plist.write(to: contents.appendingPathComponent("Info.plist"), atomically: true, encoding: .utf8)
        let exe = macOS.appendingPathComponent("Cache")
        try "https://github.com/example/first".write(to: exe, atomically: true, encoding: .utf8)
        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "Cache", bundleIdentifier: "com.example.cache")
            .first?.slug == "example/first")
        // Same size, new mtime: write a different ref of equal length.
        try "https://github.com/example/secon".write(to: exe, atomically: true, encoding: .utf8)
        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "Cache", bundleIdentifier: "com.example.cache")
            .first?.slug == "example/secon")
    }

    @Test func bundleScanCacheInvalidatesOnPlistOnlyEdit() throws {
        // The plist is scanned too: a plist-only edit (executable untouched)
        // must not serve the cached refs from before the edit.
        let root = makeTempDirectory()
        try FileManager.default.createDirectory(at: root, withIntermediateDirectories: true)
        defer { try? FileManager.default.removeItem(at: root) }
        let app = root.appendingPathComponent("PlistCache.app", isDirectory: true)
        let contents = app.appendingPathComponent("Contents", isDirectory: true)
        let macOS = contents.appendingPathComponent("MacOS", isDirectory: true)
        try FileManager.default.createDirectory(at: macOS, withIntermediateDirectories: true)
        let plistURL = contents.appendingPathComponent("Info.plist")
        try "https://github.com/example/plist-first".write(
            to: plistURL, atomically: true, encoding: .utf8)
        try "placeholder".write(to: macOS.appendingPathComponent("PlistCache"), atomically: true, encoding: .utf8)
        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "PlistCache", bundleIdentifier: "com.example.plistcache")
            .first?.slug == "example/plist-first")
        try "https://github.com/example/plist-seco".write(
            to: plistURL, atomically: true, encoding: .utf8)
        #expect(GithubSource.repoRefs(
            fromBundlePath: app.path, appName: "PlistCache", bundleIdentifier: "com.example.plistcache")
            .first?.slug == "example/plist-seco")
    }

    @Test func githubRefsDropsReferenceCutAtTruncatedEnd() {
        let complete = Data("github.com/yetone/magpie-releases".utf8)
        let followed = Data("github.com/yetone/magpie-releases ".utf8)
        let cut = Data("github.com/yetone/magpie-releases-desktop".utf8)

        #expect(GithubSource.githubRefs(in: complete, truncated: false).map(\.slug) == ["yetone/magpie-releases"])
        #expect(GithubSource.githubRefs(in: followed, truncated: true).map(\.slug) == ["yetone/magpie-releases"])
        #expect(GithubSource.githubRefs(in: cut, truncated: true).isEmpty)
    }
}
