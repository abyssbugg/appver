# MacUpdater 3.5.0 — Dynamic pass report (disposable Daytona macOS VM)

**Date:** 2027-01-01 · **Environment:** Daytona macOS sandbox `sbx_YVJHuntX3D8FZeUFgx67dx-eu-west-dub-1` (`macupdater-dyn`, reservation `19f43a23-94f3-465d-849e-b98ac7a71949`, eu-west-dub-1, M-series 5 cores/12 GiB) · **Guest:** macOS 26.6.2 (25G83), user `lume`, passwordless sudo.
**Target:** `/Applications/MacUpdater.app` v3.5.0 build 17599 — main executable SHA-256 verified identical in the guest (`e45dfe7d…`, copied from the host bundle).
**Method:** static analysis first (`docs/evidence/MACUPDATER-FULL-REPORT.md`); the app and its bundled tools were executed **only inside the disposable VM**. Captures: `obs1-filtered.pcap` (non-Apple baseline), `obs3.pcap` (CLI download attempt), `obs4.pcap` (root install attempt), `obs5.pcap` (successful install). Guest state mirrored into this directory (app log, preferences, helper plist, `launchctl print`).

## OBS 1 — Launch, config signature verification, scheduled scan

- `sudo ditto` install to `/Applications` + `xattr -dr com.apple.quarantine`; app launched (LSUIElement).
- The first-run TOS wizard was skipped deterministically with `defaults write com.corecode.MacUpdater WelcomeAssistantDone -bool true` (the wizard's own consent text: *"You can only use MacUpdater if you agree that version-numbers of your apps are shared with other users…"*).
- Unified log at launch shows the static findings firing:
  - `(Security) SecKeyVerifySignature` → the `ConfigFile::uncompressConfigFile:` RSA verification of `config.json.encr`.
  - `SecTrustEvaluateIfNecessary`, `SecTrustCopyAppleTrustAnchors` → TLS evaluation.
- Scan ran automatically: `Notification: Scan Started …` → `Info: finished scanning 4 apps in 1 seconds` → `Notification: Scan Finished … found 0 new updates`.
- Helper absent at this point: `testConnection: exiting with ERROR … "Connection invalid"`.
- Baseline DNS/SNI in capture: Apple services only (`ocsp2.apple.com`, `ipcdn.apple.com`, `help.apple.com`, `configuration.apple.com`, `valid.apple.com`, `gdmf.apple.com`, `cds.apple.com`); non-Apple destinations reverse-resolve to Akamai/AWS/Cloudflare edges (`a2-16-176-247.deploy.static.akamaitechnologies.com`, `a23-72-36-186…`, `ec2-52-51-138-16.eu-west-1.compute.amazonaws.com`, QUIC `162.159.194.66` = Cloudflare).

## OBS 2 — Privileged helper installation (documented MDM script) and app XPC

Executed the shipped `priviledgedHelperTool_install.sh` as root (the remote/MDM path documented by the script itself):

- `/Library/LaunchDaemons/com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist` created `root:wheel 0644`.
- `launchctl print system/com.corecode.MacUpdaterPrivilegedInstallHelperTool2`: `type = LaunchDaemon`, `state = not running`, `program = /Applications/MacUpdater.app/Contents/Resources/com.corecode.MacUpdaterPrivilegedInstallHelperTool2`, `endpoints = { com.corecode.MacUpdaterPrivilegedInstallHelperTool2 = { port = 0x0 } }`.
- After the app was relaunched, its log/preferences show the client path succeeding (which proves the helper's transport-level `identifier com.corecode.MacUpdater` + CN requirement accepts the app):
  - `Info: PrivilegedInstallHelper->isInstalled 1`
  - `Info: PrivilegedInstallHelper->recheckWorkingInstallation 1`
  - `Info: PrivilegedInstallHelper->isResponding 1 (cached)`
  - `cachedConnectionTestResponseValue = 1`
  - `Info: PrivilegedInstallHelper->isHavingFDA A:0 H:0 (cached)` (FDA not granted in the VM).

## OBS 3 — CLI (`macupdater_install`) end-to-end

- **Installer, not updater:** with an existing `/Applications/AltTab.app` the CLI refuses: *"there is already an app at the target path: '/Applications/AltTab.app'"*.
- **Non-root:** downloading AltTab 11.13.0 from GitHub, extracting and *"Performing security verification on downloaded…"* succeed, then: *"installing this app requires elevated permissions. please re-run with 'sudo'"* → `'The app failed to update (kErrorInstallAuthorizationCopyRightsFailed)'`. This is the classic Authorization Services fallback failing without a TTY/admin context; the privileged helper did **not** serve this tool (its code identifier is `macupdater_install-5555…`, while the helper's transport requirement demands `identifier com.corecode.MacUpdater`).
- **Root, target absent:** full success — *"the app 'com.lwouis.alt-tab-macos' was successfully installed to: /Applications/AltTab.app"*; installed version **11.13.0** (was 11.11.0), `codesign -v --strict` OK. Capture `obs5.pcap` shows `github.com` + `raw.githubusercontent.com` only.
- No backup folders were written (`OldAppBackups/`, `NewDownloadBackups/` empty) — consistent with the CLI install-only path.

## OBS 4 — License / URL scheme (this build is EOL)

- `open "macupdater-license://TEST-TEST-1234"` produced no license state; the handler `-[AppDelegate openURL:]` shows *"MacUpdater 3 has not been supported since 01-01-2026 anymore."* (static match). No Keychain item exists (no `SecItem*` imports).
- `macupdater_client --help` prints list/scan/update usage but refuses: *"ERROR: MacUpdater's command-line tool only works when you have the 'Pro' or 'Business' license!"*.

## OBS 5 — What could not be exercised

- GUI clicks: `osascript` System Events keystroke → AppleEvent timed out (-1712); `screencapture` produced no file (no console session). Update-button flows were therefore not clicked; the update/install engine was exercised through the bundled CLI instead.
- TLS bodies: traffic is HTTP/2 or QUIC (TLS 1.3) — only SNI/DNS are visible; no request bodies were inspected.
- The `MacUpdaterInstallHelper.app` self-install flow was not triggered (no resolved invocation site in static analysis).

## Artifacts

|File|Contents|
|---|---|
|`obs1-filtered.pcap`|60 MB capture filtered to non-Apple/non-hypervisor traffic (5.9 KB)|
|`obs3.pcap`, `obs4.pcap`, `obs5.pcap`|CLI download attempt / root attempt / successful install|
|`macupdater-app.log`|App log (launch/scan/helper lines)|
|`macupdater-prefs.plist`|`com.corecode.MacUpdater` preferences after the runs|
|`helper-launchd.plist`|Installed LaunchDaemon plist from the guest|
|`helper-launchctl.txt`|`launchctl print system/…` output|

## Cleanup

Sandbox `sbx_YVJHuntX3D8FZeUFgx67dx-eu-west-dub-1` **deleted** 2027-01-01T21:17Z (`daytona sandbox get` → `status: deleted`; `daytona sandbox list` empty). Reservation `19f43a23-94f3-465d-849e-b98ac7a71949` has `auto_renew: false` and period end **2027-01-02T08:48:35Z**; it will lapse on its own — no further sandbox is running.
