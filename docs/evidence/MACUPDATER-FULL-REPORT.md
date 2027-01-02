# MacUpdater 3.5.0 — Complete Reverse-Engineering Report (fresh pass)

**Target:** `/Applications/MacUpdater.app` (bundle `com.corecode.MacUpdater`, v3.5.0, build `17599`)
**Binary:** `/Applications/MacUpdater.app/Contents/MacOS/MacUpdater` (universal x86_64 + arm64; arm64 slice 2,929,920 bytes at fat offset 3,031,040; x86_64 slice 3,002,352 bytes at offset 16,384)
**Date:** 2027-01-01 (fresh pass; does not modify any existing document)
**Authorization:** owner-installed app, analyzed statically on the host; executed only inside a disposable Daytona macOS VM (§7, `docs/evidence/macupdater-dynamic/DYNAMIC-REPORT.md`).
**Method:** REA MCP 7.2.0 orchestrating two independent static engines — **Ghidra 12.2** (with the locally built `Ghidra/Features/Decompiler/os/mac_arm_64/decompile` native decompiler; `ghidra-sweep.md`) and **Hopper Disassembler 6.7.0** (`hopper-sweep.md`) — plus first-hand inventory (`nm`, `otool`, `strings`, `codesign`, `plutil`, `stapler`, `xxd`) and a dynamic pass in a disposable macOS 26.6.2 VM. Cross-check: `SEC-GATES-CROSSCHECK.md`.
**Evidence dir:** `docs/evidence/macupdater-full-sweep/` (raw inventory, both lane reports, per-function pseudocode, raw REA JSON) · dynamic: `docs/evidence/macupdater-dynamic/`.
**Supersedes:** nothing. This is a new, standalone MacUpdater evidence set.

## Hashes / identity

|Field|Value|
|---|---|
|SHA-256 (main executable, fat)|`e45dfe7db90b0539fa7a6cb04d4ed3dbf9119f32b031c33476f9d781b827e870`|
|MD5 / SHA-1|`cfa80a01fc1e41342bdf3ca3901da624` / `ba18dcfc8725db89985fbeb3a094643a1269c752`|
|SHA-256 arm64 slice / x86_64 slice|`42c54a7a3baec3754d73e536a9ec4027621842bc76b36af2bc4945108576e8fe` / `863e8ab2d71b85a5810cfb267be2e6a68eeeede12f86da37c888774b76ffb39a`|
|UUIDs|arm64 `2A24493D-DB5B-310C-A83A-BB7F1E5373F1`; x86_64 `580BBF8D-43DB-3366-8162-BE9357C67F6C`|
|Signing|Developer ID Application: CoreCode Limited (Team ID `9D78DG5ACV`); timestamped Jan 7 2026 11:18:34; hardened runtime (`flags 0x10000`, CodeDirectory v=20500, SHA-256)|
|Notarization|Stapled ticket; `xcrun stapler validate` → "The validate action worked!"; `spctl --assess` → accepted, `source=Notarized Developer ID`; `codesign -v --strict` OK|
|Designated requirement (app)|`anchor apple generic and identifier "com.corecode.MacUpdater" and (certificate leaf[field.1.2.840.113635.100.6.1.9] exists or certificate 1[field.1.2.840.113635.100.6.2.6] exists and certificate leaf[field.1.2.840.113635.100.6.1.13] exists and certificate leaf[subject.OU] = "9D78DG5ACV")`|
|Designated requirement (helper)|`anchor apple generic and identifier "com.corecode.MacUpdaterPrivilegedInstallHelperTool2" and (… same OU clause …)`|
|Min OS / SDK|`LC_BUILD_VERSION minos 12.4`, SDK 15.2 (Xcode 16.2, `DTXcode 1620`); `LSMinimumSystemVersion 12.4`|
|Entitlements|only `com.apple.security.automation.apple-events = true`|
|Info.plist notables|`LSUIElement=true`; `NSAppTransportSecurity { NSAllowsArbitraryLoads=true }`; `SUFeedURL=https://www.corecode.io/macupdater/macupdater3.xml`; `SUPublicEDKey=r4T050IkbHzfuQfEm6f4GzHVbmQfPsuJUKYIiicQl3s=`; `SUPublicDSAKeyFile=dsa_pub.pem`; URL schemes `macupdater-license`/`macupdaterlicense`; `SMPrivilegedExecutables` requirement `identifier com.corecode.MacUpdaterPrivilegedInstallHelperTool2 and certificate leaf[subject.CN] = "Developer ID Application: CoreCode Limited (9D78DG5ACV)"`; `NSAppleEventsUsageDescription` (Finder/System Events for PKG installs + trash); `NSSupportsAutomaticTermination=false`, `NSSupportsSuddenTermination=false`|
|Bundle contents|100 files, 23 MB — no embedded frameworks (in particular **no Sparkle.framework**); helper tooling + web assets + `config.json.encr` (see §3)|

Helper binaries shipped inside the app (all Developer-ID-signed by `9D78DG5ACV`):

|Path in bundle|Identifier|SHA-256|Architectures|
|---|---|---|---|
|`Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2`|`com.corecode.MacUpdaterPrivilegedInstallHelperTool2`|`538c9f78726d1c63e9830f30dc98ad32b4eec2ff319bc12b5b3ef89261542d1c`|x86_64 + arm64|
|`Contents/Resources/installHelperTool`|`installHelperTool`|`3c5357756a3c6e93d734c406bbef5c88f3bc2272b6d9efa7bae1d5dac0a6fa5f`|x86_64 + arm64|
|`Contents/Resources/macupdater_install`|`macupdater_install-5555…9d3731`|`f81bd628220ab641d055fbb81fd6ac9853213b9b42776901a62f515798537f04` (arm64 slice)|x86_64 + arm64|
|`Contents/Resources/macupdater_client`|`macupdater_client-5555…4cfd50b`|`084e6480cb616d819857e06e254e0796e9842bb794a891b433b283dbbaf9bb53`|x86_64 + arm64|
|`Contents/Resources/MacUpdaterInstallHelper.app`|`com.corecode.MacUpdaterInstallHelper`|`2aa1107958a566714405f3ff6f61fecd683cc56c485351c4b82ea5fa1bd3aeaf`|x86_64 + arm64|
|`Contents/Resources/CrashHelper.app`|`com.corecode.CrashHelper`|`e8c95f9258f9ae39076738c9d3bf78ef7695898e22913c47dbcbc96ed87cca6a`|**x86_64 only**|

