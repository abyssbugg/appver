# Gap-closure evidence — Updatest 3.1.3 (2027-01-01)

Follow-up to `docs/evidence/UPDATEST-FULL-REPORT.md` and `docs/evidence/updatest-full-sweep/`.
Static only; target never executed.

## 1. Swift names — recovered as far as the binary allows

- `__swift5_types` descriptors contain **no inline mangled names** (relative-offset accessors only);
  a byte scan for `$s8Updatest` / `8Updatest` found only the 105 legacy `_TtC8Updatest…` class symbols.
- Ghidra's procedure inventory (28,123 rows, paged in full via `inspect_analysis_view`) gives
  **84 named Updatest methods** across 9 ObjC-interop classes: `AppDelegate` (11),
  `SparkleUpdateOperation` (21), `MinimalSparkleUserDriver` (17), `MainWindowController` (9),
  `SparkleUpdateChecker` (9), `MainSplitViewController` (6), `WebKitLoader` (5),
  `DownloadTaskTracker` (4), `TrustEvaluatingSessionDelegate` (2).
- The other 95 of the 104 classes (Swift-only services, e.g. `SudoTouchIDService`, `KeychainService`,
  `ProxyService`) and all 20,580 `FUN_…` procedures have **no recoverable names in the binary** —
  Swift function metadata uses relative-offset descriptors, not symbol strings. This is a property
  of the build, not an analysis gap. Evidence: `procedure-inventory-full.json`,
  `swift-named-methods.txt`, `swift-class-names-demangled.txt` (104 demangled classes via `swift-demangle`).

## 2. String → procedure attribution — resolved by instruction search

Ghidra's `xrefs` returns empty for data-section strings, but `search_instructions` + `read_function_instructions`
recovers the truth: every `adrp page` / `add xN, xN, #offset` pair loading a string. Method: page the
`adrp` search for the string's 4 KiB page (cursor paging), then check the following instruction for the
exact page offset. All 12 previously-unattributed strings now resolved:

| String | Address | Loader(s) |
|---|---|---|
| `pam_tid.so` | `0x10093c780` | `0x1002d25f8` (builder), `0x1002d3d70` (applier — reads file if present, else falls back to the cached template from `FUN_1002d25f8` via `swift_once`) |
| `/etc/pam.d/sudo_local` | `0x10093c6c0` | `0x1002d2920` (parse, ×3), `0x1002d3a1c` (read/split lines), `0x1002d3d70` (apply) |
| `https://api.updatest.network` | `0x100935480` | `0x100021084` — **not** a small license-API builder: this is an 85 KB update/adoption orchestration routine; the URL is one of many constants it materialises. The earlier report's "license API base" attribution was wrong in scope (URL is real; function role is broader). |
| `formulae.brew.sh/api/cask.json` | `0x100939f80` | `0x1001fd89c` (single loader) |
| `api.github.com/repos/` | `0x10093ae90` | `0x10024a610` (owner/repo URL builder — confirmed by decompile), `0x100269ad0`, `0x10027929c` |
| `itunes.apple.com/lookup` | `0x100939b70` | `0x1001effd4`, `0x1001f06a0` |
| `hdiutil` | `0x100940210` | `0x1003bb320` (DMG mount helper; earlier lane said `0x1003bb2a0` — corrected) |
| `/usr/bin/ditto` | `0x10093fd20` | `0x1003bf148` (single loader — install script builder) |
| `/private/tmp/Updatest-Protected` | `0x10093fee0` | `0x1003c0a94` (prefix matcher) |
| `--check-signature` | `0x100940150` | `0x1003bda00` |
| `/usr/bin/codesign` | `0x10093c0b0` | `0x1002c10d0`, `0x1002c908c`, `0x1002ca020` (`codesign --list-signature` / `--verify` style NSTask runners) |
| `/usr/sbin/pkgutil` | `0x10093c860` | `0x1002d52c8`, `0x100398470` (`pkgutil --file-info`-style runner, confirmed by decompile), `0x1003bda00`, `0x1003be9f4` |
| `showUnverifiedUpdates` | `0x100935270` | 5 accessors: `0x100016818`, `0x1000169a0`, `0x10001da84`, `0x1001b2cf0`, `0x1001b33a8` |

Corrections to earlier lanes (verified first-hand): `0x1002eb930` does **not** load `codesign` — it loads
`com.adobe.acc.AdobeCreativeCloud` (0x10093cb00, `#0xb00` ≠ `#0xb0`; the earlier grep matched a prefix).
`0x1003bda00` is a `pkgutil`/`--check-signature` runner wrapper (tail-calls the NSTask runner
`0x10039d664`), not a sudo_local helper. `0x1003bf148` loads the ditto script string directly; the
script body lives in the data string at `0x10093fd20`.

## 3. Sparkle.framework — stock 2.10.1, proven

Downloaded upstream `Sparkle-2.10.1.tar.xz` from the official GitHub release
(`sparkle-project/Sparkle`, tag 2.10.1). Extracted the arm64 slice of all five binaries and compared
**every Mach-O section** byte-for-byte:

| Binary | __text identical | __cstring identical | All sections identical |
|---|---|---|---|
| `Sparkle` | ✅ (207,252 B, sha256 `1d4092d4…`) | ✅ | ✅ |
| `Autoupdate` | ✅ (158,016 B) | ✅ | ✅ |
| `Updater` | ✅ (37,740 B) | ✅ | ✅ |
| `Downloader` | ✅ (13,572 B) | ✅ | ✅ |
| `Installer` | ✅ (19,236 B) | ✅ | ✅ |

Whole-file hashes differ only because the embedded copies are **arm64-only** (upstream ships universal
x86_64+arm64) and are signed with Huge Ideas' Developer ID (upstream ships ad-hoc). The code is
bit-identical to upstream 2.10.1. No Sparkle internals analysis needed.

## 4. Dynamic / runtime observation — boundary (not done)

Not attempted. Running Updatest would execute the updater against the live machine: it can install
updates, write `/etc/pam.d/sudo_local`, and drive Terminal. The safe way is a disposable VM (macOS
Virtualization.framework or UTM) with the app installed there, plus packet capture / FileVault-level
observation. No VM is provisioned in this repo; the static evidence above covers every claim the
report makes except "observed at runtime". If a VM is available, the next step is:
1. Install Updatest in the VM only; never on the host.
2. Observe the license activation call to `api.updatest.network` (network capture).
3. Observe the admin-prompt install path and Terminal automation.
4. Confirm the `showUnverifiedUpdates` gate behavior for a GitHub-sourced update.
