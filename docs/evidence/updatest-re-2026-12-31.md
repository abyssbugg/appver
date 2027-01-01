# Updatest 3.1.3 — Static Reverse-Engineering Report

**Target:** `/Applications/Updatest.app` (bundle `app.updatest.Updatest`, v3.1.3, build `20261215.1548`)
**Date:** 2026-12-31
**Method:** Static only. No execution. Hopper via REA (primary), Ghidra attempted (see limitations), plus `otool`/`nm`/`strings`/`codesign`/`spctl`.
**Authorization basis:** Owner-installed app on the owner's machine, analyzed offline for competitive/feature research. No target code was run.

---

## 1. Executive summary

Updatest is a legitimate, signed, notarized macOS app updater written in Swift (SwiftUI + AppKit), distributed by **Huge Ideas** (Team ID `J7Y6D5GNLH`). It finds and applies updates for installed apps from many sources — Homebrew cask/formula, GitHub releases, App Store (iTunes lookup), Sparkle appcasts, Electron endpoints, macOS System Updates, and a vendor's own **"Updatest Network"** license-gated update service (`https://api.updatest.network`).

**Overall verdict: legitimate commercial software — no malware indicators.** No packer, no anti-analysis, no keylogging, no screen capture, no camera/mic access, no hidden payloads, no LaunchAgent/daemon. The only persistence is Sparkle's standard login-item registration (`SMAppService.mainApp`) plus the usual App Management permission prompt.

**Risk level: LOW for the app itself; MEDIUM for two features that expand its trust surface:**

1. **"Touch ID for sudo" feature** — Updatest offers to edit `/etc/pam.d/sudo_local` to enable Touch ID for `sudo` system-wide (not just for Updatest). It does this with an embedded shell script run via an admin prompt, parses the file with regexes, and can only *read* it without permission. This is a genuine, user-consented system-wide change, but it is the highest-impact capability in the binary.
2. **Update verification gaps** — GitHub-release downloads are explicitly **not verified** ("GitHub release data may be inaccurate and downloads are not verified by Updatest"), and the app has an `UnverifiedUpdatePreference` / `showUnverifiedUpdates` toggle. Checksum enforcement exists where the source lists one, but the default trust model is weaker than Appver's EdDSA/SHA-256 floor.

---

## 2. Identity & provenance

| Field | Value |
|---|---|
| Bundle ID | `app.updatest.Updatest` |
| Version / build | 3.1.3 / `20261215.1548` |
| Copyright | © Workbrew 2026 |
| Signing | Developer ID Application: **Huge Ideas (J7Y6D5GNLH)**, timestamped, stapled notarization ticket |
| `codesign --verify --strict` | exit 0 |
| `spctl -a -vvv` | `accepted`, source=Notarized Developer ID |
| Architectures | arm64 only (single-arch fat, `fat32`, slice offset 16384) |
| Main binary | 10,830,080 bytes, Swift 6 (SwiftUI), min macOS 15.0 |
| MD5 | `65dc34706d88c03680400dc84c24a9a5` |
| SHA-1 | `2832a2acda304103814f077b4328a2f50493d956` |
| SHA-256 | `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb` |
| Main entry | `LC_MAIN` entryoff 7296 → `0x100001c80` (Hopper `EntryPoint`) |
| Image base | `0x100000000` |
| CodeDirectory | v=20500, flags `0x10000` (runtime/hardened), sha256, 658+7 hashes |
| Entitlements | Only `com.apple.security.automation.apple-events = true` (needed to drive Terminal) |
| Info.plist notable | `SUFeedURL=https://updatest.app/download/appcast.xml`, `SUEnableAutomaticChecks=true`, `SUAllowsAutomaticUpdates=false`, `SUScheduledCheckInterval=14400`, `SUPublicEDKey` present, `LSUIElement=true`, `NSAllowsArbitraryLoads=true`, `NSAppleEventsUsageDescription` (Terminal automation) |
| Embedded frameworks | Sparkle 2.10.1 only (`org.sparkle-project.Sparkle`), with `Updater.app`, `Downloader.xpc`, `Installer.xpc`, `Autoupdate` |
| Source files embedded | 253 `Updatest/*.swift` paths (debug metadata retained) — full file list recovered, see §8 |
| Procedures / strings | 26,503 procedures / 7,784 strings (Hopper inventory) |