Other shipped assets: `config.json.encr` (`fd69a1c7…`), `dsa_pub.pem`, `inject.js`, `readability.js`, `content-blocker-cookie-notices.json.lzma`, `priviledgedHelperTool_install.sh` / `_uninstall.sh` (sic), `com.corecode.MacUpdaterPrivilegedInstallHelperTool2_MDM.plist`, `readme.html`/`faq.html`/`privacy.html`/`history.html`/`credits.html`, `countries.csv`, nibs/strings.

## 1. Executive summary

**Legitimate commercial updater (macOS), Objective-C, no packer, no anti-analysis, no Swift.** MacUpdater 3.5.0 is Developer-ID-signed, notarized, hardened-runtime, and carries a single Apple-Events entitlement. It updates other apps from its own server-side database plus public sources (Homebrew casks served by its backend, Sparkle appcasts, GitHub releases, Mac App Store lookup, vendor endpoints), with an admin path implemented either by a **properly authenticated privileged launchd daemon** or by classic Authorization Services. This pass also established that **this build is end-of-life**: the `macupdater-license` URL handler answers with *"MacUpdater 3 has not been supported since 01-01-2026 anymore."*, the purchase/activation UI methods are compiled stubs (`doesNotRecognizeSelector`), and the Pro CLI requires a license the build cannot activate.

Key security-relevant findings (details in §5–§6):

1. **Config file is cryptographically signed** — `config.json.encr` (737 KB, shipped in the bundle) carries magic `0xdeafbabe`/`0xbeefcafe`/`0xb00bb00b` + trailing `0xdeadc0de`, a 512-byte RSA signature, and a zlib payload; `+[ConfigFile uncompressConfigFile:error:]` verifies `kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512` against an **embedded RSA public key** (`config-rsa-public-key.txt`, 1100-hex-char DER blob) and only then decompresses. Dynamic run confirmed `SecKeyVerifySignature` at launch. This config supplies per-app `expectedCodeSignature`, feed URLs, ignore rules, etc.
2. **Update verification chain exists and has hidden defaults** (registered in `+[AppDelegate initialize]`): `SecurityCheckSignatureTeamID` **default 1** (expected-code-signature check active), `SecurityCheckSignatureValidityKind` default 1, while `SecurityCheckSignatureValidity` and `SecurityDisallowChangedSignature` are **not registered → 0 → their checks are off by default** (hidden options can enable: validity/revoked checks, and "disallow changed signature" where a mismatch usually fails closed). Checksum comparison (cask/GitHub digest) runs when the source supplies one.
3. **Privileged helper is strongly authenticated.** The LaunchDaemon `com.corecode.MacUpdaterPrivilegedInstallHelperTool2` validates connecting clients twice: `xpc_connection_set_peer_code_signing_requirement("identifier com.corecode.MacUpdater and certificate leaf[subject.CN] = \"Developer ID Application: CoreCode Limited (9D78DG5ACV)\"")` at the listener (failure → `exit(1)`), and per-message `SecCodeCopyGuestWithAttributes(pid)` → hardened-runtime/kill/restrict/runtime bit checks → `SecRequirementCreateWithString("anchor apple generic and certificate leaf[subject.CN] = …")` → `SecCodeCheckValidityWithErrors`. Its command surface is a small fixed set (testConnection, backup, app swap, PKG install). This is why the bundled `macupdater_install` CLI (identifier `macupdater_install-5555…`, not `com.corecode.MacUpdater`) cannot use the daemon and falls back to `AuthorizationExecuteWithPrivileges`.
4. **Only two real `AuthorizationExecuteWithPrivileges` call sites exist in the app** (both in `AppUpdateHelper`, flags/`AuthorizationCopyRights` visible): `0x10007931c` (sparkle/update path) and `0x10007b6d4` (`installPKGViaApplesInstaller` → `/usr/sbin/installer … -pkg … -target`). Ghidra's other "xrefs" (0x100164xxx) are the GOT slot table, not calls.
5. **TLS is enforced with `SecTrustEvaluateWithError`** in the `HTTPSecurePOST` challenge handler, plus a quirky secondary predicate (issuer-name lowercase-letters, rot-13, must contain "y" ≡ original contains "l") that is a sanity check, **not** pinning. No TLS bypass found.
6. **Self-update is a feed *check* only** in this binary: `-[JMApplicationDelegate checkForUpdatesAction:]` downloads `SUFeedURL` text, parses `sparkle:version="…"` and `sparkle:shortVersionString="…"` by string splitting, compares build numbers, and offers to open `https://www.corecode.io/macupdater/` — no signature verification of the feed and no auto-download. A full `MacUpdaterInstallHelper.app` is shipped in Resources (role: external installer for MacUpdater itself; static call-site not resolved — see §10 open questions).
7. **Telemetry is version sharing to its own backend**, gated by an explicit TOS ("You can only use MacUpdater if you agree that version-numbers of your apps are shared with other users… No private data is transmitted and we don't track any usage"): `+[CGIInfoHelper receiveInfoForApp:storeSettings:]` POSTs to `macupdater-backend.com` via `HTTPSecurePOST`; the request assembly reads app version data, SHA-1/checksum identifiers (`checksumAppBinary`, `checksumSparkleFramework` = literal `deadbeef…`, `checksumCodeResources`), `uniqueIdentifierForDB`, `purchaseActivated/Email/License` and app build number. Server responses are scanned for marker strings (`invalidCopyOfMacupdaterData`/`invalidCopyData`) that trigger an anti-piracy reaction. **No third-party analytics SDK.**
8. **Crash reporting is a mailto: flow** (`mailto:%@?subject=…&body=…` built from `~/Library/Logs/DiagnosticReports`/`/Library/Logs/DiagnosticReports` crash text, version and license code; `feedback@corecode.io`; `CrashHelper.app` is a legacy x86_64-only alert helper). No silent upload.
9. **EOL build:** license/URL-scheme path dead; `macupdater_client` (list/scan/update CLI, with `--force-*` flags) hard-requires Pro/Business.

Dynamic pass (disposable VM) confirmed: launch + scheduled scan of 4 apps; `SecKeyVerifySignature` at startup (config verify) and Security-framework TLS evaluation; helper installation via the documented script (root:wheel 0644 plist, launchctl `state = not running`, Mach endpoint registered) and the app's `testConnection` succeeding afterwards (`isInstalled 1`, `isResponding 1`); MDM-launched helper refusal is coded; a real end-to-end **install** of AltTab 11.13.0 from `github.com` with strict codesign OK (11.11.0 → 11.13.0, backup folders untouched because install-only path); CLI rejection by the helper (identifier mismatch) and its `AuthorizationCopyRights` failure without root ("requires elevated permissions … re-run with 'sudo'"); `macupdater-license://` URL → EOL alert; no GUI automation available (System Events AppleEvent timed out), so UI clicks were not exercised.

