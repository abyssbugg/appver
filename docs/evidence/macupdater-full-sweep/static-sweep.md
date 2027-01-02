# MacUpdater v3.5.0 — Static Sweep

- **Target:** `/Applications/MacUpdater.app` — Objective-C, universal (x86_64 + arm64), `com.corecode.MacUpdater`, CoreCode Limited, Developer ID `9D78DG5ACV`
- **Main binary:** `Contents/MacOS/MacUpdater`, 5,960,960 bytes, SHA-256 `e45dfe7db90b0539fa7a6cb04d4ed3dbf9119f32b031c33476f9d781b827e870`
- **Method:** Static only. No binary, helper, or script was executed. Tools: `find`, `file`, `lipo`, `shasum -a 256`, `codesign -dvvv` / `codesign --verify --deep --strict`, `otool -L`, `nm -u`, `strings -a`, `plutil -p`, `xxd`, `openssl`. Coordinator captures in this directory (`urls.txt`, `nm-undefined*.txt`, `otool-*.txt`, `codesign-main.txt`, `sensitive-imports*.txt`) were cross-checked against live reads where noted.
- **Verdict summary:** All binaries are Developer-ID signed (Hardened Runtime, `flags=0x10000(runtime)`), notarization ticket stapled on the main bundle. No embedded frameworks, no keylogging/exfiltration symbols, no `dlopen`/`ptrace`/`system`/`popen`/`exec*`/`fork` imports (only `_dlsym` in three binaries — see §5). Risk surface is the *intended* one for an app updater: a root LaunchDaemon privileged helper, `SMAppService`/`AuthorizationExecuteWithPrivileges`, quarantine stripping, and `NSAllowsArbitraryLoads`. Those are flagged, not hidden.

---

## 1. Bundle inventory

79 files, 23 MB total. Complete list (size in bytes, path relative to bundle root):

| Size | Path |
|---:|---|
| 1,906 | `Contents/CodeResources` |
| 3,411 | `Contents/Info.plist` |
| 508 | `Contents/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist` |
| 5,960,960 | `Contents/MacOS/MacUpdater` |
| 8 | `Contents/PkgInfo` |
| 42,156 | `Contents/Resources/AppIcon.icns` |
| 2,953,952 | `Contents/Resources/Assets.car` |
| 20,307 | `Contents/Resources/Base.lproj/AdvancedScanOptionsController.nib` |
| 64,859 | `Contents/Resources/Base.lproj/AppleSiliconMigrationAssistant.nib` |
| 30,588 | `Contents/Resources/Base.lproj/AutoUpdatesPanelHelper.nib` |
| 17,733 | `Contents/Resources/Base.lproj/CustomAlertWindow.nib` |
| 24,662 | `Contents/Resources/Base.lproj/DocumentationWindow.nib` |
| 20,861 | `Contents/Resources/Base.lproj/HelperAIBPanel.nib` |
| 19,444 | `Contents/Resources/Base.lproj/HelperFDAPanel.nib` |
| 47,496 | `Contents/Resources/Base.lproj/IgnoredAppsWindow.nib` |
| 25,260 | `Contents/Resources/Base.lproj/JMRatingWindow.nib` |
| 29,600 | `Contents/Resources/Base.lproj/MainMenu.nib` |
| 445,523 | `Contents/Resources/Base.lproj/MainWindow.nib` |
| 14,810 | `Contents/Resources/Base.lproj/Overlay_help_infobutton.nib` |
| 69,503 | `Contents/Resources/Base.lproj/Popover.nib` |
| 3,944 | `Contents/Resources/Base.lproj/PromotionWindow.nib` |
| 2,577 | `Contents/Resources/Base.lproj/StatusMenu.nib` |
| 57,176 | `Contents/Resources/Base.lproj/WelcomeWizard.nib` |
| 1,441 | `Contents/Resources/CrashHelper.app/Contents/Info.plist` |
| 54,144 | `Contents/Resources/CrashHelper.app/Contents/MacOS/CrashHelper` |
| 8 | `Contents/Resources/CrashHelper.app/Contents/PkgInfo` |
| 993,795 | `Contents/Resources/CrashHelper.app/Contents/Resources/CrashHelper.icns` |
| 26,277 | `Contents/Resources/CrashHelper.app/Contents/Resources/CrashMainMenu.nib` |
| 2,838 | `Contents/Resources/CrashHelper.app/Contents/_CodeSignature/CodeResources` |
| 102,940 | `Contents/Resources/Fonts/Barlow-Bold.ttf` |
| 98,812 | `Contents/Resources/Fonts/Barlow-Regular.ttf` |
| 103,016 | `Contents/Resources/Fonts/Barlow-SemiBold.ttf` |
| 2,119 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Info.plist` |
| 3,017,552 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/MacOS/MacUpdaterInstallHelper` |
| 8 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/PkgInfo` |
| 22,689 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/AppIcon.icns` |
| 243,776 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/Assets.car` |
| 25,260 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/Base.lproj/JMRatingWindow.nib` |
| 40,983 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/Base.lproj/MainMenu.nib` |
| 187,296 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/installHelperTool` |
| 3,811 | `Contents/Resources/MacUpdaterInstallHelper.app/Contents/_CodeSignature/CodeResources` |
| 12,621 | `Contents/Resources/ResizingScrollableTextViewController.nib` |
| 497,184 | `Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2` |
| 531 | `Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2_MDM.plist` |
| 737,620 | `Contents/Resources/config.json.encr` |
| 58,188 | `Contents/Resources/content-blocker-cookie-notices.json.lzma` |
| 4,041 | `Contents/Resources/countries.csv` |
| 84 | `Contents/Resources/countries_bad.txt` |
| 13,055 | `Contents/Resources/credits.html` |
| 1,178 | `Contents/Resources/dsa_pub.pem` |
| 3,304 | `Contents/Resources/en.lproj/AdvancedScanOptionsController.strings` |
| 2,945 | `Contents/Resources/en.lproj/AppleSiliconMigrationAssistant.strings` |
| 1,095 | `Contents/Resources/en.lproj/AutoUpdatesPanelHelper.strings` |
| 1,477 | `Contents/Resources/en.lproj/CustomAlertWindow.strings` |
| 2,723 | `Contents/Resources/en.lproj/DocumentationWindow.strings` |
| 747 | `Contents/Resources/en.lproj/HelperFDAPanel.strings` |
| 1,513 | `Contents/Resources/en.lproj/IgnoredAppsWindow.strings` |
| 650 | `Contents/Resources/en.lproj/InfoPlist.strings` |
| 210,950 | `Contents/Resources/en.lproj/Localizable.strings` |
| 13,649 | `Contents/Resources/en.lproj/MainMenu.strings` |
| 111,062 | `Contents/Resources/en.lproj/MainWindow.strings` |
| 1,826 | `Contents/Resources/en.lproj/Overlay_help_infobutton.strings` |
| 9,303 | `Contents/Resources/en.lproj/Popover.strings` |
| 193 | `Contents/Resources/en.lproj/PromotionWindow.strings` |
| 476 | `Contents/Resources/en.lproj/StatusMenu.strings` |
| 12,596 | `Contents/Resources/en.lproj/WelcomeWizard.strings` |
| 94,325 | `Contents/Resources/faq.html` |
| 16,058 | `Contents/Resources/history.html` |
| 2,059,404 | `Contents/Resources/homepages.json` |
| 1,291 | `Contents/Resources/inject.js` |
| 187,296 | `Contents/Resources/installHelperTool` |
| 1,577,040 | `Contents/Resources/macupdater_client` |
| 2,770,240 | `Contents/Resources/macupdater_install` |
| 4,758 | `Contents/Resources/privacy.html` |
| 4,332 | `Contents/Resources/priviledgedHelperTool_install.sh` |
| 437 | `Contents/Resources/priviledgedHelperTool_uninstall.sh` |
| 81,693 | `Contents/Resources/readability.js` |
| 18,606 | `Contents/Resources/readme.html` |
| 79,979 | `Contents/_CodeSignature/CodeResources` |

