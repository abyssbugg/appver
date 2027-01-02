import Foundation

/// Channel policy for a vendor's public release feed.
public enum VendorReleaseChannel: String, Sendable, Hashable {
    case stable
    case nightly
    case auto
}

/// One built-in vendor API target: a public GitHub Releases repository mapped
/// to an app identity. Serverless by design — no crowd data, no proprietary
/// Updatest Network data, no scraping.
public struct VendorAPITarget: Sendable, Hashable {
    public let bundleIdentifiers: [String]
    public let namePrefixes: [String]
    public let owner: String
    public let repo: String
    public let channel: VendorReleaseChannel
    public let assetExtensions: [String]
    /// Non-GitHub public JSON release feed (e.g. Discord's
    /// `discord.com/api/updates/darwin`). When set, the source fetches this
    /// URL instead of GitHub Releases and parses its tolerant schema
    /// (see `DiscordRelease`); the claim stays info-only — the feed may not
    /// carry a sha256, and `InstallPlanner` refuses install without one.
    public let releaseFeedURL: String?

    public init(
        bundleIdentifiers: [String],
        namePrefixes: [String],
        owner: String,
        repo: String,
        channel: VendorReleaseChannel,
        assetExtensions: [String] = ["dmg", "zip"],
        releaseFeedURL: String? = nil
    ) {
        self.bundleIdentifiers = bundleIdentifiers
        self.namePrefixes = namePrefixes
        self.owner = owner
        self.repo = repo
        self.channel = channel
        self.assetExtensions = assetExtensions
        self.releaseFeedURL = releaseFeedURL
    }

    public func matches(_ app: InstalledApp) -> Bool {
        if bundleIdentifiers.contains(where: { $0.caseInsensitiveCompare(app.bundleIdentifier) == .orderedSame }) {
            return true
        }
        let name = app.name.lowercased()
        return namePrefixes.contains { name.hasPrefix($0.lowercased()) }
    }
}

public enum VendorAPITargets {
    /// Built-in public-release adapters for vendor-API parity apps whose
    /// vendor publishes the APP itself as public GitHub Releases (Ghostty,
    /// T3 Code). ego lite is deliberately absent: its GitHub releases are the
    /// separately-versioned ego-browser Skill package, not the macOS app, and
    /// its Keystone endpoint is a custom JSON API with no public schema — the
    /// cask source remains its honest source.
    public static let builtIn: [VendorAPITarget] = [
        VendorAPITarget(
            bundleIdentifiers: ["com.mitchellh.ghostty"],
            namePrefixes: ["Ghostty"],
            owner: "ghostty-org",
            repo: "ghostty",
            channel: .stable),
        VendorAPITarget(
            bundleIdentifiers: ["com.t3code.app", "com.t3code.nightly", "com.pingdotgg.t3code"],
            namePrefixes: ["T3 Code"],
            owner: "pingdotgg",
            repo: "t3code",
            channel: .auto),
        // Discord's macOS client publishes through discord.com/api/updates
        // (Updatest parity). Its feed schema is not public documentation, so
        // the parser is defensive: any unrecognized shape is an honest miss.
        // GitHub owner/repo are unused for this target.
        VendorAPITarget(
            bundleIdentifiers: ["com.hnc.Discord"],
            namePrefixes: ["Discord"],
            owner: "",
            repo: "",
            channel: .stable,
            releaseFeedURL: "https://discord.com/api/updates/darwin"),
    ]
}

/// Vendor API adapter source (T19). Queries the public GitHub Releases list
/// for known vendor repositories, selects the channel-appropriate newest
/// release, and returns an honest claim. It never copies Updatest Network
/// crowd data and never scrapes vendor websites.
public struct VendorAPISource: UpdateSource {
    public static var kind: SourceKind { .vendor }

    private static let userAgent = "Appver/0.1 (macOS)"
    private static let accept = "application/vnd.github+json"

    public let session: URLSession
    public let targets: [VendorAPITarget]

    public init(
        session: URLSession = .shared,
        targets: [VendorAPITarget] = VendorAPITargets.builtIn
    ) {
        self.session = session
        self.targets = targets
    }

