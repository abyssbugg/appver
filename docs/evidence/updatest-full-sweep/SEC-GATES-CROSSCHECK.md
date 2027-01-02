# Sec static-code gates — cross-engine resolution (2027-01-01)

Follow-up closing the open item in `COORDINATOR-GAPS.md`. Target unchanged:
`/Applications/Updatest.app/Contents/MacOS/Updatest`, SHA-256
`598ce4c117b07b0f3f95a852496bd6838f65c7945c1bdf8faabd71e00c62d5bb`, arm64 slice
(universal slice offset 16384, size 10,813,696). Static only.

## Engine confirmation (both worked in this session)

| Engine | Path | Evidence |
|---|---|---|
| REA MCP 7.2.0 | `mcp-rea` | `binary_session`: ghidra + hopper both `available`; Hopper overview evidence `ev_6d07360055c28d387630e45890dba1716207bce02ee9cb087dd58f62e664401f`; Ghidra overview evidence `ev_1a1b3888b52c41a41386b1d833a3a07e091d080b69859094165dc225cdca3939` |
| Ghidra 12.2 | `/Users/datamatics/Applications/ghidra_12.2_PUBLIC` | REA Ghidra provider ran full auto-analysis on Updatest: 28,123 procedures, 38,658 strings, 46 sections; standalone `analyzeHeadless` smoke import of `/usr/bin/true` also succeeded (exit 0, "Analysis succeeded") |
| Hopper 6.7.0 | `/Applications/Hopper Disassembler.app/Contents/MacOS/hopper` | REA Hopper provider ran full analysis on Updatest: `binary_overview` reports 26,503 procedures / 7,784 strings; decompiled 0x100380880, 0x1003aa228, 0x1003a9fa4, 0x1002c8654 (identical pseudocode returned for 0x1002cabcc), evidence `ev_c31687e48d0dcdc86aa0b9065f4c40970377275eb95bae7ff9aaccb949e193b8` |

## Resolved caller map

Ghidra `find_xrefs_to_name` and Hopper `find_xrefs_to_name` on the import stubs
(`imp___stubs__<name>` in Hopper) agree on every real call site below after
excluding the stub self-references (`0x10088ac*`) and pointer-table slots
(`0x1009cb*`). `total_xrefs` is null in both providers; counts are observed, not
completeness proofs.

| Import | Call site | Containing procedure (Ghidra) | Containing procedure (Hopper) |
|---|---|---|---|
| `_SecRequirementCreateWithString` | `0x100380914` | `FUN_100380880` | `sub_100380880` |
| `_SecRequirementCreateWithString` | `0x1003aa06c` | `FUN_1003a9fa4` | `sub_1003a9fa4` |
| `_SecRequirementCreateWithString` | `0x1003aa4bc` | `FUN_1003aa228` | `sub_1003aa228` |
| `_SecStaticCodeCheckValidity` | `0x100380948` | `FUN_100380880` | `sub_100380880` |
| `_SecStaticCodeCheckValidity` | `0x1003aa0a8` | `FUN_1003a9fa4` | `sub_1003a9fa4` |
| `_SecStaticCodeCheckValidityWithErrors` | `0x1003aa54c` | `FUN_1003aa228` | `sub_1003aa228` |
| `_SecStaticCodeCreateWithPath` | `0x1002cac98` | `FUN_1002cabcc` | `sub_1002c8654` (merged, see boundary note) |
| `_SecStaticCodeCreateWithPath` | `0x1003808bc` | `FUN_100380880` | `sub_100380880` |
| `_SecStaticCodeCreateWithPath` | `0x1003a9fe4` | `FUN_1003a9fa4` | `sub_1003a9fa4` |
| `_SecStaticCodeCreateWithPath` | `0x1003aa41c` | `FUN_1003aa228` | `sub_1003aa228` |
| `_SecCodeCopySigningInformation` | `0x1002cacc8` | `FUN_1002cabcc` | `sub_1002c8654` (merged) |
| `_SecCodeCopySigningInformation` | `0x1003aa0d0` | `FUN_1003a9fa4` | `sub_1003a9fa4` |