No symlinks, no other executable types, no `*.dylib` / `*.framework` anywhere (searched by name).

### 1.1 Main `Info.plist` (key entries)

`CFBundleShortVersionString` = `3.5.0`, `CFBundleVersion` = `17599`, `LSUIElement` = true (menu-bar app), `LSMinimumSystemVersion` = `12.4`, `DTPlatformVersion`/`DTSDKName` = macOS 15.2, `NSPrincipalClass` = `JMDocklessApplication`.

- `SUFeedURL` = `https://www.corecode.io/macupdater/macupdater3.xml` (Sparkle feed)
- `SUPublicDSAKeyFile` = `dsa_pub.pem`, `SUPublicEDKey` = `r4T050IkbHzfuQfEm6f4GzHVbmQfPsuJUKYIiicQl3s=` (Sparkle appcast signature verification)
- `SMPrivilegedExecutables` pins `com.corecode.MacUpdaterPrivilegedInstallHelperTool2` to `identifier com.corecode.MacUpdaterPrivilegedInstallHelperTool2 and certificate leaf[subject.CN] = "Developer ID Application: CoreCode Limited (9D78DG5ACV)"` — the helper must match this exact identity before launchd will run it.
- `NSAppTransportSecurity` = `{ NSAllowsArbitraryLoads => true }` — **flagged** (§5): any cleartext/any-domain load is permitted; no per-domain exceptions.
- `CFBundleURLTypes`: schemes `macupdater-license`, `macupdaterlicense` (role Viewer, "MacUpdater License URL").
- `NSAppleEventsUsageDescription`: *"Permissions to communicate with the 'Finder' are needed if you want to install updates from PKGs or move apps to the trash directly from MacUpdater"*.
- `ATSApplicationFontsPath` = `Fonts` (the three Barlow TTFs above).

---

## 2. Embedded binaries (all 4 required + 2 extra found)

### 2.1 `Contents/MacOS/MacUpdater` (main)