    public func fetchUpdateInfo(for app: InstalledApp) async throws -> UpdateInfo? {
        guard let target = targets.first(where: { $0.matches(app) }) else { return nil }
        if let feed = target.releaseFeedURL {
            return try await fetchReleaseFeed(for: app, target: target, feedURL: feed)
        }
        let urlString = "https://api.github.com/repos/\(target.owner)/\(target.repo)/releases?per_page=30"
        guard let url = URL(string: urlString) else { return nil }
        var request = URLRequest(url: url)
        request.setValue(Self.userAgent, forHTTPHeaderField: "User-Agent")
        request.setValue(Self.accept, forHTTPHeaderField: "Accept")

        let (data, response) = try await session.data(for: request, delegate: HTTPSOnlyRedirectDelegate())
        guard let http = response as? HTTPURLResponse else {
            throw URLError(.badServerResponse)
        }
        guard (200..<300).contains(http.statusCode) else {
            throw URLError(.badServerResponse, userInfo: [
                NSLocalizedDescriptionKey: "Vendor API HTTP \(http.statusCode) for \(target.owner)/\(target.repo)",
            ])
        }
        let releases = try JSONDecoder().decode([VendorRelease].self, from: data)
        let installedNightly = app.shortVersion?.lowercased().contains("nightly") ?? false
        let wantedNightly: Bool
        switch target.channel {
        case .stable: wantedNightly = false
        case .nightly: wantedNightly = true
        case .auto: wantedNightly = installedNightly
        }

        let admissible = releases.filter { release in
            guard !release.draft,
                  let version = Self.version(from: release.tagName),
                  AppVersion(version).isParseable else { return false }
            let isNightly = release.prerelease || version.lowercased().contains("nightly")
            return wantedNightly ? isNightly : !isNightly
        }
        guard let best = admissible.max(by: { lhs, rhs in
            let left = AppVersion(Self.version(from: lhs.tagName) ?? lhs.tagName)
            let right = AppVersion(Self.version(from: rhs.tagName) ?? rhs.tagName)
            return left.compare(to: right) == .less
        }), let version = Self.version(from: best.tagName) else {
            return nil
        }

        let asset = Self.pickAsset(from: best.assets, extensions: target.assetExtensions)
        let build = Self.buildNumber(from: best.body)
        let detail = "Vendor API (public GitHub Releases): \(target.owner)/\(target.repo)"
            + " — channel \(wantedNightly ? "nightly" : "stable")"
            + (asset == nil ? "; no macOS asset in release" : "")
        return UpdateInfo(
            source: .vendor,
            newestShortVersion: version,
            newestBundleVersion: build,
            newestBuild: build,
            downloadURL: asset?.url,
            sha256Hex: nil,
            minimumSystemVersion: nil,
            releaseDate: Self.parseDate(best.publishedAt),
            releaseNotes: best.body,
            confidence: .medium,
            sourceDetail: detail)
    }

    static func version(from tag: String) -> String? {
        var value = tag.trimmingCharacters(in: .whitespacesAndNewlines)
        if value.hasPrefix("v") || value.hasPrefix("V") { value.removeFirst() }
        return value.isEmpty ? nil : value
    }

    static func buildNumber(from body: String?) -> String? {
        guard let body else { return nil }
        let pattern = #"(?i)\bbuild[:\s]+(\d{3,})"#
        guard let regex = try? NSRegularExpression(pattern: pattern),
              let match = regex.firstMatch(in: body, range: NSRange(body.startIndex..., in: body)),
              let range = Range(match.range(at: 1), in: body) else { return nil }
        return String(body[range])
    }

    static func parseDate(_ raw: String?) -> Date? {
        guard let raw else { return nil }
        let formatter = ISO8601DateFormatter()
        formatter.formatOptions = [.withInternetDateTime, .withFractionalSeconds]
        if let date = formatter.date(from: raw) { return date }
        formatter.formatOptions = [.withInternetDateTime]
        return formatter.date(from: raw)
    }

    private static func pickAsset(from assets: [VendorAsset], extensions: [String]) -> (name: String, url: URL)? {
        let eligible = assets.compactMap { asset -> (name: String, url: URL, ext: String)? in
            guard let url = URL(string: asset.browserDownloadUrl),
                  url.scheme?.lowercased() == "https" else { return nil }
            let ext = url.pathExtension.lowercased()
            guard extensions.contains(ext) else { return nil }
            return (asset.name, url, ext)
        }
        for ext in extensions {
            let tier = eligible.filter { $0.ext == ext }
            guard !tier.isEmpty else { continue }
            let preferred = tier.first {
                let lower = $0.name.lowercased()
                return lower.contains("arm64") || lower.contains("aarch64")
            }
            let chosen = preferred ?? tier[0]
            return (chosen.name, chosen.url)
        }
        return nil
    }

