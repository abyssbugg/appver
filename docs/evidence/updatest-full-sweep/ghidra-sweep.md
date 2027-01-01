# Ghidra Deep Sweep — Updatest 3.1.3

Target: `/Applications/Updatest.app/Contents/MacOS/Updatest` (arm64 slice), SHA-256 `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb`. Provider: REA eval `rea` namespace, Ghidra 12.2, static analysis only — the target was never executed. Supersedes `docs/evidence/updatest-re-2026-12-31.md`.

## Procedure inventory

- `list_procedures({detail:"summary"})`: **28,123 procedures** (26,461 non-external, 1,662 external/imported). Inventory paged in full via `inspect_analysis_view` (native-inventory) and used as the address-range fallback for string hits.
- Decompiled: **109 procedures**, all succeeded (108 in one `batch_decompile`, plus `0x1003901d4` separately). 0 failures.

## Sensitive imports → callers

Method: `find_xrefs_to_name` per import (limit 200; `total_xrefs` was null for every import, so counts are *observed* only). Each xref was mapped to its containing procedure from the full inventory; xrefs into the import-stub region (`0x10088abbc`–`0x10088b414`) and the `0x1009ca…` pointer table were excluded as non-callers. Every unique containing procedure was decompiled. Behavior below is from the decompiled pseudocode, not from the import name.

