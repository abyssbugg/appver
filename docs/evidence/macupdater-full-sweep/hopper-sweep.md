# MacUpdater 3.5.0 — Hopper 6.7.0 lane (REA MCP)

**Engine:** Hopper Disassembler 6.7.0 via REA MCP 7.2.0 (`provider_id: hopper`), launcher `/Applications/Hopper Disassembler.app/Contents/MacOS/hopper`.
**Target:** main app arm64 slice `/tmp/macupdater_arm64` (sha256 `42c54a7a…`).
**Inventory (`binary_overview`, `ev_1e0418fdb5176c76163712f8f324861d7475464d2ab6bb092d04db7edc243e1d`):** 14,918 procedures, 10,888 strings, 5 segments (Hopper merges adjacent functions; counts are not comparable to Ghidra's 7,600/23,163).

## Batches

|Batch|Inputs|OK|Evidence|Files|
|---|---|---|---|---|
|1|17 selectors (helper client, update op, signature helpers, TLS, feed parser, self-update)|14|`ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede`|`hopper-sweep/0*-*.c`|
|2|20 selectors (InfoPlistHelper gates, AppUpdateHelper update/PKG/backup, ConfigFile, scan reports, license stubs, MAS check)|20|`ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8`|`hopper-sweep/b2-*.c`|
|3|12 selectors (URL handler/EOL, custom support, crash hook, `installHelperTool:`, `scanAppAtPath:` 3.29 MB, `getCodesignDate` 139 KB, `checkIfPlist:`)|11|`ev_f5f37700be3491493dbdf629550b6018887736c238a7918c0f518ca41b532a3e`|`hopper-sweep/b3-*.c`|
|4|10 selectors (telemetry sender 1.17 MB, receiver, MAS lookup, checksums, `descriptionForErrorReports`)|6|`ev_3a9d2831ad523ad3ba4a81784b34b7509c9dde69c0e0b036da4c6dfb05fe6feb`|`hopper-sweep/b4-*.c`|
|5|12 selectors (helper registration/status/FDA, `updateHelperStatus:`, checksums, crash address)|10|`ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422`|`hopper-sweep/b5-*.c`|
|6|`_CheckAndReportCrashes` (0x100002000, 138 KB) + CGI stubs/wrappers|4|`ev_f213ce88ee5033121fe1e28f906c28137fd72140171a025914c5a881e4416a77`|`hopper-sweep/b6-*.c`|
|7b|`watchForExternalUpdateOfApp:installerApp:rescanSimilar:`, `reinstallApp:delegate:`|2|`ev_5ce972f617b67e9058a4ff4961845840e9bf1128bbd20408eac7e3486c5ffd95`|`hopper-sweep/b7-*.c`|
|9|`-[NSString defaultInt]`, `CoreLib initialize`, `AppDelegate initialize` (registered defaults), `MacUpdater setupInstance`|4|`ev_875c54099050aafeec119efc81c7b9ba044d53bb12a4ea60fa979f967860f444`|`hopper-sweep/b9-*.c`|

Batch 8 (4 selector guesses) errored because those selectors don't exist as Objective-C methods; batch 7's first variant included a non-existent selector. During batch 9 the owned Hopper process exited mid-call (`provider_unavailable`, request ids 449–453); the provider was restarted with `close_binary` + `open_binary` and batch 9 then completed. One earlier helper attempt on a separate REA connection hit REA's `cleanup_incomplete` (Hopper bridge readiness timeout, remedy: run `rea doctor --provider hopper`); helper analysis was completed in the Ghidra lane instead and that connection was abandoned rather than retried.

## Findings first established/confirmed here (later cross-checked in Ghidra)

- `-[JMApplicationDelegate checkForUpdatesAction:]`: self-update = download `SUFeedURL` text, split `sparkle:version="`/`sparkle:shortVersionString="`, compare build number, alert + open `https://www.corecode.io/macupdater/` (no signature verification, no auto-download).
- `-(AppDelegate openURL:)`: EOL message "MacUpdater 3 has not been supported since 01-01-2026 anymore." → license/URL-scheme path dead in this build.
- `+[ConfigFile uncompressConfigFile:error:]`: magic `0xdeafbabe`/`0xbeefcafe`/`0xb00bb00b`/`0xdeadc0de`, 512-byte RSA signature, zlib payload (full pseudocode in `b2-13`).
- `+[InfoPlistHelper getCodesignValidity:resultString:]`: flags `0x11`, error-code mapping incl. `CSSMERR_TP_CERT_REVOKED` → 3 and `/usr/bin/codesign` adhoc fallback.
- `+[InfoPlistHelper getCodesignSignatureViaSecStaticCode:infoDictionary:]`: `SecStaticCodeCreateWithPath` + `SecCodeCopySigningInformation(2)` → first cert → `SecCertificateCopyCommonName` (the "codesignature" compared against the config/old app).
- `+[InfoPlistHelper getCodesignSignatureViaBinarySearch:infoDictionary:]`: fast in-binary scan for the CN after `Developer ID Application:`; fixed fallbacks "Apple Mac OS Application Signing" / "Apple iPhone OS Application Signing" / "TestFlight Beta Distribution".
- `HTTPSecurePOST::URLSession:didReceiveChallenge:`: `SecTrustCopyCertificateChain` → `SecPolicyCreateSSL` → `SecTrustSetPolicies` → `SecTrustEvaluateWithError` → issuer-name sanity predicate (lowercase-letters, rot-13, contains "y").
- Telemetry: `+[CGIInfoHelper receiveInfoForApp:storeSettings:]` posts to `macupdater-backend.com`; `+[CGIInfoHelper _sendInfoForApp:…]` assembles license/UDID/checksum data (1.17 MB pseudocode in `b4-00`).
- Crash reporting: `_CheckAndReportCrashes` builds a `mailto:` URL with the crash log + version + license code.
- Registered defaults (`+[AppDelegate initialize]`, `b9-02`): `SecurityCheckSignatureTeamID` = object at `0x100191960`, `SecurityCheckSignatureValidityKind` = same object; `-[NSString defaultInt]` (`b9-00`) = `[[NSUserDefaults standardUserDefaults] integerForKey:self]`, so unregistered keys are 0 (`SecurityCheckSignatureValidity`, `SecurityDisallowChangedSignature`).
- Helper client status/registration (`b5-*`): `SMAppService daemonServiceWithPlistName:@"com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist"` `registerAndReturnError:`; refusal when MDM installation detected; `isRegistered` = cached status < 3, `isApproved` = status == 1, `isResponding` = cached connection test > 0; `isNeedingFDA` unless `HiddenOptionDontRequireFullDiskAccessForHelper`.

## Limitations

- Hopper preserves decoded objects but merges adjacent functions; use Ghidra boundaries where they differ (noted in `SEC-GATES-CROSSCHECK.md`).
- Batch coverage is the declared selector lists only; `total_xrefs` is not reported.
- One provider restart occurred mid-pass (batch 9); all cited results are from completed calls.