## 2. Binary structure and load-command map

- **Fat binary**, 2 slices (see table). Two static engines agree on structure: Ghidra finds **40 segments**, image base `0x100000000`; Hopper and Ghidra list the same section families (`__TEXT`/`__text`, `__objc_*`, `__cfstring`, `__cstring`, `__const`, `__launchd_plist`, `__info_plist`, `__unwind_info`, `__DATA*`, `__LINKEDIT`).
- **Dependencies (arm64):** Foundation, AppKit, ApplicationServices, CoreFoundation, CoreGraphics, CoreServices, DiskArbitration, IOKit, QuartzCore, Security, ServiceManagement (weak `SMAppService`), SystemConfiguration, UniformTypeIdentifiers, UserNotifications, **WebKit**, libxml2, libcompression, libz, libobjc, libSystem. **No Sparkle framework** (the "Sparkle" code is vendored: `JMSUUnpipedUnarchiver`, `JMSUPipedUnarchiver`, `JMSUPlainInstaller`, `JMSUDiskImageUnarchiver(2)`, `JMSUFileManager`; embedded source paths like `/Users/julian/Documents/CoreCode/ShippingApps/MacUpdater/MacUpdater/Foreign Code/Sparkle/JMSUPipedUnarchiver.m`).
- **Undefined imports:** 572 (`nm-undefined.txt`). Protections: PIE/ASLR, NX, stack canary, hardened runtime; no `LC_ENCRYPTION_INFO` (no packer/obfuscation); no Swift symbols at all (`nm` count of `_$s` = 0) — pure Objective-C (+ C helpers like `_CheckAndReportCrashes`).
- **Provider inventories:** main app — Ghidra 7,600 procedures / 23,163 strings / 40 segments (`ev_0113830420…`), Hopper 14,918 / 10,888 (`ev_1e0418fdb…`). Helper — Ghidra 1,651 / 2,041 (`ev_b53602af…`). CLI — Ghidra 5,162 / 8,171 (`ev_1852bda8…`). Counts are not comparable across engines (Hopper merges adjacent functions).

## 3. Source-level inventory (first-hand)

- 152 externally used Objective-C classes (`objc-classes-used.txt`), 721 defined (`objc-classes-defined.txt`), with `CC*`/`JM*` utility prefixes (CoreCode): `AppUpdateOperation`, `AppUpdateHelper`, `AppInstallHelper` (CLI), `PrivilegedInstallHelper`, `ConfigFile`, `ConfigFileEntry`, `InfoPlistHelper`, `SparkleFeedParser/Item`, `UpdateInfoSparkle/Cask/DB/MAS`, `CGIInfoHelper`, `JMPersistentCache`, `LoginItemManager`, `SparkleFeedDetectionHelper`, `DirectoryScanHelper`, `AppScanHelper`, `AppQuitHelper`, `BackupHelper`, `TrashHelper`, `HTTPDownloader`, `HTTPFileDownloader`, `HTTPSecurePOST`, `HTTPSecurePOST`, `JMSU*` (vendored Sparkle), `UserNotificationHelper`, `IgnoreHelper`, `ManualUpdateHelper`, `LaunchUpdaterHelper`, `CaskHelper`, `VersionTransformationHelper`, … plus the app delegate chain `JMApplicationDelegate` → `MacUpdater`.
- Embedded source paths (evidence of original layout): `/Users/julian/Documents/CoreCode/ShippingApps/MacUpdater/MacUpdater/Helpers/{PrivilegedInstallHelper.m,CGIInfoHelper.m}`, `…/Foreign Code/Sparkle/…`, `/Users/julian/Documents/CoreCode/ShippingApps/CoreLib/Mac/JMLoginItemManager.m`.
- 59 URLs, 579 absolute/tilde paths (`urls.txt`, `paths.txt`).
- No Swift metadata, no DWARF (release build), symbol table present (ObjC method symbols usable by both engines).

## 4. Sensitive import xref map — cross-verified

Ghidra `find_xrefs_to_name` on the arm64 slice; Hopper confirmed the same functions (addresses below are VM addresses; `0x100164xxx`/`0x100f1xxx` entries are GOT/stub slots, not call sites).

|Import / symbol|Real call sites|Owner (Ghidra name)|Behavior|
|---|---|---|---|
|`_AuthorizationExecuteWithPrivileges`|`0x10007931c`, `0x10007b6d4`|`AppUpdateHelper::updateApp:sparkleDownloadURL:…` (`0x100071c4c`); `AppUpdateHelper::installPKGViaApplesInstaller:…` (`0x10007b368`)|admin fallback when the privileged helper is unavailable; `AuthorizationCreate` + `AuthorizationCopyRights(flags 0x13)` + `AuthorizationExecuteWithPrivileges` running `/usr/sbin/installer -pkg <pkg> -target …` (with `-verboseR`) or the vendored plain installer|
|`_SecStaticCodeCreateWithPath`, `_SecCodeCopySigningInformation`|`0x10001d8d4`, `0x10001d8f0`|`+[InfoPlistHelper getCodesignSignatureViaSecStaticCode:infoDictionary:]`|reads `kSecCodeInfoCertificates`, first cert, `SecCertificateCopyCommonName` → "codesignature" string used for comparisons|
|`_SecCodeCopySigningInformation` (time/timestamp)|`0x10001ddfc`, `0x10001de18`|`+[InfoPlistHelper getCodesignDate:infoDictionary:]`|`kSecCodeInfoTimestamp` / `kSecCodeInfoTime` → fallback "version from code-signature date" when Info.plist versions are damaged (with team check; `getCodesignDate` is a 139 KB inlined function)|
|`_SecStaticCodeCheckValidity` + `_SecStaticCodeCheckValidityWithErrors`|`0x10001e694`, `0x10001e6b0`|`+[InfoPlistHelper getCodesignValidity:resultString:]`|flags `0x11` (CheckAllArchitectures + StrictValidate); error mapping incl. `CSSMERR_TP_CERT_REVOKED` → 3, `-1518` sealed-resource → 2, adhoc → 0 via `/usr/bin/codesign` text|
|`_SecTrustCopyCertificateChain`, `_SecPolicyCreateSSL`, `_SecTrustSetPolicies`, `_SecTrustEvaluateWithError`, `_SecCertificateCopyValues`|`0x10005d0b8`, `0x10005d11c`, `0x10005d164`, `0x10005d1a8`|`HTTPSecurePOST::URLSession:didReceiveChallenge:completionHandler:` (`0x10005d034`)|server-trust evaluation; credential only after `SecTrustEvaluateWithError` success + issuer-name sanity predicate (see §5.7)|
|`_SecKeyCreateWithData`, `_SecKeyVerifySignature`|`0x1000583fc`, `0x100058434`|`+[ConfigFile uncompressConfigFile:error:]` (`0x100058098`)|RSA public-key signature verification of `config.json.encr` (algorithm `kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512`), then zlib inflate|
|`_xpc_connection_create_mach_service`, `_xpc_connection_send_message_with_reply`, `_xpc_connection_set_event_handler`|`0x10003c810` (init), `0x10003bee0` (recheck)|`PrivilegedInstallHelper::init`, `::recheckHelperConnection`|client to `com.corecode.MacUpdaterPrivilegedInstallHelperTool2` with `XPC_CONNECTION_MACH_SERVICE_PRIVILEGED` (0x2)|
|`_dlsym`|12 slots in `0x100f16xx` only|CoreFoundation shim|no app-level dynamic loading|
|`_sysctlbyname` / `_sysctl`|several|hardware/OS probes|`hw.optional.arm64` etc.|
|`_OBJC_CLASS_$_SMAppService`|`+[PrivilegedInstallHelper registerHelper]` (`0x10003c674`), `-[MainWindow installHelperTool:]` paths|`daemonServiceWithPlistName:` + `registerAndReturnError:` (macOS 13+); `SMAppServiceErrorDomain` code 1 treated as "waiting for approval"|registers the bundled LaunchDaemon plist|
|No `SecItem*`, no `CommonCrypto` key APIs, no `SecTrustSetAnchorCertificates`|—|—|licenses/keys are **not** stored via Keychain in this build|