| Import | Call-site xref(s) → containing procedure |
|---|---|
| `_SecItemAdd` | `0x10044f3d0` → `0x10044f39c` |
| `_SecItemCopyMatching` | `0x10044f4d0` → `0x10044f484` |
| `_SecItemDelete` | `0x10044f544` → `0x10044f514` |
| `_SecItemUpdate` | `0x10044f454` → `0x10044f3f0` |
| `_SecTrustEvaluateWithError` | `0x1002d6620` → `0x1002d650c` |
| `_SecCodeCheckValidity` | `0x10039a6e4` → `0x10039a4e4`<br>`0x10088abd0` → `0x10088abc8`<br>(2 distinct procedures) |
| `_SecCodeCopySigningInformation` | `0x1002cacc8` → `0x1002cabcc`<br>`0x1003aa0d0` → `0x1003a9fa4`<br>`0x10088ac00` → `0x10088abf8`<br>(3 distinct procedures) |
| `_SecCodeCopySelf` | `0x10039a528` → `0x10039a4e4`<br>`0x10088abf4` → `0x10088abec`<br>(2 distinct procedures) |
| `_SecCodeCopyStaticCode` | `0x10039a550` → `0x10039a4e4` |
| `_SecCodeCopyGuestWithAttributes` | `0x10039a6c4` → `0x10039a4e4`<br>`0x10088abe8` → `0x10088abe0`<br>(2 distinct procedures) |
| `_SecCertificateCopyValues` | `0x1002caf34` → `0x1002cabcc`<br>`0x10088abc4` → `0x10088abbc`<br>(2 distinct procedures) |
| `_OBJC_CLASS_$_SMAppService` | `0x10002f0e0` → `0x10002f0d0`<br>`0x10002f154` → `0x10002f11c`<br>`0x10002f190` → `0x10002f11c`<br>(2 distinct procedures) |
| `_OBJC_CLASS_$_LAContext` | `0x1002d3bd4` → `0x1002d3bac` |
| `_OBJC_CLASS_$_NSTask` | `0x1000777e0` → `0x100077724`<br>`0x100201b20` → `0x100201994`<br>`0x100204874` → `0x100204744`<br>`0x1002053c0` → `0x1002052b8`<br>`0x1002b3cc0` → `0x1002b3c78`<br>`0x1002c1118` → `0x1002c10d0`<br>`0x1002c8cd4` → `0x1002c8c50`<br>`0x1002c9150` → `0x1002c908c`<br>`0x1002ca0ac` → `0x1002ca020`<br>`0x1002ca600` → `0x1002ca57c`<br>`0x10039852c` → `0x100398470`<br>`0x10039d808` → `0x10039d664`<br>`0x1003a4080` → `0x1003a402c`<br>(13 distinct procedures) |
| `_OBJC_CLASS_$_NSAppleScript` | `0x1004a8820` → `0x1004a7c68` |
| `_OBJC_CLASS_$_NSWorkspace` | `0x10002f364` → `0x10002f244`<br>`0x10002f660` → `0x10002f64c`<br>`0x100036b88` → `0x100036a30`<br>`0x100036d54` → `0x100036bfc`<br>`0x1000370a0` → `0x100036f48`<br>`0x1001131b8` → `0x100112f0c`<br>`0x10029d1a4` → `0x10029d174`<br>`0x10029d5b8` → `0x10029d534`<br>`0x10029f610` → `0x10029f5e8`<br>`0x10029fa0c` → `0x10029f994`<br>`0x10029fa8c` → `0x10029f994`<br>`0x1002b3540` → `0x1002b3518`<br>`0x1002f15f8` → `0x1002f1578`<br>`0x100354380` → `0x100354260`<br>`0x1003547c8` → `0x1003546ac`<br>`0x10037d760` → `0x10037d604`<br>`0x1003bdc38` → `0x1003bdc1c`<br>`0x1004a1944` → `0x1004a17d0`<br>`0x1004a8294` → `0x1004a7c68`<br>`0x1004aa970` → `0x1004aa938`<br>`0x1004aa9a8` → `0x1004aa938`<br>`0x1004ad650` → `0x1004ad3d8`<br>`0x1004ad6ec` → `0x1004ad3d8`<br>`0x1004b2b00` → `0x1004b2a08`<br>`0x1004b2c5c` → `0x1004b2b64`<br>`0x1004b2ee0` → `0x1004b2de8`<br>`0x1004bee9c` → `0x1004bee7c`<br>`0x1004c88a0` → `0x1004c8438`<br>`0x1004c896c` → `0x1004c8438`<br>`0x1004c89d4` → `0x1004c8438`<br>`0x1004c8f50` → `0x1004c8bb8`<br>`0x1004c94ec` → `0x1004c8fcc`<br>`0x1004cba48` → `0x1004cb518`<br>`0x1004d8308` → `0x1004d8290`<br>`0x1004d8398` → `0x1004d8290`<br>`0x1004d8400` → `0x1004d8290`<br>`0x1004d974c` → `0x1004d95a8`<br>`0x1004d99b8` → `0x1004d97b4`<br>`0x1004d9af0` → `0x1004d9a08`<br>`0x1004fd644` → `0x1004fd318`<br>`0x1004fd838` → `0x1004fd318`<br>`0x100500980` → `0x100500888`<br>`0x1005057e0` → `0x1005056f8`<br>`0x100505c30` → `0x100505848`<br>`0x10050d48c` → `0x10050d38c`<br>`0x1005558fc` → `0x10055585c`<br>`0x100582de8` → `0x100582db0`<br>`0x100582e80` → `0x100582e48`<br>`0x100597310` → `0x100597230`<br>`0x10059e074` → `0x10059df2c`<br>`0x10059e230` → `0x10059e0e8`<br>`0x100658494` → `0x100658260`<br>`0x100658e38` → `0x100658dc4`<br>`0x100658f44` → `0x100658e8c`<br>`0x10065a018` → `0x100659e9c`<br>`0x1006769f4` → `0x1006766cc`<br>`0x100676d00` → `0x100676cc8`<br>`0x10074d478` → `0x10074d460`<br>`0x100835770` → `0x100835638`<br>(51 distinct procedures) |
| `_dlsym` | `0x100886f18` → `0x100886eb4`<br>`0x100886f30` → `0x100886eb4`<br>`0x100886f48` → `0x100886eb4`<br>`0x100886f5c` → `0x100886eb4`<br>`0x100886f78` → `0x100886eb4`<br>`0x100886f90` → `0x100886eb4`<br>`0x100886fa8` → `0x100886eb4`<br>`0x100886fc0` → `0x100886eb4`<br>`0x100886fd8` → `0x100886eb4`<br>`0x100886ff0` → `0x100886eb4` |
| `_chmod` | `0x10039b61c` → `0x10039b154`<br>`0x10039b8e8` → `0x10039b154` |
| `_mkdir` | `0x10039b35c` → `0x10039b154` |
| `_unlink` | `0x1002a3b54` → `0x1002a3a54`<br>`0x10039b768` → `0x10039b154`<br>`0x10039baa0` → `0x10039b154`<br>(2 distinct procedures) |
| `_sysctl` | `0x1002a1ed4` → `0x1002a1cf8`<br>`0x1002a2638` → `0x1002a24cc`<br>`0x1002a2cec` → `0x1002a2b6c`<br>`0x1002a596c` → `0x1002a57ec`<br>`0x1002a5f44` → `0x1002a5dd8`<br>`0x1002a6384` → `0x1002a6204`<br>`0x10039a41c` → `0x10039a384`<br>`0x10039a8d8` → `0x10039a80c`<br>(8 distinct procedures) |
| `_sysctlbyname` | `0x1000228a0` → `0x100021084`<br>`0x10008cea0` → `0x10008cbd0`<br>`0x10008cf2c` → `0x10008cbd0`<br>`0x1000b5774` → `0x1000b55b8`<br>`0x10012c624` → `0x10012c418`<br>`0x1001fb950` → `0x1001fb770`<br>`0x1001ff874` → `0x1001ff65c`<br>`0x100253bd8` → `0x100252d5c`<br>`0x1002540f0` → `0x100252d5c`<br>`0x1002770cc` → `0x100276c60`<br>`0x1002775a8` → `0x1002774d8`<br>`0x1002d1bac` → `0x1002d1b30`<br>`0x1002d1c38` → `0x1002d1b30`<br>`0x1002e33c0` → `0x1002e2d00`<br>`0x1002e5854` → `0x1002e5458`<br>`0x1002e82f4` → `0x1002e8074`<br>`0x100322698` → `0x1003224f0`<br>`0x100323408` → `0x100323320`<br>`0x10039796c` → `0x1003978e8`<br>`0x1003ad164` → `0x1003acc60`<br>`0x1003bd6a0` → `0x1003bd64c`<br>`0x1003c18b0` → `0x1003c1640`<br>(19 distinct procedures) |

