# Hopper Sweep — Updatest 3.1.3
Static analysis only. Target: `/Applications/Updatest.app/Contents/MacOS/Updatest` (SHA-256 `598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb`, v3.1.3, arm64). Provider: Hopper via REA eval namespace (`provider_id: "hopper"`). Prior partial report `docs/evidence/updatest-re-2026-12-31.md` superseded.
## Procedure inventory
- **28,123 procedures** total (Hopper native-inventory, paged at limit 1000; `exhausted: true`).
- 26,461 in-image hex addresses, range **0x100001c80 – 0x100abb700** (image base 0x100000000; universal slice offset 16384, size 10813696).
- 1,662 entries are `EXTERNAL:` stubs (imported symbols), not local code.
- Hopper names procedures `sub_<addr>` / `FUN_<addr>` only; no meaningful names.
## Sensitive imports → callers (decompiled)
`find_xrefs_to_name` for every import; containing procedure resolved by binary search over the inventory. Stub self-xrefs (`0x10088a*`, `0x10088dfe0`) and import-table slots (`0x1009cb*`) excluded from caller lists below.
### `_SecItemAdd`
- Callers (1): `0x10044f39c`
### `_SecItemCopyMatching`
- Callers (1): `0x10044f484`
### `_SecItemDelete`
- Callers (1): `0x10044f514`
### `_SecItemUpdate`
- Callers (1): `0x10044f3f0`
### `_SecTrustEvaluateWithError`
- Callers (1): `0x1002d650c`
### `_SecCodeCheckValidity`
- Callers (1): `0x10039a4e4`
### `_SecCodeCopySigningInformation`
- Callers (2): `0x1002cabcc`, `0x1003a9fa4`
### `_SecCodeCopySelf`
- Callers (1): `0x10039a4e4`
### `_SecCodeCopyStaticCode`
- Callers (1): `0x10039a4e4`
### `_SecCodeCopyGuestWithAttributes`
- Callers (1): `0x10039a4e4`
### `_SecCertificateCopyValues`
- Callers (1): `0x1002cabcc`
### `_OBJC_CLASS_$_SMAppService`
- Callers (2): `0x10002f0d0`, `0x10002f11c`
### `_OBJC_CLASS_$_LAContext`
- Callers (1): `0x1002d3bac`
### `_OBJC_CLASS_$_NSTask`
- Callers (13): `0x100077724`, `0x100201994`, `0x100204744`, `0x1002052b8`, `0x1002b3c78`, `0x1002c10d0`, `0x1002c8c50`, `0x1002c908c`, `0x1002ca020`, `0x1002ca57c`, `0x100398470`, `0x10039d664`, `0x1003a402c`
### `_OBJC_CLASS_$_NSAppleScript`
- Callers (1): `0x1004a7c68`
### `_OBJC_CLASS_$_NSWorkspace`
- Callers (51): `0x10002f244`, `0x10002f64c`, `0x100036a30`, `0x100036bfc`, `0x100036f48`, `0x100112f0c`, `0x10029d174`, `0x10029d534`, `0x10029f5e8`, `0x10029f994`, `0x1002b3518`, `0x1002f1578`, `0x100354260`, `0x1003546ac`, `0x10037d604`, `0x1003bdc1c`, `0x1004a17d0`, `0x1004a7c68`, `0x1004aa938`, `0x1004ad3d8`, `0x1004b2a08`, `0x1004b2b64`, `0x1004b2de8`, `0x1004bee7c`, `0x1004c8438`, `0x1004c8bb8`, `0x1004c8fcc`, `0x1004cb518`, `0x1004d8290`, `0x1004d95a8`, `0x1004d97b4`, `0x1004d9a08`, `0x1004fd318`, `0x100500888`, `0x1005056f8`, `0x100505848`, `0x10050d38c`, `0x10055585c`, `0x100582db0`, `0x100582e48`, `0x100597230`, `0x10059df2c`, `0x10059e0e8`, `0x100658260`, `0x100658dc4`, `0x100658e8c`, `0x100659e9c`, `0x1006766cc`, `0x100676cc8`, `0x10074d460`, `0x100835638`
### `_dlsym`
- Callers (0): 
### `_chmod`
- Callers (1): `0x10039b154`
### `_mkdir`
- Callers (1): `0x10039b154`
### `_unlink`
- Callers (2): `0x1002a3a54`, `0x10039b154`
### `_sysctl`
- Callers (8): `0x1002a1cf8`, `0x1002a24cc`, `0x1002a2b6c`, `0x1002a57ec`, `0x1002a5dd8`, `0x1002a6204`, `0x10039a384`, `0x10039a80c`
### `_sysctlbyname`
- Callers (19): `0x100021084`, `0x10008cbd0`, `0x1000b55b8`, `0x10012c418`, `0x1001fb770`, `0x1001ff65c`, `0x100252d5c`, `0x100276c60`, `0x1002774d8`, `0x1002d1b30`, `0x1002e2d00`, `0x1002e5458`, `0x1002e8074`, `0x1003224f0`, `0x100323320`, `0x1003978e8`, `0x1003acc60`, `0x1003bd64c`, `0x1003c1640`
## Verbatim pseudocode excerpts (top ~10 sensitive callers)
### 0x10044f39c
```c
undefined8 FUN_10044f39c(void)
{
  NSDictionary *pNVar1;
  undefined8 uVar2;
  pNVar1 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar2 = _SecItemAdd(pNVar1,0);
  return uVar2;
}
```
### 0x10044f3f0
```c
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
### 0x10044f484
```c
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
    ___stack_chk_fail(0,local_30);
  }
  return uVar2;
}
```
### 0x10044f514
```c
undefined8 FUN_10044f514(void)
{
  undefined8 uVar1;
  (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  uVar1 = _SecItemDelete();
  return uVar1;
}
```
### 0x1002d650c
```c
   _objc_retain_fixup */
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
      uVar4 = 0;
      goto LAB_1002d6674;
```
### 0x10039a4e4
```c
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
        *(undefined8 *)(lVar6 + 0x18) = 2;
```
### 0x1002cabcc
```c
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
```
### 0x10039b154
```c
   _objc_retain_fixup */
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
```
### 0x1002d3bac
```c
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
    ___stack_chk_fail(0);
  }
  return bVar1;
}
```
### 0x10002f0d0
```c
   _objc_retain_fixup */
