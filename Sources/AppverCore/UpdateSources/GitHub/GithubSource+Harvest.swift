// GithubSource candidate building: provider-or-harvest → dedupe → cap 2.

import Foundation

extension GithubSource {
    // MARK: Candidate building

    /// Candidate list for one check: provider-or-harvest → dedupe → cap 2.
    /// Order is preserved end to end so request logs stay deterministic.
    static func candidates(for app: InstalledApp, provider: (@Sendable (InstalledApp) async -> [RepoRef]?)?) async -> [RepoRef] {
        let provided: [RepoRef]
        if let provider, let result = await provider(app) {
            provided = result
        } else {
            provided = defaultHarvest(for: app)
        }
        var seen = Set<RepoRef>()
        var unique: [RepoRef] = []
        for ref in provided where seen.insert(ref).inserted {
            unique.append(ref)
            if unique.count == 2 { break } // max 2 candidates per check (brief)
        }
        return unique
    }

    /// Default harvest: the app's own Sparkle feed first, then bounded
    /// bundle evidence (Info.plist + executable strings) for apps that link
    /// their GitHub repository without a Sparkle feed (Tern, magpie).
    static func defaultHarvest(for app: InstalledApp) -> [RepoRef] {
        var refs = repoRefs(fromSparkleFeed: app.sparkleFeedURL)
        refs.append(contentsOf: repoRefs(
            fromBundlePath: app.path,
            appName: app.name,
            bundleIdentifier: app.bundleIdentifier))
        return refs
    }

