# Updatest 3.1.3 — Complete Reverse-Engineering Report

**Target:** `/Applications/Updatest.app` (bundle `app.updatest.Updatest`, v3.1.3, build `20261215.1548`)
**Binary:** `/Applications/Updatest.app/Contents/MacOS/Updatest` (arm64, 10,830,080 bytes; arm64 slice offset 16384, size 10,813,696)
**Date:** 2027-01-01 (updated after the Sec-gate cross-engine pass)
**Authorization:** owner-installed app, analyzed statically; dynamic observations were made only in a disposable Daytona macOS VM (§6, `docs/evidence/updatest-dynamic/DYNAMIC-REPORT.md`). Never executed on the host.
**Method:** REA MCP 7.2.0 orchestrating two independent static engines — **Ghidra 12.2** (`ghidra-sweep.md`, 109 procedures decompiled; 28,123 procedures / 38,658 strings) and **Hopper 6.7.0** (`hopper-sweep.md`, 127 procedures decompiled; 26,503 procedures / 7,784 strings from `binary_overview`, 28,123-row paged inventory) — plus first-hand static inventory (`nm`, `otool`, `strings`, `codesign`, `plutil`, `stapler`) and the VM dynamic pass. Coordinator cross-checked both lanes (including `SEC-GATES-CROSSCHECK.md`) and resolved the Sec static-code gate gap.
**Evidence dir:** `docs/evidence/updatest-full-sweep/` (raw inventory + both lane reports + `SEC-GATES-CROSSCHECK.md` + `GAP-CLOSURE.md` + `COORDINATOR-GAPS.md`); dynamic: `docs/evidence/updatest-dynamic/`.
**Supersedes:** `docs/evidence/updatest-re-2026-12-31.md`.

## Hashes / identity

| Field | Value |
|---|---|
| SHA-256 | `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb` |
| MD5 | `65dc34706d88c03680400dc84c24a9a5` |
| SHA-1 | `2832a2acda304103814f077b4328a2f50493d956` |
| UUID | `C8C1389C-DF94-356A-BBC8-624759E4425F` |
| Signing | Developer ID Application: Huge Ideas (Team ID `J7Y6D5GNLH`), timestamped; stapled notarization ticket validated (`xcrun stapler validate`); `codesign --verify --strict` exit 0; `spctl` accepted, `source=Notarized Developer ID` |
| Signing cert validity | leaf notBefore 2026-05-17, notAfter 2027-02-01; Developer ID CA notAfter 2027-02-01 |
| Designated requirement | `anchor apple generic and identifier "app.updatest.Updatest" and (certificate leaf[field.1.2.840.113635.100.6.1.9] /* exists */ or certificate 1[field.1.2.840.113635.100.6.2.6] /* exists */ and certificate leaf[field.1.2.840.113635.100.6.1.13] /* exists */ and certificate leaf[subject.OU] = J7Y6D5GNLH)` |
| Entry | `LC_MAIN` entryoff 7296 → `0x100001c80` |
| Image base | `0x100000000` |
| Min OS | macOS 15.0 (SDK 27.0, Xcode 27.1, Swift 6) |
| Entitlements | Only `com.apple.security.automation.apple-events = true` (Terminal automation) |
| Bundle contents | 26 regular files (5 `_CodeSignature/CodeResources` envelopes + legacy `Contents/CodeResources`; 20 content files); only embedded framework is Sparkle 2.10.1 |
| Info.plist notable | `SUFeedURL=https://updatest.app/download/appcast.xml`, `SUPublicEDKey=xlrlu8at+m/CTl68mLhUV30agfQNR+ECPcgbQVz5oYA=`, `SUEnableAutomaticChecks=true`, `SUAllowsAutomaticUpdates=false`, `SUScheduledCheckInterval=14400`, `LSUIElement=true`, `NSAppTransportSecurity { NSAllowsArbitraryLoads=true }`, `NSAppleEventsUsageDescription` (Terminal automation) |

## 1. Executive summary

**Legitimate commercial updater.** Signed, notarized, hardened runtime, no packer, no anti-analysis, no keylogging/screen capture/camera/mic, no hidden payloads, no LaunchAgents/daemons, no privileged helper. The only embedded framework is **Sparkle 2.10.1**, proven bit-identical to the official upstream 2.10.1 binaries (all five Mach-O sections compared; embedded copies are arm64-only and Developer-ID-signed by Huge Ideas).

Updatest finds and applies updates from Homebrew cask/formula, GitHub releases, the Mac App Store (iTunes lookup), Sparkle appcasts, Electron feeds, Discord, macOS software update catalogs, and its own license-gated Updatest Network. The dynamic pass in a disposable VM confirmed the license activation request, the Touch ID-for-sudo PAM write/rollback, in-process `brew` execution via `NSTask`, and no persistence beyond the opt-in login item.

Five code-signing / verification procedures exist (see §5.3), all consent- or trust-gated and not malicious:

1. **Touch ID for sudo (system-wide)** — adds `auth       sufficient     pam_tid.so` to `/etc/pam.d/sudo_local`, affecting all `sudo` on the Mac, not just Updatest. Explicit consent + administrator prompt; reversible (dynamic pass confirmed file write and comment-out on toggle-off).
2. **GitHub downloads unverified path** — consent-gated preference `showUnverifiedUpdates`; in-app disclaimer at `0x100948860`: *"GitHub release data may be inaccurate and downloads are not verified by Updatest."* Where a source lists a checksum/digest, mismatch is refused (`0x10093d230`); GitHub HTML digest extraction (`sha256:…`) exists, so verification strength is source-dependent.
3. **Five signature/identity gates** — self-code validity (`0x10039a4e4`), certificate/signing-info expiry reader (`0x1002cabcc`), Apple-generic requirement + Team-ID extraction (`0x1003a9fa4`), strict Team-ID OU requirement via `SecStaticCodeCheckValidityWithErrors` (`0x1003aa228`, flags `0x19`), and a Mac App Store leaf-certificate predicate (`0x100380880`, requirement field OID `1.2.840.113635.100.6.1.9`), discovered in the cross-engine pass.
4. **TLS** is evaluated via `SecTrustEvaluateWithError` in the URLSession challenge handler (`0x1002d650c`) with no bypass.
5. **Staging** is root-owned/go-w via an embedded shell script (`mktemp -d`, `ditto --noacl`, `chown -R root:wheel`, `chmod -R -N`, `chmod -R go-w`) under `/private/tmp/Updatest-Protected.*`.

## 2. Binary structure and load-command map

