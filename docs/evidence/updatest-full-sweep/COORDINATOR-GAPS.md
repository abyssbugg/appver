## Coordinator gap note (2027-01-01, first-hand verification pass)

The Ghidra lane's import list omitted three Security imports present in `nm -u`
(`docs/evidence/updatest-full-sweep/nm-undefined.txt:2204-2207`):

- `_SecRequirementCreateWithString` — **used** by `0x1003a9fa4` (decompiled in the Ghidra report itself, `SecRequirementCreateWithString` appears in its pseudocode).
- `_SecStaticCodeCheckValidity` — used by `0x1003a9fa4` (`SecStaticCodeCheckValidity(code, 0x20000006, requirement)`).
- `_SecStaticCodeCheckValidityWithErrors` — **RESOLVED (coordinator, Ghidra, 2027-01-01):** single caller `0x1003aa54c` → `FUN_1003aa228` (6,531 chars). It validates a 10-char alphanumeric token (letter/number check loop, `get_isLetter`/`get_isNumber`), then `SecStaticCodeCreateWithPath` → builds a requirement string from the token (`0x800000010093f760` prefix + token + `"` suffix) → `SecRequirementCreateWithString` → `SecStaticCodeCheckValidityWithErrors(code, 0x19, req, 0)` (flags 0x19 = `kSecCSCheckAllArchitectures | kSecCSCheckNoFlags` family). This is the **team-ID / designated-requirement gate** used to verify an app's identity before update — a stricter check than `0x1003a9fa4`'s `SecStaticCodeCheckValidity(0x20000006)`. The 10-char token is the Team ID.
- `_SecStaticCodeCreateWithPath` — used by `0x1002cabcc` and `0x1003a9fa4`.

Keychain attribute constants (`_kSecAttrAccount`, `_kSecAttrService`, `_kSecClass`, `_kSecClassGenericPassword`, `_kSecMatchLimit`, `_kSecMatchLimitOne`, `_kSecReturnData`, `_kSecValueData`) confirm generic-password keychain items keyed by service+account — consistent with the four thin `SecItem*` wrappers at `0x10044f39c/3f0/484/514`.

The Hopper lane's xref sweep was tasked with the same 21 imports; the three
`SecStatic*`/`SecRequirement` imports were added to the consolidated import
table only if the Hopper lane also found them. Until both lanes confirm,
treat `_SecStaticCodeCheckValidityWithErrors` as an open caller-resolution item.

## Resolution update (later 2027-01-01)

Resolved in `SEC-GATES-CROSSCHECK.md`. Both engines were run on the target in the same session and agree on all real callers: `0x1003aa54c` → `FUN_1003aa228`, and the additional gate `FUN_100380880` (Hopper `sub_100380880`) was found calling `SecStaticCodeCreateWithPath` / `SecRequirementCreateWithString` / `SecStaticCodeCheckValidity` with the requirement `anchor apple generic and certificate leaf[field.1.2.840.113635.100.6.1.9] exists` (flags `0x20000006`). Flag decodes corrected: `0x19` = `kSecCSCheckAllArchitectures | kSecCSCheckNestedCode | kSecCSStrictValidate`; `0x20000006` = `kSecCSBasicValidateOnly | kSecCSNoNetworkAccess`. The open caller-resolution item above is closed.