- Universal x86_64 + arm64, Mach-O 64-bit executable. SHA-256 `e45dfe7d…827e870` (above).
- `codesign -dvvv`: Developer ID Application: CoreCode Limited (9D78DG5ACV), TeamIdentifier `9D78DG5ACV`, Timestamp Jan 7, 2026, `Notarization Ticket=stapled`, Hardened Runtime, CDHash `edfe384ca18ea6528a805e6ab3ae4f0284407070`. `codesign --verify --deep --strict`: exit 0.
- Loaded libraries: only system frameworks/dylibs — Foundation, AppKit, CoreFoundation, CoreGraphics, CoreServices, ApplicationServices, DiskArbitration, IOKit, QuartzCore, Security, ServiceManagement (weak), SystemConfiguration, UniformTypeIdentifiers, UserNotifications, WebKit, libxml2, libcompression, libz. **No embedded frameworks.**
- Sensitive imports (all 14 of the sweep list present in `nm -u` — see §2.7): `NSTask`, `SMAppService`, `SecCertificateCopyCommonName`, `SecCertificateCopyValues`, `SecCodeCopySigningInformation`, `SecKeyCreateWithData`, `SecKeyVerifySignature`, `SecPolicyCreateSSL`, `SecStaticCodeCheckValidity`, `SecStaticCodeCheckValidityWithErrors`, `SecStaticCodeCreateWithPath`, `SecTrustCopyCertificateChain`, `SecTrustEvaluateWithError`, `SecTrustSetPolicies`, plus `_AuthorizationCreate`, `_AuthorizationExecuteWithPrivileges`, `_dlsym`. The 12 `Sec*` imports are code-signing / TLS trust inspection (verify downloaded updates and Sparkle appcast signatures), not a backdoor primitive by themselves; they are paired with `SecStaticCodeCheckValidityWithErrors` / `SecCodeCopySigningInformation` checks.
- Embedded debug/source paths leak the developer tree, e.g. `/Users/julian/Documents/CoreCode/ShippingApps/MacUpdater/MacUpdater/Helpers/AppUpdateHelper.m`, `.../MacUpdater/Foreign Code/SegmentDumper/`. Cosmetic info disclosure only.

### 2.2 `Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2` (privileged helper)

- Universal x86_64 + arm64, 497,184 bytes, SHA-256 `538c9f78…542d1c`. Standalone codesigned: Developer ID CoreCode Limited (9D78DG5ACV), CDHash `df86efdd6c3c344497f40b4fcab122725e070e24`, Hardened Runtime. This is the binary the LaunchDaemon runs as root.
- `otool -L`: Foundation, AppKit, CoreFoundation, CoreServices, Security only — notably **no** WebKit, DiskArbitration, or ServiceManagement.
- `nm -u` sensitive subset: `_OBJC_CLASS_$_NSTask`, `_SecCodeCheckValidityWithErrors`, `_SecCodeCopyGuestWithAttributes`, `_SecCodeCopySigningInformation`, `_SecRequirementCreateWithString`, `_xpc_connection_set_peer_code_signing_requirement`, `_fchmod`, `_fchown`. **No** `dlopen`/`dlsym`/`ptrace`/`system`/`popen`/`exec*`/`fork`.
- Strings show it installs PKGs via `/usr/sbin/installer` (`installPKGViaApplesInstaller:…`, `"Error: /usr/sbin/installer failed installing pkg %@ to %@ %li"`), mounts DMGs via `/usr/bin/hdiutil`, copies via `/usr/bin/ditto`, `/bin/launchctl`, `/usr/bin/csrutil`, `/usr/bin/curl`, class `JMSUPlainInstaller`, and logs `[PRIV] hdiutil error` / `[PRIV] JMSUPlainInstaller error`. It enforces a code-signing requirement on its XPC peer (`xpc_connection_set_peer_code_signing_requirement`) — i.e. only a signed MacUpdater can talk to it. Only URL found: `https://www.corecode.io/` (plus Apple CRL/OCSP cert URLs from the signature blob).
- **Assessment:** root helper, but purpose-bounded to install/uninstall verification + PKG/DISK-image handling, peer-identity-checked, and signed. This is the principal privilege-escalation surface; its correctness depends on the XPC peer requirement, not on this static read.

### 2.3 `Contents/Resources/MacUpdaterInstallHelper.app` (v1.7, `com.corecode.MacUpdaterInstallHelper`)

