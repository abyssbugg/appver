// selector: item4
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x1e0;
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
    r20 = arg3;
    r22 = self;
    var_70 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r0 = [r22 appInfo];
    r0 = [r0 retain];
    r23 = r0;
    r21 = [r0 hasInstallerOrPKG];
    [r23 release];
    r24 = [[r22 appInfo] retain];
    r23 = [AppQuitHelper isCurrentlyRunning:r24];
    [r24 release];
    if (r23 != 0x0) {
            if ((r21 & 0x1) == 0x0) {
                    if (r20 != 0x0) {
                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x1 userInfo:0x0] retain] autorelease];
                    }
                    r0 = [r19 release];
                    if (**___stack_chk_guard != var_70) {
                            __stack_chk_fail();
                    }
                    r0 = [0x0 autorelease];
            }
            else {
                    if ((r21 & 0x1) == 0x0) {
                            r23 = [[r22 appInfo] retain];
                            r2 = r23;
                            r21 = [AppQuitHelper isEmbeddedUpdaterRunning:r2 allowErrorReport:0x1];
                            [r23 release];
                            if (r21 != 0x0) {
                                    r26 = 0x0;
                                    d8 = *("B32@0:8@16^B24" + 0xe40);
                                    do {
                                            [NSThread sleepForTimeInterval:r2];
                                            r24 = [[r22 appInfo] retain];
                                            r2 = r24;
                                            r23 = [AppQuitHelper isEmbeddedUpdaterRunning:r2 allowErrorReport:0x0];
                                            [r24 release];
                                            if (r23 == 0x0) {
                                                    break;
                                            }
                                            bool_155 = r26 < 0x31;
                                            r26 = r26 + 0x1;
                                    } while (bool_155);
                            }
                            else {
                                    r23 = 0x0;
                            }
                    }
                    else {
                            r23 = 0x0;
                    }
                    r25 = [[r22 appInfo] retain];
                    var_B8 = 0x0;
                    r0 = [AppQuitHelper isCurrentlyBusy:r25 resultString:&var_B8];
                    r24 = r0;
                    r21 = [var_B8 retain];
                    [r25 release];
                    if (r23 != 0x0) {
                            if (r20 != 0x0) {
                                    if (r21 != 0x0) {
                                            var_80 = @"resultString";
                                            decomp_var_78 = r21;
                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_78 forKeys:&var_80 count:0x1];
                                            r23 = [r0 retain];
                                    }
                                    else {
                                            r23 = 0x0;
                                    }
                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x29 userInfo:r23] retain] autorelease];
                                    if (r21 != 0x0) {
                                            [r23 release];
                                    }
                            }
                            [r21 release];
                            [0x0 release];
                            [0x0 release];
                            r0 = [r19 release];
                            if (**___stack_chk_guard != var_70) {
                                    __stack_chk_fail();
                            }
                            r0 = [0x0 autorelease];
                    }
                    else {
                            if (r24 != 0x0) {
                                    if (r20 != 0x0) {
                                            if (r21 != 0x0) {
                                                    var_90 = @"resultString";
                                                    decomp_var_88 = r21;
                                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_88 forKeys:&var_90 count:0x1];
                                                    r23 = [r0 retain];
                                            }
                                            else {
                                                    r23 = 0x0;
                                            }
                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x33 userInfo:r23] retain] autorelease];
                                            if (r21 != 0x0) {
                                                    [r23 release];
                                            }
                                    }
                                    [r21 release];
                                    [0x0 release];
                                    [0x0 release];
                                    r0 = [r19 release];
                                    if (**___stack_chk_guard != var_70) {
                                            __stack_chk_fail();
                                    }
                                    r0 = [0x0 autorelease];
                            }
                            else {
                                    if (([r22 shouldReinstall] & 0x1) == 0x0) {
                                            if (([r22 carryOutPreScanCheckWithConfigFile:r19 error:r20] & 0x1) != 0x0) {
                                                    r25 = [[r22 appInfo] retain];
                                                    var_C0 = 0x0;
                                                    r24 = [r22 shouldReinstall];
                                                    r26 = [[r22 progress] retain];
                                                    r0 = [AppUpdateHelper updateApp:r25 newPath:&var_C0 shouldReinstall:r24 progress:r26 didUseAdminTool:r22 + 0x13 didChangePath:r22 + 0x12 didInstallPKG:r22 + 0x14];
                                                    r23 = [r0 retain];
                                                    r24 = [var_C0 retain];
                                                    [r26 release];
                                                    [r25 release];
                                                    if (r23 != 0x0) {
                                                            if ([r23 code] == 0x11) {
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedDisplayName];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedIconData];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedCodesignDate];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedCodesignKind];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedCodesignSignature];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedExecutableArchitectures];
                                                                    [r25 release];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    [r0 deleteCachedMinimumOS];
                                                                    [r25 release];
                                                                    if (r23 != 0x0) {
                                                                            if (r20 != 0x0) {
                                                                                    *r20 = objc_retainAutorelease(r23);
                                                                            }
                                                                            r27 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                                            r25 = 0x0;
                                                                            r22 = 0x0;
                                                                    }
                                                                    else {
                                                                            if (r24 != 0x0) {
                                                                                    r26 = [r24 retain];
                                                                            }
                                                                            else {
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    r25 = r0;
                                                                                    r26 = [[r0 path] retain];
                                                                                    [r25 release];
                                                                            }
                                                                            var_A0 = r26;
                                                                            r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                                            r0 = [r0 retain];
                                                                            r25 = r0;
                                                                            r0 = [r0 path];
                                                                            r0 = [r0 retain];
                                                                            r27 = r0;
                                                                            r28 = [r0 fileExists];
                                                                            [r27 release];
                                                                            [r25 release];
                                                                            var_C8 = 0x0;
                                                                            r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                                            r25 = [r0 retain];
                                                                            r27 = [var_C8 retain];
                                                                            if (r25 != 0x0) {
                                                                                    if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                                            var_118 = r26;
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_140 = r0;
                                                                                            var_120 = [[r0 bundleIdentifier] retain];
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_148 = r0;
                                                                                            r0 = [r0 installedVersion];
                                                                                            r0 = [r0 retain];
                                                                                            var_150 = r0;
                                                                                            var_128 = [[r0 bv] retain];
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_158 = r0;
                                                                                            r0 = [r0 installedVersion];
                                                                                            r0 = [r0 retain];
                                                                                            var_160 = r0;
                                                                                            var_130 = [[r0 svs] retain];
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_170 = r0;
                                                                                            r0 = [r0 newestVersion];
                                                                                            r0 = [r0 retain];
                                                                                            var_178 = r0;
                                                                                            var_138 = [[r0 bv] retain];
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_180 = r0;
                                                                                            r0 = [r0 newestVersion];
                                                                                            r0 = [r0 retain];
                                                                                            var_188 = r0;
                                                                                            r0 = [r0 svs];
                                                                                            r0 = [r0 retain];
                                                                                            var_198 = r0;
                                                                                            r0 = [r22 appInfo];
                                                                                            r0 = [r0 retain];
                                                                                            var_190 = r0;
                                                                                            r28 = [[r0 path] retain];
                                                                                            r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                                            [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                                            [r26 release];
                                                                                            [r28 release];
                                                                                            [var_190 release];
                                                                                            [var_198 release];
                                                                                            [var_188 release];
                                                                                            [var_180 release];
                                                                                            [var_138 release];
                                                                                            [var_178 release];
                                                                                            [var_170 release];
                                                                                            [var_130 release];
                                                                                            [var_160 release];
                                                                                            [var_158 release];
                                                                                            [var_128 release];
                                                                                            [var_150 release];
                                                                                            [var_148 release];
                                                                                            [var_120 release];
                                                                                            [var_140 release];
                                                                                            if (r20 != 0x0) {
                                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                                            }
                                                                                            r20 = [[r22 appInfo] retain];
                                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                                            [r20 release];
                                                                                            r22 = 0x0;
                                                                                            r26 = var_118;
                                                                                    }
                                                                                    else {
                                                                                            [r22 relaunchAppsWithNewAppInfo:r25];
                                                                                            r22 = [r25 retain];
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    var_128 = r28;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_120 = r0;
                                                                                    r0 = [r0 filesystemName];
                                                                                    r0 = [r0 retain];
                                                                                    var_118 = r26;
                                                                                    r26 = r0;
                                                                                    r28 = [[r27 description] retain];
                                                                                    _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                                    [r28 release];
                                                                                    r0 = r26;
                                                                                    r26 = var_118;
                                                                                    [r0 release];
                                                                                    [var_120 release];
                                                                                    if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                                            if ([r27 code] != 0x77) {
                                                                                                    if ([r27 code] != 0x6c) {
                                                                                                            var_110 = *__NSConcreteStackBlock;
                                                                                                            var_F0 = [r26 retain];
                                                                                                            var_E0 = [r27 retain];
                                                                                                            var_D8 = [r24 retain];
                                                                                                            _dispatch_async_back(&var_110);
                                                                                                            [var_D8 release];
                                                                                                            [var_E0 release];
                                                                                                            [var_F0 release];
                                                                                                    }
                                                                                            }
                                                                                    }
                                                                                    if (r20 != 0x0) {
                                                                                            var_B0 = @"scanError";
                                                                                            decomp_var_a8 = r27;
                                                                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                                            r26 = [r0 retain];
                                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                                            r0 = r26;
                                                                                            r26 = var_118;
                                                                                            [r0 release];
                                                                                    }
                                                                                    r20 = [[r22 appInfo] retain];
                                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                                    [r20 release];
                                                                                    r22 = 0x0;
                                                                            }
                                                                            [r26 release];
                                                                    }
                                                                    [r27 release];
                                                                    [r23 release];
                                                                    [r21 release];
                                                                    [r24 release];
                                                                    [r25 release];
                                                                    r0 = [r19 release];
                                                                    if (**___stack_chk_guard != var_70) {
                                                                            __stack_chk_fail();
                                                                    }
                                                                    r0 = [r22 autorelease];
                                                            }
                                                            else {
                                                                    if (r20 != 0x0) {
                                                                            *r20 = objc_retainAutorelease(r23);
                                                                    }
                                                                    r27 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                                    [r27 release];
                                                                    [r23 release];
                                                                    [r21 release];
                                                                    [r24 release];
                                                                    [0x0 release];
                                                                    r0 = [r19 release];
                                                                    if (**___stack_chk_guard != var_70) {
                                                                            __stack_chk_fail();
                                                                    }
                                                                    r0 = [0x0 autorelease];
                                                            }
                                                    }
                                                    else {
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedDisplayName];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedIconData];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignDate];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignKind];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignSignature];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedExecutableArchitectures];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedMinimumOS];
                                                            [r25 release];
                                                            if (r23 != 0x0) {
                                                                    if (r20 != 0x0) {
                                                                            *r20 = objc_retainAutorelease(r23);
                                                                    }
                                                                    r27 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                                    r25 = 0x0;
                                                                    r22 = 0x0;
                                                            }
                                                            else {
                                                                    if (r24 != 0x0) {
                                                                            r26 = [r24 retain];
                                                                    }
                                                                    else {
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            r25 = r0;
                                                                            r26 = [[r0 path] retain];
                                                                            [r25 release];
                                                                    }
                                                                    var_A0 = r26;
                                                                    r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r0 = [r0 path];
                                                                    r0 = [r0 retain];
                                                                    r27 = r0;
                                                                    r28 = [r0 fileExists];
                                                                    [r27 release];
                                                                    [r25 release];
                                                                    var_C8 = 0x0;
                                                                    r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                                    r25 = [r0 retain];
                                                                    r27 = [var_C8 retain];
                                                                    if (r25 != 0x0) {
                                                                            if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                                    var_118 = r26;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_140 = r0;
                                                                                    var_120 = [[r0 bundleIdentifier] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_148 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_150 = r0;
                                                                                    var_128 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_158 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_160 = r0;
                                                                                    var_130 = [[r0 svs] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_170 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_178 = r0;
                                                                                    var_138 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_180 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_188 = r0;
                                                                                    r0 = [r0 svs];
                                                                                    r0 = [r0 retain];
                                                                                    var_198 = r0;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_190 = r0;
                                                                                    r28 = [[r0 path] retain];
                                                                                    r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                                    [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                                    [r26 release];
                                                                                    [r28 release];
                                                                                    [var_190 release];
                                                                                    [var_198 release];
                                                                                    [var_188 release];
                                                                                    [var_180 release];
                                                                                    [var_138 release];
                                                                                    [var_178 release];
                                                                                    [var_170 release];
                                                                                    [var_130 release];
                                                                                    [var_160 release];
                                                                                    [var_158 release];
                                                                                    [var_128 release];
                                                                                    [var_150 release];
                                                                                    [var_148 release];
                                                                                    [var_120 release];
                                                                                    [var_140 release];
                                                                                    if (r20 != 0x0) {
                                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                                    }
                                                                                    r20 = [[r22 appInfo] retain];
                                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                                    [r20 release];
                                                                                    r22 = 0x0;
                                                                                    r26 = var_118;
                                                                            }
                                                                            else {
                                                                                    [r22 relaunchAppsWithNewAppInfo:r25];
                                                                                    r22 = [r25 retain];
                                                                            }
                                                                    }
                                                                    else {
                                                                            var_128 = r28;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_120 = r0;
                                                                            r0 = [r0 filesystemName];
                                                                            r0 = [r0 retain];
                                                                            var_118 = r26;
                                                                            r26 = r0;
                                                                            r28 = [[r27 description] retain];
                                                                            _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                            [r28 release];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                            [var_120 release];
                                                                            if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                                    if ([r27 code] != 0x77) {
                                                                                            if ([r27 code] != 0x6c) {
                                                                                                    var_110 = *__NSConcreteStackBlock;
                                                                                                    var_F0 = [r26 retain];
                                                                                                    var_E0 = [r27 retain];
                                                                                                    var_D8 = [r24 retain];
                                                                                                    _dispatch_async_back(&var_110);
                                                                                                    [var_D8 release];
                                                                                                    [var_E0 release];
                                                                                                    [var_F0 release];
                                                                                            }
                                                                                    }
                                                                            }
                                                                            if (r20 != 0x0) {
                                                                                    var_B0 = @"scanError";
                                                                                    decomp_var_a8 = r27;
                                                                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                                    r26 = [r0 retain];
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                                    r0 = r26;
                                                                                    r26 = var_118;
                                                                                    [r0 release];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                    }
                                                                    [r26 release];
                                                            }
                                                            [r27 release];
                                                            [r23 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [r25 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_70) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [r22 autorelease];
                                                    }
                                            }
                                            else {
                                                    r23 = [[r22 appInfo] retain];
                                                    [r22 relaunchAppsWithNewAppInfo:r23];
                                                    [r23 release];
                                                    [r21 release];
                                                    [0x0 release];
                                                    [0x0 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_70) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [0x0 autorelease];
                                            }
                                    }
                                    else {
                                            r25 = [[r22 appInfo] retain];
                                            var_C0 = 0x0;
                                            r24 = [r22 shouldReinstall];
                                            r26 = [[r22 progress] retain];
                                            r0 = [AppUpdateHelper updateApp:r25 newPath:&var_C0 shouldReinstall:r24 progress:r26 didUseAdminTool:r22 + 0x13 didChangePath:r22 + 0x12 didInstallPKG:r22 + 0x14];
                                            r23 = [r0 retain];
                                            r24 = [var_C0 retain];
                                            [r26 release];
                                            [r25 release];
                                            if (r23 != 0x0) {
                                                    if ([r23 code] == 0x11) {
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedDisplayName];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedIconData];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignDate];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignKind];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignSignature];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedExecutableArchitectures];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedMinimumOS];
                                                            [r25 release];
                                                            if (r23 != 0x0) {
                                                                    if (r20 != 0x0) {
                                                                            *r20 = objc_retainAutorelease(r23);
                                                                    }
                                                                    r27 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                                    r25 = 0x0;
                                                                    r22 = 0x0;
                                                            }
                                                            else {
                                                                    if (r24 != 0x0) {
                                                                            r26 = [r24 retain];
                                                                    }
                                                                    else {
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            r25 = r0;
                                                                            r26 = [[r0 path] retain];
                                                                            [r25 release];
                                                                    }
                                                                    var_A0 = r26;
                                                                    r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r0 = [r0 path];
                                                                    r0 = [r0 retain];
                                                                    r27 = r0;
                                                                    r28 = [r0 fileExists];
                                                                    [r27 release];
                                                                    [r25 release];
                                                                    var_C8 = 0x0;
                                                                    r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                                    r25 = [r0 retain];
                                                                    r27 = [var_C8 retain];
                                                                    if (r25 != 0x0) {
                                                                            if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                                    var_118 = r26;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_140 = r0;
                                                                                    var_120 = [[r0 bundleIdentifier] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_148 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_150 = r0;
                                                                                    var_128 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_158 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_160 = r0;
                                                                                    var_130 = [[r0 svs] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_170 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_178 = r0;
                                                                                    var_138 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_180 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_188 = r0;
                                                                                    r0 = [r0 svs];
                                                                                    r0 = [r0 retain];
                                                                                    var_198 = r0;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_190 = r0;
                                                                                    r28 = [[r0 path] retain];
                                                                                    r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                                    [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                                    [r26 release];
                                                                                    [r28 release];
                                                                                    [var_190 release];
                                                                                    [var_198 release];
                                                                                    [var_188 release];
                                                                                    [var_180 release];
                                                                                    [var_138 release];
                                                                                    [var_178 release];
                                                                                    [var_170 release];
                                                                                    [var_130 release];
                                                                                    [var_160 release];
                                                                                    [var_158 release];
                                                                                    [var_128 release];
                                                                                    [var_150 release];
                                                                                    [var_148 release];
                                                                                    [var_120 release];
                                                                                    [var_140 release];
                                                                                    if (r20 != 0x0) {
                                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                                    }
                                                                                    r20 = [[r22 appInfo] retain];
                                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                                    [r20 release];
                                                                                    r22 = 0x0;
                                                                                    r26 = var_118;
                                                                            }
                                                                            else {
                                                                                    [r22 relaunchAppsWithNewAppInfo:r25];
                                                                                    r22 = [r25 retain];
                                                                            }
                                                                    }
                                                                    else {
                                                                            var_128 = r28;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_120 = r0;
                                                                            r0 = [r0 filesystemName];
                                                                            r0 = [r0 retain];
                                                                            var_118 = r26;
                                                                            r26 = r0;
                                                                            r28 = [[r27 description] retain];
                                                                            _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                            [r28 release];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                            [var_120 release];
                                                                            if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                                    if ([r27 code] != 0x77) {
                                                                                            if ([r27 code] != 0x6c) {
                                                                                                    var_110 = *__NSConcreteStackBlock;
                                                                                                    var_F0 = [r26 retain];
                                                                                                    var_E0 = [r27 retain];
                                                                                                    var_D8 = [r24 retain];
                                                                                                    _dispatch_async_back(&var_110);
                                                                                                    [var_D8 release];
                                                                                                    [var_E0 release];
                                                                                                    [var_F0 release];
                                                                                            }
                                                                                    }
                                                                            }
                                                                            if (r20 != 0x0) {
                                                                                    var_B0 = @"scanError";
                                                                                    decomp_var_a8 = r27;
                                                                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                                    r26 = [r0 retain];
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                                    r0 = r26;
                                                                                    r26 = var_118;
                                                                                    [r0 release];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                    }
                                                                    [r26 release];
                                                            }
                                                            [r27 release];
                                                            [r23 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [r25 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_70) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [r22 autorelease];
                                                    }
                                                    else {
                                                            if (r20 != 0x0) {
                                                                    *r20 = objc_retainAutorelease(r23);
                                                            }
                                                            r27 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                            [r27 release];
                                                            [r23 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [0x0 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_70) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [0x0 autorelease];
                                                    }
                                            }
                                            else {
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedDisplayName];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedIconData];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignDate];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignKind];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignSignature];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedExecutableArchitectures];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedMinimumOS];
                                                    [r25 release];
                                                    if (r23 != 0x0) {
                                                            if (r20 != 0x0) {
                                                                    *r20 = objc_retainAutorelease(r23);
                                                            }
                                                            r27 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                            r25 = 0x0;
                                                            r22 = 0x0;
                                                    }
                                                    else {
                                                            if (r24 != 0x0) {
                                                                    r26 = [r24 retain];
                                                            }
                                                            else {
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r26 = [[r0 path] retain];
                                                                    [r25 release];
                                                            }
                                                            var_A0 = r26;
                                                            r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            r0 = [r0 path];
                                                            r0 = [r0 retain];
                                                            r27 = r0;
                                                            r28 = [r0 fileExists];
                                                            [r27 release];
                                                            [r25 release];
                                                            var_C8 = 0x0;
                                                            r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                            r25 = [r0 retain];
                                                            r27 = [var_C8 retain];
                                                            if (r25 != 0x0) {
                                                                    if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                            var_118 = r26;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_140 = r0;
                                                                            var_120 = [[r0 bundleIdentifier] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_148 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_150 = r0;
                                                                            var_128 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_158 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_160 = r0;
                                                                            var_130 = [[r0 svs] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_170 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_178 = r0;
                                                                            var_138 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_180 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_188 = r0;
                                                                            r0 = [r0 svs];
                                                                            r0 = [r0 retain];
                                                                            var_198 = r0;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_190 = r0;
                                                                            r28 = [[r0 path] retain];
                                                                            r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                            [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                            [r26 release];
                                                                            [r28 release];
                                                                            [var_190 release];
                                                                            [var_198 release];
                                                                            [var_188 release];
                                                                            [var_180 release];
                                                                            [var_138 release];
                                                                            [var_178 release];
                                                                            [var_170 release];
                                                                            [var_130 release];
                                                                            [var_160 release];
                                                                            [var_158 release];
                                                                            [var_128 release];
                                                                            [var_150 release];
                                                                            [var_148 release];
                                                                            [var_120 release];
                                                                            [var_140 release];
                                                                            if (r20 != 0x0) {
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                            r26 = var_118;
                                                                    }
                                                                    else {
                                                                            [r22 relaunchAppsWithNewAppInfo:r25];
                                                                            r22 = [r25 retain];
                                                                    }
                                                            }
                                                            else {
                                                                    var_128 = r28;
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_120 = r0;
                                                                    r0 = [r0 filesystemName];
                                                                    r0 = [r0 retain];
                                                                    var_118 = r26;
                                                                    r26 = r0;
                                                                    r28 = [[r27 description] retain];
                                                                    _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                    [r28 release];
                                                                    r0 = r26;
                                                                    r26 = var_118;
                                                                    [r0 release];
                                                                    [var_120 release];
                                                                    if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                            if ([r27 code] != 0x77) {
                                                                                    if ([r27 code] != 0x6c) {
                                                                                            var_110 = *__NSConcreteStackBlock;
                                                                                            var_F0 = [r26 retain];
                                                                                            var_E0 = [r27 retain];
                                                                                            var_D8 = [r24 retain];
                                                                                            _dispatch_async_back(&var_110);
                                                                                            [var_D8 release];
                                                                                            [var_E0 release];
                                                                                            [var_F0 release];
                                                                                    }
                                                                            }
                                                                    }
                                                                    if (r20 != 0x0) {
                                                                            var_B0 = @"scanError";
                                                                            decomp_var_a8 = r27;
                                                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                            r26 = [r0 retain];
                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                    }
                                                                    r20 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                    [r20 release];
                                                                    r22 = 0x0;
                                                            }
                                                            [r26 release];
                                                    }
                                                    [r27 release];
                                                    [r23 release];
                                                    [r21 release];
                                                    [r24 release];
                                                    [r25 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_70) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [r22 autorelease];
                                            }
                                    }
                            }
                    }
            }
    }
    else {
            if ((r21 & 0x1) == 0x0) {
                    r23 = [[r22 appInfo] retain];
                    r2 = r23;
                    r21 = [AppQuitHelper isEmbeddedUpdaterRunning:r2 allowErrorReport:0x1];
                    [r23 release];
                    if (r21 != 0x0) {
                            r26 = 0x0;
                            d8 = *("B32@0:8@16^B24" + 0xe40);
                            do {
                                    [NSThread sleepForTimeInterval:r2];
                                    r24 = [[r22 appInfo] retain];
                                    r2 = r24;
                                    r23 = [AppQuitHelper isEmbeddedUpdaterRunning:r2 allowErrorReport:0x0];
                                    [r24 release];
                                    if (r23 == 0x0) {
                                            break;
                                    }
                                    bool_156 = r26 < 0x31;
                                    r26 = r26 + 0x1;
                            } while (bool_156);
                    }
                    else {
                            r23 = 0x0;
                    }
            }
            else {
                    r23 = 0x0;
            }
            r25 = [[r22 appInfo] retain];
            var_B8 = 0x0;
            r0 = [AppQuitHelper isCurrentlyBusy:r25 resultString:&var_B8];
            r24 = r0;
            r21 = [var_B8 retain];
            [r25 release];
            if (r23 != 0x0) {
                    if (r20 != 0x0) {
                            if (r21 != 0x0) {
                                    var_80 = @"resultString";
                                    decomp_var_78 = r21;
                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_78 forKeys:&var_80 count:0x1];
                                    r23 = [r0 retain];
                            }
                            else {
                                    r23 = 0x0;
                            }
                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x29 userInfo:r23] retain] autorelease];
                            if (r21 != 0x0) {
                                    [r23 release];
                            }
                    }
                    [r21 release];
                    [0x0 release];
                    [0x0 release];
                    r0 = [r19 release];
                    if (**___stack_chk_guard != var_70) {
                            __stack_chk_fail();
                    }
                    r0 = [0x0 autorelease];
            }
            else {
                    if (r24 != 0x0) {
                            if (r20 != 0x0) {
                                    if (r21 != 0x0) {
                                            var_90 = @"resultString";
                                            decomp_var_88 = r21;
                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_88 forKeys:&var_90 count:0x1];
                                            r23 = [r0 retain];
                                    }
                                    else {
                                            r23 = 0x0;
                                    }
                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x33 userInfo:r23] retain] autorelease];
                                    if (r21 != 0x0) {
                                            [r23 release];
                                    }
                            }
                            [r21 release];
                            [0x0 release];
                            [0x0 release];
                            r0 = [r19 release];
                            if (**___stack_chk_guard != var_70) {
                                    __stack_chk_fail();
                            }
                            r0 = [0x0 autorelease];
                    }
                    else {
                            if (([r22 shouldReinstall] & 0x1) == 0x0) {
                                    if (([r22 carryOutPreScanCheckWithConfigFile:r19 error:r20] & 0x1) != 0x0) {
                                            r25 = [[r22 appInfo] retain];
                                            var_C0 = 0x0;
                                            r24 = [r22 shouldReinstall];
                                            r26 = [[r22 progress] retain];
                                            r0 = [AppUpdateHelper updateApp:r25 newPath:&var_C0 shouldReinstall:r24 progress:r26 didUseAdminTool:r22 + 0x13 didChangePath:r22 + 0x12 didInstallPKG:r22 + 0x14];
                                            r23 = [r0 retain];
                                            r24 = [var_C0 retain];
                                            [r26 release];
                                            [r25 release];
                                            if (r23 != 0x0) {
                                                    if ([r23 code] == 0x11) {
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedDisplayName];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedIconData];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignDate];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignKind];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedCodesignSignature];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedExecutableArchitectures];
                                                            [r25 release];
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            [r0 deleteCachedMinimumOS];
                                                            [r25 release];
                                                            if (r23 != 0x0) {
                                                                    if (r20 != 0x0) {
                                                                            *r20 = objc_retainAutorelease(r23);
                                                                    }
                                                                    r27 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                                    r25 = 0x0;
                                                                    r22 = 0x0;
                                                            }
                                                            else {
                                                                    if (r24 != 0x0) {
                                                                            r26 = [r24 retain];
                                                                    }
                                                                    else {
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            r25 = r0;
                                                                            r26 = [[r0 path] retain];
                                                                            [r25 release];
                                                                    }
                                                                    var_A0 = r26;
                                                                    r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r0 = [r0 path];
                                                                    r0 = [r0 retain];
                                                                    r27 = r0;
                                                                    r28 = [r0 fileExists];
                                                                    [r27 release];
                                                                    [r25 release];
                                                                    var_C8 = 0x0;
                                                                    r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                                    r25 = [r0 retain];
                                                                    r27 = [var_C8 retain];
                                                                    if (r25 != 0x0) {
                                                                            if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                                    var_118 = r26;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_140 = r0;
                                                                                    var_120 = [[r0 bundleIdentifier] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_148 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_150 = r0;
                                                                                    var_128 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_158 = r0;
                                                                                    r0 = [r0 installedVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_160 = r0;
                                                                                    var_130 = [[r0 svs] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_170 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_178 = r0;
                                                                                    var_138 = [[r0 bv] retain];
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_180 = r0;
                                                                                    r0 = [r0 newestVersion];
                                                                                    r0 = [r0 retain];
                                                                                    var_188 = r0;
                                                                                    r0 = [r0 svs];
                                                                                    r0 = [r0 retain];
                                                                                    var_198 = r0;
                                                                                    r0 = [r22 appInfo];
                                                                                    r0 = [r0 retain];
                                                                                    var_190 = r0;
                                                                                    r28 = [[r0 path] retain];
                                                                                    r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                                    [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                                    [r26 release];
                                                                                    [r28 release];
                                                                                    [var_190 release];
                                                                                    [var_198 release];
                                                                                    [var_188 release];
                                                                                    [var_180 release];
                                                                                    [var_138 release];
                                                                                    [var_178 release];
                                                                                    [var_170 release];
                                                                                    [var_130 release];
                                                                                    [var_160 release];
                                                                                    [var_158 release];
                                                                                    [var_128 release];
                                                                                    [var_150 release];
                                                                                    [var_148 release];
                                                                                    [var_120 release];
                                                                                    [var_140 release];
                                                                                    if (r20 != 0x0) {
                                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                                    }
                                                                                    r20 = [[r22 appInfo] retain];
                                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                                    [r20 release];
                                                                                    r22 = 0x0;
                                                                                    r26 = var_118;
                                                                            }
                                                                            else {
                                                                                    [r22 relaunchAppsWithNewAppInfo:r25];
                                                                                    r22 = [r25 retain];
                                                                            }
                                                                    }
                                                                    else {
                                                                            var_128 = r28;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_120 = r0;
                                                                            r0 = [r0 filesystemName];
                                                                            r0 = [r0 retain];
                                                                            var_118 = r26;
                                                                            r26 = r0;
                                                                            r28 = [[r27 description] retain];
                                                                            _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                            [r28 release];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                            [var_120 release];
                                                                            if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                                    if ([r27 code] != 0x77) {
                                                                                            if ([r27 code] != 0x6c) {
                                                                                                    var_110 = *__NSConcreteStackBlock;
                                                                                                    var_F0 = [r26 retain];
                                                                                                    var_E0 = [r27 retain];
                                                                                                    var_D8 = [r24 retain];
                                                                                                    _dispatch_async_back(&var_110);
                                                                                                    [var_D8 release];
                                                                                                    [var_E0 release];
                                                                                                    [var_F0 release];
                                                                                            }
                                                                                    }
                                                                            }
                                                                            if (r20 != 0x0) {
                                                                                    var_B0 = @"scanError";
                                                                                    decomp_var_a8 = r27;
                                                                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                                    r26 = [r0 retain];
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                                    r0 = r26;
                                                                                    r26 = var_118;
                                                                                    [r0 release];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                    }
                                                                    [r26 release];
                                                            }
                                                            [r27 release];
                                                            [r23 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [r25 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_70) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [r22 autorelease];
                                                    }
                                                    else {
                                                            if (r20 != 0x0) {
                                                                    *r20 = objc_retainAutorelease(r23);
                                                            }
                                                            r27 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                            [r27 release];
                                                            [r23 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [0x0 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_70) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [0x0 autorelease];
                                                    }
                                            }
                                            else {
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedDisplayName];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedIconData];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignDate];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignKind];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignSignature];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedExecutableArchitectures];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedMinimumOS];
                                                    [r25 release];
                                                    if (r23 != 0x0) {
                                                            if (r20 != 0x0) {
                                                                    *r20 = objc_retainAutorelease(r23);
                                                            }
                                                            r27 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                            r25 = 0x0;
                                                            r22 = 0x0;
                                                    }
                                                    else {
                                                            if (r24 != 0x0) {
                                                                    r26 = [r24 retain];
                                                            }
                                                            else {
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r26 = [[r0 path] retain];
                                                                    [r25 release];
                                                            }
                                                            var_A0 = r26;
                                                            r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            r0 = [r0 path];
                                                            r0 = [r0 retain];
                                                            r27 = r0;
                                                            r28 = [r0 fileExists];
                                                            [r27 release];
                                                            [r25 release];
                                                            var_C8 = 0x0;
                                                            r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                            r25 = [r0 retain];
                                                            r27 = [var_C8 retain];
                                                            if (r25 != 0x0) {
                                                                    if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                            var_118 = r26;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_140 = r0;
                                                                            var_120 = [[r0 bundleIdentifier] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_148 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_150 = r0;
                                                                            var_128 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_158 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_160 = r0;
                                                                            var_130 = [[r0 svs] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_170 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_178 = r0;
                                                                            var_138 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_180 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_188 = r0;
                                                                            r0 = [r0 svs];
                                                                            r0 = [r0 retain];
                                                                            var_198 = r0;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_190 = r0;
                                                                            r28 = [[r0 path] retain];
                                                                            r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                            [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                            [r26 release];
                                                                            [r28 release];
                                                                            [var_190 release];
                                                                            [var_198 release];
                                                                            [var_188 release];
                                                                            [var_180 release];
                                                                            [var_138 release];
                                                                            [var_178 release];
                                                                            [var_170 release];
                                                                            [var_130 release];
                                                                            [var_160 release];
                                                                            [var_158 release];
                                                                            [var_128 release];
                                                                            [var_150 release];
                                                                            [var_148 release];
                                                                            [var_120 release];
                                                                            [var_140 release];
                                                                            if (r20 != 0x0) {
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                            r26 = var_118;
                                                                    }
                                                                    else {
                                                                            [r22 relaunchAppsWithNewAppInfo:r25];
                                                                            r22 = [r25 retain];
                                                                    }
                                                            }
                                                            else {
                                                                    var_128 = r28;
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_120 = r0;
                                                                    r0 = [r0 filesystemName];
                                                                    r0 = [r0 retain];
                                                                    var_118 = r26;
                                                                    r26 = r0;
                                                                    r28 = [[r27 description] retain];
                                                                    _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                    [r28 release];
                                                                    r0 = r26;
                                                                    r26 = var_118;
                                                                    [r0 release];
                                                                    [var_120 release];
                                                                    if ([r27 code] != 0x64 && [r27 code] != 0x75 && [r27 code] != 0x77) {
                                                                            if ([r27 code] != 0x6c) {
                                                                                    var_110 = *__NSConcreteStackBlock;
                                                                                    var_F0 = [r26 retain];
                                                                                    var_E0 = [r27 retain];
                                                                                    var_D8 = [r24 retain];
                                                                                    _dispatch_async_back(&var_110);
                                                                                    [var_D8 release];
                                                                                    [var_E0 release];
                                                                                    [var_F0 release];
                                                                            }
                                                                    }
                                                                    if (r20 != 0x0) {
                                                                            var_B0 = @"scanError";
                                                                            decomp_var_a8 = r27;
                                                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                            r26 = [r0 retain];
                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                    }
                                                                    r20 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                    [r20 release];
                                                                    r22 = 0x0;
                                                            }
                                                            [r26 release];
                                                    }
                                                    [r27 release];
                                                    [r23 release];
                                                    [r21 release];
                                                    [r24 release];
                                                    [r25 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_70) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [r22 autorelease];
                                            }
                                    }
                                    else {
                                            r23 = [[r22 appInfo] retain];
                                            [r22 relaunchAppsWithNewAppInfo:r23];
                                            [r23 release];
                                            [r21 release];
                                            [0x0 release];
                                            [0x0 release];
                                            r0 = [r19 release];
                                            if (**___stack_chk_guard != var_70) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [0x0 autorelease];
                                    }
                            }
                            else {
                                    r25 = [[r22 appInfo] retain];
                                    var_C0 = 0x0;
                                    r24 = [r22 shouldReinstall];
                                    r26 = [[r22 progress] retain];
                                    r0 = [AppUpdateHelper updateApp:r25 newPath:&var_C0 shouldReinstall:r24 progress:r26 didUseAdminTool:r22 + 0x13 didChangePath:r22 + 0x12 didInstallPKG:r22 + 0x14];
                                    r23 = [r0 retain];
                                    r24 = [var_C0 retain];
                                    [r26 release];
                                    [r25 release];
                                    if (r23 != 0x0) {
                                            if ([r23 code] == 0x11) {
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedDisplayName];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedIconData];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignDate];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignKind];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedCodesignSignature];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedExecutableArchitectures];
                                                    [r25 release];
                                                    r0 = [r22 appInfo];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    [r0 deleteCachedMinimumOS];
                                                    [r25 release];
                                                    if (r23 != 0x0) {
                                                            if (r20 != 0x0) {
                                                                    *r20 = objc_retainAutorelease(r23);
                                                            }
                                                            r27 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r27];
                                                            r25 = 0x0;
                                                            r22 = 0x0;
                                                    }
                                                    else {
                                                            if (r24 != 0x0) {
                                                                    r26 = [r24 retain];
                                                            }
                                                            else {
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    r25 = r0;
                                                                    r26 = [[r0 path] retain];
                                                                    [r25 release];
                                                            }
                                                            var_A0 = r26;
                                                            r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            r0 = [r0 path];
                                                            r0 = [r0 retain];
                                                            r27 = r0;
                                                            r28 = [r0 fileExists];
                                                            [r27 release];
                                                            [r25 release];
                                                            var_C8 = 0x0;
                                                            r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                            r25 = [r0 retain];
                                                            r27 = [var_C8 retain];
                                                            if (r25 != 0x0) {
                                                                    if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                            var_118 = r26;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_140 = r0;
                                                                            var_120 = [[r0 bundleIdentifier] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_148 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_150 = r0;
                                                                            var_128 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_158 = r0;
                                                                            r0 = [r0 installedVersion];
                                                                            r0 = [r0 retain];
                                                                            var_160 = r0;
                                                                            var_130 = [[r0 svs] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_170 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_178 = r0;
                                                                            var_138 = [[r0 bv] retain];
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_180 = r0;
                                                                            r0 = [r0 newestVersion];
                                                                            r0 = [r0 retain];
                                                                            var_188 = r0;
                                                                            r0 = [r0 svs];
                                                                            r0 = [r0 retain];
                                                                            var_198 = r0;
                                                                            r0 = [r22 appInfo];
                                                                            r0 = [r0 retain];
                                                                            var_190 = r0;
                                                                            r28 = [[r0 path] retain];
                                                                            r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                            [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                            [r26 release];
                                                                            [r28 release];
                                                                            [var_190 release];
                                                                            [var_198 release];
                                                                            [var_188 release];
                                                                            [var_180 release];
                                                                            [var_138 release];
                                                                            [var_178 release];
                                                                            [var_170 release];
                                                                            [var_130 release];
                                                                            [var_160 release];
                                                                            [var_158 release];
                                                                            [var_128 release];
                                                                            [var_150 release];
                                                                            [var_148 release];
                                                                            [var_120 release];
                                                                            [var_140 release];
                                                                            if (r20 != 0x0) {
                                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                            }
                                                                            r20 = [[r22 appInfo] retain];
                                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                                            [r20 release];
                                                                            r22 = 0x0;
                                                                            r26 = var_118;
                                                                    }
                                                                    else {
                                                                            [r22 relaunchAppsWithNewAppInfo:r25];
                                                                            r22 = [r25 retain];
                                                                    }
                                                            }
                                                            else {
                                                                    var_128 = r28;
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_120 = r0;
                                                                    r0 = [r0 filesystemName];
                                                                    r0 = [r0 retain];
                                                                    var_118 = r26;
                                                                    r26 = r0;
                                                                    r28 = [[r27 description] retain];
                                                                    _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                                    [r28 release];
                                                                    r0 = r26;
                                                                    r26 = var_118;
                                                                    [r0 release];
                                                                    [var_120 release];
                                                                    if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                            if ([r27 code] != 0x77) {
                                                                                    if ([r27 code] != 0x6c) {
                                                                                            var_110 = *__NSConcreteStackBlock;
                                                                                            var_F0 = [r26 retain];
                                                                                            var_E0 = [r27 retain];
                                                                                            var_D8 = [r24 retain];
                                                                                            _dispatch_async_back(&var_110);
                                                                                            [var_D8 release];
                                                                                            [var_E0 release];
                                                                                            [var_F0 release];
                                                                                    }
                                                                            }
                                                                    }
                                                                    if (r20 != 0x0) {
                                                                            var_B0 = @"scanError";
                                                                            decomp_var_a8 = r27;
                                                                            r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                            r26 = [r0 retain];
                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                            r0 = r26;
                                                                            r26 = var_118;
                                                                            [r0 release];
                                                                    }
                                                                    r20 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                    [r20 release];
                                                                    r22 = 0x0;
                                                            }
                                                            [r26 release];
                                                    }
                                                    [r27 release];
                                                    [r23 release];
                                                    [r21 release];
                                                    [r24 release];
                                                    [r25 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_70) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [r22 autorelease];
                                            }
                                            else {
                                                    if (r20 != 0x0) {
                                                            *r20 = objc_retainAutorelease(r23);
                                                    }
                                                    r27 = [[r22 appInfo] retain];
                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                    [r27 release];
                                                    [r23 release];
                                                    [r21 release];
                                                    [r24 release];
                                                    [0x0 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_70) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [0x0 autorelease];
                                            }
                                    }
                                    else {
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedDisplayName];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedIconData];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedCodesignDate];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedCodesignKind];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedCodesignSignature];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedExecutableArchitectures];
                                            [r25 release];
                                            r0 = [r22 appInfo];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            [r0 deleteCachedMinimumOS];
                                            [r25 release];
                                            if (r23 != 0x0) {
                                                    if (r20 != 0x0) {
                                                            *r20 = objc_retainAutorelease(r23);
                                                    }
                                                    r27 = [[r22 appInfo] retain];
                                                    [r22 relaunchAppsWithNewAppInfo:r27];
                                                    r25 = 0x0;
                                                    r22 = 0x0;
                                            }
                                            else {
                                                    if (r24 != 0x0) {
                                                            r26 = [r24 retain];
                                                    }
                                                    else {
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            r26 = [[r0 path] retain];
                                                            [r25 release];
                                                    }
                                                    var_A0 = r26;
                                                    r0 = [NSArray arrayWithObjects:&var_A0 count:0x2];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    r0 = [r0 path];
                                                    r0 = [r0 retain];
                                                    r27 = r0;
                                                    r28 = [r0 fileExists];
                                                    [r27 release];
                                                    [r25 release];
                                                    var_C8 = 0x0;
                                                    r0 = [AppScanHelper scanAppAtPath:r26 allowSendingOrCaching:0x3c configFile:r19 error:&var_C8];
                                                    r25 = [r0 retain];
                                                    r27 = [var_C8 retain];
                                                    if (r25 != 0x0) {
                                                            if ([r22 didInstallPKG] != 0x0 && [r25 hasUpdate] != 0x0) {
                                                                    var_118 = r26;
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_140 = r0;
                                                                    var_120 = [[r0 bundleIdentifier] retain];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_148 = r0;
                                                                    r0 = [r0 installedVersion];
                                                                    r0 = [r0 retain];
                                                                    var_150 = r0;
                                                                    var_128 = [[r0 bv] retain];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_158 = r0;
                                                                    r0 = [r0 installedVersion];
                                                                    r0 = [r0 retain];
                                                                    var_160 = r0;
                                                                    var_130 = [[r0 svs] retain];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_170 = r0;
                                                                    r0 = [r0 newestVersion];
                                                                    r0 = [r0 retain];
                                                                    var_178 = r0;
                                                                    var_138 = [[r0 bv] retain];
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_180 = r0;
                                                                    r0 = [r0 newestVersion];
                                                                    r0 = [r0 retain];
                                                                    var_188 = r0;
                                                                    r0 = [r0 svs];
                                                                    r0 = [r0 retain];
                                                                    var_198 = r0;
                                                                    r0 = [r22 appInfo];
                                                                    r0 = [r0 retain];
                                                                    var_190 = r0;
                                                                    r28 = [[r0 path] retain];
                                                                    r26 = [_makeDictionaryOfVariablesInternal(@"self.appInfo.bundleIdentifier, self.appInfo.installedVersion.bv, self.appInfo.installedVersion.svs, self.appInfo.newestVersion.bv, self.appInfo.newestVersion.svs, self.appInfo.path", var_120) retain];
                                                                    [CGIInfoHelper collectErrorEvent:0xb info:r26];
                                                                    [r26 release];
                                                                    [r28 release];
                                                                    [var_190 release];
                                                                    [var_198 release];
                                                                    [var_188 release];
                                                                    [var_180 release];
                                                                    [var_138 release];
                                                                    [var_178 release];
                                                                    [var_170 release];
                                                                    [var_130 release];
                                                                    [var_160 release];
                                                                    [var_158 release];
                                                                    [var_128 release];
                                                                    [var_150 release];
                                                                    [var_148 release];
                                                                    [var_120 release];
                                                                    [var_140 release];
                                                                    if (r20 != 0x0) {
                                                                            *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xb userInfo:*___NSDictionary0__struct] retain] autorelease];
                                                                    }
                                                                    r20 = [[r22 appInfo] retain];
                                                                    [r22 relaunchAppsWithNewAppInfo:r20];
                                                                    [r20 release];
                                                                    r22 = 0x0;
                                                                    r26 = var_118;
                                                            }
                                                            else {
                                                                    [r22 relaunchAppsWithNewAppInfo:r25];
                                                                    r22 = [r25 retain];
                                                            }
                                                    }
                                                    else {
                                                            var_128 = r28;
                                                            r0 = [r22 appInfo];
                                                            r0 = [r0 retain];
                                                            var_120 = r0;
                                                            r0 = [r0 filesystemName];
                                                            r0 = [r0 retain];
                                                            var_118 = r26;
                                                            r26 = r0;
                                                            r28 = [[r27 description] retain];
                                                            _cc_log_level(0x3, @"Error: could not scan updated app %@ because of error %@");
                                                            [r28 release];
                                                            r0 = r26;
                                                            r26 = var_118;
                                                            [r0 release];
                                                            [var_120 release];
                                                            if ([r27 code] != 0x64 && [r27 code] != 0x75) {
                                                                    if ([r27 code] != 0x77) {
                                                                            if ([r27 code] != 0x6c) {
                                                                                    var_110 = *__NSConcreteStackBlock;
                                                                                    var_F0 = [r26 retain];
                                                                                    var_E0 = [r27 retain];
                                                                                    var_D8 = [r24 retain];
                                                                                    _dispatch_async_back(&var_110);
                                                                                    [var_D8 release];
                                                                                    [var_E0 release];
                                                                                    [var_F0 release];
                                                                            }
                                                                    }
                                                            }
                                                            if (r20 != 0x0) {
                                                                    var_B0 = @"scanError";
                                                                    decomp_var_a8 = r27;
                                                                    r0 = [NSDictionary dictionaryWithObjects:&decomp_var_a8 forKeys:&var_B0 count:0x1];
                                                                    r26 = [r0 retain];
                                                                    *r20 = [[[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x3 userInfo:r26] retain] autorelease];
                                                                    r0 = r26;
                                                                    r26 = var_118;
                                                                    [r0 release];
                                                            }
                                                            r20 = [[r22 appInfo] retain];
                                                            [r22 relaunchAppsWithNewAppInfo:r20];
                                                            [r20 release];
                                                            r22 = 0x0;
                                                    }
                                                    [r26 release];
                                            }
                                            [r27 release];
                                            [r23 release];
                                            [r21 release];
                                            [r24 release];
                                            [r25 release];
                                            r0 = [r19 release];
                                            if (**___stack_chk_guard != var_70) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [r22 autorelease];
                                    }
                            }
                    }
            }
    }
    return r0;

