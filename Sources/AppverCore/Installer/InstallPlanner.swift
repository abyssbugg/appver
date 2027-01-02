import Foundation

/// Decides the install plan from live claims + installed state. PURE — no I/O, no
/// process launching; produces the data a dry-run prints and an apply executes.
///
/// Security-floor decisions encoded here (LOCKED decision 6):
/// - The download URL must be HTTPS in intent (`downloadURL` scheme check here); the
///   downloader enforces it again at execution time (defense in depth).
/// - An artifact with no sha256 available cannot be planned for v1 (EdDSA install
///   verification is the Phase-5 Sparkle-lane's job). Honest refusal, not risk-blind trust.
/// - A claim whose `minimumSystemVersion` exceeds the running macOS is refused
///   outright — installing it would leave a broken app, not an update.
/// - A version DOWNGRADE (available < installed) is planned but carries an explicit
///   warning — real downgrades are sometimes wanted (e.g. pinned toolchains).
public struct InstallPlanner: Sendable {
    public init() {}

    /// The running macOS version, as dotted components (e.g. "26.3"). A seam so
    /// the gate stays testable without depending on the host OS: production
    /// reads `ProcessInfo`; tests inject a fixed value. The default is bound
    /// once at call time, never cached, so a host upgrade never reads stale.
    public static var runningSystemVersion: String {
        let v = ProcessInfo.processInfo.operatingSystemVersion
        return "\(v.majorVersion).\(v.minorVersion)"
    }

    /// Pure OS gate: true when a claim with `minimum` may install on a system
    /// running `running`. Nil/blank/unparseable minimum = no constraint (an
    /// unrankable string is never guessed into a refusal); an unparseable
    /// running value also fails open only when the minimum is absent — when
    /// both parse, the comparison is strict: equal or lower minimum passes.
    public static func satisfiesMinimumSystemVersion(
        minimum: String?,
        running: String = runningSystemVersion
    ) -> Bool {
        guard let minimumRaw = minimum?.trimmingCharacters(in: .whitespacesAndNewlines),
              !minimumRaw.isEmpty else { return true }
        let required = AppVersion(minimumRaw)
        guard required.isParseable else { return true }
        let current = AppVersion(running)
        guard current.isParseable else { return true }
        return required.compare(to: current) != .greater
    }

    /// UI-facing installability verdict derived from the SAME planner the
    /// executor uses. `.installable` means `plan(app:update:)` succeeds;
    /// `.refused` carries the honest reason (missing URL, non-HTTPS, missing
    /// SHA-256/EdDSA proof, unsupported kind, ...).
    public enum Installability: Equatable, Sendable {
        case installable
        case refused(reason: String)
    }

    public static func installability(app: InstalledApp, update: UpdateInfo) -> Installability {
        do {
            _ = try InstallPlanner().plan(app: app, update: update)
            return .installable
        } catch {
            return .refused(reason: String(describing: error))
        }
    }

    /// The kind a plan assumes, derived from the download URL's path extension.
    /// Returns nil when the extension is not dmg/zip/pkg — planner shows the
    /// honest reason instead of guessing (tbz/tgz/bin stay refused outright).
    ///
    /// QUERY-STRING ARTIFACTS (2026-10-29, live-test finding): some
    /// distributors put the artifact kind in the query, not the path — e.g.
    /// Warp ships `https://app.warp.dev/download/brew?version=…&package=dmg`,
    /// whose `pathExtension` is EMPTY, which refused an installable dmg with
    /// the cryptic "extension '.'". When the path has NO extension at all, the
    /// query values are consulted for a dmg/zip/pkg hint. This only ever
    /// RELAXES the empty-extension case — a wrong hint still fails the
    /// security floor (HTTPS + sha256 + artifact magic) on the actual bytes,
    /// so it cannot sneak a mis-kinded artifact through.
    public static func kind(from url: URL) -> InstallKind? {
        switch url.pathExtension.lowercased() {
        case "dmg": return .dmg
        case "zip": return .zip
        case "pkg": return .pkg
        default: break
        }
        guard url.pathExtension.isEmpty,
              let comps = URLComponents(url: url, resolvingAgainstBaseURL: false) else {
            return nil
        }
        for item in comps.queryItems ?? [] {
            guard let raw = item.value, !raw.isEmpty else { continue }
            // The value may name the artifact itself (`file=Foo.dmg`) — its
            // own pathExtension is then consulted exactly like the URL's.
            let candidates = [raw.lowercased(), URL(fileURLWithPath: raw).pathExtension.lowercased()]
            for candidate in candidates {
                switch candidate {
                case "dmg": return .dmg
                case "zip": return .zip
                case "pkg": return .pkg
                default: break
                }
            }
        }
        return nil
    }