- Universal x86_64 + arm64, 3,017,552 bytes, SHA-256 `2aa11079…aeaf`. `codesign --verify --deep --strict` exit 0; Developer ID CoreCode (9D78DG5ACV), Timestamp Jan 7, 2026, CDHash `79a96a8d3feac5ef0244f54b5403f878e2b722a4`. Notarization ticket not shown for this nested app in the `-dvvv` head (only main bundle reported `Notarization Ticket=stapled`); do not over-claim for the nested bundle.
- `Info.plist`: `LSMinimumSystemVersion` 12.4, `NSAllowsArbitraryLoads` = true (same ATS weakness), URL scheme `macupdater`. No `SUFeedURL`.
- `nm -u`: same sensitive set as main minus `SecStaticCodeCheckValidity*` — includes `NSTask`, `SMAppService`, all `SecTrust*`/`SecCertificate*`/`SecCodeCopySigningInformation`, `SecKeyCreateWithData`, `SecKeyVerifySignature`, `SecPolicyCreateSSL`, `AuthorizationExecuteWithPrivileges`, `_dlsym`. Likely a second-generation install GUI (strings: `+[AppInstallHelper installApp:…]`, `-[PrivilegedInstallHelper installPKGViaApplesInstaller:…]`, source paths `.../AdditionalEmbeddedTools/WebsiteAppInstaller/AppInstallHelper.m`, `.../MacUpdater/Helpers/PrivilegedInstallHelper.m`).
- Tool strings: `/usr/bin/codesign`, `/usr/bin/curl`, `/usr/bin/ditto`, `/usr/bin/hdiutil`, `/usr/bin/tar`, `/usr/bin/gktool`, `/usr/bin/tmutil`, `/usr/bin/who`, `/usr/bin/whoami`, `/bin/ls`, `/usr/sbin/installer`.
- Contents: `MainMenu.nib`, `JMRatingWindow.nib`, `Assets.car`, its own `installHelperTool` copy (§2.4).

### 2.4 `installHelperTool` — two copies, **not identical**

- `Contents/Resources/installHelperTool`: 187,296 bytes, SHA-256 `3c535775…a6fa5f`, universal, Developer ID signed (CDHash `f8ee361490d6cd7c7e7ff0e16697a921c5196f94`). First copy in the top-level Resources.
- `Contents/Resources/MacUpdaterInstallHelper.app/Contents/Resources/installHelperTool`: 187,296 bytes, SHA-256 `b8dbbadd…c5bc2d90` — same size, differs at byte 74933 (`cmp` reports difference). Two builds of the same tool shipped side by side; the nested one is presumably the one the helper app launches.
- `nm -u`: minimal — `NSFileManager`, `NSWorkspace`, `_fchmod`, `_fchown`, `_removexattr`, `_getxattr`, `_open`, `_close`, `_futimes`, `_setmode`/`_getmode`. No `NSTask`, no Security/Sec* imports, no `dlopen`/`ptrace`/`exec*`.
- Purpose (strings): a file-swap installer. Usage: `usage: %@ <oldAppPath> <destinationAppPath> <newUpdatePath> <unquarantine:1|0>`; moves old app to a temp location, moves new app into place, `releaseItemFromQuarantineAtRootURL:` / `removeItemAtURL:` / `_removeXAttr:fromFile:options:` (`com.apple.quarantine`), errors like *"Failed to move the new app from %@ to its temp directory"*. Pure file manipulation, no network, no subprocess.

### 2.5 `Contents/Resources/CrashHelper.app` (v1.0, `com.corecode.CrashHelper`)

- **x86_64 only** (thin, non-fat), 54,144 bytes, SHA-256 `e8c95f92…cca6a`. Signed Developer ID CoreCode (9D78DG5ACV), Timestamp Jan 7, 2026, CDHash `f63538fa778b76ddcfba990fcb79b2b064717516`. `LSMinimumSystemVersion` 10.9, built with macOS 10.13 SDK (oldest binary in the bundle).
- `otool -L`: Foundation, AppKit, CoreFoundation only. `nm -u`: no `NSTask`, no Sec*, no `dlopen`/`ptrace`/`exec*`. Only network-shaped symbol is `NSWorkspace openURL:` / `application:openURLs:` and `NSURL` — i.e. it can open a URL handed to it. No URLs in strings beyond Apple CRL/OCSP cert URLs. No crash-reporting endpoint found in strings.
- **Assessment:** a minimal crash-notification launcher (opens a URL), not a telemetry client. Its x86_64-only nature means it cannot run natively on Apple silicon as-is; likely legacy/vestigial.

### 2.6 `macupdater_client` and `macupdater_install` (Resources, loose binaries)

- `macupdater_client`: 1,577,040 bytes, universal, SHA-256 `084e6480…bb53`, Developer ID signed (CDHash `6a501d98e548738fea4832f54c7d132b270a6371`, Runtime 15.0.0). `macupdater_install`: 2,770,240 bytes, universal, SHA-256 `af7a3341…934`, Developer ID signed (CDHash `e6a60a70b673e79b27fadf5c01a3530df4d13bb2`). Both are *separate* signed executables, not ad-hoc, and have no bound Info.plist (`Info.plist=not bound`).
- `macupdater_client` is a CLI front-end: strings `Usage : %@ list [--hide-uptodate-apps] [--hide-mas-apps] [--hide-unsupported-apps] [--json] [--quiet]`, `Usage : %@ scan [--outdated] [--modified] [--quiet]`, `Usage : %@ update [--quiet] [UPDATE_OPTIONS] <path_to_app...>`; references `Installer.xpc` (its XPC service name) and `VersionedCask`. Imports `NSTask`, `SMAppService`, SecTrust* / SecCertificateCopyValues / SecPolicyCreateSSL, `_dlsym`.
- `macupdater_install` is the installer engine: `installbuilder.sh`, `AuthorizationExecuteWithPrivileges`, `NSTask`, `SecKeyVerifySignature`/`SecCodeCopySigningInformation`/`SecStaticCodeCreateWithPath`, plus large embedded lists of third-party app paths (Adobe, WDDesktop, etc. — version-detection tables, not payloads). No `dlopen`/`ptrace`.
- `macupdater_client` strings also include `/Library/Application Support/com.apple.TCC/TCC.db` and `/Library/Preferences/com.apple.TimeMachine.plist` — read-only TCC/privilege probing strings, expected for an FDA-aware updater; no write/exfil symbols observed.
- These are the same codebase as the main app (shared `VersionedCask`, `JMSUPlainInstaller`-family classes, `/Users/julian/Documents/CoreCode/ShippingApps/...` paths), shipped as standalone tools presumably for scripted/CLI installs.

