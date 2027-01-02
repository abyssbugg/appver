// selector: +[AppUpdateHelper installPKGViaApplesInstaller:newPath:progress:unquarantine:bundleIdentifier:caskNameOrDownloadURL:downloadURL:downloadedFilePath:progressBlock:extractedAppPKG:]
// procedure: {"status": "resolved", "address": "0x10007b368", "name": "+[AppUpdateHelper installPKGViaApplesInstaller:newPath:progress:unquarantine:bundleIdentifier:caskNameOrDownloadURL:downloadURL:downloadedFilePath:progressBlock:extractedAppPKG:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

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
    r31 = r31 + 0xffffffffffffffa0 - 0x560;
    var_60 = **___stack_chk_guard;
    r19 = [arg2 retain];
    var_520 = [arg3 retain];
    var_518 = [arg4 retain];
    r20 = [arg6 retain];
    var_510 = [arg7 retain];
    r24 = [arg_0 retain];
    r25 = [arg_8 retain];
    r26 = [arg_10 retain];
    r22 = [arg_18 retain];
    r0 = AuthorizationCreate(0x0, 0x0, 0x0, &var_498);
    if (r0 != 0x0) {
            r28 = r0;
            var_530 = r26;
            var_528 = r22;
            r26 = r19;
            r22 = var_510;
            _cc_log_level(0x3, @"Error: could not AuthorizationCreate(), you should reboot %@ %@ %i");
            r23 = r20;
            if (r28 != 0xffff1598) {
                    r20 = [[NSNumber numberWithInt:r28] retain];
                    r19 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, @(status)", r22) retain];
                    [CGIInfoHelper collectErrorEvent:0x14 info:r19];
                    [r19 release];
                    [r20 release];
            }
            r21 = [[NSNumber numberWithInt:r28] retain];
            r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath, @(status)", r22) retain];
            r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x14 userInfo:r27] retain];
            [r27 release];
            [r21 release];
            r19 = r26;
            r22 = var_528;
            r21 = var_520;
            r26 = var_530;
            r20 = r23;
            [r22 release];
            [r26 release];
            [r25 release];
            [r24 release];
            [var_510 release];
            [r20 release];
            [var_518 release];
            [r21 release];
            r0 = [r19 release];
            if (**___stack_chk_guard != var_60) {
                    __stack_chk_fail();
            }
            r0 = [r28 autorelease];
    }
    else {
            var_4D0 = 0x1;
            r0 = AuthorizationCopyRights(var_498, &var_4D0, 0x0, 0x13, 0x0);
            var_530 = r20;
            if (r0 != 0x0) {
                    r28 = r0;
                    _cc_log_level(0x3, @"Error: could not AuthorizationCopyRights()  %@ %@ %i");
                    AuthorizationFree(var_498, 0x8);
                    switch (r28) {
                        case -60008:
                            r21 = [[NSNumber numberWithInt:r28] retain];
                            r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath, @(status)", var_510) retain];
                            r19 = r19;
                            r26 = r26;
                            r25 = r25;
                            r24 = r24;
                            r20 = var_530;
                            r22 = r22;
                            r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x15 userInfo:r27] retain];
                            [r27 release];
                            [r21 release];
                            break;
                        case -60005:
                            r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x32 userInfo:0x0] retain];
                            break;
                        default:
                            if (r28 == 0xffff159a) {
                                    r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x31 userInfo:0x0] retain];
                            }
                            else {
                                    r20 = [[NSNumber numberWithInt:r28] retain];
                                    r21 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, @(status)", var_510) retain];
                                    r19 = r19;
                                    r26 = r26;
                                    r25 = r25;
                                    r24 = r24;
                                    r22 = r22;
                                    [CGIInfoHelper collectErrorEvent:0x15 info:r21];
                                    [r21 release];
                                    [r20 release];
                                    r21 = [[NSNumber numberWithInt:r28] retain];
                                    r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath, @(status)", var_510) retain];
                                    r19 = r19;
                                    r26 = r26;
                                    r25 = r25;
                                    r24 = r24;
                                    r20 = var_530;
                                    r22 = r22;
                                    r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x15 userInfo:r27] retain];
                                    [r27 release];
                                    [r21 release];
                            }
                            break;
                    }
                    r21 = var_520;
                    [r22 release];
                    [r26 release];
                    [r25 release];
                    [r24 release];
                    [var_510 release];
                    [r20 release];
                    [var_518 release];
                    [r21 release];
                    r0 = [r19 release];
                    if (**___stack_chk_guard != var_60) {
                            __stack_chk_fail();
                    }
                    r0 = [r28 autorelease];
            }
            else {
                    var_538 = r19;
                    if (([r19 fileExists] & 0x1) != 0x0) {
                            r27 = &@selector(hasSelectedApps);
                            r0 = [MacUpdater sharedInstance];
                            r0 = [r0 retain];
                            r19 = r0;
                            [r0 setIsCurrentlyInstalling:0x1];
                            [r19 release];
                            var_90 = [@"-verboseR" UTF8String];
                            [@"-pkg" UTF8String];
                            r0 = [r22 path];
                            r0 = [r0 retain];
                            r0 = objc_retainAutorelease(r0);
                            r19 = r0;
                            [r0 UTF8String];
                            [@"-target" UTF8String];
                            [@"/" UTF8String];
                            [r19 release];
                            var_4D8 = 0x0;
                            r0 = AuthorizationExecuteWithPrivileges(var_498, "/usr/sbin/installer", 0x0, &var_90, &var_4D8);
                            if (r0 != 0x0) {
                                    r28 = r0;
                                    _cc_log_level(0x3, @"Error: could not AuthorizationExecuteWithPrivileges()  %@ %@ %i");
                                    AuthorizationFree(var_498, 0x8);
                                    r20 = [[NSString stringWithUTF8String:"/usr/sbin/installer"] retain];
                                    r21 = [[NSNumber numberWithInt:r28] retain];
                                    r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, @(tool), @(status)", var_510) retain];
                                    [CGIInfoHelper collectErrorEvent:0x16 info:r27];
                                    [r27 release];
                                    [r21 release];
                                    [r20 release];
                                    r0 = [MacUpdater sharedInstance];
                                    r0 = [r0 retain];
                                    r19 = r0;
                                    [r0 setIsCurrentlyInstalling:0x0];
                                    [r19 release];
                                    r21 = [[NSNumber numberWithInt:r28] retain];
                                    r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath, @(status)", var_510) retain];
                                    r20 = var_530;
                                    r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x16 userInfo:r27] retain];
                                    [r27 release];
                                    [r21 release];
                                    r21 = var_520;
                                    r19 = var_538;
                                    [r22 release];
                                    [r26 release];
                                    [r25 release];
                                    [r24 release];
                                    [var_510 release];
                                    [r20 release];
                                    [var_518 release];
                                    [r21 release];
                                    r0 = [r19 release];
                                    if (**___stack_chk_guard != var_60) {
                                            __stack_chk_fail();
                                    }
                                    r0 = [r28 autorelease];
                            }
                            else {
                                    r28 = objc_opt_new();
                                    r0 = fileno(var_4D8);
                                    r0 = read(r0, &decomp_var_490, 0x400);
                                    if (r0 >= 0x1) {
                                            r21 = r0;
                                            do {
                                                    r0 = [NSString alloc];
                                                    r0 = [r0 initWithBytes:&decomp_var_490 length:r21 encoding:0x4];
                                                    r21 = r0;
                                                    if (r0 != 0x0) {
                                                            [r28 appendString:r21];
                                                            r0 = [r28 split:@"installer:%"];
                                                            r0 = [r0 retain];
                                                            r19 = r0;
                                                            r0 = [r0 lastObject];
                                                            r0 = [r0 retain];
                                                            r20 = r0;
                                                            r23 = r22;
                                                            r22 = r24;
                                                            r24 = r25;
                                                            r25 = r28;
                                                            r28 = r27;
                                                            r27 = [[r0 splitBeforeNull:@"."] retain];
                                                            r0 = r20;
                                                            r20 = var_530;
                                                            [r0 release];
                                                            [r19 release];
                                                            [r27 doubleValue];
                                                            (r26[0x2])(r26);
                                                            r0 = r27;
                                                            r27 = r28;
                                                            r28 = r25;
                                                            r25 = r24;
                                                            r24 = r22;
                                                            r22 = r23;
                                                            [r0 release];
                                                    }
                                                    [r21 release];
                                                    r0 = fileno(var_4D8);
                                                    r0 = read(r0, &decomp_var_490, 0x400);
                                                    r21 = r0;
                                            } while (r0 > 0x0);
                                    }
                                    if (([r28 containsString:@"successfully installed"] & 0x1) == 0x0) {
                                            if (([r28 containsString:@"was successful"] & 0x1) != 0x0) {
                                                    [r28 release];
                                                    fclose(var_4D8);
                                                    AuthorizationFree(var_498, 0x8);
                                                    r23 = [[JMSUFileManager alloc] init];
                                                    r21 = var_520;
                                                    r19 = [[r21 fileURL] retain];
                                                    var_4E0 = 0x0;
                                                    r0 = [r23 releaseItemFromQuarantineAtRootURL:r19 error:&var_4E0];
                                                    r20 = r0;
                                                    r28 = [var_4E0 retain];
                                                    [r19 release];
                                                    if ((r20 & 0x1) == 0x0) {
                                                            _cc_log_level(0x3, @"Failed to release quarantine at %@ with error %@");
                                                    }
                                                    var_4E8 = [var_518 retain];
                                                    _dispatch_sync_main();
                                                    r0 = r27[0x1da];
                                                    r0 = [r0 sharedInstance];
                                                    r0 = [r0 retain];
                                                    r19 = r0;
                                                    [r0 setIsCurrentlyInstalling:0x0];
                                                    [r19 release];
                                                    [var_4E8 release];
                                                    [r28 release];
                                                    [r23 release];
                                                    r20 = var_530;
                                                    r19 = var_538;
                                                    [r22 release];
                                                    [r26 release];
                                                    [r25 release];
                                                    [r24 release];
                                                    [var_510 release];
                                                    [r20 release];
                                                    [var_518 release];
                                                    [r21 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_60) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [0x0 autorelease];
                                            }
                                            else {
                                                    r23 = var_520;
                                                    if ([r28 containsString:@"!"] != 0x0 && [r28 containsString:@"?"] != 0x0) {
                                                            r0 = [r28 split:@"!"];
                                                            r0 = [r0 retain];
                                                            r19 = r0;
                                                            r20 = [[r0 objectAtIndexedSubscript:0x1] retain];
                                                            [r19 release];
                                                            r0 = [r20 split:@"?"];
                                                            r0 = [r0 retain];
                                                            r19 = r0;
                                                            r21 = [[r0 objectAtIndexedSubscript:0x0] retain];
                                                            [r19 release];
                                                            r19 = [r21 integerValue];
                                                            r23 = var_520;
                                                            [r21 release];
                                                            r0 = r20;
                                                            r20 = var_530;
                                                            [r0 release];
                                                    }
                                                    else {
                                                            r19 = 0x0;
                                                    }
                                                    var_540 = r19;
                                                    _cc_log_level(0x3, @"Error: /usr/sbin/installer failed to install the pkg %@ %@ %li");
                                                    fclose(var_4D8);
                                                    AuthorizationFree(var_498, 0x8);
                                                    r0 = *_fileManager;
                                                    r0 = [r0 attributesOfItemAtPath:var_538 error:0x0];
                                                    r0 = [r0 retain];
                                                    r21 = r0;
                                                    var_548 = r0;
                                                    r0 = *_fileManager;
                                                    r0 = [r0 attributesOfItemAtPath:r23 error:0x0];
                                                    r0 = [r0 retain];
                                                    r27 = r0;
                                                    var_550 = r0;
                                                    var_558 = [[PrivilegedInstallHelper descriptionForErrorReports] retain];
                                                    r0 = [r28 stringByDeduplicatingSuccessiveIdenticalLines];
                                                    r0 = [r0 retain];
                                                    r19 = r0;
                                                    r23 = [[r0 mutableObject] retain];
                                                    [r28 release];
                                                    [r19 release];
                                                    r19 = [[NSNumber numberWithInteger:var_540] retain];
                                                    r21 = [[r21 description] retain];
                                                    r27 = [[r27 description] retain];
                                                    r28 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, pkgInstallerOutput, @(errorCode), oldPath, appPathAttribs.description, newPath, newAppPathAttribs.description, fdaDebugInfo", var_510) retain];
                                                    [CGIInfoHelper collectErrorEvent:0xc info:r28];
                                                    [r28 release];
                                                    [r27 release];
                                                    [r21 release];
                                                    [r19 release];
                                                    r0 = [MacUpdater sharedInstance];
                                                    r0 = [r0 retain];
                                                    r19 = r0;
                                                    [r0 setIsCurrentlyInstalling:0x0];
                                                    [r19 release];
                                                    r21 = [[NSNumber numberWithInteger:var_540] retain];
                                                    r27 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath, pkgInstallerOutput, @(errorCode)", var_510) retain];
                                                    r20 = var_530;
                                                    r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0xc userInfo:r27] retain];
                                                    [r27 release];
                                                    r0 = r21;
                                                    r21 = var_520;
                                                    [r0 release];
                                                    [var_558 release];
                                                    [var_550 release];
                                                    [var_548 release];
                                                    [r23 release];
                                                    r19 = var_538;
                                                    [r22 release];
                                                    [r26 release];
                                                    [r25 release];
                                                    [r24 release];
                                                    [var_510 release];
                                                    [r20 release];
                                                    [var_518 release];
                                                    [r21 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_60) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [r28 autorelease];
                                            }
                                    }
                                    else {
                                            [r28 release];
                                            fclose(var_4D8);
                                            AuthorizationFree(var_498, 0x8);
                                            r23 = [[JMSUFileManager alloc] init];
                                            r21 = var_520;
                                            r19 = [[r21 fileURL] retain];
                                            var_4E0 = 0x0;
                                            r0 = [r23 releaseItemFromQuarantineAtRootURL:r19 error:&var_4E0];
                                            r20 = r0;
                                            r28 = [var_4E0 retain];
                                            [r19 release];
                                            if ((r20 & 0x1) == 0x0) {
                                                    _cc_log_level(0x3, @"Failed to release quarantine at %@ with error %@");
                                            }
                                            var_4E8 = [var_518 retain];
                                            _dispatch_sync_main();
                                            r0 = r27[0x1da];
                                            r0 = [r0 sharedInstance];
                                            r0 = [r0 retain];
                                            r19 = r0;
                                            [r0 setIsCurrentlyInstalling:0x0];
                                            [r19 release];
                                            [var_4E8 release];
                                            [r28 release];
                                            [r23 release];
                                            r20 = var_530;
                                            r19 = var_538;
                                            [r22 release];
                                            [r26 release];
                                            [r25 release];
                                            [r24 release];
                                            [var_510 release];
                                            [r20 release];
                                            [var_518 release];
                                            [r21 release];
                                            r0 = [r19 release];
                                            if (**___stack_chk_guard != var_60) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [0x0 autorelease];
                                    }
                            }
                    }
                    else {
                            r21 = [_makeDictionaryOfVariablesInternal(@"caskNameOrDownloadURL, bundleIdentifier, downloadURL, downloadedFilePath", var_510) retain];
                            r20 = var_530;
                            r28 = [[NSError errorWithDomain:@"com.corecode.MacUpdater.ErrorDomain" code:0x13 userInfo:r21] retain];
                            [r21 release];
                            r19 = var_538;
                            r21 = var_520;
                            [r22 release];
                            [r26 release];
                            [r25 release];
                            [r24 release];
                            [var_510 release];
                            [r20 release];
                            [var_518 release];
                            [r21 release];
                            r0 = [r19 release];
                            if (**___stack_chk_guard != var_60) {
                                    __stack_chk_fail();
                            }
                            r0 = [r28 autorelease];
                    }
            }
    }
    return r0;

