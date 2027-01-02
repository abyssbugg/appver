# Updatest — The "Loading System" During Updates (Apps vs Packages)

**Target:** `/Applications/Updatest.app` (bundle `app.updatest.Updatest`, v3.1.3, build `20261215.1548`, Team ID `J7Y6D5GNLH`)
**Binary:** `Contents/MacOS/Updatest`, arm64 universal-fat slice (offset 16384, size 10813696), SHA-256 `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb`
**Date:** 2027-01-02 · **Scope:** fresh evidence pass on the update-time loading/progress UI ("the loading system"). No existing evidence files modified.
**Method:** static analysis — Ghidra 12.2 via REA 7.2.0 (28,123 procedures / 38,658 strings), plus first-hand `strings`/`otool`/section mapping and a read-only live AX read of the running app. **No Updatest code was executed in this pass.** Full method, evidence IDs and limitations: `method-and-queries.md`. Raw pseudocode: `pseudocode/`. String/address table: `strings-and-addresses.md`.

---

## 0. TL;DR — the user-facing observation, confirmed at the code level

Updatest's window has three tabs — **Apps / Packages / System** (observed live: window "Apps – 7 updates available, 1 needs your help", tab buttons `Apps "7 updates"`, `Packages "4 updates"`, `System`).

* **When an APP is updating**, the app row/detail shows a **loading ring + spinner + stage text** ("Downloading update...", "Extracting update...", "Installing update...") with a numeric fraction that advances through fixed stage bands (0.05 → 0.1–0.6 → 0.6–0.8 → 0.8–1.0). This is wired for app-type update targets:
  * views: `AppRowProgressView`, `RowProgressRingView`, `RowSpinnerView`, `UpdateProgressView`
  * state: `UpdateRingProgress`, `UpdateProgress`, `UpdateProgressStatus`, `updateProgress`, `updateProgressByApp`
  * stage text + fractions produced by a dedicated mapper (this report §3) and by URLSession download-progress computation (§4).
* **When a PACKAGE (Homebrew formula) is updating**, there is **no equivalent ring view**: the package path is the **batch brew executor** (`BrewUpdateService`) with status/queue text and log lines only ("Updating formulae...", "Updating casks...", "Queued for update...", "Batch package update finished: ...", per-package "verification" messages). The binary contains a per-formula progress dictionary (`updateProgressByFormula`) for bookkeeping, but **no formula/package progress view type exists** anywhere in the app's type inventory, and the menu-bar availability text is status-level ("Available once package updates finish").

That asymmetry — loading UI for apps, none for packages — is what the strings, type inventory and code paths below show. Sections 3–6 carry the code evidence; §7 states explicitly which parts are inference.

---

## 1. How to read addresses in this report

All VAs are Ghidra image addresses (`image_base 0x100000000`). File-offset → VA: `VA = file_offset − 0x4000 + 0x100000000` (slice offset 16384 = 0x4000).

**Swift string literal pattern observed throughout the binary** (verified by disassembly, cross-checked against provider-reported string addresses and their length words):

```
adrp x8, <page>            ; e.g. 0x10093b000
add  x8, x8, #<off>        ; x8 = text address  (TEXT = page + off)
sub  x8, x8, #0x20         ; String base word slot = text − 0x20
orr  x22, x8, #-0x8000000000000000   ; | 0x8000_0000_0000_0000  (immortal tag)
```
The runtime resolves the text at `tagged + 0x20`, so **the `add` immediate IS the string that the value denotes**; a companion word holds `0xD000000000000000 | length` (e.g. `0xd000000000000024` = 36 chars, matching "Update already in progress or queued"). Example verified end-to-end in §5.

---

## 2. The loading system inventory (types & state)

Swift type-name strings recovered from `__TEXT,__const` (type-name table region, file offsets 0x8a0000–0x8bb900) — these types exist in the binary:

| Group | Names |
|---|---|
| Progress models | `UpdateProgress`, `UpdateProgressStatus`, `UpdateRingProgress`, `UpdateResult`, `UpdateStatus`, `UpdateTarget` (nested `AppCodingKeys` / `FormulaCodingKeys` → target enum cases **App / Formula**) |
| Progress views | `AppRowProgressView`, `RowProgressRingView`, `RowSpinnerView`, `UpdateProgressView`, `AdoptionProgressView`, `LoadingMessageView`, `DetailRefreshingOverlay` |
| Row/action views | `AppRowView`, `AppRowActionView`, `AppRowActionNeededView`, `AppRowIconView`, `FormulaRowView`, `FormulaRowActionView`, `RowUpdateButtonView`, `RowAvailableVersionView` |
| Services/executors | `AppUpdateExecutor`, `FormulaUpdateExecutor`, `BrewUpdateService`, `BrewDownloadProgressService`, `BrewExecutor`, `DirectInstallService`, `SystemUpdateCoordinator`, `UpdateCoordinator`, `UpdateExecutionService` |

Observed per-target state fields (reflection strings): `updateProgress`, `_updateProgressByApp`, `_updateProgressByFormula`, `progressHandlers`, `progressHandler`, `progressiveUpdateTask`, `isUpdating`, `_isUpdating`, `_isUpdatingAllFormulae`, `refreshInProgress`, `_isStartupInProgress`, `isCancelled`, `isStopped`, `percentage`, `queued`, `finishUpdate`, `lastFinish`, `brewDownloadProgressService`.

**Structural asymmetry (observed):** there is an `AppRowProgressView` but **no `FormulaRowProgressView` / `PackageRowProgressView` / formula ring type**. Progress-view types exist only for the app row, the app ring/spinner, and the adoption flow.

---

## 3. The stage mapper — "Downloading / Extracting / Installing update..." with ring fractions

**Function `FUN_100294af4` (@ 0x100294af4, 347 instructions)** is the **only** function in the image that loads all three stage strings (found by intersecting every procedure that `adrp`s page 0x10093b000 with the `add`-immediates 0xc10 / 0xbf0 / 0xbd0):

| String | VA (provider-confirmed) | add immediate in FUN_100294af4 |
|---|---|---|
| "Downloading update..." | 0x10093bc10 | `#0xc10` @ 0x100294b40, 0x100294f0c |
| "Extracting update..." | 0x10093bbf0 | `#0xbf0` @ 0x100294d4c |
| "Installing update..." | 0x10093bbd0 | `#0xbd0` @ 0x100294d88 |

**Ownership:** the function's `swift_task_reportUnexpectedExecutor` guard references **`Updatest/SparkleService.swift`** (`add #0xb10` → 0x10093bb10, length 29 @ 0x100294ec0) — it belongs to the Sparkle update path that Updatest drives for Sparkle-based apps.

**What it does (observed):**
1. Switches on a state (low byte of arg3: values 0/1/2 + an `(x0,x1)` pair for terminal states).
2. Builds a `[UPDATER]` log line per state, e.g. `"Downloading " + name`, `" update." + name` (small-string immediates `0x64616f6c6e776f44`="Download", `0x2e65746164707520`=" update."; log prefix `[UPDATER] ` = `0x524554414450555b`), and for one state `"Starting Sparkle update for " + name` (desc→content 0x10093bb50).
3. Invokes a closure — `(*param_5)(fraction, label, …)` — with a **progress fraction** and the **stage label**. The closure comes in via the reabstraction thunk `FUN_10029811c` (108-byte partial-application loader, `pseudocode/FUN_10029811c_thunk.c`); `procedure callers` finds no other caller, i.e. it is passed as a function value (consistent with Swift closure plumbing).

**Per-branch constants (from disassembly, `pseudocode/FUN_100294af4_stage_mapper_assembly.txt`):**

| Stage label (content = add-imm) | Fraction constants observed | Evidence |
|---|---|---|
| "Checking for updates..." (0x100936290) | (0.05, 0.1) | `fmov` 0x3fa999…/0x3fb999… @ 0x100294f40-f58 |
| "Downloading update..." — static start | (0.1, 0.6) | dVar16=0.1, uVar10=0x3fe333… @ block A |
| "Downloading update..." — dynamic | `0.5 · x + 0.1` | `fmov d0,0.5; fmul; fadd 0x3fb999…` @ 0x100294ee0-f04 |
| "Extracting update..." | `0.2 · x + 0.6` | `fmov 0.2; fmul; fadd 0x3fe333…` @ 0x100294d28-d50 |
| "Installing update..." | (0.8, 1.0) | dVar16=0.8, uVar10=0x3ff000… @ block E |
| Terminal (success/fail cluster: " updated successfully" 0x10093bbb0, " update failed:" 0x10093bb70, "Update completed successfully" 0x10093bb90) | 1.0 (flagged) | block F |

