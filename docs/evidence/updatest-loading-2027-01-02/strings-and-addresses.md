# Strings, addresses and instruction windows

All VAs are Ghidra addresses (base 0x100000000). File-offset → VA: `VA = file_offset − 0x4000 + 0x100000000`.
"Provider-confirmed" = returned by REA `search_strings` against the opened binary this session.

## 1. The stage strings (the loading system's text)

| String | VA (provider-confirmed) | Load sites (function @ instruction) |
|---|---|---|
| "Downloading update..." | 0x10093bc10 | `FUN_100294af4` @ 0x100294b40, 0x100294f0c · `FUN_1002efadc` · `FUN_1002f0060` · `FUN_1002f060c` · `FUN_1002fa438` · `FUN_10030597c` |
| "Extracting update..." | 0x10093bbf0 | `FUN_100294af4` @ 0x100294d4c · `FUN_100366474` @ 0x1003666a0 |
| "Installing update..." | 0x10093bbd0 | `FUN_100294af4` @ 0x100294d88 · `FUN_100366474` @ 0x100366668 · `FUN_1002efadc` · `FUN_1002f0060` · `FUN_1002f060c` · `FUN_1002fded8` · `FUN_100300bd0` · `FUN_1003074c0` |
| "Downloading update... (this may take a moment)" | 0x10093cd70 | `FUN_1002ebe14` @ 0x1002ec628 · `FUN_10033c4dc` @ 0x10033c674 · `FUN_10033dcf4` @ 0x10033dec4 |
| "com.adobe.Acrobat.Pro" (slow-app key) | 0x10093cd50 | `FUN_1002ebe14` @ 0x1002ebe14 · `FUN_10033c4dc` · `FUN_10033dcf4` (tagged pointers) |
| "Updatest can't install this update for" | 0x10093cda0 | `FUN_1002ebe14` (desc 0x800000010093cd80) |
| "Checking for updates..." | 0x100936290 | `FUN_100294af4` block D (desc 0x8000000100936270) |
| "Discovering apps..." | 0x1009362b0 | `FUN_100294af4` neighborhood / `UpdateCoordinator.swift` cluster |

## 2. Queue strings (`UpdateExecutionService`)

| String | VA | Evidence |
|---|---|---|
| "Updatest/UpdateExecutionService.swift" | 0x10093db30 | assertion path in `FUN_100336b38` |
| "Queued for update..." | 0x10093db60 | `FUN_100336b38` stores desc `0x800000010093db40` (=content −0x20 → +0x20 = 0x10093db60) |
| "Update already in progress or queued" | 0x10093db80 | `FUN_100336b38`: length word `0xd000000000000024` (36 = exact string length) + desc `0x800000010093db60` → content 0x10093db80; also `FUN_1003651e4`, `FUN_100365320` |
| "enqueueAndWaitForUpdate(target:progressHandler:resultHandler:)" | 0x10093daf0 | `FUN_1003224f0` · `FUN_100325394` · `FUN_100336b38` |
| "Update cancelled: " | 0x10093dad0 | `FUN_100336b38` cluster |
| "Waiting in queue..." | 0x100935810 | `FUN_100316e9c` (+`FUN_100031670`, `FUN_10004a18c`, `FUN_10004aa6c`, `FUN_1001ef334`) |
| "Update is already in progress for this application" | 0x100937cf0 | cataloged; guard string |
| "An update operation is already in progress" | 0x100935c80 | cataloged; guard string |

## 3. Package (batch brew) strings — `FUN_100227158` (= brew batch executor)

| String | VA | Load sites |
|---|---|---|
| "Updating formulae..." | 0x10093a640 | `add #0x640` @ 0x100227418 |
| "Updating casks..." | 0x10093a660 | `add #0x660` @ 0x100227428 |
| "Package update verified despite command error: " | 0x10093a750 | desc `0x800000010093a730` |
| "Update cancelled" | 0x10093a780 | desc `0x800000010093a760` |
| "Package updated before the batch was cancelled: " | 0x10093a7a0 | desc `0x800000010093a780` |
| "Batch package update finished: " | 0x10093a7e0 | desc `0x800000010093a7c0` |
| related batch logs | | "Batch formula update command exited with error (will verify individual results):" 0x10093e680 · "[UPDATER] Batch cask update was cancelled" 0x10093e720 · "[UPDATER] Batch formula update was cancelled" 0x10093e800 · "Package update verified:" 0x10093e5d0 |