- **Segments (5):** `__PAGEZERO`, `__TEXT` (`0x100000000`, 10,076,160 bytes), `__DATA_CONST`, `__DATA`, `__LINKEDIT`. Ghidra enumerates 46 sections/subregions (e.g. `__text` `0x100001c80–0x1008871cc`, `__stubs`, `__objc_stubs`, `__const`, `__swift5_*`, `__DATA`, `__LINKEDIT`).
- **Load commands (otool):**
  - 32 `LC_LOAD_DYLIB` + 10 `LC_LOAD_WEAK_DYLIB`
  - 5 `LC_SEGMENT_64`, 2 `LC_RPATH`: `/usr/lib/swift`, `@executable_path/../Frameworks`
  - `LC_MAIN` (entryoff 7296), `LC_BUILD_VERSION` (minos 15.0, sdk 27.0), `LC_UUID` (`C8C1389C-DF94-356A-BBC8-624759E4425F`)
  - `LC_DYLD_CHAINED_FIXUPS`, `LC_DYLD_EXPORTS_TRIE`, `LC_FUNCTION_STARTS`, `LC_DATA_IN_CODE`, `LC_SYMTAB`, `LC_DYSYMTAB`, `LC_SOURCE_VERSION`, `LC_LOAD_DYLINKER`, `LC_CODE_SIGNATURE`
  - **No** `LC_ENCRYPTION_INFO`
- **Dependencies (42):** Foundation, AppKit, SwiftUI, CFNetwork, CoreFoundation, CoreGraphics, CoreServices, CryptoKit, DeveloperToolsSupport, IOKit, LocalAuthentication, Network, Security, ServiceManagement, StoreKit, SystemConfiguration, WebKit, libobjc, libSystem, 20 Swift runtime libs, plus `@rpath/Sparkle.framework/Versions/B/Sparkle` 2.10.1.
- **Undefined imports:** 2,435 (`nm -u`). No `dlopen`, `ptrace`, `fork`, `exec*`, `system`, `popen`, `sqlite3`, no `AuthorizationExecuteWithPrivileges`. `_dlsym` exists only inside a CoreFoundation shim (`0x100886eb4`, 10 internal call sites — Ghidra; Hopper reported 0 external callers; both agree there are no app-level `dlsym` uses).
- **Protections:** PIE/ASLR, NX, stack canary, hardened runtime (`flags 0x10000`, CodeDirectory v=20500, sha256). No packer/encryption section. Entitlement only Apple Events automation.
- **Procedure inventory:** Ghidra `binary_overview`: 28,123 procedures, 38,658 strings. Hopper `binary_overview`: 26,503 procedures, 7,784 strings; the Hopper lane's paged `list_procedures` inventory has 28,123 rows (26,461 in-image `0x100001c80–0x100abb700` + 1,662 `EXTERNAL:` stubs; `procedure-inventory-full.json`). The engines agree on the in-image key procedures and call sites; Hopper merges some adjacent Swift functions that Ghidra splits (see §4 boundary note).

## 3. Source-level inventory (debug metadata, first-hand)

- **104 Swift classes** demangled (`swift-class-names-demangled.txt`), including `APIService`, `AppDelegate`, `AppState`, `AskpassService`, `BrewExecutor`, `BrewService`, `DirectInstallService`, `GitHubService`, `KeychainService`, `ProxyService`, `SecurityService`, `SparkleService`, `SudoTouchIDService`, `SystemUpdateCoordinator`, `TrustEvaluatingSessionDelegate`, `WebKitLoader`.
- **105 legacy `_TtC8Updatest…` class symbols** (`swift-class-symbols.txt`).
- **68 ObjC classes** used (`objc-classes-used.txt`): `NSTask`, `NSAppleScript`, `NSWorkspace`, `LAContext`, `SMAppService`, `SPUStandardUpdaterController`, `SPUUpdater`, `WKWebView`, …
- **258 Swift source file names** embedded (`swift-files.txt`, `/APICoordinator.swift` …).
- **41 URLs, 75 paths** (`urls.txt`, `paths.txt`).
- **84 named Updatest methods** across 9 ObjC-interop classes (`swift-named-methods.txt`); the other ~95 Swift-only classes and the ~20.5k `FUN_…`/`sub_…` procedures have no recoverable Swift function-name strings in the binary (Swift metadata uses relative-offset descriptors, a property of the build, not an analysis gap).

## 4. Sensitive import xref map — cross-verified

Both engines resolved callers; after excluding `__stubs` PLT entries (`0x10088a*`/`0x10088ac*`) and pointer-table slots (`0x1009cb*`), **all import groups agree** (including the Sec static-code imports closed in `SEC-GATES-CROSSCHECK.md`). `total_xrefs` was `null` in both engines, so counts are observed, not completeness proofs. Ghidra function boundary is used for attribution where Hopper merged regions; the one boundary discrepancy is noted below the table.

