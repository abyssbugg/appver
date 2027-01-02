# MacUpdater 3.5.0 — Ghidra 12.2 lane (REA MCP)

**Engine:** Ghidra 12.2 via REA MCP 7.2.0 (`provider_id: ghidra`), `GHIDRA_INSTALL_DIR=/Users/datamatics/Applications/ghidra_12.2_PUBLIC` (includes the locally built native decompiler `Ghidra/Features/Decompiler/os/mac_arm_64/decompile`; the Homebrew `ghidra 12.2` bottle alone is rejected by REA because it has no macOS decompiler). Health confirmed by provider startup + `binary_overview` on each target, and (previous session, same install) `analyzeHeadless` smoke import of `/usr/bin/true` exit 0.
**Targets:** main app arm64 slice `/tmp/macupdater_arm64` (sha256 `42c54a7a…`), helper tool `/tmp/com.corecode.MacUpdaterPrivilegedInstallHelperTool2_arm64` (`ea1dc94f…`), CLI `/tmp/macupdater_install_arm64` (`f81bd628…`).

## Inventories (`binary_overview`)

|Target|Procedures|Strings|Segments|Image base|Evidence|
|---|---|---|---|---|---|
|MacUpdater (main)|7,600|23,163|40|`0x100000000`|`ev_0113830420b93eb6006609c85eea32ae46dc9b1a727ba98125c40a0fb889e379`|
|PrivilegedInstallHelperTool2|1,651|2,041|40|`0x100000000`|`ev_b53602af0516c261c7a1d873543a7de0db0a8a0040638938f20c8512463c74b8`|
|macupdater_install (CLI)|5,162|8,171|40|`0x100000000`|`ev_1852bda84b22e75cd4d0736e42a9349f10e46d54d39058f131cc42d479b9ece8`|

Counts are provider inventories, not completeness proofs.

## Main app — batch A (`ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6`)

8 of 11 inputs decompiled (3 unknown-identity: `0x10002000`/`0x100428c8` were wrong addresses for this engine, `0x1001d514` retried in Hopper).

|#|Procedure (Ghidra name)|Address|Pseudocode (chars)|File|
|---|---|---|---|---|
|0|`InfoPlistHelper::getCodesignSignatureViaSecStaticCode:infoDictionary:`|`0x10001d8a4`|1,602|`ghidra-sweep/00-*.c`|
|1|`InfoPlistHelper::getCodesignValidity:resultString:`|`0x10001e5e8`|3,304|`ghidra-sweep/01-*.c`|
|2|`ConfigFile::uncompressConfigFile:error:`|`0x100058098`|7,766|`ghidra-sweep/02-*.c`|
|3|`HTTPSecurePOST::URLSession:didReceiveChallenge:completionHandler:`|`0x10005d034`|4,642|`ghidra-sweep/03-*.c`|
|4|`PrivilegedInstallHelper::init`|`0x10003c7c8`|1,500|`ghidra-sweep/04-*.c`|
|5|`PrivilegedInstallHelper::recheckHelperConnection`|`0x10003be80`|4,345|`ghidra-sweep/05-*.c`|
|6|`AppUpdateHelper::updateApp:sparkleDownloadURL:useSparkleURL:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:`|`0x100071c4c`|128,961|`ghidra-sweep/06-*.c`|
|7|`AppUpdateHelper::installPKGViaApplesInstaller:newPath:progress:unquarantine:bundleIdentifier:caskNameOrDownloadURL:downloadURL:downloadedFilePath:progressBlock:extractedAppPKG:`|`0x10007b368`|11,055|`ghidra-sweep/07-*.c`|

Key derived facts (cross-checked in `SEC-GATES-CROSSCHECK.md`): config RSA verification ordering; the `SecurityCheckSignatureTeamID`/`SecurityDisallowChangedSignature`/`SecurityCheckSignatureValidity` gate semantics; the two `AuthorizationExecuteWithPrivileges` call sites; TLS evaluation chain.

## Helper tool

- Batch 1 (`ev_bb8ea32544975cbe0e8951918993e0e2f3cfd2c4462c47c02d78fd2d3737bb0c`): `entry` (`0x1000148f0`, 3,615), `FUN_100014e28` dispatch (`0x100014e28`, 14,435), `FUN_100015edc` per-message client verification (`0x100015edc`, 3,866) → `ghidra-sweep/helper-0*.c`.
- Batch 2 (`ev_b3a8fbe73549f0b25e6a69fffda61c460fa5298e85627f33fdea4be079152b76`): `JMSUPlainInstaller::updateAppAtURL:destinationAppURL:updateURL:unquarantine:progressBlock:error:` (`0x100013d64`, 9,528) + `FakeAppUpdateHelper::installPKGViaApplesInstaller:…` (`0x100016348`, 4,430) → `ghidra-sweep/helper-b2-0*.c`.
- Xref-derived owners (Ghidra): `_xpc_connection_create_mach_service` → `entry 0x1000148f0` (listener) + GOT; `_xpc_connection_set_peer_code_signing_requirement` → `entry`; `_SecCodeCopyGuestWithAttributes`/`_SecRequirementCreateWithString`/`_SecCodeCheckValidityWithErrors` → `FUN_100015edc`; `_xpc_connection_get_pid` → `FUN_100014e28`/`FUN_100015edc`.

## CLI (`macupdater_install`)

- `MacUpdater::setupInstance` (`0x100024264`, 111), `MacUpdater::setupGlobals` (`0x100024034`, 1,832), `CoreLib::initialize` (`0x1000490c0`, 105) — `ev_89fd1452a73d23dd86bd9d1e7b7cdea11772fb48a3788634f064cfb17aa925bb`; the CLI registers the same defaults surface as the app for the paths decompiled.
- Xrefs: `_AuthorizationExecuteWithPrivileges` → `0x10007d854`, `0x10007fc54` (CLI `AppUpdateHelper` update/PKG routines, mirroring the app); `_SecKeyVerifySignature` → `0x10002e368` (CLI `ConfigFile` verification).

## Limitations

- Provider inventory counts don't establish completeness; `total_xrefs` is not reported.
- Ghidra merges some ObjC dispatch into large functions (`updateApp:…` is 128,961 decompiled units); the Hopper lane re-derived the same gates independently.
- No DWARF/source; names come from the symbol table and Objective-C metadata.
