# Updatest 3.1.3 — Dynamic Pass Report (Daytona macOS VM)

**Date:** 2027-01-01 · **Environment:** Daytona macOS sandbox `sbx_PNxLeB6hCMZAA6hxpZCgVn-eu-west-dub-1`
(Apple M4 10c/24GiB, Dublin `eu-west-dub-1`, reservation `19f43a23-94f3-465d-849e-b98ac7a71949`, $14.20/24h,
period end 2027-01-02T08:48:35Z) · **Guest:** macOS 26.6.2 (25G83), user `lume`, passwordless sudo.
**Target:** `/Applications/Updatest.app` (v3.1.3, build 20261215.1548, SHA-256
`598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb` — verified identical in guest).
**Method:** Static analysis done first (see `docs/evidence/UPDATEST-FULL-REPORT.md`); this pass ran the
app only inside the disposable cloud VM. Captures: `docs/evidence/updatest-dynamic/obs1b.pcap` (36 MB),
`obs1c.pcap` (319 KB). Guest state captured via `daytona sandbox exec` and computer-use AX trees.

## OBS 1 — License activation call to `api.updatest.network` ✅ CONFIRMED

- Welcome tour → Updatest Network tab → **Enter License Key…** → typed `XXXX-XXXX-XXXX-XXXX` → **Activate**.
- **Network (obs1c.pcap):** one QUIC/UDP flow to `104.21.13.233:443` (Cloudflare edge for
  `api.updatest.network`, resolves to `172.67.133.107` / `104.21.13.233`) at 01:33:53 — exactly at
  activation. TLS 1.3 / HTTP/3 (QUIC), so request/response body is not visible in pcap.
- **UI result:** sheet shows **"This license key isn't valid"** (both in sheet and on the Network tab).
- **No persistence on failure:** no Keychain item created (`security dump-keychain` empty for
  Updatest), no `updatest_network_cache.json` written. Static claim "license keys go to Keychain" is
  only true on success — an invalid key is rejected before storage.
- **Baseline (pre-license):** initial check cycle (obs1b.pcap, 90 s) DNS'd `api.updatest.network`,
  `github.com`, `ghcr.io`, `pkg-containers.githubusercontent.com` — **no other third-party domains**.
  Only Apple services (`*.apple-dns.net`, `help.apple.com`, push courier) plus hypervisor telemetry.
  `brew_api_cache.json` (19 MB, whole cask index) and `launch_snapshot.json` are written locally.
- **Preference:** `shareAPIData = 1` by default (anonymous version sharing ON by default; opt-out in
  Network tab). `apiAppListHash` stored in prefs (app list hash only, no versions sent pre-license).

## OBS 2 — Touch ID for sudo (PAM write) ✅ CONFIRMED, consent-gated, reversible

- Settings → Installation → **"Use Touch ID for administrator password"** toggle (help text verbatim:
  *"This applies to sudo across your Mac, so commands in Terminal will ask for Touch ID too. Changing
  this asks for your password."*).
- **ON:** within seconds, `/etc/pam.d/sudo_local` was created (`root:wheel`, 644, 178 bytes):
  ```text
  # sudo_local: local config file which survives system update and is included for sudo
  # uncomment following line to enable Touch ID for sudo
  auth       sufficient     pam_tid.so
  ```
  No SecurityAgent password prompt appeared in this guest (passwordless sudo already configured).
- **OFF:** file updated to comment out the line (`#auth sufficient pam_tid.so`, 179 bytes). The file is
  **left in place** (commented), not deleted. Reversible exactly as the static analysis predicted.
- **Final state after pass:** `sudo_local` present, line commented out. Nothing else written.

## OBS 3 — Terminal automation (NSAppleScript) — OBSERVED DIFFERENTLY THAN PREDICTED ⚠️

Static analysis found `NSAppleScript` driving Terminal/iTerm2/Ghostty (`do script`, `input text`) and
the `NSAppleEventsUsageDescription` in Info.plist. At runtime in this guest:

- Packages tab showed **37 updates** (all formulae, e.g. boost 1.92.0→1.93.0, ca-certificates,
  cocoapods). Clicking a row's **Update** (and the toolbar `terminal` button) upgraded the formulae
  **in-process via `NSTask` / `brew upgrade`** — no Terminal.app window ever appeared
  (`pgrep Terminal` empty throughout), and `brew list --versions` showed both old and new versions
  installed (e.g. `boost 1.93.0 1.92.0`).
- Update count dropped **37 → 20** across the pass. Cellar mtimes (01:41–01:43) match the clicks.
- **Interpretation:** Updatest prefers direct `NSTask` execution for brew formulae; the
  `NSAppleScript` Terminal path exists for cases that need a visible Terminal (e.g. `mas` App Store
  installs or when Terminal automation is selected in Settings → Installation). The `terminal`
  toolbar button is a "show in Terminal" affordance, not the install path in this build.
- **Caveat:** this guest had passwordless sudo and no App Store apps needing `mas`; the Terminal path
  may activate for those. Static attribution of `0x1004a7c68` (NSAppleScript) stands; runtime
  confirmation of the Terminal path itself was **not** observed.

## What this pass changed in the static report

1. **License failure is clean:** invalid keys produce no Keychain item and no cache file.
2. **PAM write is real and immediate**, `root:wheel` 644, exactly the two header comments + one
   `auth sufficient pam_tid.so` line from the decompiled builder — and reversible by toggling off.
3. **Brew updates run in-process** (`NSTask` + `brew`), not via Terminal automation, for formulae in
   this guest. The NSAppleScript path is a fallback/affordance.
4. **No telemetry beyond the network tab's opt-out sharing**; default `shareAPIData=1` is the only
   outbound sharing, and it is the Updatest Network, not a third-party analytics SDK.
5. **No persistence beyond the login item** (Open at login checkbox, off by default) and no
   LaunchAgents — confirmed by guest inspection.

## Cleanup

Sandbox is ephemeral (`persistent=false`, lifecycle delete at 2027-01-02T06:48Z). Delete the sandbox
and end the reservation (auto-renew is ON — must disable before ending, or the Mac re-bills).
Reservation period end: 2027-01-02T08:48:35Z.