Protections: PIE (ASLR), NX (`__TEXT` flags `0x80000400`), stack canary (`__stack_chk_guard` present in decompilations), hardened runtime. **No `LC_ENCRYPTION_INFO`** — no packer. `__text` entropy 6.63, `__cstring` 4.72 — normal compiled Swift, no obfuscation.

---

## 3. Dependency and load-command map

42 `LC_LOAD_*` (32 dylib + 10 weak). No third-party frameworks besides Sparkle.

| Group | Libraries |
|---|---|
| Core UI | AppKit, SwiftUI, CoreGraphics, CoreFoundation, Foundation, WebKit |
| System | IOKit, ServiceManagement, SystemConfiguration, StoreKit, DeveloperToolsSupport |
| Network | CFNetwork, Network |
| Security | Security, CryptoKit, LocalAuthentication |
| Runtime | libobjc, libSystem, 20+ Swift runtime libs (Concurrency, Dispatch, Observation, XPC, etc.) |

Load commands: 5 segments (`__PAGEZERO`, `__TEXT`, `__DATA_CONST`, `__DATA`, `__LINKEDIT`), 2 RPATHs (`/usr/lib/swift`, `@executable_path/../Frameworks`), `LC_MAIN`, `LC_DYLD_CHAINED_FIXUPS`, `LC_FUNCTION_STARTS`, `LC_CODE_SIGNATURE`, `LC_BUILD_VERSION` (minos 15.0).

**Imports of note (undefined symbols, 2,435 total):** `_SecItemAdd/CopyMatching/Delete/Update`, `_SecTrustEvaluateWithError`, `_OBJC_CLASS_$_SMAppService`, `_OBJC_CLASS_$_LAContext`, `_OBJC_CLASS_$_NSTask`, `_OBJC_CLASS_$_NSAppleScript`, `_dlsym`, `_sysctl`, `_chmod`, `_mkdir`, `_unlink`. **No** `dlopen` import found in the undefined-symbol list (only `_dlsym`). No `ptrace`, no keylog/capture APIs.

---

## 4. Annotated function map (Hopper, evidence-backed)

Hopper recovered **no Swift symbol names** (all procedures are `sub_<addr>`); names below are inferred from the strings/xrefs each function touches, marked as inference. 26,503 procedures enumerated; only xref-prioritized ones decompiled.

| Address | Inferred purpose | Confidence | Evidence |
|---|---|---|---|
| `0x100001c80` | Entry point (`main`) | High | Hopper `EntryPoint`; `LC_MAIN` entryoff 7296 |
| `0x100021084` | Builds `https://api.updatest.network` base URL (license service) | High | xref from string `0x100935480`; builds `Foundation.URL` with 12 handler slots |
| `0x1002d25f8` | SudoTouchID: builds the `pam_tid.so` line (`auth sufficient pam_tid.so`) + header comments | High | decompiled: `Swift.String.append(..., "auth       sufficient     pam_tid.so")`, writes global `0x1009e7908` |
| `0x1002d2920` | SudoTouchID: parses `/etc/pam.d/sudo_local` state | High | xref from `sudo_local` string `0x10093c5d0`; iterates lines with `swift_once` locale setup |
| `0x1002d3d70` | SudoTouchID: second `pam_tid.so` user (write path) | Medium | xref from `0x10093c780` |
| `0x1002d3bac` | `LAContext.canEvaluatePolicy(1)` — Touch ID availability check | High | decompiled: `canEvaluatePolicy:0x1`, error code check `== -8` |
| `0x10002f0d0` | `SMAppService.mainAppService.status` — login-item check | High | decompiled: `[SMAppService mainAppService]`, `status == 1` |
| `0x10023f5c8` | GitHub API base `https://api.github.com/repos/` | High | decompiled: `Foundation.URL.init(..., string: 0x3a)` |
| `0x1001fd89c` | Homebrew cask index fetch (`formulae.brew.sh/api/cask.json`) | High | xref from `0x100939f80` |
| `0x1001effd4` | iTunes/MAS lookup (`itunes.apple.com/lookup`) | High | xref from `0x100939b70` |
| `0x1003bb2a0` | `hdiutil` DMG mount/unmount (OS-version gated) | High | xrefs from `/usr/bin/hdiutil` `0x100940210`; checks `isOperatingSystemAtLeastVersion` |
| `0x10024f90c` | Discord update feed (`discord.com/api/updates/`) | High | xref from `0x10093ae60` |
| `0x1003c0a94` | Matches `/private/tmp/Updatest-Protected.` prefix (protected staging dirs) | High | decompiled: `String.hasPrefix("/private/tmp/Updatest-Protected.")` |
| `0x1003bf148` | Admin install script: mktemp staging, `ditto`, `chown root:wheel`, `chmod -R go-w` | High | decompiled: full sh script at `0x10093fd20` (see §5) |