| Import | Real callers (both engines agree) | Behavior |
|---|---|---|
| `_SecItemAdd` / `CopyMatching` / `Delete` / `Update` | `0x10044f39c` / `0x10044f484` / `0x10044f514` / `0x10044f3f0` | Thin Swift wrappers bridging a `[String:Any]` dict → `NSDictionary` → `SecItem*`. No policy checks in the wrappers. Generic-password items keyed by `_kSecAttrService` + `_kSecAttrAccount` (license, GitHub token, proxy password). |
| `_SecTrustEvaluateWithError` | `0x1002d650c` | `URLSession:didReceiveChallenge` handler: compares protection-space host/method, calls `SecTrustEvaluateWithError(serverTrust)`; failure → nil credential; success → `NSURLCredential.initWithTrust`. **No TLS bypass.** |
| `_SecCodeCopySelf` / `CopyStaticCode` / `CopyDesignatedRequirement` / `CopyGuestWithAttributes` / `_SecCodeCheckValidity` | `0x10039a4e4` | Self-code validity gate: `SecCodeCopySelf` → `SecCodeCopyStaticCode` → `SecCodeCopyDesignatedRequirement` → guest attrs (`kSecGuestAttributeAudit`) → `SecCodeCheckValidity`. Self only, no external path; returns Bool. |
| `_SecStaticCodeCreateWithPath` / `_SecCodeCopySigningInformation` / `_SecCertificateCopyValues` | `0x1002cabcc` (Ghidra; Hopper merged `sub_1002c8654`) | Signing-info reader: `SecStaticCodeCreateWithPath` → `SecCodeCopySigningInformation(code, 0x2, …)` → `_kSecCodeInfoCertificates` → `SecCertificateCopyValues` (notBefore/notAfter) for expiry status. Call sites `0x1002cac98`, `0x1002cacc8`. |
| `_SecStaticCodeCreateWithPath` / `_SecRequirementCreateWithString` / `_SecStaticCodeCheckValidity` / `_SecCodeCopySigningInformation` | `0x1003a9fa4` | Apple-generic gate: requirement `anchor apple generic` (`0x10093f760`); flags `0x20000006` (`kSecCSBasicValidateOnly` + `kSecCSNoNetworkAccess`); then reads `_kSecCodeInfoTeamIdentifier` from signing info. |
| `_SecStaticCodeCreateWithPath` / `_SecRequirementCreateWithString` / `_SecStaticCodeCheckValidityWithErrors` | `0x1003aa228` (call sites `0x1003aa41c`, `0x1003aa4bc`, `0x1003aa54c`) | Team-ID gate: validates a **10-char alphanumeric token**, builds `anchor apple generic and certificate leaf[subject.OU] = "<token>"` (`0x10093f780` prefix + token + `"`), calls `SecStaticCodeCheckValidityWithErrors(code, 0x19, req, 0)`. Flags `0x19` = `kSecCSCheckAllArchitectures` + `kSecCSCheckNestedCode` + `kSecCSStrictValidate`. |
| `_SecStaticCodeCreateWithPath` / `_SecRequirementCreateWithString` / `_SecStaticCodeCheckValidity` | `0x100380880` (**new**; call sites `0x1003808bc`, `0x100380914`, `0x100380948`) | Bool predicate: requirement `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists` (`0x10093e9d0`); flags `0x20000006`. OID `6.1.9` is the Mac App Store leaf-certificate marker in Apple designated requirements; function is referenced as a pointer from `0x100021b7c` (Hopper `0x100021b78`) inside the 85 KB orchestrator `FUN_100021084`. No direct callers resolved. Purpose inferred: Mac App Store-signed bundle predicate. |
| `_OBJC_CLASS_$_SMAppService` | `0x10002f0d0` (status), `0x10002f11c` (register/unregister) | Login-item check: `mainAppService().status() == 1`; register/unregister per desired flag. |
| `_OBJC_CLASS_$_LAContext` | `0x1002d3bac` | `canEvaluatePolicy:error:` with policy 1 (device-owner); returns true only if evaluable or error code in the biometry-not-available/enrolled mask (`& 0xfffffffffffffffe == 0xfffffffffffffff8`). Availability gate only — no evaluation triggered. |
| `_OBJC_CLASS_$_NSAppleScript` | `0x1004a7c68` | Terminal automation entry (20,283 chars): `tell application id "…"`, `do script`, `input text … to term`, `create window with default profile`. Terminals: `com.apple.Terminal`, `com.googlecode.iterm2`, `com.mitchellh.ghostty`. |
| `_OBJC_CLASS_$_NSTask` | 13 procedures | `brew`/`mas`/`hdiutil`/`codesign`/`pkgutil`/`installer`/`softwareupdate` child processes (see §5.4, §5.7). |
| `_OBJC_CLASS_$_NSWorkspace` | 51 procedures | App open/quit, `openApplicationAtURL:`, launch/terminate notifications. |
| `_chmod` / `_mkdir` / `_unlink` | `0x10039b154` (+ `0x1002a3a54` for `_unlink`) | Staging helper: `mkdir`, `chmod` ×2, `unlink` ×2, `lstat`/`getuid`/`socket`/`bind`. The `socket`/`bind` uses are a local IPC channel, not network access. |
| `_sysctl` | 8 procedures | Hardware/version probes. |
| `_sysctlbyname` | 19 procedures | `hw.optional.arm64` in `0x100021084`; other probes elsewhere. |
| `_dlsym` | `0x100886eb4` only | CoreFoundation shim; no app-level dynamic loading. |

Keychain attribute constants (`_kSecAttrAccount`, `_kSecAttrService`, `_kSecClass`, `_kSecClassGenericPassword`, `_kSecMatchLimit`, `_kSecMatchLimitOne`, `_kSecReturnData`, `_kSecValueData`) confirm generic-password items keyed by service+account.

**Boundary note:** Ghidra `FUN_1002cabcc` (11,836 chars) is the function containing the `SecStaticCodeCreateWithPath`/`SecCodeCopySigningInformation` call sites; Hopper merges that region into `sub_1002c8654` and returns the same 175,304-char pseudocode for both addresses. Ghidra's own `FUN_1002c8654` is a separate 278-char Swift thunk calling `FUN_1002cabcc`. Both engines agree on behavior and call sites.

**Correction to earlier notes:** flags `0x19` = CheckAllArchitectures | CheckNestedCode | StrictValidate (not a "NoFlags family" combination); flags `0x20000006` = BasicValidateOnly (DoNotValidateExecutable | DoNotValidateResources) | NoNetworkAccess. SDK references: `SecStaticCode.h:176-181`, `CSCommon.h:257`, `SecCode.h:469-470`.

## 5. Behavior analysis

### 5.1 Touch ID for sudo — `0x1002d25f8` (builder) / `0x1002d2920` (parse) / `0x1002d3d70` (apply)
Builds the `sudo_local` content (`auth       sufficient     pam_tid.so` with the two `#` header comments) and parses it with regexes:
```
s/^([[:space:]]*auth[[:space:]]+[^[:space:]#]+[[:space:]]+([^[:space:]#]*\/)?pam_tid\.so(\.[0-9]+)?([[:space:]].*)?/
s/^([[:space:]]*)#[[:space:]]*(auth[[:space:]]+sufficient[[:space:]]+([^[:space:]#]*\/)?pam_tid\.so(\.[0-9]+)?([[:space:]].*)?)/
```
Consent copy: *"This applies to sudo across your Mac, so commands in Terminal will ask for Touch ID too. Changing this asks for your password."* `LAContext.canEvaluatePolicy(1)` availability gate at `0x1002d3bac`. Read-only without permission; write via admin prompt. **Medium** — system-wide PAM change, explicit consent, reversible. Dynamic pass confirmed `/etc/pam.d/sudo_local` creation (root:wheel 0644, 178 bytes) and comment-out on toggle-off.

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
Plus a protected-path prefix matcher (`/private/tmp/Updatest-Protected.` at `0x10093fee0`). Staging is root-owned and go-w — a genuinely hardened pattern. `/usr/bin/ditto` appears inside the script string at `0x10093fd97`.