    /// Bounded read-only scan of the app bundle for GitHub repository URLs.
    /// Scans Info.plist + the main executable up to 512 MB using a byte-level
    /// search (large Go/Rust binaries embed release URLs far past 64 MB).
    /// Scores candidates by vendor/app-name affinity and caps the result at 2.
    ///
    /// Results are memoized by (resolved executable path, size, modification
    /// date) — a re-scan of an unchanged binary returns the cached refs
    /// without touching disk. Any replacement of the binary (new size or
    /// mtime) invalidates the entry; an unreadable attribute set bypasses
    /// the cache entirely rather than guessing.
    static func repoRefs(fromBundlePath path: String, appName: String, bundleIdentifier: String) -> [RepoRef] {
        let bundleURL = URL(fileURLWithPath: path, isDirectory: true)
        let plistURL = bundleURL.appendingPathComponent("Contents/Info.plist")
        let executableName = (InfoProbe.infoDictionary(appBundleURL: bundleURL)["CFBundleExecutable"] as? String)
            ?? bundleURL.deletingPathExtension().lastPathComponent
        let executableURL = bundleURL
            .appendingPathComponent("Contents/MacOS")
            .appendingPathComponent(executableName)
        let resolvedBundle = bundleURL.resolvingSymlinksInPath().path
        let resolvedExecutable = executableURL.resolvingSymlinksInPath().path
        // The cache key covers BOTH scanned inputs: the executable and the
        // Info.plist (its bytes feed githubRefs too). A plist-only edit
        // must invalidate, or the cached result would serve stale refs.
        let cacheKey = Self.harvestCacheKey(
            executableURL: executableURL, resolved: resolvedExecutable,
            plistURL: plistURL)
        if let cacheKey, let cached = Self.harvestCache.lookup(key: cacheKey) {
            return cached
        }
        var candidateRefs: [RepoRef] = []
        if let data = try? Data(contentsOf: plistURL) {
            candidateRefs.append(contentsOf: githubRefs(in: data))
        }
        // Windowed scan, never a whole-binary load: executables can reach
        // hundreds of MB and the previous Data(contentsOf:) pulled all of
        // it into memory before capping. Each window is read once, and the
        // next window re-reads the previous window's tail so a
        // `github.com/<owner>/<repo>` straddling a boundary is still
        // found; refs from the overlap are deduped by `seen` below.
        if resolvedExecutable.hasPrefix(resolvedBundle + "/"),
           let file = FileHandle(forReadingAtPath: executableURL.path) {
            defer { try? file.close() }
            let size: Int64 = Int64((try? file.seekToEnd()) ?? 0)
            let cap: Int64 = 512 * 1024 * 1024
            let truncated = size > cap
            let limit = min(size, cap)
            let needleLength = Data("github.com/".utf8).count
            var offset: Int64 = 0
            while offset < limit {
                let readCount = min(1 * 1024 * 1024, limit - offset)
                guard (try? file.seek(toOffset: UInt64(offset))) != nil,
                      let chunk = try? file.read(upToCount: Int(readCount)),
                      !chunk.isEmpty else { break }
                let isLastWindow = offset + Int64(chunk.count) >= limit
                // The 256-byte tail read in githubRefs(in:) can reach past
                // a window edge; keep the tail bytes in the window so a
                // needle near the end is not cut. The next window starts
                // `needleLength` bytes back so a straddling needle is
                // re-seen (deduped later).
                let window: Data
                if offset > 0 {
                    var head = Data()
                    if (try? file.seek(toOffset: UInt64(offset - Int64(needleLength)))) != nil,
                       let headData = try? file.read(upToCount: needleLength) {
                        head = headData
                    }
                    var combined = head
                    combined.append(chunk)
                    window = combined
                } else {
                    window = chunk
                }
                candidateRefs.append(contentsOf: githubRefs(in: window, truncated: isLastWindow && truncated))
                offset += Int64(chunk.count)
                if isLastWindow { break }
                offset -= Int64(needleLength)
            }
        }
        let vendorTokens = CaskMatching.tokens(from: bundleIdentifier)
        let appTokens = CaskMatching.tokens(from: appName)
        var scored: [(ref: RepoRef, score: Int)] = []
        var seen = Set<RepoRef>()
        for ref in candidateRefs where seen.insert(ref).inserted {
            let ownerTokens = CaskMatching.tokens(from: ref.owner)
            let repoTokens = CaskMatching.tokens(from: ref.repo)
            var score = 0
            if CaskMatching.tokenMatch(ownerTokens, vendorTokens) { score += 3 }
            if CaskMatching.tokenMatch(ownerTokens, appTokens) || CaskMatching.tokenMatch(repoTokens, appTokens) {
                score += 2
            }
            if repoTokens.contains(where: { appTokens.contains($0) }) { score += 2 }
            if ref.repo.lowercased().hasSuffix("-releases") { score += 2 }
            scored.append((ref, score))
        }
        let result: [RepoRef] = scored
            .filter { $0.score > 0 }
            .sorted { lhs, rhs in
                if lhs.score != rhs.score { return lhs.score > rhs.score }
                let lhsReleases = lhs.ref.repo.lowercased().hasSuffix("-releases")
                let rhsReleases = rhs.ref.repo.lowercased().hasSuffix("-releases")
                if lhsReleases != rhsReleases { return lhsReleases }
                return lhs.ref.repo.count < rhs.ref.repo.count
            }
            .prefix(2)
            .map(\.ref)
        if let cacheKey {
            Self.harvestCache.store(key: cacheKey, refs: result)
        }
        return result
    }

    /// Cache key for one bundle: resolved executable path + size + mtime,
    /// plus the Info.plist's size + mtime (plist bytes are also scanned).
    /// nil when either attribute set cannot be read — scan uncached rather
    /// than keyed on a guess.
    private static func harvestCacheKey(
        executableURL: URL, resolved: String, plistURL: URL
    ) -> HarvestCacheKey? {
        guard let attrs = try? FileManager.default.attributesOfItem(atPath: executableURL.path),
              let size = attrs[.size] as? NSNumber,
              let mtime = attrs[.modificationDate] as? Date,
              let plistAttrs = try? FileManager.default.attributesOfItem(atPath: plistURL.path),
              let plistSize = plistAttrs[.size] as? NSNumber,
              let plistMtime = plistAttrs[.modificationDate] as? Date else { return nil }
        return HarvestCacheKey(
            path: resolved, size: size.int64Value, modificationDate: mtime,
            plistSize: plistSize.int64Value, plistModificationDate: plistMtime)
    }

    /// Process-lifetime memo for ``repoRefs`` final results. Bounded (256
    /// entries, oldest-first eviction) so a long-running app checking many
    /// apps cannot grow it unboundedly.
    private struct HarvestCacheKey: Hashable {
        let path: String
        let size: Int64
        let modificationDate: Date
        let plistSize: Int64
        let plistModificationDate: Date
    }