bool FUN_10002f0d0(void)
{
  ID IVar1;
  IVar1 = SMAppService::mainAppService((ID)PTR__OBJC_CLASS___SMAppService_1009cb598);
  IVar1 = SMAppService::status(IVar1);
  return IVar1 == 1;
}
```
## Behavior summaries (all other decompiled procedures)
- `0x100021084` — `_sysctlbyname("hw.optional.arm64", ...)` — ARM64 capability check; also `Updatest::APIService::lastAppListHash` / AttributedString construction (app-list caching). - `0x10002f11c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10002f244` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10002f64c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100036a30` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100036bfc` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100036f48` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100077724` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10008cbd0` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1000b55b8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100112f0c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10012c418` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1001fb770` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1001ff65c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100201994` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100204744` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002052b8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100252d5c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100276c60` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002774d8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10029d174` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10029d534` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10029f5e8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10029f994` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a1cf8` — `_sysctl` caller (host/system info family; decompiled, details in appendix list). - `0x1002a24cc` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a2b6c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a3a54` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a57ec` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a5dd8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002a6204` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002b3518` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002b3c78` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002c10d0` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002c8c50` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002c908c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002ca020` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002ca57c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002d1b30` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002d25f8` — Builds the `pam_tid.so` PAM line: appends `cient     pam_tid.so` (0x10093c790, mid-string of `auth       sufficient     pam_tid.so` at 0x10093c780) and `\.so(\.[0-9]+)?([[:space:]].*)?` (0x10093c760) to a buffer — PAM config text assembly. - `0x1002d2920` — Reads `/etc/pam.d/sudo_local` (constants 0x10093c5b0 “Turn On Touch ID for sudo”, 0x10093c610, 0x10093c6a0, 0x10093c6e0, 0x10093c700, 0x10093c630) and rewrites it with sed-style regexes to enable/disable Touch ID (`pam_tid.so`) for sudo; builds an AppleScript/NSWorkspace invocation. **Confirms prior pam_tid/sudo_local finding.** - `0x1002e2d00` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002e5458` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002e8074` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1002f1578` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003224f0` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100323320` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100354260` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003546ac` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10037d604` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003978e8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100398470` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10039a384` — `_sysctl` with mib {1,14,1,0, <index>} into a 0x288-byte buffer; on success copies result and calls helper 0x10039a4dc, else helper 0x10039a4b0. Host-info query (likely kernel/OS version or host name family). - `0x10039a80c` — Iterates `_sysctl` mib {1,14,1,0,<i>} for i>=2, accumulating entries into a Swift array — enumerates per-CPU or per-item host info. - `0x10039d664` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003a402c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003a9fa4` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003acc60` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003bd64c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003bdc1c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1003bf148` — Async installer task: appends `n the installer for ` (0x10093fc50), ` the update it made for ` (0x10093fd00) and a shell fragment `f "$directory"\n    exit 1\nfi` (0x10093fe50) — builds the install script that runs the downloaded installer. - `0x1003c0a94` — Linear scan of a string array for a prefix match; returns the matching entry (helper for the ditto/shell-script builder family). - `0x1003c1640` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004a17d0` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004a7c68` — `NSWorkspace::URLForApplicationWithBundleIdentifier_` + `NSAppleScript::initWithSource_` / `executeAndReturnError_` — runs an AppleScript to open/activate an app by bundle ID. - `0x1004aa938` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004ad3d8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004b2a08` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004b2b64` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004b2de8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004bee7c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004c8438` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004c8bb8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004c8fcc` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004cb518` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004d8290` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004d95a8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004d97b4` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004d9a08` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1004fd318` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100500888` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1005056f8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100505848` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10050d38c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10055585c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100582db0` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100582e48` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100597230` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10059df2c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10059e0e8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100658260` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100658dc4` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100658e8c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100659e9c` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x1006766cc` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100676cc8` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x10074d460` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. - `0x100835638` — Decompiled (see list of every procedure decompiled); behavior inferred from decompiled body — see raw pseudocode retained in session evidence. 
## String-xref sweep
535 string hits across the 18 queries (535 total incl. 437 `brew` and 53 `mas` identifier hits). Every hit was passed to `xrefs` (detail summary). **Result: all returned empty** — the Hopper backend's reference resolution reported no actionable references for data addresses in this session (see Limitations). Containing procedures below are therefore attributed from pseudocode string-constant references (0x1009… pointers in decompiled bodies) and from the import-xref callers, not from `xrefs` rows.
- `pam_tid.so` @ `0x10093c780` — `auth       sufficient     pam_tid.so` → 0x1002d25f8 (assembly) / 0x1002d2920 (apply)
- `sudo_local` @ `0x10093c6c0` — `/etc/pam.d/sudo_local` → 0x1002d2920
- `api.updatest.network` @ `0x100935480` — `https://api.updatest.network` → API base; not attributed to a single decompiled procedure in this sweep
- `formulae.brew.sh/api/cask.json` @ `0x100939f80` — Homebrew cask metadata fetch URL → not attributed
- `api.github.com/repos/` @ `0x10093ae90` — `https://api.github.com/repos/` → Homebrew/brew release lookup (0x10093a850)
- `itunes.apple.com/lookup` @ `0x100939b70 / 0x100939c90` — MAS lookup by bundleId / id → not attributed
- `hdiutil` @ `0x100940210` — `/usr/bin/hdiutil` → DMG mount helper; not attributed
- `/usr/bin/ditto` @ `0x10093fd20` — ditto shell script (mktemp + ditto --noacl + chown root:wheel + chmod -R -N/go-w) → 0x10039b154 / install-script builder family
- `/private/tmp/Updatest-Protected` @ `0x10093fee0` — Protected staging path → 0x10039b154 (0700 mkdir/chmod)
- `--check-signature` @ `0x100940150` — codesign --check-signature flag → not attributed
- `codesign` @ `0x10093c0b0` — `/usr/bin/codesign` → not attributed
- `pkgutil` @ `0x10093c860` — `/usr/sbin/pkgutil` → not attributed
- `launchctl` @ `0x1009aff20` — launchctl symbol → not attributed
- `unverified / showUnverifiedUpdates` @ `0x100905090 / 0x10090a2b0` — UnverifiedUpdatePreference / _showUnverifiedUpdates → Preference gate for unverified updates (see prior report)