### 5.3 Code-signing / trust gates (five procedures; both engines)
| Gate | Requirement | Flags | Purpose |
|---|---|---|---|
| `0x10039a4e4` | self designated requirement (no literal) | default | `SecCodeCopySelf` → static code → designated requirement → guest attrs (`kSecGuestAttributeAudit`) → `SecCodeCheckValidity`; returns Bool |
| `0x1002cabcc` | none | `0x2` (`kSecCSSigningInformation`) | `SecStaticCodeCreateWithPath` → signing info → `_kSecCodeInfoCertificates` → `SecCertificateCopyValues` notBefore/notAfter (expiry reader) |
| `0x1003a9fa4` | `anchor apple generic` @ `0x10093f760` | `0x20000006` (BasicValidateOnly \| NoNetworkAccess) | checks Apple-anchored signature; returns Team ID from `_kSecCodeInfoTeamIdentifier` |
| `0x1003aa228` | `anchor apple generic and certificate leaf[subject.OU] = "<10-char token>"` @ `0x10093f780` + token + `"` | `0x19` (CheckAllArchitectures \| CheckNestedCode \| StrictValidate) via `SecStaticCodeCheckValidityWithErrors` | strict Team-ID identity gate before install; token validated as 10 alphanumerics |
| `0x100380880` | `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists` @ `0x10093e9d0` | `0x20000006` (BasicValidateOnly \| NoNetworkAccess) | Bool predicate for Apple Mac App Store leaf certificate marker; referenced as a pointer from `0x100021b7c` (Hopper `0x100021b78`) inside `FUN_100021084`; no direct callers resolved (purpose inferred) |

String evidence: `"isn't signed by the developer of the installed app, so it wasn't installed."` (`0x100940…` family; two variants at strings 42397/42404), `"doesn't match the checksum its source lists for it, so it wasn't installed."` (`0x10093d230`), `--check-signature` (`0x100940150`), `codesign` (`0x10093c0b0`), `pkgutil` (`0x10093c860`), `anchor apple generic` (`0x10093f760`), `anchor apple generic and certificate leaf[subject.OU] = "` (`0x10093f780`), MAS leaf requirement (`0x10093e9d0`). Detailed cross-check and pseudocode: `SEC-GATES-CROSSCHECK.md`.

### 5.4 Network sources, TLS, and download integrity
- Homebrew: `formulae.brew.sh/api/cask.json` (`0x100939f80`), `formulae.brew.sh/api/formula.json`, `Homebrew/brew` GitHub releases (`0x10093a850`).
- GitHub: `api.github.com/repos/` (`0x10093ae90`) + `/releases/latest`, `application/vnd.github.v3+json`, `X-RateLimit-Remaining`/`X-RateLimit-Reset` handling; HTML scrape regexes for release assets and **digest extraction**: `aria-label="Copy to clipboard digest for ([^"]+)"[^>]*?value="sha256:([0-9a-fA-F]{64})"`; `assetDigests`, `sha256`, `sha512` strings; `showUnverifiedUpdates` preference and disclaimer `0x100948860`: *"GitHub release data may be inaccurate and downloads are not verified by Updatest."* `checksum_mismatch`/refusal string `0x10093d230`. Verification strength is source-dependent; unverified path is consent-gated.
- MAS: `itunes.apple.com/lookup?bundleId=` / `?id=` (`0x100939b70`, `0x100939c90`), `macappstore://` URLs.
- Sparkle: `SUFeedURL=https://updatest.app/download/appcast.xml`, `SUPublicEDKey`, `SUScheduledCheckInterval=14400`, `SUAllowsAutomaticUpdates=false`, `SUEnableAutomaticChecks=true`; Sparkle 2.10.1 stock/identical.
- Electron: `update.electronjs.org/`, feed-URL regexes over `app-update.yml` / `app.asar` / `main.js` (`UPDATE_ENDPOINT`, `NEW_UPDATE_ENDPOINT`, `updateURL`, `setFeedURL`), `Contents/Frameworks/Squirrel.framework`, `electron-angular`.
- System updates: `swscan.apple.com/content/catalogs/others/inde…`, `gdmf.apple.com/v2/assets`, `/usr/sbin/softwareupdate`, `/Library/Preferences/com.apple.SoftwareUpdate.plist`.
- Discord: `discord.com/api/updates/`, `updates.discord.com`.
- License: `https://api.updatest.network` (`0x100935480`; loader `0x100021084` is an 85 KB update/adoption orchestrator routine, not a small license builder), `KeychainLicense`, `updatest_network_cache.json`. Dynamic: invalid-key activation sends one QUIC/UDP flow to Cloudflare edge `104.21.13.233:443`, UI shows "This license key isn't valid", no keychain/cache persistence on failure.
- TLS: `SecTrustEvaluateWithError` at `0x1002d650c` (URLSession challenge) with no bypass. ATS allows arbitrary loads (`NSAllowsArbitraryLoads=true`), but download code refuses non-secure sources (`"The update isn't offered over a secure connection"` / `"Its download isn't over a secure connection"`).
- **No third-party analytics/telemetry SDK** — only `SegmentedPickerStyle` false positives in the string sweep. Default `shareAPIData=1` (anonymous version/app-list sharing; opt-out in Network tab; dynamic baseline observed).

### 5.5 Proxy
`ProxyService` + `SystemProxyMonitor` (`SCDynamicStore`, `State:/Network/Global/Proxies`, PAC resolution via `WebKitLoader` + `document.body?.innerText`), `kCFNetworkProxiesHTTP/HTTPS/SOCKSProxy`. Exports `HTTP_PROXY`/`HTTPS_PROXY`/`ALL_PROXY` (SOCKS) to `brew` and `mas` child processes — same pattern as Appver's `BrewProcessRunner`.

### 5.6 Password handling (AskpassService)
`app.updatest.askpass` identity (`0x10093f6c0`), `startExclusiveBatch()` / `stopPasswordBatch`, cached admin password with `passwordGeneration` / `cachedPasswordDate` / `passwordRecipients` bookkeeping, `PasswordPromptViewModel`. Batching so one prompt covers several updates. No plaintext password persistence found; cached in memory with generation bookkeeping.

### 5.7 Terminal automation
`NSAppleScript` entry `0x1004a7c68` drives Terminal/iTerm2/Ghostty with `do script` / `input text` / `write text`; `NSAppleEventsUsageDescription` in Info.plist explains it (entitlement `com.apple.security.automation.apple-events`). Dynamic pass: clicking brew updates ran `brew upgrade` in-process via `NSTask`, no Terminal window appeared; Terminal/iTerm2 path is a fallback/affordance not triggered in that guest.