**Ghidra cross-check (2027-01-01, after timeout fix):** Ghidra 12.2 enumerated **28,123** procedures (Hopper: 26,503 — Ghidra finds ~1,620 more, mostly thunks/split functions). Both engines decompiled the same key addresses identically: `0x1002d25f8` builds the `auth sufficient pam_tid.so` line (Ghidra: `Swift::String::append` with the same header comments and `DAT_1009e7908` write); `0x1002d2920` parses `sudo_local` (Ghidra: `FUN_1002d3a1c()` first, `Locale`/`String` handling, unreachable-block warning only). String inventories agree (`pam_tid.so` at `0x10093c780`, 1 hit in both). Ghidra's `xrefs` for `0x10093c780` returned empty (known Ghidra limitation for string xrefs in this REA build); Hopper's xref evidence stands, and Ghidra's decompilations of the referenced procedures independently confirm the behavior.

**Call graph:** 1 backward edge from `0x100021084` → caller `0x100030600` → `0x100038368` (Hopper caller reconciliation budget-limited: examined 2,240 of 26,503 procedures — treat full call graph as incomplete).

---

## 5. Capability matrix

| Capability | Behavior | Evidence | Severity |
|---|---|---|---|
| **Update sources** | Homebrew cask + formula, GitHub releases, MAS/iTunes lookup, Sparkle appcasts, Electron (`update.electronjs.org`, asar), macOS System Updates (`swscan.apple.com`, `gdmf.apple.com`), Discord feed, manual sources, Updatest Network (licensed) | String inventory + xrefs above; 253 source files | Low (normal for an updater) |
| **Download & install** | DMG via `hdiutil`, zip/pkg handling, staged install under `/private/tmp/Updatest-Protected.*` via embedded sh script: `mktemp -d`, `ditto --noacl`, `chown -R root:wheel`, `chmod -R -N`, `chmod -R go-w` | `0x1003bf148` decompilation; script text at `0x10093fd20` | Low — staging hardened (root-owned, go-w) |
| **Checksum verification** | Verifies checksum when source lists one; refuses on mismatch ("doesn't match the checksum its source lists for it, so it wasn't installed") | Strings + `CryptoKit SHA256/SHA512` imports | Low where checksums exist |
| **GitHub downloads UNVERIFIED** | Explicit disclaimer: "GitHub release data may be inaccurate and downloads are not verified by Updatest"; `UnverifiedUpdatePreference` / `showUnverifiedUpdates` toggle | Strings | **Medium** — supply-chain gap vs. Appver's EdDSA/SHA-256 floor |
| **Touch ID for sudo (system-wide)** | Offers to add `auth sufficient pam_tid.so` to `/etc/pam.d/sudo_local` so *all* `sudo` (incl. Terminal) uses Touch ID. Reads file w/o permission, writes via admin prompt; regex-based parse, comments header. Consent-gated UI ("This applies to sudo across your Mac"). | `0x1002d25f8`, `0x1002d2920`, `0x1002d3bac`; strings `SudoTouchIDService`, `/etc/pam.d/sudo_local`, `pam_tid.so` | **Medium** — system-wide PAM change, but explicit consent, reversible, read-only default |
| **Keychain** | Stores license, GitHub token, proxy password via `SecItem*` generic passwords | `SecItemAdd/CopyMatching/Delete/Update` imports; strings `KeychainLicense`, `KeychainService` | Low — standard, user-owned keychain |
| **License / telemetry** | `https://api.updatest.network` activation/deactivation, activation limits, license cache (`updatest_network_cache.json`). No third-party analytics SDK found | `0x100021084`; strings `LicenseActivation*`, `Manage Activations` | Low |
| **Proxy** | `ProxyService` / `ProxySettings` / `SystemProxyMonitor`; exports `HTTP_PROXY`/`HTTPS_PROXY`/`ALL_PROXY` to Homebrew and `mas` child processes; SOCKS supported | Strings; `ProxyService` ivars in `0x100201994` (`currentManualProxy`, `currentUseSystemProxy`) | Low |
| **Terminal automation** | Drives Terminal via `NSAppleScript` (`tell application id ...`) to run `brew`/`mas` commands (incl. sudo prompts); `NSAppleEventsUsageDescription` | `NSAppleScript` import; `tell application id "` string; `NSAppleEvents` entitlement | Low–Medium — intentional, consent-gated; same pattern as Appver's Terminal typing |
| **App Management / login item** | `SMAppService.mainApp` status check + register/unregister; App Management permission prompt | `0x10002f0d0`; strings | Low |
| **Sparkle self-update** | `SUFeedURL=https://updatest.app/download/appcast.xml`, `SUPublicEDKey` present, auto-checks on, auto-apply off | Info.plist | Low |
| **Persistence** | **None** beyond Sparkle login item. No LaunchAgents/Daemons, no helpers, no cron, no setuid | Bundle inventory; `~/Library/LaunchAgents` scan (no Updatest entries) | None found |
| **Sensitive data** | No clipboard reads for credentials, no camera/mic/screen-capture, no browser reads, no keylogging | Import + string sweep (camera/mic strings are only usage-description boilerplate) | None found |
| **Anti-analysis** | None. No packer, no `ptrace`, no debugger detection | Entropy + import sweep | None |
| **System updates** | `SystemUpdateCoordinator`/`SystemUpdateService` — macOS softwareupdate catalogs | Class names; `swscan.apple.com` / `gdmf.apple.com` strings | Low |