Ghidra raw xref evidence IDs:
`_SecRequirementCreateWithString` `ev_aa2105e8515981ff4494be456307d9452546ae1d38692787498504ee948f669d`,
`_SecStaticCodeCheckValidity` `ev_a80bc5fd5fba6b5722337646352cd49617f41322dace77e7c3bf8f5214647d19`,
`_SecStaticCodeCheckValidityWithErrors` `ev_9f1658802ded2ddc7224abec6ab8f20a3310f5af0eb1357629ad2a59a57960e5`,
`_SecStaticCodeCreateWithPath` `ev_710b8f43c4bafc3899a1751caff766285590ab412d7cc5da0e906b906f39c82d`,
`_SecCodeCopySigningInformation` `ev_c5fa6ee951e19bbee4cad6be932b223d65b1cb001c18da2ffb851068fe14e7c3`.
Ghidra decompile batch `ev_689e3b74586ecf891e5c876c924048e4cb23e45c68c9ca1a36040af38327b732`.

## New finding: `FUN_100380880` / `sub_100380880`

Neither prior lane listed this caller; it is the fifth code-signing/trust
procedure and the only one using the Mac App Store leaf-certificate marker.

- Ghidra pseudocode (1,205 chars) and Hopper pseudocode (2,060 chars) both show:
  `SecStaticCodeCreateWithPath(url)` → `SecRequirementCreateWithString(req)` →
  `SecStaticCodeCheckValidity(code, 0x20000006, req)`; returns `Bool`.
- Requirement string: `0x10093e9d0`
  `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists`
  (80 chars). Confirmed in both disassemblies: Ghidra and Hopper
  `adrp x8, 0x10093e000; add x8, x8, #0x9d0`.
- Ghidra xrefs to `0x100380880`: `0x100021b7c` (inside `FUN_100021084`, the
  85 KB update/adoption orchestrator) and `0x100a40e6c` (inside `__LINKEDIT`
  0x100a20000–0x100a78100, loader/symbol-region data). Hopper xrefs:
  `0x100021b78` (inside `sub_100021084`). The instruction sequence stores the
  function address as a pointer (`stp xzr, x8, [x20, #0x90]`) — no direct call
  site was resolved in either engine.
- Meaning of the requirement: `1.2.840.113635.100.6.1.9` is the Apple leaf
  certificate marker used in the Mac App Store branch of Apple-issued
  designated requirements. Updatest's own designated requirement contains the
  same marker (`certificate leaf[field.1.2.840.113635.100.6.1.9] /* exists */`
  as the Mac App Store branch alongside the Developer ID `6.1.13` branch).
  Inference: the function is a "Mac App Store-signed bundle" predicate; the
  observed behavior is a boolean static-code requirement check with no direct
  callers resolved.

## SecCS flag decoding (SDK: macOS 27 SDK headers)

| Value | Decode | Source |
|---|---|---|
| `0x19` | `kSecCSCheckAllArchitectures` (1<<0) \| `kSecCSCheckNestedCode` (1<<3) \| `kSecCSStrictValidate` (1<<4) | `SecStaticCode.h:176-181` |
| `0x20000006` | `kSecCSDoNotValidateExecutable` (1<<1) \| `kSecCSDoNotValidateResources` (1<<2) = `kSecCSBasicValidateOnly` \| `kSecCSNoNetworkAccess` (1<<29) | `SecStaticCode.h:177-179`, `CSCommon.h:257` |
| `0x2` (SecCodeCopySigningInformation flags) | `kSecCSSigningInformation` (1<<1) | `SecCode.h:469-470` |