### 2.7 The 14 sensitive imports — where each lives

| Import | Main | PrivHelper | InstallHelper.app | installHelperTool | CrashHelper | macupdater_client | macupdater_install |
|---|---:|:---:|:---:|:---:|:---:|:---:|:---:|
| `_OBJC_CLASS_$_NSTask` | ✓ | ✓ | ✓ | – | – | ✓ | ✓ |
| `_OBJC_CLASS_$_SMAppService` | ✓ | – | ✓ | – | – | ✓ | – |
| `_SecCertificateCopyCommonName` | ✓ | – | ✓ | – | – | – | ✓ |
| `_SecCertificateCopyValues` | ✓ | – | ✓ | – | – | ✓ | ✓ |
| `_SecCodeCopySigningInformation` | ✓ | ✓ | ✓ | – | – | – | ✓ |
| `_SecKeyCreateWithData` | ✓ | – | ✓ | – | – | – | ✓ |
| `_SecKeyVerifySignature` | ✓ | – | ✓ | – | – | – | ✓ |
| `_SecPolicyCreateSSL` | ✓ | – | ✓ | – | – | ✓ | ✓ |
| `_SecStaticCodeCheckValidity` | ✓ | – | – | – | – | – | – |
| `_SecStaticCodeCheckValidityWithErrors` | ✓ | – | – | – | – | – | – |
| `_SecStaticCodeCreateWithPath` | ✓ | – | ✓ | – | – | – | ✓ |
| `_SecTrustCopyCertificateChain` | ✓ | – | ✓ | – | – | ✓ | ✓ |
| `_SecTrustEvaluateWithError` | ✓ | – | ✓ | – | – | ✓ | ✓ |
| `_SecTrustSetPolicies` | ✓ | – | ✓ | – | – | ✓ | ✓ |

Main binary verified by direct `nm -u` grep: 12 of 12 `Sec*` symbols present (count 1 each); `NSTask`/`SMAppService` present in the full `nm -u` dump. The privileged helper is the *only* root binary and is deliberately narrower than the GUI binaries (no `SecKey*`, no `SecTrust*`, no `Authorization*`, no `dlsym`).

---

## 3. Resources

### 3.1 `config.json.encr` — characterized, **not** decrypted

- 737,620 bytes. First 32 bytes: `bebaa fde4 03f0 b002 2bc3 77ed af40 26c7 b220 0566 4126 e1aa 79f0 9e24 21ed c9ab` (random-looking, no magic header: not JSON, not ZIP/LZMA/XZ).
- Shannon entropy **7.9997 bits/byte** (max 8.0), printable fraction 0.38, NUL fraction 0.004 — consistent with encrypted or compressed ciphertext, not plaintext. No attempt was made to decrypt it; whatever it holds (presumably the app-update database, given `homepages.json`/`countries.csv` companions) is opaque from static inspection. **Flag:** the app ships a 737 KB encrypted blob whose key/decryption path is only visible in the binary; cannot be audited by reading the file alone.

### 3.2 `inject.js` + `readability.js`

- `readability.js` (81,693 bytes): Mozilla Readability, header *"Latest version on https://github.com/mozilla/readability / Last updated on October 26, 2021"*, Apache-2.0, derived from Arc90 Readability 1.7.1. Stock article-extraction library.
- `inject.js` (1,291 bytes, CoreCode, 04/05/2020): on `load`, if `inject_js_enabled` is true, clones the document, runs `new Readability(documentClone).parse()`, posts `{type: "readability_output", title, content, length, excerpt, byline, dir}` to `window.webkit.messageHandlers.readabilitywebview`; if disabled posts `{type: "nonreadability_output"}`. Then replaces `document.documentElement.innerHTML` with the extracted article. **Purpose:** render release-notes/web pages as clean article text inside a WKWebView. No exfiltration — it only talks to the host app's own message handler.

### 3.3 `homepages.json` / `countries.csv` / `countries_bad.txt`

