# Method, queries and limitations

**Pass:** 2027-01-02 · **Target:** `/Applications/Updatest.app/Contents/MacOS/Updatest` (v3.1.3, build 20261215.1548), SHA-256 `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb`, arm64 slice offset 16384.
**Authorization basis:** owner-installed app on the owner's machine, analyzed offline for the owner's competitive/feature research. No target code was executed in this pass.

## Engines

**Ghidra 12.2 (primary, used for every claim in this bundle)**
* Provider session via REA MCP 7.2.0 (`binary_session`: `provider.id = ghidra`, `provider.version = 12.2`).
* Mount used: fresh REA instance with `GHIDRA_INSTALL_DIR=/Users/datamatics/Applications/ghidra_12.2_PUBLIC`, `REA_GHIDRA_STARTUP_TIMEOUT_MS=1800000`, `REA_ANALYSIS_PROVIDER=ghidra`.
* Analysis: 28,123 procedures / 38,658 strings / 46 segments; `image_base 0x100000000` (description of the import-mode: `ephemeral-source-immutable`).

**Hopper 6.7.0 — unavailable during this pass (documented honestly)**
* The Hopper bridge timed out waiting for readiness: Hopper completed background analysis of REA's temp image (`/private/tmp/rea-iF5H8u/image.macho`) in 2'19 and started `bootstrap.py`, but REA's readiness window elapsed before the bridge responded (three retries, all `cleanup_incomplete`).
* The stuck Hopper document was closed manually (document "image.hop" deleted via its save sheet — REA's temp copy, not user work), and the REA connection was restarted per the tool's own remediation. No new Hopper results are used in this bundle; the earlier Hopper evidence (`docs/evidence/updatest-full-sweep/`) is untouched and not re-cited here.
* Remediation for a future pass: `rea doctor --provider hopper`; Hopper launcher path is `/Applications/Hopper Disassembler.app/Contents/MacOS/hopper` (a second, unrelated Hopper copy from `~/Downloads/sc/hopper_unlock/` was running during the attempt — it was the one that opened REA's temp image).

## Query patterns used (reproducible)

1. **String address confirmation** — `mcp-rea2 search_strings -j '{"pattern":"Downloading update"}'` etc. All VAs in `strings-and-addresses.md` marked "provider-confirmed" come from this.
2. **String → code attribution (the core trick)** — plain `xrefs` on bare data addresses returned empty in this Ghidra profile (see limitations), so attribution was done with instruction-operand intersection:
   * `search_instructions -j '{"operand":"0x<page>","limit":1000}'` → every `adrp` into the string's 4 KiB page (+ containing procedure)
   * `search_instructions -j '{"mnemonic":"add","scalar":"0x<off>","limit":1000}'` → every `add #off` in the image
   * intersect by containing procedure → the functions that load that literal (the `add` immediate equals the text address, per the Swift literal pattern in REPORT.md §1)
3. **Decompilation** — `batch_decompile` (`detail:"complete"`) for the functions listed in `pseudocode/`; `read_function_instructions` for `FUN_100294af4` (full 347-instruction body kept verbatim in `pseudocode/FUN_100294af4_stage_mapper_assembly.txt`).
4. **Caller resolution** — `procedure callers` (single caller 0x10029811c → thunk `FUN_10029811c`), `resolve containing_procedure`.
5. **Tagged-literal byte scans** — `search_bytes` for `0x80000001_0093xxxx` forms (found none for the formulae literals because they are loaded via `adrp+add`, not stored as tagged words — which is exactly how they were located).

## REA evidence IDs (this pass)

| Evidence | ID |
|---|---|
| `binary_overview` (Ghidra 12.2 inventory) | `ev_1a1b3888b52c41a41386b1d833a3a07e091d080b69859094165dc225cdca3939` |
| `xrefs` on "Downloading update..." (empty; tool caveat) | `ev_a99d2863600f454626ad027f0f7e1d222ae5bab4de6d16c2792e63f357bd388b` |
| `batch_decompile` stage mapper `FUN_100294af4` | `ev_f4072f38779ee35b912b5c303b3dd6729e072f5e19c9d129f5244e6526fcb633` |
| `batch_decompile` queue `FUN_100336b38` + `FUN_10031394c` + `FUN_1003224f0` | `ev_10cb4f6ed30622a8533eca58d3b8e454238d07cd5413e4121af8b2561cc02a95` |
| `batch_decompile` brew batch `FUN_100227158` | `ev_af3cfe929b42fa25784a15e49e6365e9886ed6bfd2b716685c0aa1721d09e0ac` |
| `batch_decompile` siblings `FUN_100366474` + `FUN_100298188` | `ev_fa77ddc01ddc8c03955fcd193fb0a25b4c172595e4c55229c40a5db88ac84270` |
| `batch_decompile` stage mappers (5 fns) | `ev_7a1ddf437d129a7e6143fe31310a93e80ea4bd63e354d8c720902da7f72045d6` |
| `batch_decompile` consumers (thunk + 3 view bodies) | `ev_c3562edf0d5a355dd62c17f18d216368a6af3c70b8c30810a2c83c1aec9287f5` |
| `procedure callers FUN_100294af4` | `ev_f551d757705d3e8c2b5c2f7067f528574b4daabe2b795844f3cb81988b5dddc7` |

Raw query outputs were kept in `/tmp` during the pass; the substance (pseudocode + assembly) is vendored into `pseudocode/` so this bundle is self-contained.

## Live UI corroboration (read-only)

The running Updatest window was read via the host AX tree (no input sent): window title *"Apps – 7 updates available, 1 needs your help"*; tab buttons `Apps` ("7 updates", selected), `Packages` ("4 updates"), `System`; toolbar `Refresh` / `Update All`; `Installed`/`Available` column headers; source/type filter menus. This corroborates the Apps/Packages split discussed in the report; no update was triggered.

## Limitations

* **Static only.** No execution of Updatest in this pass; statements about what a user sees during an update are code/string attributions, not observed runtime UI (except the live tab-bar read above).
* **`xrefs` tool caveat:** in this Ghidra profile `xrefs` on a bare data address returned empty even for addresses with proven `adrp+add` references; all attribution therefore uses the instruction-intersection method, which sees `adrp+add`-style loads. Literals loaded from data tables (e.g. a String held in a `static let`) would be missed — "Update (With Password)" is such a case (flagged unresolved).
* **SwiftUI bodies are anonymous closures** without symbols; view↔state wiring is inferred where the report says so.
* **Page-scoped search** implies a 4 KiB window per string; offsets were computed per string and double-checked against provider addresses.
* The Hopper engine failure (above) means **single-engine evidence** for this pass.