---

## 6. Data-flow diagrams (text)

```
Update check (per app):
  InstalledApp scan (FileSystemMonitor, AppStoreService)
    -> sources ranked: ManualSource > Sparkle > Homebrew cask/formula
       > GitHub > MAS/iTunes > Electron > Updatest Network (licensed)
    -> URLSession (proxy-aware: ProxyService, SystemProxyMonitor)
       -> checksum check IF source lists one  [GitHub: NO check]
    -> download to /private/tmp/Updatest-Protected.* (root-owned staging)
    -> hdiutil mount / ditto extract / chown root:wheel / chmod go-w
    -> swap into /Applications; relaunch

License:
  User enters key -> api.updatest.network (activation)
    -> stored in Keychain (SecItemAdd, generic password)
    -> updatest_network_cache.json; activation limits enforced server-side

Touch ID for sudo (consent-gated):
  Settings -> SudoTouchIDService
    -> read /etc/pam.d/sudo_local (regex parse, pam_tid.so detection)
    -> admin prompt -> append "auth sufficient pam_tid.so"
    -> LAContext.canEvaluatePolicy(1) gates availability
```

---

## 7. Indicators of compromise

| Type | Value |
|---|---|
| Domains | `api.updatest.network`, `updatest.app`, `workbrew.com` |
| Domains (sources) | `formulae.brew.sh`, `api.github.com`, `github.com`, `itunes.apple.com`, `apps.apple.com`, `swscan.apple.com`, `gdmf.apple.com`, `update.electronjs.org`, `discord.com/api/updates/`, `app.lemonsqueezy.com` |
| Paths | `/etc/pam.d/sudo_local`, `/private/tmp/Updatest-Protected.*`, `~/Library/Application Support/Updatest/`, `~/Library/Caches/Updatest/` |
| Binary hash | SHA-256 `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb` |
| Team ID | `J7Y6D5GNLH` |
| Keychain | generic-password items for license / GitHub token / proxy password |
| Shell commands | `mktemp -d`, `ditto --noacl`, `chown -R root:wheel`, `chmod -R go-w`, `hdiutil`, `brew`, `mas` |

