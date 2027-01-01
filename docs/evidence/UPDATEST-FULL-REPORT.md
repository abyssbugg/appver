# Updatest 3.1.3 — Complete Static Reverse-Engineering Report

**Target:** `/Applications/Updatest.app` (bundle `app.updatest.Updatest`, v3.1.3, build `20261215.1548`)
**Binary:** `/Applications/Updatest.app/Contents/MacOS/Updatest` (arm64, 10,830,080 bytes, universal slice offset 16384)
**Date:** 2027-01-01
**Method:** Static only. The target was never executed. Two independent REA lanes — **Ghidra 12.2** (`ghidra-sweep.md`, 109 decompilations) and **Hopper** (`hopper-sweep.md`, 127 decompilations) — plus first-hand static inventory (`nm`, `otool`, `strings`, `codesign`, `plutil`). Coordinator cross-checked every lane claim against the other lane and against `nm -u` first-hand. Supersedes `docs/evidence/updatest-re-2026-12-31.md`.
**Evidence dir:** `docs/evidence/updatest-full-sweep/` (raw inventory + both lane reports + `COORDINATOR-GAPS.md`).

## Hashes / identity

| Field | Value |
|---|---|
| SHA-256 | `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb` |
| MD5 | `65dc34706d88c03680400dc84c24a9a5` |
| SHA-1 | `2832a2acda304103814f077b4328a2f50493d956` |
| UUID | `C8C1389C-DF94-356A-BBC8-624759E4425F` |
| Signing | Developer ID Application: Huge Ideas (Team ID `J7Y6D5GNLH`), timestamped, stapled notarization ticket; `codesign --verify --strict` exit 0; `spctl` accepted |
| Entry | `LC_MAIN` entryoff 7296 → `0x100001c80` |
| Image base | `0x100000000` |
| Min OS | macOS 15.0 (SDK 27.0, Xcode 27.1, Swift 6) |
| Entitlements | Only `com.apple.security.automation.apple-events = true` (Terminal automation) |

## 1. Executive verdict

**Legitimate commercial updater.** Signed, notarized, no packer, no anti-analysis, no keylogging/capture, no hidden payloads, no LaunchAgents/daemons. 21 files in the bundle; the only embedded framework is Sparkle 2.10.1.

Three capabilities deserve attention — all consent-gated, none malicious:

1. **Touch ID for sudo (system-wide)** — adds `auth sufficient pam_tid.so` to `/etc/pam.d/sudo_local`, affecting *all* `sudo` on the Mac, not just Updatest.
2. **GitHub downloads unverified** — explicit in-app disclaimer; `showUnverifiedUpdates` preference. Weaker than Appver's EdDSA/SHA-256 floor.
3. **Strong signature verification elsewhere** — three independent code-signing gates (`0x10039a4e4`, `0x1003a9fa4`, `0x1003aa228`), TLS evaluated via `SecTrustEvaluateWithError` with no bypass, and 0700 root-owned staging.

## 2. Binary structure (first-hand)

- **Segments:** `__PAGEZERO`, `__TEXT` (0x100000000, 10,076,160 bytes), `__DATA_CONST`, `__DATA`, `__LINKEDIT`.
- **Load commands:** 32 `LC_LOAD_DYLIB` + 10 `LC_LOAD_WEAK_DYLIB`, `LC_MAIN`, `LC_BUILD_VERSION`, `LC_DYLD_CHAINED_FIXUPS`, `LC_FUNCTION_STARTS`, `LC_CODE_SIGNATURE`, 2 `LC_RPATH`.
- **Dependencies:** Foundation, AppKit, SwiftUI, CFNetwork, CoreFoundation, CoreGraphics, CoreServices, CryptoKit, DeveloperToolsSupport, IOKit, LocalAuthentication, Network, Security, ServiceManagement, StoreKit, SystemConfiguration, WebKit, libobjc, libSystem, 20 Swift runtime libs, plus `@rpath/Sparkle.framework` 2.10.1.
- **Undefined imports:** 2,435 (`nm -u`). No `dlopen`, `ptrace`, `fork`, `exec*`, `system`, `popen`, `sqlite3`, `kSec*` beyond keychain. `_dlsym` exists but only inside a CoreFoundation shim (`0x100886eb4`, 10 internal call sites — Ghidra; Hopper reported 0 external callers — both agree there are no app-level `dlsym` uses).
- **Protections:** PIE/ASLR, NX, stack canary, hardened runtime (`flags 0x10000`). No `LC_ENCRYPTION_INFO`.
- **Procedures:** 28,123 total in both engines (26,461 in-image `0x100001c80–0x100abb700` + 1,662 `EXTERNAL:` import stubs). Hopper and Ghidra agree on the count exactly.