So the ring advances **0.05 (check) → 0.1–0.6 (download) → 0.6–0.8 (extract) → 0.8–1.0 (install) → 1.0 (done)** — the visible "loading system" stages.

**Slow-download special case (observed):** three view-body functions — `FUN_1002ebe14` (15 KB body), `FUN_10033c4dc`, `FUN_10033dcf4` — load the string **"Downloading update... (this may take a moment)"** (0x10093cd70) and `FUN_1002ebe14` also loads the bundle id **`com.adobe.Acrobat.Pro`** (0x10093cd50) plus "Updatest can't install this update for" (0x10093cda0, desc 0x800000010093cd80). I.e. the extended "may take a moment" message is a **special case keyed on known-slow apps (Adobe Acrobat Pro at minimum)**.

## 4. Where the download fraction comes from

**`FUN_1002efadc`** (`pseudocode/FUN_1002efadc_download_progress.c`) computes a live fraction: `double = received / total` (`(double)auVar22._0_8_ / (double)*…`), guards on `Task.isCancelled`, and returns per-chunk progress — the feed for the "Downloading" band. Updatest also ships `BrewDownloadProgressService` (+ field `brewDownloadProgressService`) for brew-driven downloads.

Additional consumers of "Downloading update..." also exist in app-row context: `FUN_1002efadc`, `FUN_1002f0060`, `FUN_1002f060c`, `FUN_1002fa438`, `FUN_10030597c` (0x10030597c is a 167-char closure). `FUN_1002f0060` / `FUN_1002f060c` additionally load "Installing update..." and `FUN_1002fa438` (12 KB) pairs the download stage with the unverified-source warnings ("Updatest can't confirm who made the installed…", "Updatest can only replace … as an administrator on your startup disk. Open…", "…, then update it again.") — i.e. the row/detail progress surface also carries the gate/warning flow.

## 5. The queue — `UpdateExecutionService`

**`FUN_100336b38`** (`pseudocode/FUN_100336b38_update_execution_service.c`, 18 KB) initializes with the type string `FUN_10000707c("UpdateExecutionService", …)` and:

* emits **"Queued for update..."** — `SVar40.bridgeObject = 0x800000010093db40` → content **0x10093db60**, provider-confirmed "Queued for update..." (assertion file path "Updatest/UpdateExecutionService.swift" @ 0x10093db30; line constants 0x25);
* throws an `NSError` (domain **"UpdateExecutionService"**, code 1) whose message word is `0xd000000000000024` (length 36) + desc `0x800000010093db60` → content **0x10093db80 = "Update already in progress or queued"** (36 chars ✓ — the length word and the +0x20 rule agree);
* logs/creates errors referencing the selector string **"enqueueAndWaitForUpdate(target:progressHandler:resultHandler:)"** (0x10093daf0) and "Update cancelled: " (0x10093dad0–daf0 cluster).

This is the **serialized update queue** the UI observes: rows get queued-status text; a second enqueue for the same target is refused with the domain error above. Related guard strings elsewhere: "An update operation is already in progress" (0x100935c80), "Update is already in progress for this application" (0x100937cf0), "Waiting in queue..." (0x100935810 — users include FUN_100316e9c), "Update already in progress or queued" (0x10093db80).

## 6. The package path — `BrewUpdateService` batch executor (no ring)

**`FUN_100227158`** (`pseudocode/FUN_100227158_brew_update_service.c`, 58 KB) is the **batch package updater**:

* The only function that loads **"Updating formulae..."** (`add #0x640` @ 0x100227418 → 0x10093a640) and **"Updating casks..."** (`add #0x660` @ 0x100227428 → 0x10093a660).
* Uses the messages (desc → content): "Package update verified despite command error: " (0x10093a750), "Update cancelled" (0x10093a780), "Package updated before the batch was cancelled: " (0x10093a7a0), **"Batch package update finished: "** (0x10093a7e0), matching the adjacent log strings "Batch formula update command exited with error (will verify individual results):", "[UPDATER] Batch cask update was cancelled", "[UPDATER] Batch formula update was cancelled", "Package update verified:" (0x10093e5d0).

**Cross-check with the earlier dynamic pass (read-only, docs/evidence/updatest-dynamic):** in a disposable VM, the Packages tab updated formulae **in-process via `brew`** with no Terminal window, count dropping 37 → 20 — consistent with this batch executor being a service/log-level flow rather than the app-ring UI.

Strings that exist **only** for the package/system side of the UI are status-level, not ring-level: "Available once package updates finish" (0x1009448b0), "Available once app updates finish" (0x100944880), "Available once update checks finish" (0x100944790). For app updates that need an installer with elevation, the action label is **"Update (With Password)"** (0x100939640) — again a button/state label, not a progress ring. (No code reference to "Update (With Password)" was found via the adrp+add intersection; likely loaded from a data-held String; flagged as unresolved in §8.)

## 7. Observation vs inference (read this before quoting)

**Direct observations (addresses above):**
* The three stage strings + fractions + [UPDATER] logging live in one SparkleService-side mapper (`FUN_100294af4`), fed by a download-progress computation (`FUN_1002efadc`), with a documented slow-app variant ("may take a moment", Adobe Acrobat Pro bundle id) in three view bodies.
* `UpdateExecutionService` emits "Queued for update...", throws domain "UpdateExecutionService" code 1 "Update already in progress or queued", and logs under `enqueueAndWaitForUpdate(target:progressHandler:resultHandler:)`.
* `BrewUpdateService` batch executor owns "Updating formulae... / Updating casks... / Batch package update finished:".
* Type inventory: app-side progress views exist (`AppRowProgressView`, `RowProgressRingView`, `RowSpinnerView`, `UpdateProgressView`); **no formula/package progress view type exists**.
* Live UI: three tabs Apps (7 updates) / Packages (4 updates) / System — the app/package split the report addresses.

**Inferences (labeled; not directly proven by a decompiled view body):**
* The mapping "ring rendered on the app row because `updateProgressByApp` is non-empty → `AppRowProgressView`" — SwiftUI view bodies are anonymous closures here; the view↔state wiring is inferred from the type inventory + state-field inventory + the stage pipeline delivering (fraction, label).
* The "packages show no loading UI" conclusion rests on: no package progress view type + package updates running through the brew batch executor whose strings are status/log-level + the user's observed behavior + the previous dynamic pass (which updated formulae with no such UI described). A formula row may still show text status ("Queued for update..."), which is consistent with everything above.

## 8. Open items / unresolved

1. `FUN_10029811c` (the closure thunk that receives the stage callbacks) has no resolved callers — it is passed as data; the exact object that stores the closure could not be named (SwiftUI/anonymous context).
2. "Update (With Password)" (0x100939640) — no adrp+add user found; likely a data-held String for a row action; not attributed to a function in this pass.
3. Exact per-branch attribution inside the terminal cluster (0x10093bb70 " update failed:" / 0x10093bb90 "Update completed successfully" / 0x10093bbb0 " updated successfully") — the cluster is proven used by `FUN_100294af4`; the success-vs-failure branch split is not fully disambiguated here.
4. Formula-row rendering could not be observed in a live update (that would have required performing an update; not done in this pass).

## 9. Files in this bundle

| File | Content |
|---|---|
| `REPORT.md` | this report |
| `strings-and-addresses.md` | every string/VA/length word used above, with the exact instruction windows |
| `method-and-queries.md` | engines, tool queries, REA evidence IDs, limitations |
| `pseudocode/*.c` | the decompiled functions listed above (Ghidra 12.2) |
| `pseudocode/FUN_100294af4_stage_mapper_assembly.txt` | full disassembly of the stage mapper (347 instructions) |