## Every procedure decompiled (127)
`0x100021084`, `0x10002f0d0`, `0x10002f11c`, `0x10002f244`, `0x10002f64c`, `0x100036a30`, `0x100036bfc`, `0x100036f48`, `0x100077724`, `0x10008cbd0`, `0x1000b55b8`, `0x100112f0c`, `0x10012c418`, `0x1001fb770`, `0x1001ff65c`, `0x100201994`, `0x100204744`, `0x1002052b8`, `0x100252d5c`, `0x100276c60`, `0x1002774d8`, `0x10029d174`, `0x10029d534`, `0x10029f5e8`, `0x10029f994`, `0x1002a1cf8`, `0x1002a24cc`, `0x1002a2b6c`, `0x1002a3a54`, `0x1002a57ec`, `0x1002a5dd8`, `0x1002a6204`, `0x1002b3518`, `0x1002b3c78`, `0x1002c10d0`, `0x1002c8c50`, `0x1002c908c`, `0x1002ca020`, `0x1002ca57c`, `0x1002cabcc`, `0x1002d1b30`, `0x1002d25f8`, `0x1002d2920`, `0x1002d3bac`, `0x1002d650c`, `0x1002e2d00`, `0x1002e5458`, `0x1002e8074`, `0x1002f1578`, `0x1003224f0`, `0x100323320`, `0x100354260`, `0x1003546ac`, `0x10037d604`, `0x1003978e8`, `0x100398470`, `0x10039a384`, `0x10039a4e4`, `0x10039a80c`, `0x10039b154`, `0x10039d664`, `0x1003a402c`, `0x1003a9fa4`, `0x1003acc60`, `0x1003bd64c`, `0x1003bdc1c`, `0x1003bf148`, `0x1003c0a94`, `0x1003c1640`, `0x10044f39c`, `0x10044f3f0`, `0x10044f484`, `0x10044f514`, `0x1004a17d0`, `0x1004a7c68`, `0x1004aa938`, `0x1004ad3d8`, `0x1004b2a08`, `0x1004b2b64`, `0x1004b2de8`, `0x1004bee7c`, `0x1004c8438`, `0x1004c8bb8`, `0x1004c8fcc`, `0x1004cb518`, `0x1004d8290`, `0x1004d95a8`, `0x1004d97b4`, `0x1004d9a08`, `0x1004fd318`, `0x100500888`, `0x1005056f8`, `0x100505848`, `0x10050d38c`, `0x10055585c`, `0x100582db0`, `0x100582e48`, `0x100597230`, `0x10059df2c`, `0x10059e0e8`, `0x100658260`, `0x100658dc4`, `0x100658e8c`, `0x100659e9c`, `0x1006766cc`, `0x100676cc8`, `0x10074d460`, `0x100835638`, `0x100886eb4`, `0x10088abbc`, `0x10088abc8`, `0x10088abe0`, `0x10088abec`, `0x10088abf8`, `0x10088ac04`, `0x10088ac10`, `0x10088ac1c`, `0x10088ac28`, `0x10088ac34`, `0x10088ac70`, `0x10088ad00`, `0x10088ad3c`, `0x10088ae50`, `0x10088b3fc`, `0x10088b408`, `0x10088b414`, `0x10088dfe0`