Correction to the earlier wording in `COORDINATOR-GAPS.md`/`GAP-CLOSURE.md`:
`0x19` is not a "NoFlags family" combination; it is
CheckAllArchitectures + CheckNestedCode + StrictValidate. `0x20000006` is
BasicValidateOnly + NoNetworkAccess (it skips executable/resource content
validation and network revocation/notarization checks by design).

## The five code-signing / verification procedures (both engines unless noted)

| Function (Ghidra) | Requirement / purpose | Flags | Notes |
|---|---|---|---|
| `0x10039a4e4` | Self-code gate: `SecCodeCopySelf` → `SecCodeCopyStaticCode` → `SecCodeCopyDesignatedRequirement` → guest attrs (`kSecGuestAttributeAudit`) → `SecCodeCheckValidity` | default | returns Bool; self only |
| `0x1002cabcc` (Hopper merged `sub_1002c8654`) | Signing-info / certificate expiry reader: `SecStaticCodeCreateWithPath` → `SecCodeCopySigningInformation` → `_kSecCodeInfoCertificates` → `SecCertificateCopyValues` (notBefore/notAfter) | `0x2` | no requirement string |
| `0x1003a9fa4` | Requirement `anchor apple generic` @ `0x10093f760`; reads `_kSecCodeInfoTeamIdentifier` | `0x20000006` | verifies Apple-anchored signature and returns Team ID string |
| `0x1003aa228` | Validates 10-char alphanumeric token; requirement `anchor apple generic and certificate leaf[subject.OU] = "<token>"` @ `0x10093f780` + token + `"` | `0x19` via `SecStaticCodeCheckValidityWithErrors` | strict Team-ID gate; requirement built at runtime |
| `0x100380880` | Requirement `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists` @ `0x10093e9d0` | `0x20000006` | bool predicate; function-pointer reference from `0x100021b7c`/`0x100021b78`; likely Mac App Store signature check (inference) |

## Procedure-boundary discrepancy (reconciled)

- Ghidra `FUN_1002cabcc` (11,836 chars) contains the `SecStaticCodeCreateWithPath`/
  `SecCodeCopySigningInformation` call sites `0x1002cac98`/`0x1002cacc8`, and Ghidra's
  `FUN_1002c8654` is a separate 278-char Swift thunk calling `FUN_1002cabcc`.
- Hopper merges the region into `sub_1002c8654`; requesting decompilation of either
  `0x1002c8654` or `0x1002cabcc` returns the same 175,304-char pseudocode.
- Both engines agree on the call sites and behavior; use Ghidra's finer function
  boundary (`FUN_1002cabcc`) when citing this verifier.

## Ghidra pseudocode — `FUN_100380880` (verbatim excerpt)

```c
bool FUN_100380880(URL param_1)
{
  long lVar1;
  bool bVar2;
  int iVar3;
  NSURL *pNVar4;
  NSString *pNVar5;
  long local_48;
  long local_40;
  long local_38;

  local_38 = *(long *)PTR____stack_chk_guard_1009caef0;
  local_40 = 0;
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(param_1);
  iVar3 = _SecStaticCodeCreateWithPath(pNVar4,0,&local_40);
  lVar1 = local_40;
  if (iVar3 == 0) {
    if (local_40 == 0) {
      bVar2 = false;
    }
    else {
      local_48 = 0;
      pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      iVar3 = _SecRequirementCreateWithString(pNVar5,0,&local_48);
      if ((iVar3 == 0) && (local_48 != 0)) {
        iVar3 = _SecStaticCodeCheckValidity(lVar1,0x20000006,local_48);
        bVar2 = iVar3 == 0;
      }
      else {
        bVar2 = false;
      }
    }
  }
  else {
    bVar2 = false;
  }
  if (*(long *)PTR____stack_chk_guard_1009caef0 != local_38) {
    ___stack_chk_fail();
  }
  return bVar2;
}
```

## Effect on the full report

`../UPDATEST-FULL-REPORT.md` now carries this fifth gate, the corrected flag
decodes, the new caller map, and marks the `COORDINATOR-GAPS.md` open item
resolved.