### 5.8 Cryptography and data integrity
- Imports: CryptoKit `SHA256`/`SHA512` hash-function witnesses (`nm -u` shows only `CryptoKit::SHA256`/`SHA512` symbols; no AES, HMAC, CommonCrypto `CC_*`, `SecKey*`, `SecRandom` imports).
- String evidence: `sha256`, `sha512`, `assetDigests`, `checksum_mismatch`, checksum refusal string (`0x10093d230`), GitHub digest regex, app-list hash (`lastAppListHash`).
- No hardcoded crypto keys, IVs, or C2 obfuscation constants observed in string inventory; no `LC_ENCRYPTION_INFO`/packer; entropy normal compiled Swift (`__text` 6.63, `__cstring` 4.72 from earlier report).
- TLS trust via `SecTrustEvaluateWithError`; signature verification via Security framework gates (§5.3).

### 5.9 Persistence, login item, and data at rest
- Application Support (`~/Library/Application Support/Updatest/`): `app_preferences.json`, `manual_source_cache.json`, `updatest_network_cache.json`, `brew_api_cache.json`, `community_cache.json`, `api_cache.json`, `app_cache.json`, `github_repository_cache.json`, `ignored.json`, `launch_snapshot.json`. Caches guarded by `MigrationGuardedJSONFile` (`migrationVersion`).
- Login item: `SMAppService.mainApp` status `0x10002f0d0`, register/unregister `0x10002f11c`; opt-in, off by default (dynamic confirmed no LaunchAgents/daemons; login item off).
- No LaunchAgents/LaunchDaemons, no helper tools, no privileged daemon.
- PAM file only when user toggles Touch ID for sudo (§5.1); dynamic observed commented-out file left in place after toggle-off.
- Staging dirs under `/private/tmp/Updatest-Protected.*` (root-owned, go-w) cleaned/used by install script.

### 5.10 Annotated function map (key addresses, both engines)

| Address | Inferred name / role | Evidence | Confidence |
|---|---|---|---|
| `0x100001c80` | `main` / entry | `LC_MAIN` entryoff 7296 → `0x100001c80`; Hopper EntryPoint | High |
| `0x100021084` | Update/adoption orchestrator (85 KB) | Loads `api.updatest.network`; `sysctlbyname("hw.optional.arm64")`; stores pointer to `0x100380880` at `0x100021b78`/`0x100021b7c` | High (broad role), medium for individual branches |
| `0x10002f0d0` | Login-item status check | `SMAppService.mainAppService().status() == 1` | High |
| `0x10002f11c` | Login-item register/unregister | `SMAppService` call sites | High |
| `0x1002d25f8` | SudoTouchID content builder | Builds `auth       sufficient     pam_tid.so` + header comments | High |
| `0x1002d2920` | SudoTouchID parser/state | Parses `/etc/pam.d/sudo_local` with regexes | High |
| `0x1002d3d70` | SudoTouchID apply/write path | Reads file, falls back to cached template, writes/changes toggle | Medium–High |
| `0x1002d3bac` | Touch ID availability check | `LAContext.canEvaluatePolicy(1)` + error mask check | High |
| `0x1002d650c` | TLS trust evaluation (URLSession challenge) | `SecTrustEvaluateWithError`; returns credential only on success | High |
| `0x10039a4e4` | Self-code validity gate | `SecCodeCopySelf` → designated requirement → `SecCodeCheckValidity` | High |
| `0x1002cabcc` | Signing-info / certificate expiry reader | `SecCodeCopySigningInformation(2)` → `SecCertificateCopyValues` notBefore/notAfter | High |
| `0x1003a9fa4` | Apple-generic + Team-ID extractor | Requirement `anchor apple generic`; flags `0x20000006`; reads `_kSecCodeInfoTeamIdentifier` | High |
| `0x1003aa228` | Strict Team-ID identity gate | 10-char alphanumeric token → OU requirement → `SecStaticCodeCheckValidityWithErrors(0x19)` | High |
| `0x100380880` | Mac App Store leaf-certificate predicate (inferred) | Requirement OID `1.2.840.113635.100.6.1.9`; flags `0x20000006`; pointer ref from `0x100021b7c` | Medium (purpose inferred) |
| `0x10039b154` | Staging filesystem helper | `mkdir`, `chmod` ×2, `unlink` ×2, `lstat`/`getuid`/local `socket`/`bind` | High |
| `0x1003bf148` | Staging path / script builder | Loads `/usr/bin/ditto` script literal (`0x10093fd20`) and `/private/tmp/Updatest-Protected.` fragments | Medium–High |
| `0x1003c0a94` | Protected-path prefix matcher | `hasPrefix("/private/tmp/Updatest-Protected.")` | High |
| `0x10044f39c` / `3f0` / `484` / `514` | Keychain CRUD wrappers | `SecItemAdd` / `Update` / `CopyMatching` / `Delete` | High |
| `0x1004a7c68` | Terminal automation script entry | `NSAppleScript`; `do script`/`input text`; Terminal/iTerm2/Ghostty IDs | High |
| `0x1001fd89c` | Cask index fetch | Loads `formulae.brew.sh/api/cask.json` | Medium–High |
| `0x10024a610`, `0x100269ad0`, `0x10027929c` | GitHub URL builders | Load `api.github.com/repos/` | Medium |
| `0x1001effd4`, `0x1001f06a0` | MAS iTunes lookup builders | Load `itunes.apple.com/lookup` | High |
| `0x1003bb320` | DMG mount/unmount helper | `hdiutil` loader (corrected from earlier `0x1003bb2a0`) | Medium–High |
| `0x1003bda00` | `pkgutil` / `--check-signature` runner | Loads `/usr/sbin/pkgutil` and `--check-signature`; tail-calls NSTask runner `0x10039d664` | Medium–High |

Call graph note: full call-graph reconstruction is bounded by indirect Swift dispatch and provider limits (`total_xrefs` null; Hopper caller reconciliation budget-limited in the earlier lane). This map covers every prioritized sensitive import caller plus the cross-engine Sec-gate discovery.

## 6. Dynamic pass (disposable Daytona macOS VM)

Full report: `docs/evidence/updatest-dynamic/DYNAMIC-REPORT.md` (captures: `obs1b.pcap` 36 MB, `obs1c.pcap` 319 KB). Target SHA-256 verified identical in guest. Summary:

| Observation | Result |
|---|---|
| OBS 1 — license activation | One QUIC/UDP flow to `104.21.13.233:443` (Cloudflare edge for `api.updatest.network`) at activation; UI returned "This license key isn't valid"; no keychain item or cache file written on failure. Baseline DNS: `api.updatest.network`, `github.com`, `ghcr.io`, `pkg-containers.githubusercontent.com` + Apple services; no other third-party domains. |
| OBS 2 — Touch ID for sudo | Toggling ON created `/etc/pam.d/sudo_local` (root:wheel, 0644, 178 bytes) with the two comments + `auth       sufficient     pam_tid.so`; toggling OFF changed it to a commented line (179 bytes), file left in place. No SecurityAgent prompt in the guest (passwordless sudo). |
| OBS 3 — Terminal automation | Packages tab showed 37 updates; clicking Update upgraded formulae in-process via `NSTask`/`brew upgrade` (no Terminal.app window appeared; `pgrep Terminal` empty; Cellar mtimes matched clicks). Terminal/iTerm2 path not triggered in this guest (passwordless sudo, no MAS apps). |
| Persistence / sharing | `shareAPIData = 1` default (anonymous version sharing on; opt-out in Network tab); no persistence beyond opt-in login item; no LaunchAgents. |

**Boundary:** the VM pass confirms license-failure behavior, PAM write/rollback, and in-process brew updates. It did **not** exercise successful license activation, the Terminal AppleScript path, the unverified-GitHub path, or the 0x100380880 call site.

## 7. Data-flow diagrams

### 7.1 Update discovery (network sources → version selection)

```mermaid
flowchart LR
  A["Installed app inventory"] --> B{"Version sources consulted"}
  B --> C["Homebrew cask + formula JSON"]
  B --> D["GitHub releases API + HTML"]
  B --> E["Mac App Store iTunes lookup"]
  B --> F["Sparkle appcast (SUFeedURL)"]
  B --> G["Electron feeds + Discord + vendor watch"]
  B --> H["macOS softwareupdate / gdmf catalogs"]
  B --> I["Updatest Network license API"]
  C --> J["Candidate selection + version compare"]
  D --> J
  E --> J
  F --> J
  G --> J
  H --> J
  I --> J
  J --> K["Updates / Installed views"]
  K --> L["Manual / opt-in auto-apply decision"]
```

### 7.2 Download, verification gates, and install

```mermaid
flowchart TD
  A["Selected update"] --> B["HTTPS download (URLSession + TLS SecTrustEvaluateWithError)"]
  B --> C["Temp workspace / checksum compare when source lists a digest"]
  C --> D{"Signature / identity verification paths"}
  D --> E["0x10039a4e4 self-code validity gate"]
  D --> F["0x1002cabcc signing info + certificate expiry"]
  D --> G["0x1003a9fa4 Apple-generic requirement + Team ID read"]
  D --> H["0x1003aa228 strict Team-ID OU requirement (flags 0x19)"]
  D --> I["0x100380880 Mac App Store leaf OID predicate (indirect, purpose inferred)"]
  E --> J["Embedded script: mktemp, ditto --noacl, chown root:wheel, chmod go-w"]
  F --> J
  G --> J
  H --> J
  I --> J
  J --> K["Backup + atomic swap / staged privileged path"]
  K --> L["Relaunch / post-install rescan / retention"]
```

### 7.3 Persistence and credential data

```mermaid
flowchart LR
  A["Updatest.app"] --> B["Keychain generic passwords (service + account)"]
  B --> B1["license key (on success)"]
  B --> B2["GitHub token"]
  B --> B3["proxy password"]
  A --> C["~/Library/Application Support/Updatest/*.json"]
  C --> C1["preferences, caches, ignored, launch snapshot"]
  A --> D["SMAppService.mainApp login item (opt-in, default off)"]
  A --> E["/etc/pam.d/sudo_local (explicit consent + admin)"]
  A --> F["/private/tmp/Updatest-Protected.* staging workspace"]
  A --> G["Touch ID / LAContext availability check (no evaluation triggered)"]
```

## 8. Capability matrix, risk, and MITRE ATT&CK mapping

ATT&CK entries classify capability patterns (risk mapping, not attribution or malicious intent). Mappings marked **risk pattern** are not observed malicious behavior. No observed capability matches a known malware family; the capability set matches a legitimate commercial updater with an unusually broad source list.

| Capability | Evidence | Severity / consent | ATT&CK mapping |
|---|---|---|---|
| Update discovery + downloads from public/licensed sources | §5.4; URLs/paths inventory; dynamic OBS 1 | Low; normal updater behavior | T1105 Ingress Tool Transfer; T1071.001 Application Layer Protocol: Web Protocols |
| Verified install path (HTTPS, checksum when listed, signature/team-ID gates, hardened staging, backup) | §5.2, §5.3; `ghidra-sweep.md`, `hopper-sweep.md` | Low / protective | Mitigates T1553.002 (Code Signing) |
| GitHub unverified-update path (`showUnverifiedUpdates` + disclaimer) | `0x100948860`, `0x100935270`, `0x100905090`; digest regex at strings 42724 | **Medium** supply-chain risk; consent preference; not exercised in VM | **Risk pattern:** T1553.001 Gatekeeper Bypass / T1553.002 Code Signing (weakened verification if user accepts unverified artifact) |
| Touch ID for sudo — edits `/etc/pam.d/sudo_local` | §5.1; dynamic OBS 2 | **Medium**; system-wide auth change; explicit consent + admin prompt; reversible | T1556.003 Modify Authentication Process: Pluggable Authentication Modules |
| Terminal automation via NSAppleScript (Terminal/iTerm2/Ghostty) | `0x1004a7c68`; Info.plist usage string; entitlement | Low–Medium; consent via Apple Events prompt; runtime path not observed in VM | T1059.002 Command and Scripting Interpreter: AppleScript; T1059.004 Unix Shell |
| Child-process execution (`brew`, `mas`, `hdiutil`, `codesign`, `pkgutil`, `installer`, `softwareupdate`) | 13 NSTask procs; embedded script; dynamic OBS 3 | Low; expected updater behavior; user click / opt-in | T1059.004 Command and Scripting Interpreter: Unix Shell |
| Admin/elevated install path + password batching (`AskpassService`) | §5.6; embedded script; `app.updatest.askpass` | Low; user password prompt; cached in memory with generation bookkeeping | T1548.004 Abuse Elevation Control Mechanism: Elevated Execution with Prompt |
| Login item via `SMAppService.mainApp` | `0x10002f0d0`, `0x10002f11c`; dynamic confirmed default off | Low; opt-in | T1547.015 Boot or Logon Autostart Execution: Login Items |
| Keychain credential storage (license, GitHub token, proxy password) | §4 keychain wrappers; §6 OBS 1 no write on failure | Low; legitimate credential storage; no credential-harvesting behavior observed | Credential storage (not credential access); T1555 not applicable as observed |
| System proxy discovery + PAC resolution | §5.5 | Low privacy; reads system network config | T1016 System Network Configuration Discovery (legitimate) |
| License/phone-home + `shareAPIData` default ON | §5.4, §6 OBS 1; `shareAPIData=1` | Low privacy; anonymous version/app-list sharing; opt-out | T1071.001 Application Layer Protocol: Web Protocols (telemetry pattern) |
| Persistence beyond login item / LaunchAgents / privileged helper | §5.9; dynamic guest inspection | **None observed** | T1543.001 / T1543.004 not applicable (none found) |
| Anti-analysis, packing, keylogging, screen capture | Protections §2; string/import inventory; no LC_ENCRYPTION_INFO | **None observed** | T1027 / T1056 not applicable |