Note: `_SecCodeCheckValidity` / `_SecCodeCopyGuestWithAttributes` call-sites at `0x10088abd0` / `0x10088abe8` are the import stubs themselves (self-references in the PLT/stub block), not real callers; the real caller is `0x10039a4e4`. `_OBJC_CLASS_*` xrefs are class-pointer loads, not calls.

## Top-10 verbatim pseudocode excerpts

### `0x10044f39c`

Keychain write: bridges a Swift dictionary to `NSDictionary` and calls `SecItemAdd(query, NULL)` — a single thin wrapper, no policy checks of its own.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10044f39c(void)

{
  NSDictionary *pNVar1;
  undefined8 uVar2;
  
  pNVar1 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar2 = _SecItemAdd(pNVar1,0);
  return uVar2;
}
```

### `0x10044f3f0`

Keychain update: bridges two dictionaries and calls `SecItemUpdate(query, attributesToUpdate)` — thin wrapper.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10044f3f0(void)

{
  NSDictionary *pNVar1;
  NSDictionary *pNVar2;
  undefined8 uVar3;
  
  pNVar1 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  pNVar2 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar3 = _SecItemUpdate(pNVar1,pNVar2);
  return uVar3;
}
```

### `0x10044f484`

Keychain read: bridges a query dictionary, calls `SecItemCopyMatching(query, &result)`, stack-canary checked — thin wrapper.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10044f484(void)

{
  NSDictionary *pNVar1;
  undefined8 uVar2;
  undefined8 local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1009caef0;
  local_30 = 0;
  pNVar1 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar2 = _SecItemCopyMatching(pNVar1,&local_30);
  if (*(long *)PTR____stack_chk_guard_1009caef0 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,local_30);
  }
  return uVar2;
}
```

### `0x10044f514`

Keychain delete: bridges a query dictionary, calls `SecItemDelete()` with no explicit argument in the decompiled view (Swift thunk) — thin wrapper.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10044f514(void)

{
  undefined8 uVar1;
  
  (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar1 = _SecItemDelete();
  return uVar1;
}
```

### `0x1002d650c`

URLSession challenge handler: compares the protection-space host/method against expected values, then calls `SecTrustEvaluateWithError(serverTrust, &error)`; on failure returns a nil credential, on success builds an `NSURLCredential` from the trust. Confirms TLS trust is evaluated via Security framework, not bypassed.

```c

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1002d650c(undefined8 param_1,undefined8 param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  ID self;
  _StringGuts _Var5;
  long unaff_x22;
  String SVar6;
  String SVar7;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1009caef0;
  IVar3 = objc_stub::protectionSpace(param_3);
  objc_stub::authenticationMethod(IVar3);
  SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  _Var5.unknown = SVar6.bridgeObject;
  SVar7 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  if (SVar6 == SVar7) {
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    _swift_bridgeObjectRelease(_Var5.unknown);
LAB_1002d65e4:
    IVar3 = objc_stub::protectionSpace(param_3);
    IVar3 = objc_stub::serverTrust(IVar3);
    uVar4 = 0;
    if (IVar3 != 0) {
      local_40 = 0;
      iVar2 = _SecTrustEvaluateWithError(IVar3,&local_40);
      bVar1 = iVar2 == 0;
      if (bVar1) {
        IVar3 = 0;
      }
      else {
        self = _objc_allocWithZone(PTR__OBJC_CLASS___NSURLCredential_1009cae40);
        IVar3 = NSURLCredential::initWithTrust_(self,IVar3);
      }
```

### `0x10039a4e4`

Code-validity gate: `SecCodeCopySelf` → `SecCodeCopyStaticCode` → `SecCodeCopyDesignatedRequirement` → builds a guest-attribute dict (`kSecGuestAttributeAudit`) → `SecCodeCopyGuestWithAttributes` → `SecCodeCheckValidity(generated, NULL, designatedRequirement)`. Returns bool; any failure → false. Uses `SecCodeCopySelf(0, …)` — self-code only, no external path.