Cross-check notes: both engines agree on every owner; Ghidra's finer boundaries resolved the `getCodesignDate`/`getCodesignValidity` split that Hopper merges. `total_xrefs` is not a completeness proof in either engine.

## 5. Behavior analysis

### 5.1 Config file verification — `+[ConfigFile uncompressConfigFile:error:]` (Ghidra `0x100058098`, Hopper `0x100058098`)

Layout (both engines identical): bytes `0..3` magic `0xdeafbabe`, `4..7` length, `8..0x207` 512-byte signature, `0x208` `0xbeefcafe`, `0x20c` `0xb00bb00b`, `0x210..len-4` zlib payload, last 4 bytes `0xdeadc0de`. Verification path: `SHA256` of the payload → `SecKeyCreateWithData(fixed RSA public key DER from `config-rsa-public-key.txt`)` → `SecKeyVerifySignature(…, kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512, digest, signature, …)` → on success `lam_uncompressedDataUsingCompression: 2` (zlib) → dictionary. Every failure maps to a distinct `NSError` code (2..0xa). **Fail-closed.** Dynamic: `SecKeyVerifySignature` appears in the unified log immediately after app launch (`macupdater-dynamic/macupdater-app.log`, system log excerpt in `DYNAMIC-REPORT.md`).

### 5.2 Update install pipeline (`+[AppUpdateHelper updateApp:sparkleDownloadURL:…]`, Ghidra `0x100071c4c`; Hopper 1.35 MB pseudocode)

1. Download (HTTPFileDownloader/HTTPDownloader; GitHub digests extracted when present; cask `sha256` when present) → checksum compare (`Info: checksum of downloaded file matches expectation!` / `Error: checksum of downloaded file does NOT match`).
2. Extract (vendored `JMSU*` unarchivers, `hdiutil attach` for DMG via `JMSUDiskImageUnarchiver2`).
3. Signature checks, gated by registered defaults (values decoded from `__objc_intobj` at `+0x10`):
   - `SecurityCheckSignatureTeamID` = **1** → expected-code-signature check runs: `expectedCodeSignature` (from config) vs `getCodesignSignature:` (CN after `Developer ID Application:`); exact match logs "matches expectation exactly", token comparison logs "has the expected team-identifier", else error `0x2c`.
   - `SecurityDisallowChangedSignature` = **0** (unset) → the old-vs-new signature comparison is skipped; when set to `1`, mismatch → error `0x30` (blocked).
   - `SecurityCheckSignatureValidity` = **0** (unset) → revoked/invalid/unsigned validity check skipped; when set to `1` and `getCodesignValidity:` returns 3 (revoked) / 2 (invalid) / 0 (missing) → respective errors; `SecurityCheckSignatureValidityKind` = 1 (registered).
   - Strings: `"isn't signed by the developer of the installed app, so it wasn't installed."`, `"Error: code-signature of downloaded installer is revoked/invalid/missing!"`, `"Applies only when…"` messages, `codesign`, `pkgutil`, `anchor apple generic` not used here (that requirement lives in the Updatest app, not MacUpdater).
4. Install — two mutually exclusive elevations:
   - **Helper present** (`isRegistered && isApproved && isResponding`): XPC to the daemon (commands in §5.5) → `JMSUPlainInstaller` performs: update access time, make temp dir, move new app in, release quarantine, hide/unhide, `changeOwnerAndGroupOfItemAtRootURL:toMatchURL:` (with a `isEqualToString:@"SuperDuper!.app"` special case), move old app to temp, move new app to final path, progress callbacks 0.1→1.0, rollback on failure (move old back).
   - **Helper absent**: `AuthorizationCreate` + `AuthorizationCopyRights(flags 0x13)` + `AuthorizationExecuteWithPrivileges` (PKG) or the admin-tool copy path; UI warning `"Warning: making pre-update backup is likely not possible without password entry, but the PriviledgedInstallHelper is not installed"`.
5. Backups: `BackupHelper makeBackupOfApp:`; helper-side `makeBackupOfApp:to:` runs `/usr/bin/hdiutil create -anyowners -skipunreadable -srcfolder …` (DMG) or `/usr/bin/ditto -ck --rsrc --sequesterRsrc --keepParent …` (ZIP) into `~/Library/Application Support/MacUpdater/OldAppBackups|NewDownloadBackups` (settings `BackupOldLocation`, `BackupNewLocation`, retention `KeepOldBackupCount/KeepNewBackupCount`, entry lists).
6. Relaunch/quit: `AppQuitHelper` (quit AppleEvents, `isEmbeddedUpdaterRunning:allowErrorReport:`, `_terminateOrForceTerminate:`), `RelaunchQuittedAppsAfterUpdate` default (registered) and `UserNotificationHelper` notices.

### 5.3 Self-update (MacUpdater itself)