## 9. Indicators (legitimate network/file artifacts, not malicious IOCs)

| Type | Values |
|---|---|
| Domains | `api.updatest.network`, `updatest.app`, `workbrew.com`, `formulae.brew.sh`, `api.github.com`, `github.com`, `itunes.apple.com`, `apps.apple.com`, `swscan.apple.com`, `gdmf.apple.com`, `update.electronjs.org`, `discord.com`, `app.lemonsqueezy.com`, `updates.discord.com`, `update.code.visualstudio.com` |
| IP observed in VM | `104.21.13.233:443` (Cloudflare edge for `api.updatest.network`; resolves with `172.67.133.107`) |
| Paths | `/etc/pam.d/sudo_local`, `/private/tmp/Updatest-Protected.*`, `~/Library/Application Support/Updatest/`, `~/Library/Caches/Updatest/` |
| Files | `app_preferences.json`, `updatest_network_cache.json`, `api_cache.json`, `manual_source_cache.json`, `ignored.json`, `launch_snapshot.json`, `brew_api_cache.json`, `community_cache.json`, `app_cache.json`, `github_repository_cache.json` |
| Team ID | `J7Y6D5GNLH` (signed Developer ID Application); binary SHA-256 above |
| Commands | `mktemp -d`, `ditto --noacl`, `chown -R root:wheel`, `chmod -R go-w`, `hdiutil`, `codesign --check-signature`, `pkgutil`, `brew upgrade --force --cask`, `brew install --cask --adopt`, `mas uninstall`, `brew cleanup --prune=all`, `brew doctor`, `softwareupdate` |
| Keychain | Generic passwords keyed by service+account: license, GitHub token, proxy password (`_kSecAttrService` + `_kSecAttrAccount`, `_kSecClassGenericPassword`) |
| Crypto strings | `sha256`, `sha512`, `assetDigests`, `checksum_mismatch`; CryptoKit SHA256/SHA512 |

## 10. Open questions and recommended follow-ups

- **`0x100380880` call path (new):** no direct callers in either engine; referenced as a function pointer at `0x100021b7c` (Hopper `0x100021b78`) within `FUN_100021084` (plus a Ghidra loader-region xref at `0x100a40e6c`). Recommended: LLDB breakpoint at `0x100380880` in a disposable VM while exercising app update/adoption flows to confirm when the Mac App Store leaf-certificate predicate is used.
- **Terminal automation runtime path:** not observed in VM (passwordless sudo, no MAS apps). Test with an App Store app requiring `mas` and the Terminal-automation setting enabled.
- **GitHub unverified path:** not exercised in VM; test with a fixture release to confirm whether absent digest blocks or prompts, and whether `showUnverifiedUpdates` gates it.
- **License success path / server contract:** TLS 1.3/QUIC encrypted in pcap; only invalid-key response observed. Server-side `api.updatest.network` behavior remains inferred from client code; capture with TLS keylog/proxy in a disposable VM if needed.
- **Swift naming coverage:** ~95 Swift-only classes and ~20.5k `FUN_`/`sub_` procedures have no recoverable names; behavior annotation limited to prioritized decompilations (Ghidra 109 + Hopper 127 + cross-check 5 addresses).
- **String attribution scope:** both engines returned empty data xrefs for strings; GAP-CLOSURE resolved 12 key strings by instruction search (adrp/add scanning). Exhaustive attribution for all 7,784/38,658 strings was not performed.
- **Provider completeness:** `total_xrefs` null in both engines; observed caller lists are not completeness proofs. Hopper merges some adjacent Swift functions (notably `sub_1002c8654` vs Ghidra `FUN_1002cabcc`); use Ghidra boundaries for attribution.
- **Sparkle.framework internals:** not analyzed because all five binaries are byte-identical to official Sparkle 2.10.1 (`GAP-CLOSURE.md`).
- **Dynamic VM cleanup:** `DYNAMIC-REPORT.md` records the Daytona sandbox reservation period end `2027-01-02T08:48:35Z` with auto-renew ON; delete the sandbox/end the reservation before then to avoid re-billing.

## 11. Appendix

### A. Notable strings and addresses (verified against the thin arm64 slice; VM address = `0x100000000` + slice offset)

| String / value | Address |
|---|---|
| `auth       sufficient     pam_tid.so` | `0x10093c780` |
| `/etc/pam.d/sudo_local` (path string) | `0x10093c6c0` (error-message copy `0x10093c5d0`) |
| `https://api.updatest.network` | `0x100935480` |
| `https://formulae.brew.sh/api/cask.json` | `0x100939f80` |
| `https://api.github.com/repos/` | `0x10093ae90` (Homebrew release URL `0x10093a850`) |
| `https://itunes.apple.com/lookup?bundleId=` / `?id=` | `0x100939b70` / `0x100939c90` |
| `/usr/bin/hdiutil` | `0x100940210` |
| Embedded install shell script (`.../usr/bin/ditto --noacl...`) | `0x10093fd20` (script body; ditto substring `0x10093fd97`) |
| `/private/tmp/Updatest-Protected.` | `0x10093fee0` |
| `--check-signature` | `0x100940150` |
| `/usr/bin/codesign` | `0x10093c0b0` |
| `/usr/sbin/pkgutil` | `0x10093c860` |
| `showUnverifiedUpdates` (selector/string copies) | `0x100935270` (others `0x100905090`, `0x10090a2b0`, `0x10090a3e0`, `0x1009269c0`) |
| `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists` | `0x10093e9d0` |
| `anchor apple generic` | `0x10093f760` |
| `anchor apple generic and certificate leaf[subject.OU] = "` | `0x10093f780` |
| `app.updatest.askpass` | `0x10093f6c0` |
| `GitHub release data may be inaccurate and downloads are not verified by Updatest.` | `0x100948860` |
| `doesn't match the checksum its source lists for it, so it wasn't installed.` | `0x10093d230` |
| GitHub digest regex (`aria-label="Copy to clipboard digest for ..." value="sha256:..."`) | strings index 42724 (`strings.txt`) |
| `checksum_mismatch` / `assetDigests` / `sha256` / `sha512` | strings index 42618 / 37549 / 37134 / 37271 |