    private final class HarvestCache: @unchecked Sendable {
        private let lock = NSLock()
        private var entries: [HarvestCacheKey: [RepoRef]] = [:]
        private var order: [HarvestCacheKey] = []
        private let capacity = 256

        func lookup(key: HarvestCacheKey) -> [RepoRef]? {
            lock.lock(); defer { lock.unlock() }
            return entries[key]
        }

        func store(key: HarvestCacheKey, refs: [RepoRef]) {
            lock.lock(); defer { lock.unlock() }
            if entries[key] == nil { order.append(key) }
            entries[key] = refs
            while entries.count > capacity, let oldest = order.first {
                order.removeFirst()
                entries.removeValue(forKey: oldest)
            }
        }
    }

    private static let harvestCache = HarvestCache()

    /// Extracts `github.com/<owner>/<repo>` references from raw bytes. A
    /// byte-level search avoids decoding multi-hundred-MB binaries to String.
    static func githubRefs(in data: Data, truncated: Bool = false) -> [RepoRef] {
        let needle = Data("github.com/".utf8)
        var refs: [RepoRef] = []
        var searchStart = data.startIndex
        while searchStart < data.endIndex,
              let range = data.range(of: needle, options: [], in: searchStart..<data.endIndex) {
            let previous = range.lowerBound > data.startIndex ? data[data.index(before: range.lowerBound)] : 0
            let previousIsSlugByte = (previous >= 48 && previous <= 57)
                || (previous >= 65 && previous <= 90)
                || (previous >= 97 && previous <= 122)
                || previous == 45 || previous == 46 || previous == 95
            if !previousIsSlugByte {
                let tailEnd = data.index(range.lowerBound, offsetBy: 256, limitedBy: data.endIndex) ?? data.endIndex
                let tail = String(decoding: data[range.lowerBound..<tailEnd], as: UTF8.self)
                if let match = githubURLRegex.firstMatch(
                    in: tail, range: NSRange(tail.startIndex..., in: tail)),
                   match.numberOfRanges >= 3,
                   let ownerRange = Range(match.range(at: 1), in: tail),
                   let repoRange = Range(match.range(at: 2), in: tail) {
                    let owner = String(tail[ownerRange])
                    var repo = String(tail[repoRange])
                    let repoReachesTruncatedEnd = truncated && tailEnd == data.endIndex
                        && repoRange.upperBound == tail.endIndex
                    if !repoReachesTruncatedEnd {
                        if repo.lowercased().hasSuffix(".git") { repo.removeLast(4) }
                        if let ref = RepoRef.validated(owner: owner, repo: repo) {
                            refs.append(ref)
                        }
                    }
                }
            }
            searchStart = range.upperBound
        }
        return refs
    }

    private static let githubURLRegex: NSRegularExpression = {
        // swiftlint:disable:next force_try
        try! NSRegularExpression(
            pattern: "^github\\.com/([A-Za-z0-9_.-]+)/([A-Za-z0-9_.-]+)",
            options: [.caseInsensitive])
    }()

    /// Default provider harvest: derive candidates from the app's own
    /// Sparkle feed ONLY (zero extra network). Bounded to https feeds whose
    /// host is exactly "github.com", "githubusercontent.com" or
    /// "raw.githubusercontent.com"; other githubusercontent subdomains and
    /// every other host stay unmatched (v1 honesty: narrower beats wilder).
    /// One feed string carries at most one repo today; the per-check cap of
    /// 2 candidates still bounds the loop independently.
    static func repoRefs(fromSparkleFeed raw: String?) -> [RepoRef] {
        guard let raw = raw?.trimmingCharacters(in: .whitespacesAndNewlines), !raw.isEmpty,
              let url = URL(string: raw),
              url.scheme?.lowercased() == "https",
              let host = url.host?.lowercased(),
              host == "github.com" || host == "githubusercontent.com" || host == "raw.githubusercontent.com"
        else { return [] }

        let components = url.pathComponents // ["/", owner, repo, …]
        guard components.count >= 3 else { return [] }
        var repo = components[2]
        if repo.lowercased().hasSuffix(".git") { repo.removeLast(4) } // strip ".git"
        guard let ref = RepoRef.validated(owner: components[1], repo: repo) else { return [] }
        return [ref]
    }
}