## 3. Source-level inventory (debug metadata, first-hand)

- **104 Swift classes** (`all-swift-types.txt`): `APIService`, `AppDelegate`, `AppState`, `AskpassService`, `BrewExecutor`, `BrewService`, `DirectInstallService`, `GitHubService`, `KeychainService`, `ProxyService`, `SecurityService`, `SparkleService`, `SudoTouchIDService`, `SystemUpdateCoordinator`, `TrustEvaluatingSessionDelegate`, `WebKitLoader`, etc. Full list: `swift-class-names.txt`.
- **68 ObjC classes** used (`objc-classes-used.txt`): `NSTask`, `NSAppleScript`, `NSWorkspace`, `LAContext`, `SMAppService`, `SPUStandardUpdaterController`, `SPUUpdater`, `WKWebView`, …
- **258 Swift source files** embedded (`swift-files.txt`).
- **41 URLs, 75 paths** (`urls.txt`, `paths.txt`).

## 4. Sensitive-import xref map — cross-verified

Both lanes independently resolved callers; **all 21 import groups match exactly** after excluding `__stubs` PLT entries (Ghidra listed them, Hopper excluded them — same real callers). `total_xrefs` was `null` in both engines, so counts are observed, not completeness proofs.

| Import | Real callers (both engines agree) | Behavior |
|---|---|---|
| `_SecItemAdd` / `CopyMatching` / `Delete` / `Update` | `0x10044f39c` / `0x10044f484` / `0x10044f514` / `0x10044f3f0` | Thin Swift wrappers bridging a `[String:Any]` dict → `NSDictionary` → `SecItem*`. No policy checks in the wrappers. Generic-password items keyed by `_kSecAttrService` + `_kSecAttrAccount` (license, GitHub token, proxy password). |
| `_SecTrustEvaluateWithError` | `0x1002d650c` | `URLSession:didReceiveChallenge` handler: compares protection-space host/method, calls `SecTrustEvaluateWithError(serverTrust)`; failure → nil credential; success → `NSURLCredential.initWithTrust`. **No TLS bypass.** |
| `_SecCodeCopySelf` / `CopyStaticCode` / `CopyDesignatedRequirement` / `CopyGuestWithAttributes` / `_SecCodeCheckValidity` | `0x10039a4e4` | Self-code validity gate: `SecCodeCopySelf` → `SecCodeCopyStaticCode` → `SecCodeCopyDesignatedRequirement` → guest attrs (`kSecGuestAttributeAudit`) → `SecCodeCheckValidity`. Self only, no external path. |
| `_SecCodeCopySigningInformation` / `_SecCertificateCopyValues` | `0x1002cabcc` | `SecStaticCodeCreateWithPath` → signing-info dict → first cert → `SecCertificateCopyValues` (notBefore/notAfter) for expiry status. |
| `_SecStaticCodeCheckValidity` / `_SecRequirementCreateWithString` | `0x1003a9fa4` | `SecStaticCodeCreateWithPath` → `SecRequirementCreateWithString` → `SecStaticCodeCheckValidity(code, 0x20000006, req)` → signing-info read. |
| `_SecStaticCodeCheckValidityWithErrors` / `_SecStaticCodeCreateWithPath` / `_SecRequirementCreateWithString` | `0x1003aa228` (coordinator-resolved, both lanes missed it) | Validates a **10-char alphanumeric Team ID** token, builds `SecRequirement` from it, calls `SecStaticCodeCheckValidityWithErrors(code, 0x19, req, 0)`. The identity gate for update trust. |
| `_OBJC_CLASS_$_SMAppService` | `0x10002f0d0` (status), `0x10002f11c` (register/unregister) | Login-item check: `mainAppService().status() == 1`; register/unregister per desired flag. |
| `_OBJC_CLASS_$_LAContext` | `0x1002d3bac` | `canEvaluatePolicy:error:` with policy 1 (device-owner); returns true only if evaluable or error code in the biometry-not-available/enrolled mask (`& 0xfffffffffffffffe == 0xfffffffffffffff8`). Availability gate only — no evaluation triggered. |
| `_OBJC_CLASS_$_NSAppleScript` | `0x1004a7c68` | Terminal automation entry (20,283 chars): `tell application id "…"`, `do script`, `input text … to term`, `create window with default profile`. Terminals: `com.apple.Terminal`, `com.googlecode.iterm2`, `com.mitchellh.ghostty`. |
| `_OBJC_CLASS_$_NSTask` | 13 procedures | `brew`/`mas`/`hdiutil`/`codesign`/`pkgutil`/`installer` child processes (see §6). |
| `_OBJC_CLASS_$_NSWorkspace` | 51 procedures | App open/quit, `openApplicationAtURL:`, launch/terminate notifications. |
| `_chmod` / `_mkdir` / `_unlink` | `0x10039b154` (+ `0x1002a3a54` for `_unlink`) | 0700 staging helper: `mkdir`, `chmod` ×2, `unlink` ×2, `lstat`/`getuid`/`socket`/`bind`. The `socket`/`bind` uses are a local IPC channel, not network access. |
| `_sysctl` | 8 procedures | Hardware/version probes. |
| `_sysctlbyname` | 19 procedures | `hw.optional.arm64` in `0x100021084`; other probes elsewhere. |
| `_dlsym` | `0x100886eb4` only | CoreFoundation shim; no app-level dynamic loading. |