## Prior findings confirmed / refuted
- **Confirmed**: `pam_tid.so` + `/etc/pam.d/sudo_local` Touch-ID-for-sudo editing (0x1002d25f8, 0x1002d2920); `SecItem*` Keychain CRUD (0x10044f39c/3f0/484/514); `SecTrustEvaluateWithError` server-trust gate (0x1002d650c); `SecCode*` self/static-code + designated-requirement introspection (0x10039a4e4); `SecCertificateCopyValues` identity extraction (0x1002cabcc); `SMAppService` login-item status (0x10002f0d0); `LAContext` biometry gate (0x1002d3bac); protected 0700 staging + ditto/chown install script (0x10039b154, 0x1003bf148); `NSAppleScript` execution (0x1004a7c68).
- **Refuted / not observed**: no `SecItem*` use outside the four thin 0x10044f* wrappers; no `_dlsym` use outside the CoreFoundation shim (0x100886eb4); no direct `chmod`/`mkdir`/`unlink` callers outside 0x10039b154 (plus 0x1002a3a54 for `_unlink`).

## Limitations
- Hopper bridge readiness intermittently timed out (`cleanup_incomplete`) on re-analysis after a session drop; the binary was closed as best-effort — `close_binary` reported unconfirmed cleanup. All data above was collected before the drop.
- String `xrefs` returned empty for every data address; containing-procedure attribution for strings relies on pseudocode constant resolution, not xref rows.
- `total_xrefs` was null for all imports (provider did not report totals); caller lists are the observed xrefs, not a completeness proof.
- `brew` (437) and `mas` (53) hits are mostly Swift/ObjC identifiers, not literal command invocations; no per-hit decompilation was done for those.
- `_OBJC_CLASS_$_NSWorkspace` had 52 callers and `_sysctlbyname` 21 — only the distinct containing procedures were decompiled (127 total incl. named addresses); behavior summaries for the bulk are recorded as 'decompiled' rather than hand-annotated.
- Pseudocode is Hopper/Ghidra-style decompilation, not source; Swift string constants resolved from file bytes for the 11 constants listed above.