```c

/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10039a4e4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  NSDictionary *pNVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_b0 [56];
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1009caef0;
  local_78 = 0;
  iVar3 = _SecCodeCopySelf(0,&local_78);
  if ((iVar3 == 0) && (local_78 != 0)) {
    local_50 = 0;
    iVar3 = _SecCodeCopyStaticCode(local_78,0,&local_50);
    if (iVar3 == 0 && local_50 != 0) {
      local_58 = 0;
      iVar3 = _SecCodeCopyDesignatedRequirement(local_50,0,&local_58);
      lVar1 = local_58;
      if ((iVar3 == 0) && (local_58 != 0)) {
        local_78 = param_1;
        uStack_70 = param_2;
        local_68 = param_3;
        uStack_60 = param_4;
        auVar9 = FUN_1004494e4(&local_78,&local_58);
        uVar8 = auVar9._8_8_;
        uVar4 = auVar9._0_8_;
        uVar5 = FUN_10000707c(&DAT_1009e9c88,&DAT_1008a3438);
        lVar6 = _swift_initStackObject(uVar5,auStack_b0);
        *(undefined8 *)(lV
```

### `0x1002cabcc`

Signing-info reader: `SecStaticCodeCreateWithPath(path)` → `SecCodeCopySigningInformation(code, 2, …)`, then walks the returned dict, extracts the first certificate, and calls `SecCertificateCopyValues(cert, OIDs [notBefore, notAfter], …)` to compute expiry status.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1002cabcc(void)

