// selector: +[AppUpdateHelper checkIfPlist:isSameAsOldPlist:forAppInfo:fullPath:weAreDoingCaskRetry:useSparkleURL:caskNameOrDownloadURL:downloadURL:]
// procedure: {"status": "resolved", "address": "0x10007c0a8", "name": "+[AppUpdateHelper checkIfPlist:isSameAsOldPlist:forAppInfo:fullPath:weAreDoingCaskRetry:useSparkleURL:caskNameOrDownloadURL:downloadURL:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0x1c0;
    var_60 = d9;
    decomp_var_58 = d8;
    var_50 = r28;
    decomp_var_48 = r27;
    var_40 = r26;
    decomp_var_38 = r25;
    var_30 = r24;
    decomp_var_28 = r23;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r28 = arg7;
    r25 = arg6;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r21 = [arg4 retain];
    r22 = [arg5 retain];
    r27 = [arg_0 retain];
    r23 = [arg_8 retain];
    if ([r20 isEqualToDictionary:r19] != 0x0) {
            var_CC = r25;
            r0 = [r21 configFileEntry];
            r0 = [r0 retain];
            r25 = r0;
            r0 = [r0 shouldFixupVersionInformation];
            r0 = [r0 retain];
            r26 = r0;
            [r0 release];
            [r25 release];
            if (r26 != 0x0) {
                    r25 = 0x0;
            }
            else {
                    var_E0 = r22;
                    var_D8 = r23;
                    var_E8 = r27;
                    var_108 = [r19 count];
                    r27 = [[r19 objectForKeyedSubscript:@"CFBundleShortVersionString"] retain];
                    r25 = [[r19 objectForKeyedSubscript:@"CFBundleVersion"] retain];
                    r24 = [_makeString() retain];
                    [r25 release];
                    [r27 release];
                    var_110 = @"CFBundleShortVersionString";
                    r25 = [[r20 objectForKeyedSubscript:@"CFBundleShortVersionString"] retain];
                    r27 = [[r20 objectForKeyedSubscript:@"CFBundleVersion"] retain];
                    r22 = [_makeString() retain];
                    [r27 release];
                    [r25 release];
                    var_F0 = r22;
                    if (([r24 isEqualToString:r22] & 0x1) == 0x0) {
                            r22 = [[NSString stringWithUTF8String:"+[AppUpdateHelper checkIfPlist:isSameAsOldPlist:forAppInfo:fullPath:weAreDoingCaskRetry:useSparkleURL:caskNameOrDownloadURL:downloadURL:]"] retain];
                            r25 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r25 release];
                            [r22 release];
                    }
                    r25 = [[r21 path] retain];
                    r22 = [[InfoPlistHelper getRealExecutablePath:r25 infoDictionary:r20] retain];
                    [r25 release];
                    r23 = [[InfoPlistHelper getRealExecutablePath:var_E0 infoDictionary:r19] retain];
                    var_F8 = r22;
                    r0 = [r22 fileURL];
                    r0 = [r0 retain];
                    r22 = r0;
                    r25 = [r0 fileSize];
                    var_100 = r23;
                    r0 = [r23 fileURL];
                    r0 = [r0 retain];
                    r27 = r0;
                    r23 = [r0 fileSize];
                    [r27 release];
                    [r22 release];
                    if (r25 == r23) {
                            var_118 = r24;
                            r22 = [[r21 bundleIdentifier] retain];
                            _cc_log_level(0x3, @"Warning: dropping extracted update because it seems to be the one we have already installed  %@");
                            [r22 release];
                            r0 = [r21 installedVersion];
                            r0 = [r0 retain];
                            r23 = r0;
                            r27 = [[r0 bv] retain];
                            r0 = [r20 objectForKeyedSubscript:@"CFBundleVersion"];
                            r0 = [r0 retain];
                            r22 = r0;
                            if (r0 == 0x0) {
                                    r0 = @"";
                            }
                            r26 = [r0 retain];
                            [r22 release];
                            if (([r27 isEqualToString:r26] & 0x1) != 0x0) {
                                    r0 = [r21 installedVersion];
                                    r0 = [r0 retain];
                                    r22 = r0;
                                    r0 = [r0 svs];
                                    r0 = [r0 retain];
                                    var_120 = r23;
                                    r23 = r0;
                                    r0 = [r20 objectForKeyedSubscript:var_110];
                                    r0 = [r0 retain];
                                    r24 = r0;
                                    if (r0 == 0x0) {
                                            r0 = @"";
                                    }
                                    r25 = [r0 retain];
                                    [r24 release];
                                    r24 = [r23 isEqualToString:r25];
                                    [r25 release];
                                    [r23 release];
                                    [r22 release];
                                    [r26 release];
                                    [r27 release];
                                    [var_120 release];
                                    r27 = var_E8;
                                    if (r24 != 0x0) {
                                            if (var_CC != 0x0) {
                                                    r0 = [r21 newestReleaseDate];
                                                    r0 = [r0 retain];
                                                    if (r0 != 0x0) {
                                                            r22 = [[NSDate date] retain];
                                                            r23 = [[r21 newestReleaseDate] retain];
                                                            [r22 timeIntervalSinceDate:r23];
                                                            [r23 release];
                                                            [r22 release];
                                                            [r0 release];
                                                            if (d8 > *("B32@0:8@16^B24" + 0xd10)) {
                                                                    r25 = @"downloadedCASKRETRYVersionFaulty";
                                                            }
                                                            else {
                                                                    r25 = @"";
                                                            }
                                                    }
                                                    else {
                                                            r25 = @"";
                                                    }
                                            }
                                            else {
                                                    if (r28 == 0x0) {
                                                            r25 = @"downloadedCASKVersionFaulty";
                                                    }
                                                    else {
                                                            r25 = @"downloadedFEEDVersionFaulty";
                                                    }
                                            }
                                            if ([r25 length] != 0x0) {
                                                    r0 = [r21 bundleIdentifier];
                                                    r0 = [r0 retain];
                                                    r22 = r0;
                                                    r23 = [r0 isEqualToString:@"com.spotify.client"];
                                                    [r22 release];
                                                    if (r23 != 0x0) {
                                                            var_C8 = *__NSConcreteStackBlock;
                                                            var_A0 = [r27 retain];
                                                            var_98 = [r21 retain];
                                                            var_90 = [var_D8 retain];
                                                            var_88 = [var_118 retain];
                                                            var_80 = [var_F0 retain];
                                                            _dispatch_async_back(&var_C8);
                                                            [var_80 release];
                                                            [var_88 release];
                                                            [var_90 release];
                                                            [var_98 release];
                                                            [var_A0 release];
                                                            r0 = r25;
                                                    }
                                                    else {
                                                            [@"SuspiciousFailuresSinceLastScan" setDefaultInt:[@"SuspiciousFailuresSinceLastScan" defaultInt] + 0x1];
                                                            var_138 = [[r21 bundleIdentifier] retain];
                                                            r0 = [r21 newestVersion];
                                                            r0 = [r0 retain];
                                                            var_110 = r0;
                                                            r0 = [r0 svs];
                                                            r0 = [r0 retain];
                                                            var_148 = r0;
                                                            r0 = [r21 newestVersion];
                                                            r0 = [r0 retain];
                                                            var_120 = r0;
                                                            r28 = [[r0 bv] retain];
                                                            r0 = [r21 installedVersion];
                                                            r0 = [r0 retain];
                                                            var_130 = r0;
                                                            r0 = [r0 bv];
                                                            r0 = [r0 retain];
                                                            var_150 = r0;
                                                            r0 = [r21 installedVersion];
                                                            r0 = [r0 retain];
                                                            var_140 = r0;
                                                            r22 = [[r0 svs] retain];
                                                            r23 = [[NSNumber numberWithBool:var_CC] retain];
                                                            r24 = [[NSNumber numberWithUnsignedInteger:var_108] retain];
                                                            r26 = var_138;
                                                            r25 = [_makeDictionaryOfVariablesInternal(@"aaaErrorType, caskNameOrDownloadURL, appInfo.bundleIdentifier, downloadURL, appInfo.newestVersion.svs, appInfo.newestVersion.bv, appInfo.installedVersion.bv, appInfo.installedVersion.svs, @(weAreDoingCaskRetry), @(infoPlistEntries), plistVersions, oldPlist…", r25) retain];
                                                            [CGIInfoHelper collectErrorEvent:0x1c info:r25];
                                                            [r25 release];
                                                            [r24 release];
                                                            [r23 release];
                                                            [r22 release];
                                                            r27 = var_E8;
                                                            [var_140 release];
                                                            [var_150 release];
                                                            [var_130 release];
                                                            [r28 release];
                                                            [var_120 release];
                                                            [var_148 release];
                                                            [var_110 release];
                                                            r0 = r26;
                                                    }
                                                    [r0 release];
                                            }
                                    }
                            }
                            else {
                                    [r26 release];
                                    [r27 release];
                                    [r23 release];
                                    r27 = var_E8;
                            }
                            r24 = [[r21 bundleIdentifier] retain];
                            r26 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, appInfo.bundleIdentifier, downloadURL", r27) retain];
                            r25 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x1c userInfo:r26] retain];
                            [r26 release];
                            [r24 release];
                            r24 = var_118;
                            r26 = var_F0;
                    }
                    else {
                            var_110 = [[r21 bundleIdentifier] retain];
                            r0 = [r21 newestVersion];
                            r0 = [r0 retain];
                            var_120 = r0;
                            var_118 = [[r0 svs] retain];
                            r0 = [r21 newestVersion];
                            r0 = [r0 retain];
                            var_128 = r0;
                            r0 = [r0 bv];
                            r0 = [r0 retain];
                            var_150 = r0;
                            r0 = [r21 installedVersion];
                            r0 = [r0 retain];
                            var_138 = r0;
                            r22 = [[r0 bv] retain];
                            r0 = [r21 installedVersion];
                            r0 = [r0 retain];
                            var_140 = r0;
                            r28 = [[r0 svs] retain];
                            var_148 = r21;
                            r21 = r24;
                            r23 = [[NSNumber numberWithBool:var_CC] retain];
                            r25 = [[NSNumber numberWithUnsignedInteger:var_108] retain];
                            r26 = var_F0;
                            r27 = var_E8;
                            r24 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, appInfo.bundleIdentifier, downloadURL, appInfo.newestVersion.svs, appInfo.newestVersion.bv, appInfo.installedVersion.bv, appInfo.installedVersion.svs, @(weAreDoingCaskRetry), @(infoPlistEntries), plistVersions, oldPlistVersions", r27) retain];
                            [CGIInfoHelper collectErrorEvent:0x22 info:r24];
                            r0 = r24;
                            r24 = r21;
                            r21 = var_148;
                            [r0 release];
                            [r25 release];
                            [r23 release];
                            [r28 release];
                            [var_140 release];
                            [r22 release];
                            [var_138 release];
                            [var_150 release];
                            [var_128 release];
                            [var_118 release];
                            [var_120 release];
                            [var_110 release];
                            r25 = 0x0;
                    }
                    [var_100 release];
                    [var_F8 release];
                    [r26 release];
                    [r24 release];
                    r22 = var_E0;
                    r23 = var_D8;
            }
    }
    else {
            r25 = 0x0;
    }
    [r23 release];
    [r27 release];
    [r22 release];
    [r21 release];
    [r20 release];
    [r19 release];
    r0 = [r25 autorelease];
    return r0;