- `homepages.json`: 2,059,404 bytes, valid JSON dict, **27,809 entries** mapping bundle-identifier-ish keys to homepage URLs (e.g. `" com.jixipix.HappyHolidazeMac": "https://jixipix.com/happy-holidaze/details.html"`). Static lookup table for "show homepage" / update-source fallback. Contains some junk keys (`|| |Once a Porn a Time Chapt2 v0.5`, `@BUNDLEIDENTIFIER@|(null).blobby`) — data-quality noise, not code.
- `countries.csv` (4,041 bytes): `Country [CC]` list (United States [US], Germany [DE], …). `countries_bad.txt` (84 bytes): a flat list of ISO country codes (AE, AL, AO, …) — presumably a blocklist/region set. Both inert data.

### 3.4 `dsa_pub.pem` — fingerprint only

- RSA **2048-bit** public key (header `-----BEGIN PUBLIC KEY-----`; `openssl rsa -pubin` parses it, `openssl pkey` reports `Public-Key: (2048 bit)`; *not* a DSA key despite the filename). SHA-256 of the file: `b400e4d0e027f2bac7deb3f7e4b00acc1871c373df0e88e22b4c37f736530f00`. First modulus bytes `a3:22:e8:12:78:49:68:4f:a9:1d:b4:9f:9f:bf:f2:04:…`. This is the Sparkle appcast signature-verification key referenced by `SUPublicDSAKeyFile`. No private material present.

### 3.5 `content-blocker-cookie-notices.json.lzma`

- 58,188 bytes, `file` reports **XZ compressed data** (magic `fd 37 7a 58 5a 00`). Static characterization only; not decompressed for this sweep (it is a cookie-notice content-blocker list, per the name — no executable content by format).

### 3.6 Other Resources

- Fonts: Barlow-Bold/Regular/SemiBold TTFs. HTML: `credits.html`, `faq.html` (94 KB), `history.html`, `privacy.html`, `readme.html` — static documentation, no scripts beyond presentation markup in the heads sampled.
- NIBs: 14 in main `Base.lproj` + `ResizingScrollableTextViewController.nib`; `en.lproj` `.strings` for each. No other payloads.

---

## 4. LaunchDaemon + install/uninstall scripts

### 4.1 `Contents/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist` (508 bytes)

```xml
BundleProgram: Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2
Label: com.corecode.MacUpdaterPrivilegedInstallHelperTool2
MachServices: { com.corecode.MacUpdaterPrivilegedInstallHelperTool2 => true }
```

A `BundleProgram` daemon — launchd runs the *bundled* helper (identity pinned by `SMPrivilegedExecutables` in the main Info.plist) and exposes it as an XPC service. The MDM variant (`…_MDM.plist`, 531 bytes) is the same except `Program: /Applications/MacUpdater.app/Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2` (absolute path, for managed installs).

### 4.2 `priviledgedHelperTool_install.sh` (4,332 bytes, zsh) — what it does, in order