`-[JMApplicationDelegate checkForUpdatesAction:]` (`0x1000a…`, Hopper batch1): reads `SUFeedURL` from Info.plist → downloads the feed as text → string-splits `sparkle:version="` and `sparkle:shortVersionString="` → `intValue > appBuildNumber` → alert and `open https://www.corecode.io/macupdater/`. **No signature check, no download/install.** `+[MacUpdater growl…]`-era purchase UI mostly stubbed. The bundle also ships `MacUpdaterInstallHelper.app` (own bundle id `com.corecode.MacUpdaterInstallHelper`, URL scheme `macupdater`, same core code incl. `AuthorizationExecuteWithPrivileges`); the static call site that launches it was **not** found in the decompiled set (see §10).

### 5.4 Scan / version discovery

`DirectoryScanHelper` (scan folders incl. `FoldersToScan`, `FoldersToScanBookmarks`, ignore dirs), `AppScanHelper::scanAppAtPath:allowSendingOrCaching:configFile:error:` (3.29 MB pseudocode; the giant orchestrator), `SparkleFeedParser` (ONO XML; `sparkle:channel`, OS-dependent items), `UpdateInfoSparkle.downloadSignatureDSA` (stored, not verified in this app), MAS lookup (`getMASUpdateinfo:…`), GitHub (`releases.atom`, `api.github.com`), cask parsing (`macupdater-backend.com/files/casks_automatic*/…rb`, `casks_manual*`), vendor endpoints (Blizzard `blizztrack.com`, Mozilla, Microsoft, Blackmagic, Bresink, Steinberg eLicenser special-casing, Adobe, etc.), Electron `app-update.yml`. Free-version scan quotas: "The free version of MacUpdater restricts manually started scans to no more than 2 per day" (and a higher "no more than %i in 24 hours" server-protection message). Version fallback from code-signature date when Info.plist versions are damaged (`getCodesignDate` + team check + "faking version '0'").

### 5.5 Privileged helper — `com.corecode.MacUpdaterPrivilegedInstallHelperTool2`

- **Bundle-side launchd plist** (`Contents/Library/LaunchDaemons/…plist`): `Label`, `BundleProgram=Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2`, `MachServices { … = true }`. MDM variant (`…_MDM.plist`) uses a `Program` path under `/Applications/MacUpdater.app/Contents/Resources/`.
- **entry() (Ghidra `0x1000148f0`)**: `xpc_connection_create_mach_service(<label>, dispatch_get_main_queue(), XPC_CONNECTION_MACH_SERVICE_LISTENER=1)`; `xpc_connection_set_peer_code_signing_requirement(listener, "identifier com.corecode.MacUpdater and certificate leaf[subject.CN] = \"Developer ID Application: CoreCode Limited (9D78DG5ACV)\"")` → on failure logs `Error: failed to xpc_connection_set_peer_code_signing_requirement!` and `exit(1)`; SIP/CSR sanity via `csrutil status`; event handler + `xpc_connection_resume` + `dispatch_main`. Post-main code removes legacy v1 helper (`/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool.plist`, `/Library/PrivilegedHelperTools/com.corecode.MacUpdaterPrivilegedInstallHelperTool`).
- **Per-message client verification (`FUN_100015edc`)**: `SecCodeCopyGuestWithAttributes(pid)` → `SecCodeCopySigningInformation(…, 8)` → `kSecCodeInfoStatus` bits: reject if not `CS_HARD` (0x100) or not `CS_KILL` (0x200) when required, reject `CS_RESTRICT` (0x800) and `CS_GET_TASK_ALLOW`-family (0x2000), require `CS_RUNTIME` (0x10000); then `SecRequirementCreateWithString("anchor apple generic and certificate leaf[subject.CN] = \"Developer ID Application: CoreCode Limited (9D78DG5ACV)\"")` → `SecCodeCheckValidityWithErrors(code, 0, req, 0)`.
- **Command surface (`FUN_100014e28`)**: message key `type` ∈ {`testConnection`, `makeBackupOfApp:to:`, `updateAppAtURL:destinationAppURL:updateURL:progressBlock:`, `installPKGViaApplesInstaller:`}; keys: `newPath`, `pkgURLData` (base64 bookmark), `unquarantine`, `oldAppPath`, `destinationAppPath`, `newUpdateURLData`, `appPath`, `useZipCompression`, `backupDestinationPath`, `backupParentURLData`; replies: bool `reply` + string `info`. Unknown types return an int64 "param" probe reply. PKG install runs `/usr/sbin/installer -verboseR -pkg <pkg> -target /` and logs to `/Library/Application Support/MacUpdater/PKGLogs/pkg-<date>-<rand>.txt`; on success releases quarantine on the target.
- **Installation paths**: (a) app → `SMAppService daemonServiceWithPlistName:@"com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist"` `registerAndReturnError:`; refuses when MDM installation detected (`Error: registerHelper refusing to proceed due to detected MDM helper installation`); `SMAppServiceErrorDomain` code 1 = "waiting for approval". (b) MDM/remote script `priviledgedHelperTool_install.sh` (root): copies `…_MDM.plist` to `/Library/LaunchDaemons`, `chown root`, `chgrp wheel`, `chmod 644`, clears quarantine, `/bin/launchctl bootstrap system <plist>`; uninstall script boots out and removes.
- **Dynamic confirmation** (§7): script install → launchd `state = not running`, Mach endpoint registered; the app then reports `PrivilegedInstallHelper->isInstalled 1`, `recheckWorkingInstallation 1`, `isResponding 1`, `cachedConnectionTestResponseValue = 1`.

### 5.6 Licensing / purchase (EOL build)

- Hidden defaults/strings show Paddle-era licensing (`paddle_lifetime`, `purchaseActivated/Email/License`), but the interactive methods are stubs in 3.5.0: `-[JMApplicationDelegate purchaseActivateClicked:]` → `doesNotRecognizeSelector:`; `welcomeOrExpireDemo:…` empty; `checkMASReceipt` empty; `isPurchaseEligibleToUpdate` returns `true`.
- `-[AppDelegate openURL:]` (the `macupdater-license` scheme handler) shows `"MacUpdater 3 has not been supported since 01-01-2026 anymore."` and returns — **this build is EOL**; activation is not possible through the app.
- `macupdater_client` CLI lists/scan/updates apps for Pro/Business ("ERROR: MacUpdater's command-line tool only works when you have the 'Pro' or 'Business' license!"), with `--force-quit-running-apps`, `--force-major-version-update`, `--force-replace-mas-with-nonmas-update`, `--force-preferred-language`, `--force-libreoffice-english-language`, `list … --json`, `scan --outdated`, etc.
- License/ignore/backup settings live in `~/Library/Preferences/com.corecode.MacUpdater.plist` (NSUserDefaults); no Keychain use in this build.

### 5.7 TLS and ATS

