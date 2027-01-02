# MacUpdater 3.5.0 — Sec/trust gates cross-check (Ghidra 12.2 × Hopper 6.7.0)

Purpose: every security-relevant gate in this pass was derived with two independent engines. Addresses are VM addresses on the arm64 slice (image base `0x100000000`). "Agree" means both engines returned the same owner/behavior; differences are called out.

## 1. Gate ownership

|Gate|Ghidra|Hopper|Agree|Evidence|
|---|---|---|---|---|
|Config signature + decompress|`ConfigFile::uncompressConfigFile:error:` `0x100058098`|`+[ConfigFile uncompressConfigFile:error:]` `0x100058098`|yes|`ev_47de5498…` (G), `ev_2a97dc86…` (H)|
|Signature string via Security.framework|`InfoPlistHelper::getCodesignSignatureViaSecStaticCode:infoDictionary:` `0x10001d8a4`|same `0x10001d8a4`|yes|`ev_47de5498…`, `ev_2a97dc86…`|
|Signature string (binary search)|not in batch A (retried in Hopper)|`+[InfoPlistHelper getCodesignSignatureViaBinarySearch:infoDictionary:]` `0x10001d514`|yes (Hopper only; behavior trivial)|`ev_f5f37700…`|
|Signing date / timestamp|Ghidra xref owner `InfoPlistHelper::getCodesignDate:infoDictionary:` `0x10001daa8`|same `0x10001daa8` (139,637 chars)|yes|`ev_f5f37700…`|
|Validity / revocation|`InfoPlistHelper::getCodesignValidity:resultString:` `0x10001e5e8`|same `0x10001e5e8`|yes|`ev_47de5498…`, `ev_2a97dc86…`|
|TLS server trust|`HTTPSecurePOST::URLSession:didReceiveChallenge:completionHandler:` `0x10005d034`|same `0x10005d034`|yes|`ev_47de5498…`, `ev_0f8de9b0…`|
|Helper XPC client|`PrivilegedInstallHelper::init` `0x10003c7c8`, `::recheckHelperConnection` `0x10003be80`|`+[PrivilegedInstallHelper init]`, `recheckHelperConnection`|yes|`ev_47de5498…`, `ev_cecac0ee…`|
|Admin fallback (Authorization Services)|`AppUpdateHelper::updateApp:sparkleDownloadURL:…` call site `0x10007931c`; `…installPKGViaApplesInstaller:…` call site `0x10007b6d4`|same functions (batch 2)|yes|`ev_47de5498…`, `ev_2a97dc86…`|
|Helper listener peer requirement|`entry` `0x1000148f0` (helper target)|Ghidra only (helper)|—|`ev_bb8ea325…`|
|Helper per-message client verification|`FUN_100015edc` `0x100015edc`|Ghidra only|—|`ev_bb8ea325…`|

No boundary discrepancy was found on the main app's security gates; the previously-noted Hopper merge issue (Updatest) does not affect MacUpdater's gate map.

## 2. Flag / constant decodes

|Value|Meaning|Where|
|---|---|---|
|`SecStaticCodeCheckValidity(..., 0x11, NULL)`|`kSecCSCheckAllArchitectures (0x1)` + `kSecCSStrictValidate (0x10)`|`getCodesignValidity:`|
|`SecCodeCopySigningInformation(code, 2, …)`|`kSecCSSigningInformation` → certificates/time/timestamp|`getCodesignSignatureViaSecStaticCode:`, `getCodesignDate:`|
|`SecCodeCopySigningInformation(code, 8, …)`|`kSecCSDynamicInformation` → `kSecCodeInfoStatus` bitmask|helper `FUN_100015edc`|
|status bits checked by the helper|`0x100` CS_HARD, `0x200` CS_KILL, `0x800` CS_RESTRICT (reject), `0x2000` (reject), `0x10000` CS_RUNTIME (require)|helper `FUN_100015edc`|
|`AuthorizationCopyRights(auth, …, 0x13, …)`|interaction allowed + extend-rights flags|`AppUpdateHelper::installPKGViaApplesInstaller:`|
|`xpc_connection_create_mach_service(name, q, 1)`|`XPC_CONNECTION_MACH_SERVICE_LISTENER`|helper `entry`|
|`xpc_connection_create_mach_service(name, NULL, 2)`|`XPC_CONNECTION_MACH_SERVICE_PRIVILEGED`|`PrivilegedInstallHelper::init`|
|config magic|`0xdeafbabe` @0, `0xbeefcafe` @0x208, `0xb00bb00b` @0x20c, `0xdeadc0de` @len-4|`ConfigFile`|
|RSA algorithm|`kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512`|`ConfigFile`|

## 3. Hidden "Security*" defaults — effective values

`-[NSString defaultInt]` (`0x10000a5bc`) = `[[NSUserDefaults standardUserDefaults] integerForKey:self]`. `+[AppDelegate initialize]` registers defaults by calling `setObject:<constant> forKeyedSubscript:`. The constants are `__objc_intobj` records; the integer is the third qword (offset `+0x10`), read directly from the arm64 slice:

|Address of constant|qword value|Registered key(s)|
|---|---|---|
|`0x100191960`|`1`|`SecurityCheckSignatureTeamID`, `SecurityCheckSignatureValidityKind`|
|`0x100191948`|`0`|`PKGHandling`, `SecurityQuarantineApps`|
|`0x100191900`|`2`|`UpdatecheckMenuindex`, `IgnoreDuration`, `IgnoredUpdatesReminderWeeks`|
|`0x100191918`|`1`|`SavedTableSortingAscending` family|
|`0x1001919a8`|`30`|`IgnoredAppsReminderThreshold`|
|(not registered)|`0` via `integerForKey`|`SecurityCheckSignatureValidity`, `SecurityDisallowChangedSignature`, …

Effective behavior in `+[AppUpdateHelper updateApp:sparkleDownloadURL:…]`:

|Gate|Effective default|Enforced when|
|---|---|---|
|Checksum (source-provided `sha256`/GitHub digest)|on when a checksum exists|always for that source|
|Expected code signature (config `expectedCodeSignature` vs downloaded CN; exact or team-token match)|**ON** (`SecurityCheckSignatureTeamID = 1`)|when the config declares a signature|
|Old-vs-new signature comparison (`SecurityDisallowChangedSignature`)|**OFF** (unregistered = 0)|set to 1; mismatch then fails with error `0x30`|
|Revoked/invalid/unsigned validity (`SecurityCheckSignatureValidity`, kind = 1)|**OFF** (unregistered = 0)|set to 1; runs `getCodesignValidity:` and refuses revoked/invalid/missing|

## 4. GOT-slot note (avoids a false xref conclusion)

Ghidra reports `_AuthorizationExecuteWithPrivileges` and other imports as referenced at `0x1001640xx`/`0x100f1xxx` addresses; these are 8-byte GOT/stub slots (the sequence `0x100164570, 0x100164578, 0x100164580, …` increments by 8), not call sites. Real call sites are those inside functions (`0x10007931c`, `0x10007b6d4` for `AuthorizationExecuteWithPrivileges`).

## 5. Residual unknowns

- `SecurityQuarantineApps`/`PKGHandling` (both default 0) semantics not exhaustively traced.
- Helper message-level requirement does not include `identifier com.corecode.MacUpdater` (transport-level requirement does); no other CoreCode-signed component was tested against it in this pass.
- No engine reports `total_xrefs`; caller lists are observed, not completeness proofs.