## 5. High-impact features (decompiled, both engines)

### 5.1 Touch ID for sudo — `0x1002d25f8` (builder) / `0x1002d2920` (apply)
Builds the `sudo_local` content (`auth       sufficient     pam_tid.so` with the two `#` header comments) and parses it with regexes:
```
s/^([[:space:]]*auth[[:space:]]+[^[:space:]#]+[[:space:]]+([^[:space:]#]*\/)?pam_tid\.so(\.[0-9]+)?([[:space:]].*)?/
s/^([[:space:]]*)#[[:space:]]*(auth[[:space:]]+sufficient[[:space:]]+([^[:space:]#]*\/)?pam_tid\.so(\.[0-9]+)?([[:space:]].*)?)/
```
Consent copy: *"This applies to sudo across your Mac, so commands in Terminal will ask for Touch ID too. Changing this asks for your password."* Read-only without permission; write via admin prompt. **Medium** — system-wide PAM change, explicit consent, reversible.

### 5.2 Install staging — `0x10039b154` + `0x1003bf148` + `0x1003c0a94`
Embedded shell script (verbatim, data at `0x10093fd20`):
```sh
directory=$(/usr/bin/mktemp -d "$2/${3}XXXXXXXX") || exit 1
/bin/chmod 755 "$directory" || exit 1
copy="$directory/$4"
if /usr/bin/ditto --noacl "$1" "$copy" && /usr/sbin/chown -R root:wheel "$copy" \
   && /bin/chmod -R -N "$copy" && /bin/chmod -R go-w "$copy"; then
    echo "$directory"
else
    /bin/rm -rf "$directory"; exit 1
fi
```
Plus a protected-path prefix matcher (`/private/tmp/Updatest-Protected.`). Staging is root-owned and go-w — a genuinely hardened pattern.

### 5.3 Installer trust gates (string + decompile evidence)
- `"isn't signed by the developer of the installed app, so it wasn't run/installed"` — Team-ID gate via `0x1003aa228`.
- `"couldn't find [app] in its installer to check it first, so the installer wasn't run"`, `"would put it somewhere other than where it is now, so it wasn't run"`, `"different app, so it wasn't installed"`, `"isn't built for this Mac"`, `"doesn't match the checksum its source lists"`.
- `--check-signature` flag for `codesign`; `anchor apple generic` requirements.

### 5.4 Network sources
- Homebrew: `formulae.brew.sh/api/cask.json`, `formulae.brew.sh/api/formula.json`, `Homebrew/brew` GitHub releases.
- GitHub: `api.github.com/repos/…` + `/releases/latest`, `application/vnd.github.v3+json`, `X-RateLimit-Remaining`/`X-RateLimit-Reset` handling.
- MAS: `itunes.apple.com/lookup?bundleId=` / `?id=`, `macappstore://` URLs.
- Sparkle: `SUFeedURL=https://updatest.app/download/appcast.xml`, `SUPublicEDKey`, `SUScheduledCheckInterval=14400`, `SUAllowsAutomaticUpdates=false`, `SUEnableAutomaticChecks=true`.
- Electron: `update.electronjs.org/`, feed-URL regexes over `app-update.yml` / `app.asar` / `main.js` (`UPDATE_ENDPOINT`, `NEW_UPDATE_ENDPOINT`, `updateURL`, `setFeedURL`), `Contents/Frameworks/Squirrel.framework`, `electron-angular`.
- System updates: `swscan.apple.com/content/catalogs/others/inde…`, `gdmf.apple.com/v2/assets`, `/usr/sbin/softwareupdate`, `/Library/Preferences/com.apple.SoftwareUpdate.plist`.
- Discord: `discord.com/api/updates/`, `updates.discord.com`.
- License: `https://api.updatest.network` (activation/deactivation/limits), `KeychainLicense`, `updatest_network_cache.json`.
- **No third-party analytics/telemetry SDK** — only `SegmentedPickerStyle` false positives in the string sweep.