## 4. Terminal/state labels around the pipeline

| String | VA | Note |
|---|---|---|
| "Starting Sparkle update for" | 0x10093bb50 | `FUN_100294af4` state-2 branch |
| " update failed:" | 0x10093bb70 | `FUN_100294af4` terminal cluster |
| "Update completed successfully" | 0x10093bb90 | cluster |
| " updated successfully" | 0x10093bbb0 | cluster |
| "available" / "updating" / "updated" | 0x100939657 / 0x100939661 / 0x10093966a | no `adrp+add` users found → inline small-string constants (status words) |
| "Update (With Password)" | 0x100939640 | no `adrp+add` user found (data-held String; unresolved) |
| "Available once update checks finish" | 0x100944790 | menu/status strings |
| "Available once app updates finish" | 0x100944880 | menu/status strings |
| "Available once package updates finish" | 0x1009448b0 | menu/status strings |
| "Available once the uninstall finishes" | 0x100944960 | menu/status strings |

## 5. Inline immediates observed in `FUN_100294af4`

```
0x64616f6c6e776f44 = "Download"          ; log-line builder
0x2e65746164707520 = " update."           ; log-line builder
0x524554414450555b = "[UPDATER] "         ; log prefix
0x696c6c6174736e49 = "Installi"           ; log-line builder
0xec00000020676e69 = small string "ing "  (0xEC = 0xE0|12 → length 12)
```

## 6. Instruction windows (verbatim)

**Downloading (state 0 / dynamic), `FUN_100294af4`:**
```
0x100294ee0: mov x0, #0x15
0x100294ee4: movk x0, #0xd000, LSL #48        ; count word → 21 = len("Downloading update...")
0x100294eec: fmov d0, 0x3fe0000000000000      ; 0.5
0x100294ef0: fmul d0, d8, d0                  ; 0.5 · prior
0x100294f00: fmov d1, x8                      ; 0.1 (0x3fb999999999999a)
0x100294f04: fadd d0, d0, d1                  ; fraction = 0.5·x + 0.1
0x100294f08: adrp x8, 0x10093b000
0x100294f0c: add x8, x8, #0xc10               ; text = "Downloading update..."
0x100294f10: sub x8, x8, #0x20
0x100294f14: orr x22, x8, #-0x8000000000000000 ; immortal literal base word
```

**Extracting:**
```
0x100294d28: orr x8, xzr, #-0x6666666666666667
0x100294d2c: movk x8, #0x999a
0x100294d30: movk x8, #0x3fc9, LSL #48        ; 0.2
0x100294d38: fmul d0, d0, d1                  ; 0.2 · prior
0x100294d40: movk x8, #0x3fe3, LSL #48        ; 0.6
0x100294d48: adrp x8, 0x10093b000
0x100294d4c: add x8, x8, #0xbf0               ; text = "Extracting update..."
0x100294d50: fadd d0, d0, d1                  ; fraction = 0.2·x + 0.6
0x100294d54: sub x8, x8, #0x20
0x100294d58: orr x22, x8, #-0x8000000000000000
```

**Installing (label load):**
```
0x100294d84: adrp x8, 0x10093b000
0x100294d88: add x8, x8, #0xbd0               ; text = "Installing update..."
0x100294d8c: sub x8, x8, #0x20
0x100294d90: orr x22, x8, #-0x8000000000000000
```

**SparkleService assertion path (proves ownership):**
```
0x100294eb8: adrp x0, 0x10093b000
0x100294ebc: add x0, x0, #0xb10               ; "Updatest/SparkleService.swift"
0x100294ec0: mov w1, #0x1d                    ; length 29
0x100294ed4: bl 0x10088b354                   ; swift_task_reportUnexpectedExecutor
```

**Queue error construction (`FUN_100336b38`):**
```
uVar8 = FUN_10000707c("UpdateExecutionService", …)   ; type/domain string
*(lVar7 + 0x30) = 0xd000000000000024                 ; String count word: 36
*(lVar7 + 0x38) = 0x800000010093db60                 ; literal base → text 0x10093db80
                                                     ;   = "Update already in progress or queued"
… NSError(domain "UpdateExecutionService", code 1)
```