---

## 8. Open questions / limitations

- **Ghidra initially timed out, then fixed.** REA's Ghidra 12.2 provider was `available`, but `binary_overview`/`list_procedures` timed out twice (240s/300s) — no Java process spawned. Root cause: REA's default `REA_GHIDRA_STARTUP_TIMEOUT_MS` is 330,000 ms (5.5 min); Updatest's Objective-C Message Analyzer alone takes 162s and total auto-analysis takes **481s** (proven by a direct `analyzeHeadless` import). Fix: raised `REA_GHIDRA_STARTUP_TIMEOUT_MS` to `1800000` in `~/.omp/agent/mcp.json` (env also already pinned `GHIDRA_INSTALL_DIR=…/ghidra_12.2_PUBLIC` + `JAVA_HOME` temurin-27). After the fix, Ghidra completed: **28,123 procedures** vs Hopper's 26,503, and decompiled the key functions identically (see §4 cross-check).
- **Call graph incomplete:** Hopper caller reconciliation examined 2,240 / 26,503 procedures (budget cap). Caller lists above are lower bounds.
- **Swift names not recovered by either engine:** Hopper left all 26,503 procedures as `sub_<addr>`; Ghidra left all 28,123 as `FUN_<addr>` (only externals got demangled names). Function purposes are inferred from string xrefs, not verified by type metadata. (Hopper also reports `xrefs` for `0x10093c780` = `["0x1002d264c","0x1002d3ea4"]`; Ghidra's `xrefs` for the same address returned empty — Hopper's string-xref evidence was used; Ghidra's decompilations of the same addresses independently confirm the `pam_tid.so` line and `sudo_local` parsing.)
- **No dynamic analysis** (static-first per prompt). Runtime behavior of the Updatest Network license flow and the admin-prompt install path is inferred from decompilation, not observed.
- **Embedded file list:** 253 `Updatest/*.swift` paths (debug metadata) — full list in analysis session; notable: `SudoTouchIDService.swift`, `AskpassService.swift`, `APICoordinator.swift`, `ProxyService.swift`, `DirectInstallService.swift`, `SystemUpdateCoordinator.swift`, `SparkleUpdateChecker.swift`.

---

## 9. Appendix — notable strings / crypto

- Crypto: `CryptoKit` `SHA256` / `SHA512` only. No hardcoded keys/IVs, no custom encryption found. `SecTrustEvaluateWithError` import (certificate chain evaluation for downloads).
- Embedded sh script (verbatim, `0x10093fd20`):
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
- sudo_local template (`0x1002d25f8`):
  ```
  # sudo_local: local config file which survives system update and is included for sudo
  # uncomment following line to enable Touch ID for sudo
  auth       sufficient     pam_tid.so
  ```
- Decompiled evidence snippets: `0x1002d25f8` (pam_tid builder), `0x1002d3bac` (LAContext check), `0x10002f0d0` (SMAppService status), `0x1003bf148` (install script), `0x1003c0a94` (Protected-prefix matcher) — full pseudocode retained in REA evidence (Hopper session, sha256 `598ce4c1…`).