`HTTPSecurePOST::URLSession:didReceiveChallenge:` (Ghidra 0x10005d034 / Hopper same): builds `SecPolicyCreateSSL(true, host)`, `SecTrustSetPolicies`, `SecTrustEvaluateWithError`; then a secondary predicate: takes the leaf certificate's issuer-name value (length ≥ 6), lowercases, strips everything but lowercase letters, rot-13s it, and accepts only if the result contains `"y"` (equivalent to the stripped name containing `"l"`) — i.e., a malformed-data sanity check, not pinning; failure → `cancelAuthenticationChallenge`. `NSAllowsArbitraryLoads=true` exists in ATS but download paths tested are HTTPS; the app also refuses plain-HTTP sources in UI copy.

### 5.8 Persistence, data at rest, login item

- Preferences: `com.corecode.MacUpdater` (see dynamic dump in `macupdater-dynamic/macupdater-prefs.plist`) — scan history (`LastFullScans`, `NextFullScan`), `IgnoredAppsUI`, `LaunchedVersions` (binary/Sparkle/CodeResources SHA-1s), `WelcomeAssistantDone`, `FirstStart*`, `corelib_asl_*` log ring, `SuspiciousFailuresSinceLastScan`, table/window state, `AllowErrorreports`, etc.
- Application Support (`~/Library/Application Support/MacUpdater/`): `MacUpdater.log`, `savedAppInfo3.plist` (scan cache), `persistentCache.dict`, `OldAppBackups/`, `NewDownloadBackups/`, and (when seeded) `config.json.encr`.
- Login item: `LoginItemManager` (CoreLib `JMLoginItemManager.m`) uses `SMAppService.mainApp` (`launchesAtLogin`/`setLaunchesAtLogin:`, `restartApp`); not enabled by default in the dynamic run (no `launchAtLogin` preference set).
- No LaunchAgents/LaunchDaemons other than the helper when installed; no network listener in the app itself.

### 5.9 Annotated function map (key addresses, both engines)

|Address|Role|Evidence|
|---|---|---|
|`0x100002000`|`_CheckAndReportCrashes` (138 KB inlined; reads DiagnosticReports, mails crash log via `mailto:`)|Hopper batch6 `ev_f213ce88…`|
|`0x10000a5bc`|`-[NSString defaultInt]` = `[[NSUserDefaults standardUserDefaults] integerForKey:self]` (proves unset hidden options = 0)|Hopper batch9 `ev_875c5409…`|
|`0x10001d8a4` / `0x10001d514` / `0x10001daa8` / `0x10001e5e8`|`InfoPlistHelper` signature (SecStaticCode / binary-search) / date / validity|Ghidra batchA `ev_47de5498…`; Hopper batch2 `ev_2a97dc86…`|
|`0x10003ba24…0x10003c810`|`PrivilegedInstallHelper` status/register/init/recheck|Hopper batch5 `ev_cecac0ee…`|
|`0x100058098`|`ConfigFile::uncompressConfigFile:error:` (RSA + zlib)|Ghidra batchA; Hopper batch2|
|`0x10005d034`|`HTTPSecurePOST` TLS challenge|both engines|
|`0x100071c4c`|`AppUpdateHelper::updateApp:sparkleDownloadURL:…` (170 KB Ghidra / 1.35 MB Hopper)|ev_47de5498… / ev_2a97dc86…|
|`0x10007b368`|`AppUpdateHelper::installPKGViaApplesInstaller:…` (Authorization path)|both|
|`0x1000cebb8`|`+[CGIInfoHelper _sendInfoForApp:…]` (1.17 MB; backend POST)|Hopper batch4 `ev_3a9d2831…`|
|`0x1000cc74c`|`+[CGIInfoHelper receiveInfoForApp:storeSettings:]` (`macupdater-backend.com`)|Hopper batch4|
|`0x1000e7de8`/`0x1000e7e60`/`0x1000e7e6c`|checksums: app binary / Sparkle (`deadbeef…` literal) / CodeResources|Hopper batch5|
|`0x100042130`|`AppInstallHelper::installPKGViaApplesInstaller:…` (CLI)|Ghidra CLI search|
|`0x100013d64`|`JMSUPlainInstaller::updateAppAtURL:…` (helper swap engine)|Ghidra helper batch2|
|`0x100016348`|`FakeAppUpdateHelper::installPKGViaApplesInstaller:…` (helper PKG)|Ghidra helper batch2|

## 6. Data-flow diagrams

```mermaid
flowchart TD
  A["Installed apps inventory"] --> B["AppScanHelper.scanAppAtPath"]
  B --> C{"Candidate sources"}
  C --> D["config.json.encr (signed DB: expectedCodeSignature, feed URLs, casks)"]
  C --> E["Sparkle appcast (JMSU/SparkleFeedParser)"]
  C --> F["GitHub releases.atom / api.github.com + digest scrape"]
  C --> G["Mac App Store iTunes lookup"]
  C --> H["Vendor endpoints (blizztrack, Adobe, Mozilla, …)"]
  D --> I["Version compare (incl. code-signature-date fallback)"]
  E --> I
  F --> I
  G --> I
  H --> I
  I --> J["Updates list / notifications / auto-update settings"]
```

```mermaid
flowchart TD
  A["Selected update"] --> B["HTTPS download (URLSession; HTTPSecurePOST challenge: SecTrustEvaluateWithError)"]
  B --> C["Extract (zip/dmg/piped unarchivers)"]
  C --> D{"Checksum if source lists one?"}
  D -->|mismatch| X["Refuse (checksum error)"]
  D -->|match/absent| E{"SecurityCheckSignatureTeamID=1 → expectedCodeSignature present?"}
  E -->|exact or same team token| F{"SecurityCheckSignatureValidity=0 (default) / =1 → getCodesignValidity"}
  E -->|mismatch| X2["Refuse (error 0x2c)"]
  F -->|enabled + revoked/invalid/missing| X3["Refuse"]
  F --> G{"Helper installed & approved?"}
  G -->|yes| H["XPC: updateAppAtURL… or installPKGViaApplesInstaller… (JMSUPlainInstaller / /usr/sbin/installer)"]
  G -->|no| I["AuthorizationCreate + AuthorizationCopyRights + AuthorizationExecuteWithPrivileges"]
  H --> J["Backup (hdiutil/ditto) → swap → unquarantine → relaunch"]
  I --> J
```

```mermaid
flowchart LR
  subgraph Client["Any client process"]
    C1["macupdater (identifier com.corecode.MacUpdater, Team 9D78DG5ACV)"]
    C2["macupdater_install / macupdater_client (other identifiers)"]
  end
  L["launchd Mach service com.corecode.MacUpdaterPrivilegedInstallHelperTool2"]
  R1["xpc_connection_set_peer_code_signing_requirement: identifier com.corecode.MacUpdater + CN=CoreCode"]
  R2["per-message: SecCodeCopyGuestWithAttributes(pid) + status-bit checks + anchor apple generic + CN + SecCodeCheckValidityWithErrors"]
  C1 -->|allowed| L --> R1 --> R2 --> D["Fixed command surface"]
  C2 -->|rejected by requirement| R1
```