### B. Crypto constants / key material

- No hardcoded binary keys, IVs, or obfuscation constants were identified in the string/section inventory.
- CryptoKit SHA-256/SHA-512 digest types are present through Swift protocol witnesses (`CryptoKit::SHA256Digest`, `SHA512Digest`); no AES/HMAC/CommonCrypto/SecKey imports.
- Integrity checks rely on source-supplied checksums/digests and Apple Security framework signature validation (`SecCode*`/`SecStaticCode*`), not custom cryptography.
- Public Sparkle EdDSA key is in Info.plist (`SUPublicEDKey`, public half only); private key is not in the bundle.

### C. Decompiled excerpts

#### `FUN_100380880` — new Mac App Store leaf-certificate predicate (Ghidra, full)
```c
bool FUN_100380880(URL param_1)
{
  long lVar1;
  bool bVar2;
  int iVar3;
  NSURL *pNVar4;
  NSString *pNVar5;
  long local_48;
  long local_40;
  long local_38;

  local_38 = *(long *)PTR____stack_chk_guard_1009caef0;
  local_40 = 0;
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(param_1);
  iVar3 = _SecStaticCodeCreateWithPath(pNVar4,0,&local_40);
  lVar1 = local_40;
  if (iVar3 == 0) {
    if (local_40 == 0) {
      bVar2 = false;
    }
    else {
      local_48 = 0;
      pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      iVar3 = _SecRequirementCreateWithString(pNVar5,0,&local_48);
      if ((iVar3 == 0) && (local_48 != 0)) {
        iVar3 = _SecStaticCodeCheckValidity(lVar1,0x20000006,local_48);
        bVar2 = iVar3 == 0;
      }
      else {
        bVar2 = false;
      }
    }
  }
  else {
    bVar2 = false;
  }
  if (*(long *)PTR____stack_chk_guard_1009caef0 != local_38) {
    ___stack_chk_fail();
  }
  return bVar2;
}
```
Assembly confirmation: `0x1003808e4 adrp x8, 0x10093e000; 0x1003808e8 add x8, x8, #0x9d0` (requirement string `0x10093e9d0`); `0x10038093c mov w1,#0x6; 0x100380940 movk w1,#0x2000,LSL #16` (flags `0x20000006`); calls at `0x1003808bc`, `0x100380914`, `0x100380948`. Referenced from `0x100021b7c` (Ghidra) / `0x100021b78` (Hopper) inside `FUN_100021084`.

#### `FUN_1003a9fa4` — Apple-generic + Team-ID extraction (Ghidra excerpt)
```c
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(param_1);
  iVar3 = _SecStaticCodeCreateWithPath(pNVar4,0,local_70);
  ...
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  iVar3 = _SecRequirementCreateWithString(pNVar5,0,local_70);
  if ((iVar3 == 0) && (local_70[0] != 0 &&
       (iVar3 = _SecStaticCodeCheckValidity(lVar2,0x20000006,local_70[0]), iVar3 == 0))) {
    local_50 = 0;
    iVar3 = _SecCodeCopySigningInformation(lVar2,2,&local_50);
    ...
    // reads _kSecCodeInfoTeamIdentifier into Swift String
```
Assembly: requirement `0x10093f760` (`adrp 0x10093f000` + `#0x760` at `0x1003aa040`), flags `0x20000006` (`movk w1,#0x2000,LSL #16`).

#### `FUN_1003aa228` — strict Team-ID OU gate (Ghidra excerpt)
```c
  Swift::String::append(SVar19,SVar22);   // "anchor apple generic and certificate leaf[subject.OU] = \"" + token
  ...
  Swift::String::append(SVar20,SVar23);
  Swift::String::append(SVar21,SVar24);   // + "\""
  pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  iVar5 = _SecRequirementCreateWithString(pNVar12,0,&local_88);
  if (iVar5 == 0 && local_88 != 0) {
    iVar5 = _SecStaticCodeCheckValidityWithErrors(pcVar1,0x19,local_88,0);
  }
```
Assembly: requirement prefix `0x10093f780` (`adrp 0x10093f000` + `#0x780` at `0x1003aa460`), flag `0x19` (`mov w1,#0x19` at `0x1003aa540`). The 10-char token is validated as alphanumeric before the requirement is built (per Ghidra pseudocode in `COORDINATOR-GAPS.md`/`SEC-GATES-CROSSCHECK.md`).

### D. Evidence map

| Path | Contents |
|---|---|
| `docs/evidence/updatest-full-sweep/ghidra-sweep.md` | Ghidra 12.2 sweep: 28,123 procedures, 109 decompilations, import caller map, pseudocode excerpts |
| `docs/evidence/updatest-full-sweep/hopper-sweep.md` | Hopper 6.7.0 sweep: paged procedure inventory, 127 decompilations, import callers, pseudocode excerpts |
| `docs/evidence/updatest-full-sweep/SEC-GATES-CROSSCHECK.md` | This pass: resolved Sec static-code imports, new `0x100380880`, flag decodes, boundary note, evidence IDs |
| `docs/evidence/updatest-full-sweep/COORDINATOR-GAPS.md` | Original gap note (historical; resolved by `SEC-GATES-CROSSCHECK.md`) |
| `docs/evidence/updatest-full-sweep/GAP-CLOSURE.md` | String attribution via instruction search, Swift name recovery, Sparkle 2.10.1 byte-identity proof, dynamic boundary |
| `docs/evidence/updatest-dynamic/DYNAMIC-REPORT.md` | Disposable VM dynamic pass (license, PAM, NSTask brew, persistence) + pcap captures |
| `docs/evidence/updatest-full-sweep/procedure-inventory-full.json` | 28,123-row inventory (26,461 in-image + 1,662 EXTERNAL) |
| `docs/evidence/updatest-full-sweep/swift-*.txt`, `all-swift-types.txt` | Swift classes/types/files/reflstr/typeref inventory |
| `docs/evidence/updatest-full-sweep/nm-*.txt`, `otool-*.txt`, `strings.txt`, `urls.txt`, `paths.txt`, `bundle-files.txt`, `objc-classes-used.txt` | First-hand binary inventory |
| `docs/evidence/updatest-re-2026-12-31.md` | Prior partial report (superseded) |
