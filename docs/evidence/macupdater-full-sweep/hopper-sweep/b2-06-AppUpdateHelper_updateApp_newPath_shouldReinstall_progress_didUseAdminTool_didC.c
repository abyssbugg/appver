// selector: +[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]
// procedure: {"status": "resolved", "address": "0x1000717a4", "name": "+[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0xb0;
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
    r22 = arg7;
    r24 = arg6;
    r27 = arg4;
    r23 = arg3;
    r28 = arg_0;
    r19 = [arg2 retain];
    r20 = [arg5 retain];
    r25 = [[NSThread currentThread] retain];
    r0 = [NSThread mainThread];
    r0 = [r0 retain];
    r26 = r0;
    if (r25 == r0) {
            var_58 = [[NSString stringWithUTF8String:"+[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]"] retain];
            r0 = [NSThread callStackSymbols];
            r0 = [r0 retain];
            var_68 = r0;
            var_70 = [[r0 joined:@"|"] retain];
            r0 = _makeString();
            r0 = [r0 retain];
            var_60 = r28;
            r28 = r0;
            r21 = r27;
            r27 = [_makeString() retain];
            _assert_logtoserver_internal();
            r0 = r27;
            r27 = r21;
            [r0 release];
            r0 = r28;
            r28 = var_60;
            [r0 release];
            [var_70 release];
            [var_68 release];
            [var_58 release];
    }
    [r26 release];
    [r25 release];
    [BackupHelper makeBackupOfApp:r19 progress:r20];
    r0 = [r19 configFileEntry];
    r0 = [r0 retain];
    r25 = r0;
    r26 = [r0 hasValidFeedURL];
    [r25 release];
    if (r26 != 0x0) {
            if ([r19 updateInfoSource] == 0x2) {
                    r0 = [r19 updateInfoSparkle];
                    r0 = [r0 retain];
                    r26 = r0;
                    r25 = [[r0 downloadURL] retain];
                    [r26 release];
                    if (r25 != 0x0) {
                            objc_opt_class(@class(NSString));
                            if ((objc_opt_isKindOfClass() & 0x1) != 0x0) {
                                    if ([r25 length] != 0x0) {
                                            r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:r25 useSparkleURL:0x1 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                                            r0 = [r0 retain];
                                            r26 = r0;
                                            if (r0 != 0x0) {
                                                    if ([r26 code] != 0x11) {
                                                            if ([r26 code] != 0x1f) {
                                                                    if ([r26 code] != 0x24) {
                                                                            if ([r26 code] != 0x20) {
                                                                                    if ([r26 code] == 0x21) {
                                                                                            r22 = [r26 retain];
                                                                                    }
                                                                                    else {
                                                                                            r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:r25 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                                                                                            r0 = [r0 retain];
                                                                                            r21 = r0;
                                                                                            if (r0 != 0x0) {
                                                                                                    r8 = [r21 code];
                                                                                                    r0 = r26;
                                                                                                    if (r8 != 0x7) {
                                                                                                            r8 = [r21 code];
                                                                                                            r0 = r26;
                                                                                                            if (r8 != 0x1c) {
                                                                                                                    if ([r21 code] != 0x1a) {
                                                                                                                            r0 = r21;
                                                                                                                    }
                                                                                                                    else {
                                                                                                                            r0 = r26;
                                                                                                                    }
                                                                                                            }
                                                                                                    }
                                                                                                    r22 = [r0 retain];
                                                                                            }
                                                                                            else {
                                                                                                    r22 = 0x0;
                                                                                            }
                                                                                            [r21 release];
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    r22 = [r26 retain];
                                                                            }
                                                                    }
                                                                    else {
                                                                            r22 = [r26 retain];
                                                                    }
                                                            }
                                                            else {
                                                                    r22 = [r26 retain];
                                                            }
                                                    }
                                                    else {
                                                            r22 = [r26 retain];
                                                    }
                                            }
                                            else {
                                                    r22 = [r26 retain];
                                            }
                                            [r26 release];
                                            [r25 release];
                                            [r20 release];
                                            [r19 release];
                                            r0 = [r22 autorelease];
                                    }
                                    else {
                                            r26 = [[NSString stringWithUTF8String:"+[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]"] retain];
                                            r0 = [r19 configFileEntry];
                                            r0 = [r0 retain];
                                            var_60 = r24;
                                            var_58 = r22;
                                            r24 = r23;
                                            r23 = r27;
                                            r27 = r0;
                                            r22 = r28;
                                            r28 = [[r0 feedURL] retain];
                                            r21 = [_makeString() retain];
                                            _assert_logtoserver_internal();
                                            [r21 release];
                                            r0 = r28;
                                            r28 = r22;
                                            [r0 release];
                                            r0 = r27;
                                            r27 = r23;
                                            r23 = r24;
                                            r24 = var_60;
                                            r22 = var_58;
                                            [r0 release];
                                            [r26 release];
                                            [r25 release];
                                            r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:0x0 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            if (r0 != 0x0) {
                                                    r0 = [r25 retain];
                                                    r25 = r0;
                                                    r22 = r0;
                                            }
                                            else {
                                                    r22 = r25;
                                            }
                                            [r25 release];
                                            [r20 release];
                                            [r19 release];
                                            r0 = [r22 autorelease];
                                    }
                            }
                            else {
                                    r26 = [[NSString stringWithUTF8String:"+[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]"] retain];
                                    r0 = [r19 configFileEntry];
                                    r0 = [r0 retain];
                                    var_60 = r24;
                                    var_58 = r22;
                                    r24 = r23;
                                    r23 = r27;
                                    r27 = r0;
                                    r22 = r28;
                                    r28 = [[r0 feedURL] retain];
                                    r21 = [_makeString() retain];
                                    _assert_logtoserver_internal();
                                    [r21 release];
                                    r0 = r28;
                                    r28 = r22;
                                    [r0 release];
                                    r0 = r27;
                                    r27 = r23;
                                    r23 = r24;
                                    r24 = var_60;
                                    r22 = var_58;
                                    [r0 release];
                                    [r26 release];
                                    [r25 release];
                                    r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:0x0 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                                    r0 = [r0 retain];
                                    r25 = r0;
                                    if (r0 != 0x0) {
                                            r0 = [r25 retain];
                                            r25 = r0;
                                            r22 = r0;
                                    }
                                    else {
                                            r22 = r25;
                                    }
                                    [r25 release];
                                    [r20 release];
                                    [r19 release];
                                    r0 = [r22 autorelease];
                            }
                    }
                    else {
                            r26 = [[NSString stringWithUTF8String:"+[AppUpdateHelper updateApp:newPath:shouldReinstall:progress:didUseAdminTool:didChangePath:didInstallPKG:]"] retain];
                            r0 = [r19 configFileEntry];
                            r0 = [r0 retain];
                            var_60 = r24;
                            var_58 = r22;
                            r24 = r23;
                            r23 = r27;
                            r27 = r0;
                            r22 = r28;
                            r28 = [[r0 feedURL] retain];
                            r21 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r21 release];
                            r0 = r28;
                            r28 = r22;
                            [r0 release];
                            r0 = r27;
                            r27 = r23;
                            r23 = r24;
                            r24 = var_60;
                            r22 = var_58;
                            [r0 release];
                            [r26 release];
                            [r25 release];
                            r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:0x0 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                            r0 = [r0 retain];
                            r25 = r0;
                            if (r0 != 0x0) {
                                    r0 = [r25 retain];
                                    r25 = r0;
                                    r22 = r0;
                            }
                            else {
                                    r22 = r25;
                            }
                            [r25 release];
                            [r20 release];
                            [r19 release];
                            r0 = [r22 autorelease];
                    }
            }
            else {
                    r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:0x0 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
                    r0 = [r0 retain];
                    r25 = r0;
                    if (r0 != 0x0) {
                            r0 = [r25 retain];
                            r25 = r0;
                            r22 = r0;
                    }
                    else {
                            r22 = r25;
                    }
                    [r25 release];
                    [r20 release];
                    [r19 release];
                    r0 = [r22 autorelease];
            }
    }
    else {
            r0 = [AppUpdateHelper updateApp:r19 sparkleDownloadURL:0x0 useSparkleURL:0x0 newPath:r23 shouldReinstall:r27 progress:r20 didUseAdminTool:r24 didChangePath:r22 didInstallPKG:r28];
            r0 = [r0 retain];
            r25 = r0;
            if (r0 != 0x0) {
                    r0 = [r25 retain];
                    r25 = r0;
                    r22 = r0;
            }
            else {
                    r22 = r25;
            }
            [r25 release];
            [r20 release];
            [r19 release];
            r0 = [r22 autorelease];
    }
    return r0;