### 5.5 Proxy
`ProxyService` + `SystemProxyMonitor` (`SCDynamicStore`, `State:/Network/Global/Proxies`, PAC resolution via `WebKitLoader` + `document.body?.innerText`), `kCFNetworkProxiesHTTP/HTTPS/SOCKSProxy`. Exports `HTTP_PROXY`/`HTTPS_PROXY`/`ALL_PROXY` (SOCKS) to `brew` and `mas` child processes — same pattern as Appver's `BrewProcessRunner`.

### 5.6 Password handling (AskpassService)
`app.updatest.askpass` identity, `startExclusiveBatch()` / `stopPasswordBatch`, cached admin password with `passwordGeneration` / `cachedPasswordDate` / `passwordRecipients` bookkeeping, `PasswordPromptViewModel`. Batching so one prompt covers several updates.

### 5.7 Terminal automation
`NSAppleScript` drives Terminal/iTerm2/Ghostty with `do script` / `input text` / `write text`; `NSAppleEventsUsageDescription` in Info.plist explains it. Same pattern as Appver's Terminal typing lane.

## 6. Data at rest

Application Support (`~/Library/Application Support/Updatest/`): `app_preferences.json`, `manual_source_cache.json`, `updatest_network_cache.json`, `brew_api_cache.json`, `community_cache.json`, `api_cache.json`, `app_cache.json`, `github_repository_cache.json`, `ignored.json`, `launch_snapshot.json`. Caches guarded by `MigrationGuardedJSONFile` (`migrationVersion`). No LaunchAgents/Daemons, no helper tools. `NSAllowsArbitraryLoads=true` in ATS — the app allows http loads, but download code refuses non-secure sources (`"The update isn't offered over a secure connection"` / `"Its download isn't over a secure connection"`).

## 7. Indicators of compromise

| Type | Values |
|---|---|
| Domains | `api.updatest.network`, `updatest.app`, `workbrew.com`, `formulae.brew.sh`, `api.github.com`, `github.com`, `itunes.apple.com`, `apps.apple.com`, `swscan.apple.com`, `gdmf.apple.com`, `update.electronjs.org`, `discord.com`, `app.lemonsqueezy.com`, `updates.discord.com`, `update.code.visualstudio.com` |
| Paths | `/etc/pam.d/sudo_local`, `/private/tmp/Updatest-Protected.*`, `~/Library/Application Support/Updatest/`, `~/Library/Caches/Updatest/` |
| Files | `app_preferences.json`, `updatest_network_cache.json`, `api_cache.json`, `manual_source_cache.json`, `ignored.json`, `launch_snapshot.json` |
| Team ID | `J7Y6D5GNLH` (signed); binary SHA-256 above |
| Commands | `mktemp -d`, `ditto --noacl`, `chown -R root:wheel`, `chmod -R go-w`, `hdiutil`, `codesign --check-signature`, `pkgutil`, `brew upgrade --force --cask`, `brew install --cask --adopt`, `mas uninstall`, `brew cleanup --prune=all`, `brew doctor` |
| Keychain | Generic passwords keyed by service+account: license, GitHub token, proxy password |

## 8. Gaps that remain (honest)

- **No dynamic analysis.** License activation, admin-prompt install, and Terminal automation are inferred from decompilation, not observed at runtime.
- **Server side unknown.** `api.updatest.network` behavior is inferred from client code only.
- **Swift names not recovered** by either engine (all `sub_`/`FUN_`); class purposes are inferred from string xrefs and debug metadata.
- **String → procedure attribution** is pseudocode-constant-based, not xref-based: both engines returned empty `xrefs` for data-section strings. The 11 attributed strings in the lane reports are the ones resolved from decompiled constants.
- **`_dlsym` disagreement is cosmetic**: Ghidra counted 10 internal call sites inside the shim `0x100886eb4`; Hopper reported 0 callers outside the shim. Both agree: no app-level dynamic loading.
- **Sparkle.framework internals not analyzed** (scope: main binary only).
- `total_xrefs` was `null` in both engines for all imports; caller lists are observed xrefs (limit 200, none exceeded), not a formal completeness proof.
- No per-procedure decompilation of the bulk `NSWorkspace` (51) / `NSTask` (13) / `sysctlbyname` (19) callers beyond the top-10 excerpts — they are inventoried and decompiled, but only the sensitive ones are behavior-annotated.