## 7. Dynamic pass (disposable Daytona macOS VM)

Full report + artifacts: `docs/evidence/macupdater-dynamic/DYNAMIC-REPORT.md` (sandbox `sbx_YVJHuntX3D8FZeUFgx67dx-eu-west-dub-1`, macOS 26.6.2, user `lume`, passwordless sudo; app SHA-256 verified identical inside the guest). Summary:

|Observation|Result|
|---|---|
|Launch + scheduled scan|App launched (LSUIElement; OpenMainWindow), `WelcomeAssistantDone` seeded to skip the TOS wizard; scan ran: "finished scanning 4 apps in 1 seconds", "found 0 new updates"|
|Config signature verification|`(Security) SecKeyVerifySignature` + `SecTrustEvaluateIfNecessary` in the unified log right after launch — matches the static ConfigFile path|
|Helper install (documented script)|LaunchDaemon plist installed `root:wheel 0644`; `launchctl print` shows `type = LaunchDaemon`, `state = not running`, Mach endpoint; app then logs `PrivilegedInstallHelper->isInstalled 1`, `recheckWorkingInstallation 1`, `isResponding 1`, `cachedConnectionTestResponseValue = 1`|
|Helper via app before install|`testConnection: exiting with ERROR … "Connection invalid"` — expected when daemon absent|
|CLI install (non-root)|`macupdater_install com.lwouis.alt-tab-macos` (AltTab 11.11.0 installed root-owned) downloaded `https://github.com/lwouis/alt-tab-macos/releases/download/v11.13.0/AltTab-11.13.0.zip`, extracted, "Performing security verification on downloaded…", then failed: "installing this app requires elevated permissions. please re-run with 'sudo'"; errors `kErrorInstallAuthorizationCopyRightsFailed`; version unchanged|
|CLI install (root, app absent)|`sudo macupdater_install …` completed: AltTab 11.13.0 installed, `codesign -v --strict` OK; pcap hosts `github.com`, `raw.githubusercontent.com`|
|CLI install (root, app present)|Refused: "there is already an app at the target path" (the CLI is an installer, not an updater)|
|`macupdater-license://`|`-[AppDelegate openURL:]` → "MacUpdater 3 has not been supported since 01-01-2026 anymore."|
|`macupdater_client --help`|Pro/Business license required; prints full list/scan/update usage|
|GUI automation|Not available: `osascript` System Events AppleEvent timed out; `screencapture` produced no file (no console session)|

Artifacts: `obs1-filtered.pcap` (non-Apple baseline), `obs3.pcap` (GitHub download attempt), `obs4.pcap` (root install attempt), `obs5.pcap` (successful install; 19 MB), plus `macupdater-app.log`, pref plist, helper plist + `launchctl print`.

## 8. Capability matrix, risk, and ATT&CK mapping

ATT&CK entries classify capability patterns (risk mapping, not attribution). No observed capability matches a known malware family; the set matches a commercial updater.

|Capability|Evidence|Severity / consent|ATT&CK|
|---|---|---|---|
|Update discovery from own DB + public sources|§5.4; `urls.txt`; dynamic scan|Low|T1105, T1071.001|
|Signed config DB verified offline|§5.1; dynamic `SecKeyVerifySignature`|Protective|Mitigates T1553.002|
|Update verification chain (checksum default-on when listed; expected-signature default-on; validity/changed-signature hidden opts default-off)|§5.2; `SEC-GATES-CROSSCHECK.md`|Low–Medium; hidden defaults documented|T1553 weakened-check pattern if user flips `SecurityCheckSignatureTeamID` to 0|
|Privileged helper with XPC peer requirement + per-message code validity|§5.5; helper pseudocode; dynamic run|Protective|Mitigates T1543.004/T1068|
|`AuthorizationExecuteWithPrivileges` admin fallback|§5.2; xref map|Low–Medium; Apple-deprecated API, user password prompt; legacy|T1548.004|
|PKG install via `/usr/sbin/installer` (helper or admin)|§5.2, §5.5; strings, dynamic|Low; user-driven|T1548.004|
|Telemetry: app/version/UDID/license sharing to `macupdater-backend.com`|§5.10; TOS text; dynamic pcap (Cloudflare QUIC)|Low privacy; consent gate at first run|T1071.001|
|Crash reporting via `mailto:`|§5.10; `_CheckAndReportCrashes`|Low; user-visible mail compose|—|
|Login item via `SMAppService.mainApp`|§5.8|Low; opt-in|T1547.015|
|No anti-analysis, packing, or hidden persistence|§2, §5.8|None observed|—|

## 9. Indicators (legitimate artifacts, not malicious IOCs)

|Type|Values|
|---|---|
|Domains|`www.corecode.io` (feed/website), `macupdater-backend.com` (DB/cask files, POST receiver), `www.macupdater.net` (app info pages, search, cgi-bin), `api.github.com`/`github.com`/`raw.githubusercontent.com`, `itunes.apple.com`, `formulae.brew.sh`, `blizztrack.com`, `bawkbox.com` (ratings), vendor endpoints (Adobe, Mozilla, Blackmagic, Steinberg, Microsoft…)|
|Paths|`/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist`; `/Library/Application Support/MacUpdater/PKGLogs/`; `~/Library/Application Support/MacUpdater/{MacUpdater.log,savedAppInfo3.plist,persistentCache.dict,OldAppBackups/,NewDownloadBackups/,config.json.encr}`; `~/Library/Logs/DiagnosticReports/`|
|Files|helper tool + install/uninstall scripts + MDM plist (names in §Hashers table); `config.json.encr`; `dsa_pub.pem`|
|Commands|`hdiutil create -anyowners -skipunreadable -srcfolder …`; `ditto -ck --rsrc --sequesterRsrc --keepParent …`; `/usr/sbin/installer -verboseR -pkg … -target /`; `launchctl bootstrap system …`; `codesign`; `pkgutil`|
|Prefs keys|`SecurityCheckSignatureTeamID=1`, `SecurityCheckSignatureValidity`(unset), `SecurityCheckSignatureValidityKind=1`, `SecurityDisallowChangedSignature`(unset), `SecurityQuarantineApps=0`, `PKGHandling=0`, backups locations/retention, `LaunchedVersions` checksums|
|Crypto|embedded RSA public key hex (`config-rsa-public-key.txt`); `kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512`; `SHA256`/`SHA1`/`CC_SHA256`; `deadbeef…` placeholder checksum for the absent Sparkle framework|