    /// Non-GitHub public JSON release feed (Discord). The schema is not
    /// public documentation, so parsing is defensive: known field names are
    /// tried in order, unknown shapes are an honest miss (nil), never a
    /// guessed claim. The claim carries a sha256 only when the feed supplies
    /// one verbatim — otherwise it stays info-only and `InstallPlanner`
    /// refuses to install it (the Electron `.unknown` discipline).
    private func fetchReleaseFeed(
        for app: InstalledApp, target: VendorAPITarget, feedURL: String
    ) async throws -> UpdateInfo? {
        guard let url = URL(string: feedURL), url.scheme?.lowercased() == "https" else { return nil }
        var request = URLRequest(url: url)
        request.setValue(Self.userAgent, forHTTPHeaderField: "User-Agent")
        let (data, response) = try await session.data(for: request, delegate: HTTPSOnlyRedirectDelegate())
        guard let http = response as? HTTPURLResponse, (200..<300).contains(http.statusCode) else {
            return nil
        }
        guard let feed = try? JSONSerialization.jsonObject(with: data) as? [String: Any] else {
            return nil
        }
        guard let version = Self.stringValue(feed["version"] ?? feed["release"])
            ?? Self.stringValue(feed["latest_version"]),
              AppVersion(version).isParseable else { return nil }
        var downloadURL: URL?
        if let rawURL = Self.stringValue(feed["download_url"] ?? feed["url"] ?? feed["artifact_url"]),
           let parsed = URL(string: rawURL),
           parsed.scheme?.lowercased() == "https" {
            downloadURL = parsed
        }
        var sha256: String? = Self.stringValue(feed["sha256"] ?? feed["digest"] ?? feed["checksum"])
        if let digest = sha256, digest.lowercased().hasPrefix("sha256:") {
            sha256 = String(digest.dropFirst(7))
        }
        let hexDigits = Set("0123456789abcdefABCDEF".unicodeScalars)
        if let candidate = sha256,
           candidate.count == 64,
           candidate.unicodeScalars.allSatisfy({ hexDigits.contains($0) }) {
            sha256 = candidate.lowercased()
        } else {
            sha256 = nil
        }
        return UpdateInfo(
            source: .vendor,
            newestShortVersion: version,
            newestBundleVersion: nil,
            newestBuild: nil,
            downloadURL: downloadURL,
            sha256Hex: sha256,
            minimumSystemVersion: Self.stringValue(feed["minimum_os_version"] ?? feed["minimumSystemVersion"]),
            releaseDate: Self.stringValue(feed["release_date"] ?? feed["published_at"]).flatMap(Self.parseDate),
            releaseNotes: nil,
            confidence: sha256 == nil ? .low : .medium,
            sourceDetail: "Vendor release feed: \(feedURL)"
                + (sha256 == nil ? " (no sha256 in feed — info only, install refused)" : ""))
    }

    private static func stringValue(_ raw: Any?) -> String? {
        if let s = raw as? String, !s.trimmingCharacters(in: .whitespacesAndNewlines).isEmpty { return s }
        if let n = raw as? NSNumber { return n.stringValue }
        return nil
    }

    private static func parseDate(_ raw: String) -> Date? {
        let formatter = ISO8601DateFormatter()
        formatter.formatOptions = [.withInternetDateTime, .withFractionalSeconds]
        if let date = formatter.date(from: raw) { return date }
        formatter.formatOptions = [.withInternetDateTime]
        return formatter.date(from: raw)
    }
}

private struct VendorRelease: Decodable {
    let tagName: String
    let body: String?
    let draft: Bool
    let prerelease: Bool
    let publishedAt: String?
    let assets: [VendorAsset]

    enum CodingKeys: String, CodingKey {
        case tagName = "tag_name"
        case body, draft, prerelease
        case publishedAt = "published_at"
        case assets
    }
}

private struct VendorAsset: Decodable {
    let name: String
    let browserDownloadUrl: String

    enum CodingKeys: String, CodingKey {
        case name
        case browserDownloadUrl = "browser_download_url"
    }
}