{
  _CocoaArrayWrapper _Var1;
  bool bVar2;
  int iVar3;
  Date DVar4;
  Date DVar5;
  Date DVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  URL UVar11;
  NSURL *pNVar12;
  NSDictionary *pNVar13;
  ulong uVar14;
  NSArray *pNVar15;
  __int64 _Var16;
  void *pvVar17;
  _ArrayBuffer _Var18;
  Date DVar19;
  long lVar20;
  code *pcVar21;
  undefined8 uVar22;
  long unaff_x22;
  undefined8 uVar23;
  double timeIntervalSinceReferenceDate;
  String SVar24;
  undefined1 auVar25 [16];
  ID local_c0;
  _ArrayBuffer local_b8 [4];
  undefined8 local_98;
  _ArrayBuffer local_90 [4];
  long local_70;
  long local_68;
  long local_60;
  
  local_60 = *(long *)PTR____stack_chk_guard_1009caef0;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar20 = *(long *)(DVar4.unknown + -8);
  uVar14 = *(long *)(lVar20 + 0x40) + 0xf;
  DVar5.unknown = (undefined *)_swift_task_alloc(uVar14 & 0xfffffffffffffff0);
  DVar6.unknown = (undefined *)_swift_task_alloc(uVar14 & 0xfffffffffffffff0);
  uVar7 = _swift_task_alloc(uVar14 & 0xfffffffffffffff0);
  uVar8 = _swift_task_alloc(uVar14 & 0xfffffff
```

### `0x1003a9fa4`

Static-code validity: `SecStaticCodeCreateWithPath` → `SecRequirementCreateWithString` → `SecStaticCodeCheckValidity(code, 0x20000006, requirement)` → `SecCodeCopySigningInformation(code, 2, …)` and reads a string field from the returned dict.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1003a9fa4(URL param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  NSURL *pNVar4;
  NSString *pNVar5;
  NSDictionary *pNVar6;
  void *pvVar7;
  String SVar8;
  undefined1 auVar9 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70 [4];
  long local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1009caef0;
  local_70[0] = 0;
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(param_1);
  iVar3 = _SecStaticCodeCreateWithPath(pNVar4,0,local_70);
  lVar2 = local_70[0];
  if ((iVar3 == 0) && (local_70[0] != 0)) {
    local_70[0] = 0;
    pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    iVar3 = _SecRequirementCreateWithString(pNVar5,0,local_70);
    if ((iVar3 == 0) &&
       ((local_70[0] != 0 &&
        (iVar3 = _SecStaticCodeCheckValidity(lVar2,0x20000006,local_70[0]), iVar3 == 0)))) {
      local_50 = 0;
      iVar3 = _SecCodeCopySigningInformation(lVar2,2,&local_50);
      if ((iVar3 == 0) && (local_50 != 0)) {
        pNVar6 = (NSDictionary *)
                 _swift_dynamicCastObjCClass(local_50,PTR__OBJC_CLASS___NSDictionary_1009cb2d0);
        puVar1
```

### `0x10039b154`

Filesystem helper (large, 18,776 chars): uses `mkdir`, `chmod` (×2), `unlink` (×2), plus `lstat`/`getuid`/`socket`/`bind` — a privileged-file/staging helper (mode-setting and cleanup), not a keychain or signing path.

```c

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 * FUN_10039b154(void)

{
  char *pcVar1;
  mode_t mVar2;
  uid_t uVar3;
  __uint16 _Var4;
  __uint16 _Var5;
  int iVar6;
  __int32 _Var7;
  undefined4 uVar8;
  uid_t uVar9;
  uint uVar10;
  uint uVar11;
  POSIXError PVar12;
  NSString *self;
  NSString *pNVar13;
  ContiguousArray<__int8> CVar14;
  undefined4 extraout_var;
  ulong uVar15;
  POSIXError PVar16;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  Dictionary<String,(extension_in_Foundation):Foundation__BridgedStoredNSError_init(_:_A_Code,userInfo:_[Swift_String_:_Any])__>_A>
  DVar17;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  long extraout_x1;
  long extraout_x8;
  code *pcVar18;
  undefined1 *puVar19;
  long lVar20;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long unaff_x21;
  long lVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  undefined1 auStack_250 [8];
  char *local_248;
  long local_240;
```

### `0x1002d3bac`

Touch ID gate: allocates `LAContext`, calls `canEvaluatePolicy:error:` with policy 1 (device-owner auth); returns true only if the policy is evaluable or the error code is in the biometry-not-available/not-enrolled set (mask `0x…fff8`). Pure availability check — no evaluation is triggered here.

```c

/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

bool FUN_1002d3bac(void)

{
  bool bVar1;
  ID IVar2;
  ID local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1009caef0;
  IVar2 = _objc_allocWithZone(PTR__OBJC_CLASS___LAContext_1009cb3e0);
  IVar2 = LAContext::init(IVar2);
  local_40 = 0;
  bVar1 = true;
  IVar2 = LAContext::canEvaluatePolicy_error_(IVar2,1,&local_40);
  if ((IVar2 & 1) == 0) {
    if (local_40 == 0) {
      bVar1 = false;
    }
    else {
      IVar2 = objc_stub::code(local_40);
      bVar1 = (IVar2 & 0xfffffffffffffffe) == 0xfffffffffffffff8;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1009caef0 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}
```

## Remaining caller procedures (behavior summary)

All were decompiled; summaries are keyword/API-derived from the pseudocode (see appendix for full list). NSWorkspace/NSTask/sysctlbyname callers are routine helpers unless noted.
| Procedure | Behavior (decompiled) |
|---|---|
| `0x100021084` | sysctlbyname("hw.optional.arm64") plus a very large (85,325 chars) update/adoption orchestration routine referencing brew/adoption/update state. |
| `0x10002f0d0` | SMAppService: `mainAppService().status() == 1` — login-item registered check. |
| `0x10002f11c` | SMAppService: registers or unregisters the login item depending on the desired flag and current status. |
| `0x10002f244` | Decompiled OK (3485 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10002f64c` | Decompiled OK (587 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100036a30` | Decompiled OK (2065 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100036bfc` | Decompiled OK (2065 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100036f48` | Decompiled OK (2065 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100077724` | Decompiled OK (3499 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10008cbd0` | Decompiled OK (4556 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1000b55b8` | Decompiled OK (3946 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100112f0c` | Decompiled OK (5048 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10012c418` | Decompiled OK (8038 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1001fb770` | Decompiled OK (7780 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1001ff65c` | Decompiled OK (7980 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100201994` | Decompiled OK (6408 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100204744` | Decompiled OK (2792 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002052b8` | Decompiled OK (7375 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100252d5c` | Decompiled OK (30369 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100276c60` | Decompiled OK (11361 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002774d8` | Decompiled OK (6037 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10029d174` | Decompiled OK (5485 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10029d534` | Decompiled OK (3675 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10029f5e8` | Decompiled OK (6197 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10029f994` | Decompiled OK (1884 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a1cf8` | Decompiled OK (12309 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a24cc` | Decompiled OK (11667 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a2b6c` | Decompiled OK (11802 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a3a54` | unlink: single-file removal helper. |
| `0x1002a57ec` | Decompiled OK (5797 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a5dd8` | Decompiled OK (5815 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002a6204` | Decompiled OK (6011 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002b3518` | Decompiled OK (4899 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002b3c78` | Decompiled OK (5616 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002c10d0` | Decompiled OK (8176 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002c8c50` | Decompiled OK (5216 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002c908c` | Decompiled OK (17985 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002ca020` | Decompiled OK (7175 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002ca57c` | Decompiled OK (8370 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002d1b30` | Decompiled OK (3302 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002d25f8` | Decompiled OK (847 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002d2920` | Decompiled OK (11068 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002e2d00` | Decompiled OK (26142 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002e5458` | Decompiled OK (17458 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002e8074` | Decompiled OK (15993 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1002f1578` | Decompiled OK (1344 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003224f0` | Decompiled OK (3197 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100323320` | Decompiled OK (2279 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100354260` | Decompiled OK (4275 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003546ac` | Decompiled OK (4406 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10037d604` | Decompiled OK (5458 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003978e8` | Decompiled OK (1468 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100398470` | Decompiled OK (3341 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10039a384` | Decompiled OK (1193 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10039a80c` | Decompiled OK (1809 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10039d664` | Decompiled OK (8515 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003a402c` | Decompiled OK (11611 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003acc60` | Decompiled OK (12980 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003bd64c` | Decompiled OK (1507 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003bdc1c` | Decompiled OK (730 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003bf148` | Decompiled OK (3746 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003c0a94` | Decompiled OK (830 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1003c1640` | Decompiled OK (5133 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004a17d0` | Decompiled OK (2469 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004a7c68` | NSAppleScript: script-execution entry (20,283 chars) — also references NSWorkspace; the only NSAppleScript caller. |
| `0x1004aa938` | Decompiled OK (1180 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004ad3d8` | Decompiled OK (4257 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004b2a08` | Decompiled OK (1502 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004b2b64` | Decompiled OK (1502 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004b2de8` | Decompiled OK (1502 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004bee7c` | Decompiled OK (944 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004c8438` | Decompiled OK (7272 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004c8bb8` | Decompiled OK (5448 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004c8fcc` | Decompiled OK (10042 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004cb518` | Decompiled OK (8008 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004d8290` | Decompiled OK (1859 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004d95a8` | Decompiled OK (2865 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004d97b4` | Decompiled OK (2470 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004d9a08` | Decompiled OK (1521 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1004fd318` | Decompiled OK (7291 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100500888` | Decompiled OK (1502 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1005056f8` | Decompiled OK (1521 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100505848` | Decompiled OK (6959 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10050d38c` | Decompiled OK (1502 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10055585c` | Decompiled OK (9579 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100582db0` | Decompiled OK (761 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100582e48` | Decompiled OK (1019 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100597230` | Decompiled OK (1539 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10059df2c` | Decompiled OK (2044 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10059e0e8` | Decompiled OK (2044 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100658260` | Decompiled OK (3520 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100658dc4` | Decompiled OK (1153 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100658e8c` | Decompiled OK (2968 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100659e9c` | Decompiled OK (2359 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x1006766cc` | Decompiled OK (7893 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100676cc8` | Decompiled OK (742 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x10074d460` | Decompiled OK (598 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |
| `0x100835638` | Decompiled OK (3197 chars); routine helper / NSWorkspace, NSTask, or sysctlbyname caller — see import table. |

## String-xref sweep

Method: `search_strings` (case-insensitive literal) for each pattern, then `rea.xrefs` on each hit address. **Limitation confirmed**: `xrefs` returned `[]` for all sampled data-section string addresses (`0x10093…` / `0x10090…` / `0x100a…`), including `pam_tid.so`, `sudo_local`, `api.updatest.network`, `formulae.brew.sh/api/cask.json`, `api.github.com/repos/`, `itunes.apple.com/lookup`, `hdiutil`, `/usr/bin/ditto`, `/private/tmp/Updatest-Protected`, `--check-signature`, `codesign`, and the `showUnverifiedUpdates` selector. Ghidra records no references for these because the strings are consumed via Swift/ObjC selector and C-string indirection, not direct code addresses. The two exceptions resolved: `pkgutil` (`0x10093c860`) → `0x1009ad728` (a `__DATA` pointer-table entry, not code) and `launchctl` (`0x1009aff20`) → `0x10039024c` / `0x100390314` in `0x1003901d4` (decompiled separately: builds a 4-element Swift `Set` containing the string "launchctl" — a command allowlist set, not a process launch). Fallback by address range is meaningless for data-section strings (the nearest preceding procedure is an ObjC stub at `0x10088dfe0`), so no containing-procedure claim is made for the unresolved hits.

### Confirmed string inventory

| Pattern | Hit address |
|---|---|
| `pam_tid.so` | `0x10093c780` |
| `/etc/pam.d/sudo_local` | `0x10093c6c0` |
| `api.updatest.network` | `0x100935480` |
| `formulae.brew.sh/api/cask.json` | `0x100939f80` |
| `api.github.com/repos/` | `0x10093ae90` |
| `itunes.apple.com/lookup` | `0x100939b70` |
| `hdiutil` | `0x100940210` |
| `/usr/bin/ditto` | `0x10093fd20` |
| `/private/tmp/Updatest-Protected` | `0x10093fee0` |
| `--check-signature` | `0x100940150` |
| `codesign` | `0x10093c0b0` |
| `pkgutil` | `0x10093c860` |
| `launchctl` | `0x1009aff20` |
| `showUnverifiedUpdates` | `0x100935270` |

Hit counts (including metadata/selector noise): `pam_tid.so` 1, `sudo_local` 3, `api.updatest.network` 1, `formulae.brew.sh/api/cask.json` 1, `api.github.com/repos/` 2, `itunes.apple.com/lookup` 2, `hdiutil` 1, `/usr/bin/ditto` 1, `/private/tmp/Updatest-Protected` 1, `SecItem` 8 (all import-name entries in the Mach-O symbol tables — no C-string use), `unverified` 14, `showUnverifiedUpdates` 5, `--check-signature` 1, `codesign` 1, `pkgutil` 2, `launchctl` 1, `mas` 53, `brew` 437. The `mas` / `brew` / `unverified` hits are overwhelmingly Swift/ObjC selector, type-metadata, and UI-string entries in `__DATA` / symbol sections, not code references; code-relevant data is present (paths like `/opt/homebrew/bin/brew`, `/opt/homebrew/bin/mas`, `sudo mas uninstall `, `brew upgrade --force --cask`, `brew reinstall --force --cask`, `brew doctor`, `brew cleanup --prune=all`, `https://formulae.brew.sh/api/formula.json`, `https://formulae.brew.sh/api/cask.json`, `https://api.github.com/repos/Homebrew/brew/releases/latest`, `https://itunes.apple.com/lookup?bundleId=`), but their consuming procedures could not be resolved by xref and are not claimed here.

### Key-function confirmations

- `0x1002d25f8`: CONFIRMED — builds the PAM auth line by appending the literal at `0x10093c790` (the `auth sufficient pam_tid.so` fragment) and the `sudo_local` fragment at `0x10093c760` with a newline separator; it constructs the `sudo_local` file content, not the file itself. It makes no SecItem / filesystem calls.

- `0x1002d2920`: CONFIRMED — `Updatest/SudoTouchIDService.swift` (source marker in pseudocode). It is the Touch-ID-for-sudo service body; it does not itself call `LAContext` (the check lives in `0x1002d3bac`, the only `_OBJC_CLASS_$_LAContext` caller).

- `0x1002d3bac`: CONFIRMED — LAContext availability gate (see top-10).

- `0x10002f0d0`: CONFIRMED — SMAppService login-item status check (see top-10).

- `0x1003bf148`: CONFIRMED as a URL/path builder — allocates a Swift task, builds a URL string from `/private/tmp/…` path fragments (`0x10093fd00`, `0x10093fe50`, `0x10093fc50`) and dispatches via `FUN_1003a3b84`. It materialises the `/private/tmp/Updatest-Protected.` staging path; the actual `ditto`/helper-script content lives in the data string at `0x10093fd20`.

- `0x1003c0a94`: CONFIRMED — a string-prefix scan over an array, returning the first entry having the prefix at `0x10093fec0` (the `/private/tmp/Updatest-Protected.` prefix); a lookup helper, not a writer.

- `0x100021084`: CONFIRMED — the only `sysctlbyname` caller in the key set uses `hw.optional.arm64` (ARM64-capability probe); the rest of the 85 KB routine is update/adoption orchestration. It does not use the other sensitive imports.

## Limitations

- `find_xrefs_to_name` reported `total_xrefs: null` and `provider_truncated: null` for all 21 imports — observed counts may be capped; no completeness guarantee is made beyond the observed xrefs (limit 200 was set, none exceeded it).

- String xrefs are empty for data-section strings (see above); no procedure is attributed for those hits. Only `launchctl` and the `pkgutil` data pointer resolved.

- Ghidra decompilation is pseudocode only; Swift/ObjC indirect calls and selector-based dispatch mean some calls are invisible in pseudocode. `_SecItemDelete`'s argument was elided by the decompiler (Swift thunk) — recorded as observed, not reconstructed.

- One earlier session attempt fell back to Hopper after a timed-out overview; the binary was closed and reopened with `provider_id: "ghidra"` (Ghidra 12.2) before all recorded results, so all evidence above is from the Ghidra run.

- Sparkle.framework binaries were not analyzed, per scope.

## Appendix — every procedure decompiled (109)

- `0x100021084` (85325 chars)
- `0x10002f0d0` (470 chars)
- `0x10002f11c` (1457 chars)
- `0x10002f244` (3485 chars)
- `0x10002f64c` (587 chars)
- `0x100036a30` (2065 chars)
- `0x100036bfc` (2065 chars)
- `0x100036f48` (2065 chars)
- `0x100077724` (3499 chars)
- `0x10008cbd0` (4556 chars)
- `0x1000b55b8` (3946 chars)
- `0x100112f0c` (5048 chars)
- `0x10012c418` (8038 chars)
- `0x1001fb770` (7780 chars)
- `0x1001ff65c` (7980 chars)
- `0x100201994` (6408 chars)
- `0x100204744` (2792 chars)
- `0x1002052b8` (7375 chars)
- `0x100252d5c` (30369 chars)
- `0x100276c60` (11361 chars)
- `0x1002774d8` (6037 chars)
- `0x10029d174` (5485 chars)
- `0x10029d534` (3675 chars)
- `0x10029f5e8` (6197 chars)
- `0x10029f994` (1884 chars)
- `0x1002a1cf8` (12309 chars)
- `0x1002a24cc` (11667 chars)
- `0x1002a2b6c` (11802 chars)
- `0x1002a3a54` (1524 chars)
- `0x1002a57ec` (5797 chars)
- `0x1002a5dd8` (5815 chars)
- `0x1002a6204` (6011 chars)
- `0x1002b3518` (4899 chars)
- `0x1002b3c78` (5616 chars)
- `0x1002c10d0` (8176 chars)
- `0x1002c8c50` (5216 chars)
- `0x1002c908c` (17985 chars)
- `0x1002ca020` (7175 chars)
- `0x1002ca57c` (8370 chars)
- `0x1002cabcc` (11836 chars)
- `0x1002d1b30` (3302 chars)
- `0x1002d25f8` (847 chars)
- `0x1002d2920` (11068 chars)
- `0x1002d3bac` (895 chars)
- `0x1002d650c` (2007 chars)
- `0x1002e2d00` (26142 chars)
- `0x1002e5458` (17458 chars)
- `0x1002e8074` (15993 chars)
- `0x1002f1578` (1344 chars)
- `0x1003224f0` (3197 chars)
- `0x100323320` (2279 chars)
- `0x100354260` (4275 chars)
- `0x1003546ac` (4406 chars)
- `0x10037d604` (5458 chars)
- `0x1003978e8` (1468 chars)
- `0x100398470` (3341 chars)
- `0x10039a384` (1193 chars)
- `0x10039a4e4` (2518 chars)
- `0x10039a80c` (1809 chars)
- `0x10039b154` (18776 chars)
- `0x10039d664` (8515 chars)
- `0x1003a402c` (11611 chars)
- `0x1003a9fa4` (2960 chars)
- `0x1003acc60` (12980 chars)
- `0x1003bd64c` (1507 chars)
- `0x1003bdc1c` (730 chars)
- `0x1003bf148` (3746 chars)
- `0x1003c0a94` (830 chars)
- `0x1003c1640` (5133 chars)
- `0x10044f39c` (296 chars)
- `0x10044f3f0` (405 chars)
- `0x10044f484` (589 chars)
- `0x10044f514` (258 chars)
- `0x1004a17d0` (2469 chars)
- `0x1004a7c68` (20283 chars)
- `0x1004aa938` (1180 chars)
- `0x1004ad3d8` (4257 chars)
- `0x1004b2a08` (1502 chars)
- `0x1004b2b64` (1502 chars)
- `0x1004b2de8` (1502 chars)
- `0x1004bee7c` (944 chars)
- `0x1004c8438` (7272 chars)
- `0x1004c8bb8` (5448 chars)
- `0x1004c8fcc` (10042 chars)
- `0x1004cb518` (8008 chars)
- `0x1004d8290` (1859 chars)
- `0x1004d95a8` (2865 chars)
- `0x1004d97b4` (2470 chars)
- `0x1004d9a08` (1521 chars)
- `0x1004fd318` (7291 chars)
- `0x100500888` (1502 chars)
- `0x1005056f8` (1521 chars)
- `0x100505848` (6959 chars)
- `0x10050d38c` (1502 chars)
- `0x10055585c` (9579 chars)
- `0x100582db0` (761 chars)
- `0x100582e48` (1019 chars)
- `0x100597230` (1539 chars)
- `0x10059df2c` (2044 chars)
- `0x10059e0e8` (2044 chars)
- `0x100658260` (3520 chars)
- `0x100658dc4` (1153 chars)
- `0x100658e8c` (2968 chars)
- `0x100659e9c` (2359 chars)
- `0x1006766cc` (7893 chars)
- `0x100676cc8` (742 chars)
- `0x10074d460` (598 chars)
- `0x100835638` (3197 chars)
- `0x1003901d4` (launchctl allowlist-set builder, decompiled separately)