    public func plan(app: InstalledApp, update: UpdateInfo) throws -> InstallPlan {
        guard let url = update.downloadURL else {
            throw InstallerError.unsupportedArtifact(reason: "source '\(update.source.rawValue)' provided no download URL")
        }
        guard url.scheme?.lowercased() == "https" else {
            throw InstallerError.httpsRequired(url: url.absoluteString)
        }
        guard let kind = Self.kind(from: url) else {
            let cause = url.pathExtension.isEmpty
                ? "the URL path has no file extension and its query carries no dmg/zip/pkg hint"
                : "extension '.\(url.pathExtension)'"
            throw InstallerError.unsupportedArtifact(
                reason: "\(cause) — not installable user-space in v1 (supported: dmg, zip; pkg needs the privileged lane)"
            )
        }

        var warnings: [String] = []
        let hasSha256 = !(update.sha256Hex ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
        let hasEdDSA = !(update.edSignature ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
            && !(update.edPublicKey ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
        if !hasSha256 && !hasEdDSA {
            throw InstallerError.sha256Missing(what: update.source.rawValue)
        }
        // OS gate (F2): a claim that needs a newer macOS than this Mac runs
        // must never reach the download. Placed before the pkg branch so
        // staged pkg commands are gated identically — a pkg needing a newer
        // OS is not stageable either.
        if let minimum = update.minimumSystemVersion,
           !Self.satisfiesMinimumSystemVersion(minimum: minimum) {
            throw InstallerError.minimumSystemVersionNotMet(
                required: minimum.trimmingCharacters(in: .whitespacesAndNewlines),
                running: Self.runningSystemVersion)
        }
        if !hasSha256 && hasEdDSA {
            warnings.append(
                "SHA-256 absent; artifact authenticity relies on the Sparkle EdDSA signature "
                    + "verified against the installed app's SUPublicEDKey")
        }
        let oracle = VersionOracle()
        let installed = app.shortVersion ?? ""
        if !installed.isEmpty, oracle.compare(update.newestShortVersion, installed) == .less {
            warnings.append("claimed version \(update.newestShortVersion) is OLDER than installed \(installed) — this is a downgrade plan")
        }
        if app.isMacAppStore {
            warnings.append("target is a Mac App Store install; replacing it drops Store entitlements — re-download from the Store instead")
        }
        switch update.confidence {
        case .low: warnings.append("source confidence is LOW (\(update.source.rawValue)) — review the claim before applying")
        default: break
        }

        // STAGED-PKG v1 (2026-10-27): a pkg plan NEVER touches bundles. Its
        // whole job is download → verify (sha256 floor unchanged) → leave the
        // verified pkg in persistent staging → record the owner-run command.
        // The security floor is IDENTICAL (HTTPS + sha256 gates above apply
        // before this branch); the difference is only what happens after.
        if kind == .pkg {
            warnings.append(
                "PKG distribution: Appver never runs installer(8) — `--apply` downloads + "
                    + "verifies the pkg, leaves it staged, and prints the owner-run command; "
                    + "the install itself is always your hand action")
            let steps: [InstallStep] = [.download, .verifySha256, .verifyArtifactMagic, .stageOwnerCommand]
            return InstallPlan(
                app: app, update: update, kind: kind, steps: steps, warnings: warnings,
                stagedCommand: "sudo installer -pkg <staged-pkg-path> -target /")
        }

        let steps: [InstallStep] = [
            .download,
            .verifySha256,
            .verifyArtifactMagic,
            .backup,
            .quitRunningApp,
            .deployArtifact,
            .swapBundles,
            .relaunch,
            .postScan,
        ]
        return InstallPlan(app: app, update: update, kind: kind, steps: steps, warnings: warnings)
    }

    /// UNVERIFIED staging plan (Updatest `showUnverifiedUpdates` parity,
    /// adapted to Appver's floor): a claim with NO sha256/EdDSA proof is
    /// NEVER planned for swap. When the owner has opted in to seeing
    /// unverified updates, the plan downloads (HTTPS only, same floor) into
    /// PERSISTENT staging and stages an owner-run `open` command — no
    /// backup, no swap, no relaunch, no auto-apply, ever. The warning is
    /// verbatim on every plan so the missing proof is never hidden.
    public func planUnverified(app: InstalledApp, update: UpdateInfo) throws -> InstallPlan {
        guard let url = update.downloadURL else {
            throw InstallerError.unsupportedArtifact(reason: "source '\(update.source.rawValue)' provided no download URL")
        }
        guard url.scheme?.lowercased() == "https" else {
            throw InstallerError.httpsRequired(url: url.absoluteString)
        }
        guard let kind = Self.kind(from: url) else {
            throw InstallerError.unsupportedArtifact(
                reason: "artifact kind not recognized — not stageable (supported: dmg, zip)")
        }
        guard kind != .pkg else {
            throw InstallerError.unsupportedArtifact(
                reason: "unverified pkg staging is refused — pkgs always need the verified lane")
        }
        let hasSha256 = !(update.sha256Hex ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
        let hasEdDSA = !(update.edSignature ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
            && !(update.edPublicKey ?? "").trimmingCharacters(in: .whitespacesAndNewlines).isEmpty
        guard !hasSha256 && !hasEdDSA else {
            throw InstallerError.unsupportedArtifact(
                reason: "this claim carries verification proof — use plan(app:update:) instead")
        }
        if let minimum = update.minimumSystemVersion,
           !Self.satisfiesMinimumSystemVersion(minimum: minimum) {
            throw InstallerError.minimumSystemVersionNotMet(
                required: minimum.trimmingCharacters(in: .whitespacesAndNewlines),
                running: Self.runningSystemVersion)
        }
        var warnings = [
            "UNVERIFIED: no SHA-256 or EdDSA proof for this \(update.source.rawValue) claim. "
                + "Appver will download it to persistent staging and stage an owner-run "
                + "`open` command only — it will NOT swap, back up, or auto-apply. "
                + "Review the artifact yourself before running it.",
        ]
        let oracle = VersionOracle()
        if let installed = app.shortVersion, !installed.isEmpty, !update.newestShortVersion.isEmpty,
           oracle.compare(update.newestShortVersion, installed) == .less {
            warnings.append("claimed version \(update.newestShortVersion) is OLDER than installed \(installed)")
        }
        let steps: [InstallStep] = [.download, .verifyArtifactMagic, .stageOwnerCommand]
        return InstallPlan(
            app: app, update: update, kind: kind, steps: steps, warnings: warnings,
            stagedCommand: "open \"<staged-artifact-path>\"")
    }
}