1. Refuses unless `/Library/LaunchDaemons` and `/Applications/MacUpdater.app/Contents/Resources/` exist; refuses unless root (`$EUID -ne 0` → exit 1).
2. Refuses if the daemon plist already exists, if the pre-v3.4 helper plist/binary exists, or if `launchctl print system/com.corecode.MacUpdaterPrivilegedInstallHelperTool2` shows an already-registered (GUI `SMAppService`) helper.
3. Quits MacUpdater: `/usr/bin/osascript -e 'quit app "MacUpdater"'` (best-effort).
4. Copies the MDM plist to `/tmp/macupdatertmpdaemon`, then `mv`s it to `/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist` (copy-then-move so a re-sign doesn't corrupt the live file).
5. `chown root`, `chgrp wheel`, `chmod 644`, `xattr -r -d com.apple.quarantine` on the plist.
6. `/bin/launchctl bootstrap system "$DAEMONPATH"`.
7. Prints success and warns: *"MacUpdater now requires 'Full Disk Access' permissions for its Helper… `defaults write com.corecode.MacUpdater HiddenOptionDontRequireFullDiskAccessForHelper -int 1`"* and mentions granting `SystemPolicyAllFiles` / `SystemPolicyAppBundles` / `SystemPolicyAppData` via MDM.

Its own header comment states the purpose: *"the point of this script is to install the helper, which is normally done using -[SMAppService registerAndReturnError:] but without on-screen password prompt … callable over the network from admin software or via pkg to fully install MacUpdater remotely and automatically"*. **Flag:** this is a deliberate silent root-persistence install path — legitimate for MDM, but it bypasses the user-consent prompt `SMAppService` would normally show.

### 4.3 `priviledgedHelperTool_uninstall.sh` (437 bytes, sh)

Root-only; runs `/bin/launchctl bootout system/com.corecode.MacUpdaterPrivilegedInstallHelperTool2`, `/bin/launchctl remove com.corecode.MacUpdaterPrivilegedInstallHelperTool2`, then `rm`s the daemon plist. No other deletions. Note: it does **not** remove the helper binary itself (it lives inside the app bundle) — correct, since the bundle is the unit of removal.

---

## 5. Strings analysis, URLs, and danger checks

### 5.1 URL classification (verified against `urls.txt` + live `strings`)

| Class | Examples (from `urls.txt` / Info.plist) |
|---|---|
| **Update source — Sparkle/DevMate** | `https://www.corecode.io/macupdater/macupdater3.xml` (SUFeedURL), `https://updates.devmate.com/%@.xml`, `https://api.appcenter.ms/v0.1/public/sparkle/apps/%@` |
| **Update source — GitHub** | `https://api.github.com/repos/`, `https://github.com/%@/%@/releases.atom`, `https://github.com/` |
| **Update source — Mac App Store** | `https://itunes.apple.com/lookup?bundleId=%@%@%@` |
| **Update source — Cask backend** | `https://macupdater-backend.com/files/casks_automatic%@/%@.rb`, `…/casks_manual%@/%@.rb` |
| **Update source — vendor/homepage** | `https://macupdater.net/app_updates/appinfo/%@/index.html`, `https://sourceforge.net/projects/%@/files/%@/%@/`, `https://download.scdn.co/Spotify.dmg`, `https://www.blackmagicdesign.com/api/support/latest-stable-version/davinci-resolve/mac`, `https://www.bresink.com/osx/0SoftwareUpdater/download.php`, plus vendor-specific endpoints (Blizzard `blizztrack.com`, Athentech, Mozilla `aus5.mozilla.org`, etc.) |
| **Vendor / support / docs** | `https://www.corecode.io/`, `…/macupdater/faq.html#…`, `https://www.macupdater.net/`, `https://www.corecode.io/privacy_policy.html`, `feedback@corecode.io` |
| **Rating / review submission** | `https://bawkbox.com/data/star-rating.json?…wid=5e71443fb684dd0011bb0644…`, `https://bawkbox.com/data/star-rating/save.json` — posts `{"reviewer":%@,"email":%@,"title":%@,"rating":%@,…}` (user-submitted only) |
| **Certificate infrastructure** | `http://crl.apple.com/…`, `http://ocsp.apple.com/…`, `https://www.apple.com/appleca/0` (from embedded code signatures) |
| **Suspicious-looking, actually third-party app data** | `http://crax.soft4u2.com/php/profileInfo` — a third-party app's update endpoint found in the app database, not MacUpdater's own server. **Flag (low):** `http://` (cleartext) and an obscure host; it is data for a *scanned* app, not a MacUpdater exfiltration channel, but `NSAllowsArbitraryLoads=true` means the app will follow cleartext URLs like this. |

No C2-shaped, pastebin, dynamic-DNS, or credential-harvesting endpoints were found. No URLs other than the above appear in the helper / `installHelperTool` / `CrashHelper` binaries.

### 5.2 License strings (context from `strings -a`)

- `LinkTokenActivateLicense` is a UI link-token constant in a run of siblings: `…ScannedSoftwareLinkTokenPrivacyPolicyLinkTokenActivateLicenseLinkTokenShowIgnoredAppsLinkTokenShowHiddenAppsLinkTokenF…` / `Key_kLinkTokenActivateLicense` — i.e. a clickable "activate license" link in the UI, not a network call.
- `purchaseLicense` / `_purchaseLicense` / `purchaseLicense` method on `JMApplicationDelegate` (`-[JMApplicationDelegate purchaseLicense]`, ivars `_purchaseLicense`, `_purchaseEmail`, `_purchaseProPanel`, `_purchaseScreen1/2`) — the in-app purchase flow.
- `businessLicensed` is a plain boolean ivar on `AppDelegate` (`_businessLicensed`, `-[AppDelegate businessLicensed]`), used to gate paid features. No key-validation endpoint URL was found adjacent to these strings; license checking appears local/defaults-based in the static view.

### 5.3 FDA / Full Disk Access strings

- `FullDiskAccessDragProxyView` (drag the app icon into the FDA table), `HelperFDAPanel` / `HelperFDAPanelController`, `HelperAIBPanel` (Accessibility?), `[JMHostInformation hasFullDiskAccess]`, `isNeedingFDA`, `HiddenOptionDontRequireFullDiskAccessForHelper`, and the FAQ link `https://www.corecode.io/macupdater/faq.html#FULLDISKACCESS`. The install script (§4.2) repeats the FDA requirement for the *helper*. This is the expected consent surface for an app that scans `/Applications` and installs updates; no hidden FDA escalation (no `TCC.db` write symbols — only the read string in `macupdater_client`).

### 5.4 Cask / GitHub / MAS / Sparkle / DevMate handling

- **Sparkle:** `UpdateInfoSparkle`, `SparkleFeedItem`, `SparkleFeedParser`, `getSparkleFeedsForApp:`, `useSparkleURL:` parameters, `SUPublicDSAKeyFile`/`SUPublicEDKey` in Info.plist. Sparkle appcasts are signature-verified with the embedded DSA/RSA key and the `SecTrust*`/`SecKeyVerifySignature` imports.
- **DevMate:** only as *scanned-app metadata* — strings `…/Contents/Frameworks/DevMateKit.framework/…/HockeySDK.framework` and `https://updates.devmate.com/%@.xml` are update-feed patterns for apps that ship DevMate/HockeySDK. No DevMateKit is linked into MacUpdater itself (`otool -L` shows no such framework; no `DM*` classes in `nm -u`).
- **Cask:** `UpdateInfoCask`, `downloadCaskfile:`, `downloadCaskfileFromURL:…`, `getAppBVFromCaskfile:`, `caskHasVersionButNoSHA`, `VersionedCask` — Cask `.rb` files fetched from the `macupdater-backend.com` endpoints above and parsed for version/homepage.
- **GitHub:** `https://api.github.com/repos/` + `https://github.com/%@/%@/releases.atom` (Atom release feeds).
- **MAS:** `UpdateInfoMAS`, `isMASApp:`, `checkMASReceipt`, `isMASDBEntry`, `cachedDefaultsBadgeMASApps`, `itunes.apple.com/lookup` — Mac App Store receipt/lookup handling.

### 5.5 Dangerous-capability sweep (all 7 binaries)

| Check | Result |
|---|---|
| `dlopen` / `ptrace` / `system` / `popen` / `exec*` / `fork` / `posix_spawn` | **None** in any binary. Only `_dlsym` in main, `MacUpdaterInstallHelper`, `macupdater_client` (dynamic symbol lookup, e.g. for `NSTask`/framework lookups — not a code-injection primitive by itself). `__dyld_register_func_for_add_image` in CrashHelper only. |
| `CGEvent` / `IOHID` / `kCGEvent*` / `AXUI` (keylogging / accessibility injection) | **None.** No keylogging symbols anywhere. |
| Telemetry/analytics SDKs | **None linked.** No Mixpanel/Segment/Amplitude/Crashlytics/Google Analytics symbols or frameworks. Crash handling is local: `JMCrashReporter`, `appCrashLogs`, `CrashHelper.app` (URL-open only). The only outbound user-data-shaped call is the opt-in `bawkbox.com` star-rating submission and user-initiated feedback (`feedback@corecode.io`). |
| Embedded frameworks / dylibs | **None.** All binaries link only system frameworks. |
| URL schemes | `macupdater-license`, `macupdaterlicense` (main); `macupdater` (install helper). No other schemes. |
| ATS | `NSAllowsArbitraryLoads = true` in both main and install-helper Info.plists — **flagged**: permits cleartext HTTP (e.g. the `crax.soft4u2.com` endpoint) and any domain; no `NSExceptionDomains`. |
| Persistence | Only the documented `SMAppService` + LaunchDaemon privileged helper (§4). No Login Items / LaunchAgent plist shipped in the bundle; `JMLoginItemManager` class exists but no agent plist was found. |
| Hidden persistence / exfiltration | **None found.** No extra daemons, no pastebin/DNS-tunnelling strings, no clipboard/pasteboard exfiltration (only `NSPasteboard` for UI copy), no `NSFileManager` writes to non-app paths beyond the install/update flows. |

---

## 6. Flags (priority order)

1. **Root privileged helper + silent install path** — `SMAppService`/`AuthorizationExecuteWithPrivileges` in three binaries, root LaunchDaemon, and a root-only script that installs it *without* the consent prompt ("without on-screen password prompt … callable over the network"). Legitimate for MDM, but this is the highest-consequence component; trust rests on the helper's XPC peer code-signing requirement (`_SecRequirementCreateWithString`, `xpc_connection_set_peer_code_signing_requirement`), which static analysis can only confirm is *present*, not that it is enforced on every message.
2. **`NSAllowsArbitraryLoads = true`** (both app bundles) — cleartext/any-domain loads allowed; combined with a database containing `http://` third-party endpoints.
3. **`config.json.encr`** — 737 KB opaque (entropy 7.9997 b/B) encrypted blob; content unauditable statically, decryption key/path only in binary.
4. **Quarantine stripping** — `installHelperTool` + helpers call `releaseItemFromQuarantineAtRootURL:` / `_removeXAttr:` (`com.apple.quarantine`) and `_fchmod`/`_fchown` as part of installing downloaded updates; expected for an updater, but it removes a macOS safety signal on every update.
5. **Two differing `installHelperTool` copies** (same size, different hash at byte 74933) — keep only one canonical copy or document why two builds ship.
6. **Developer info leakage** — absolute `/Users/julian/Documents/CoreCode/ShippingApps/…` source paths embedded in the main binary and install helper. Cosmetic.
7. **Legacy `CrashHelper`** — x86_64-only, macOS 10.13 SDK, still shipped in a 2026 build; functionally inert (URL opener) but dead weight on Apple silicon.

## 7. Notable negatives (explicitly checked)

- No keylogging, screen-capture, or input-injection symbols.
- No `dlopen`/`ptrace`/`exec*`/`fork`/`system`/`popen` in any binary.
- No embedded frameworks, third-party analytics/crash SDKs, or linked DevMate/Sparkle kits (Sparkle/DevMate appear only as feed-parsing patterns and signature keys).
- No exfiltration endpoints, no credential files, no hidden persistence beyond the documented privileged helper.
- No decryption was attempted on `config.json.encr`; no binary or script was executed at any point.