## 10. Open questions and inferred items

- **`MacUpdaterInstallHelper.app` launch site**: shipped in Resources and signed; the function that spawns it was not among the decompiled set (string has no direct data xrefs surfaced by either engine). Its role as "external installer for MacUpdater itself / move-to-/Applications flow" is **inferred** from its bundle, URL scheme and shared code.
- **`SecurityQuarantineApps`/`PKGHandling` semantics** (registered defaults 0) not fully traced; they influence quarantine-after-install and PKG-vs-GUI-installer preference.
- **`receiveInfoForApp:` request field exactness**: the pseudocode assembles UDID/license/email/checksums and app version data into the POST request; the format strings are register-built, so individual field quoting is medium-confidence. Dynamic pcap shows the call (Cloudflare QUIC) but TLS 1.3/QUIC prevents body inspection.
- **Config DB contents**: 737 KB signed database not decrypted here; treat as trusted input (signature verified) that drives per-app trust decisions.
- **Hopper `cleanup_incomplete`**: one Hopper session needed a provider restart mid-pass (documented in `hopper-sweep.md`); all conclusions cited are from completed calls, and every security-relevant function was re-derived in Ghidra.
- **`getCodesignDate` heuristics** (139 KB): version-from-signature-date incl. "unlikely date" pruners and a `jpackageapplauncher` special case — behavior summarized, not exhaustively enumerated.

## 11. Appendix

### A. Notable strings / values (arm64 slice; file offset → VM `0x100000000 + offset`)

|String / value|VM address|
|---|---|
|helper peer requirement (`identifier com.corecode.MacUpdater and certificate leaf[subject.CN] = "Developer ID Application: CoreCode Limited (9D78DG5ACV)"`)|`0x10013e5xx` family (`1ef7a` file offset)|
|helper message-level requirement (`anchor apple generic and certificate leaf[subject.CN] = "Developer ID Application: CoreCode Limited (9D78DG5ACV)"`)|file offset `0x1f56c`|
|`SMAuthorizedClients` plist block (legacy blessing)|file offset `0x237f9`|
|`/usr/sbin/installer`, `-pkg`, `-target`, `-verboseR`|file offsets `0x1f7b4…`|
|`/usr/bin/hdiutil create -anyowners …`, `/usr/bin/ditto -ck …`|helper dispatch (pseudocode)|
|config magic values `0xdeafbabe`, `0xbeefcafe`, `0xb00bb00b`, `0xdeadc0de`|pseudocode (`ConfigFile`)|
|`config.json.encr` / `config.json` / `dsa_pub.pem`|file offsets `0x1612cb`, `0x1553e9`|
|`SecurityCheckSignatureTeamID`|strings (key), registered = 1 via `__objc_intobj` at vaddr `0x100191960`|
|`SecurityCheckSignatureValidity`, `SecurityCheckSignatureValidityKind`, `SecurityDisallowChangedSignature`|strings (keys)|
|`SUFeedURL`, `SUPublicEDKey`, `SUPublicDSAKeyFile`|Info.plist|
|EOL message (`MacUpdater 3 has not been supported since 01-01-2026 anymore.`)|`-[AppDelegate openURL:]`|
|TOS text (version sharing consent)|strings `0x15e916`|

### B. Crypto constants / key material

- Public key only: RSA public key DER hex embedded in `+[ConfigFile uncompressConfigFile:error:]` (`config-rsa-public-key.txt`, 1,100 hex chars, `30820222300d…`); Sparkle `SUPublicEDKey` (public) + `dsa_pub.pem` ship in the bundle but no Sparkle framework is present and no EdDSA/DSA verification path was found in this app. No private key, IV, or shared secret in the bundle; no packer.

### C. Decompiled excerpts

- Helper `entry()` (peer requirement + listener) and `FUN_100015edc` (per-message verification): `ghidra-sweep/helper-00-*.c`, `ghidra-sweep/helper-02-*.c`.
- Helper dispatch + swap + PKG: `ghidra-sweep/helper-01-*.c`, `helper-b2-00-*.c` (JMSUPlainInstaller), `helper-b2-01-*.c` (FakeAppUpdateHelper PKG installer).
- `ConfigFile` verify: `hopper-sweep/b2-13-*.c` (Hopper) and `ghidra-sweep/02-ConfigFile_*.c` (Ghidra).
- TLS challenge: `hopper-sweep/11-*.c` + `ghidra-sweep/03-HTTPSecurePOST_*.c`.
- `defaultInt` + registered defaults: `hopper-sweep/b9-00-*.c`, `hopper-sweep/b9-02-*.c`.
- Signature gates: `ghidra-sweep/06-AppUpdateHelper_*.c` (semantics), `hopper-sweep/b2-07-*.c` (1.35 MB Hopper variant).
- Crash reporter: `hopper-sweep/b6-00-*.c`.
- Telemetry sender/receiver: `hopper-sweep/b4-00-*.c`, `b4-01-*.c`.

### D. Evidence map

|Path|Contents|
|---|---|
|`docs/evidence/MACUPDATER-FULL-REPORT.md`|This report|
|`docs/evidence/macupdater-full-sweep/ghidra-sweep.md`|Ghidra lane: counts, batches, function tables, evidence IDs|
|`docs/evidence/macupdater-full-sweep/hopper-sweep.md`|Hopper lane: counts, batches, provider-restart note|
|`docs/evidence/macupdater-full-sweep/SEC-GATES-CROSSCHECK.md`|Gate-by-gate cross-engine table, flag decodes, effective defaults|
|`docs/evidence/macupdater-full-sweep/strings.txt`, `urls.txt`, `paths.txt`, `nm-*.txt`, `otool-*.txt`, `objc-classes-*.txt`, `sec-imports.txt`, `xpc-imports.txt`, `process-imports.txt`, `bundle-files.txt`, `config-rsa-public-key.txt`|First-hand binary inventory|
|`docs/evidence/macupdater-full-sweep/hopper-sweep/`, `ghidra-sweep/`|Per-function pseudocode (`bN-*`, `helper-*`, `cli-*`)|
|`docs/evidence/macupdater-full-sweep/rea-raw/`, `*-overview.json`, `*batch*-full.json`, `call-site-owners.json`, `helper-xref-owners.json`|Raw REA evidence records|
|`docs/evidence/macupdater-dynamic/DYNAMIC-REPORT.md` + `obs*.pcap`, `macupdater-app.log`, `macupdater-prefs.plist`, `helper-launchd.plist`, `helper-launchctl.txt`|Disposable-VM dynamic pass|
