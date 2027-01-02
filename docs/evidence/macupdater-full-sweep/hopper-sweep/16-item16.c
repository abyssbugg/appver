// selector: item16
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x190;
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
    var_148 = self;
    r20 = [[NSThread currentThread] retain];
    r0 = [NSThread mainThread];
    r0 = [r0 retain];
    r21 = r0;
    if (r20 == r0) {
            r22 = [[NSString stringWithUTF8String:"-[MacUpdater updateAppsBackgroundThread]"] retain];
            r0 = [NSThread callStackSymbols];
            r0 = [r0 retain];
            r23 = r0;
            r24 = [[r0 joined:@"|"] retain];
            r25 = [_makeString() retain];
            r26 = [_makeString() retain];
            _assert_logtoserver_internal();
            [r26 release];
            [r25 release];
            [r24 release];
            [r23 release];
            [r22 release];
    }
    [r21 release];
    [r20 release];
    d8 = *("B32@0:8@16^B24" + 0xd20);
    while (true) {
            r0 = [var_148 retain];
            r25 = r0;
            objc_sync_enter(r0);
            r0 = [r25 queuedUpdates];
            r0 = [r0 retain];
            r27 = r0;
            objc_sync_enter(r0);
            while (true) {
                    r26 = 0x0;
                    while (true) {
                            r0 = [r25 queuedUpdates];
                            r0 = [r0 retain];
                            r21 = r0;
                            r22 = [r0 count];
                            [r21 release];
                            if (r22 == 0x0) {
                                    temp_0 = 0x1;
                                    break;
                            }
                            if (r26 != 0x0) {
                                    temp_0 = 0x1;
                                    break;
                            }
                            r0 = [r25 queuedUpdates];
                            r0 = [r0 retain];
                            r21 = r0;
                            r26 = [[r0 firstObject] retain];
                            [r21 release];
                            r0 = [r25 queuedUpdates];
                            r0 = [r0 retain];
                            r21 = r0;
                            [r0 removeFirstObject];
                            [r21 release];
                            r21 = [[r25 allAppInfos] retain];
                            r22 = [[r26 appInfo] retain];
                            r28 = [r21 containsObjectIdenticalTo:r22];
                            [r22 release];
                            [r21 release];
                            if ((r28 & 0x1) != 0x0) {
                                    continue;
                            }
                            temp_0 = 0x0;
                            break;
                    }
                    if (temp_0 != 0x0) {
                            break;
                    }
                    r0 = [r26 appInfo];
                    r0 = [r0 retain];
                    r21 = r0;
                    r22 = [[r0 bundleIdentifier] retain];
                    _cc_log_level(0x3, @"Error: update of app cannot be be performed because it is not in the app list %@");
                    [r22 release];
                    [r21 release];
                    [r26 release];
            }
            r19 = *__NSConcreteStackBlock;
            objc_sync_exit(r27);
            [r27 release];
            r0 = [r26 retain];
            r27 = r0;
            var_70 = r0;
            _dispatch_sync_main();
            if (r26 != 0x0) {
                    r28 = [[r25 allAppInfos] retain];
                    r21 = [[r27 appInfo] retain];
                    if (([r28 containsObjectIdenticalTo:r21] & 0x1) == 0x0) {
                            var_150 = [[NSString stringWithUTF8String:"-[MacUpdater updateAppsBackgroundThread]"] retain];
                            r22 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r22 release];
                            [var_150 release];
                    }
                    [r21 release];
                    [r28 release];
                    r28 = [[r25 abortAppInfos] retain];
                    r21 = [[r27 appInfo] retain];
                    if ([r28 containsObjectIdenticalTo:r21] != 0x0) {
                            var_150 = [[NSString stringWithUTF8String:"-[MacUpdater updateAppsBackgroundThread]"] retain];
                            r22 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r22 release];
                            [var_150 release];
                    }
                    [r21 release];
                    [r28 release];
            }
            else {
                    r0 = [r25 queuedUpdates];
                    r0 = [r0 retain];
                    r21 = r0;
                    if ([r0 count] != 0x0) {
                            r22 = [[NSString stringWithUTF8String:"-[MacUpdater updateAppsBackgroundThread]"] retain];
                            r28 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r28 release];
                            [r22 release];
                    }
                    r19 = *__NSConcreteStackBlock;
                    [r21 release];
                    var_C8 = r19;
                    _dispatch_async_main(&var_C8);
            }
            [var_70 release];
            objc_sync_exit(r25);
            [r25 release];
            if (r26 == 0x0) {
                    break;
            }
            r19 = *__NSConcreteStackBlock;
            r23 = @"debugCurrentUpdateApp";
            r0 = [r27 appInfo];
            r0 = [r0 retain];
            r21 = r0;
            r22 = [[r0 bundleIdentifier] retain];
            [r23 setDefaultString:r22];
            [r22 release];
            [r21 release];
            [*_userDefaults synchronize];
            r0 = [r27 retain];
            r21 = r0;
            var_D0 = r0;
            _dispatch_sync_main();
            r22 = [[r25 configFile] retain];
            var_100 = 0x0;
            r0 = [r21 updateWithConfigFile:r22 error:&var_100];
            r26 = [r0 retain];
            r27 = [var_100 retain];
            [r22 release];
            asm { cinc       w24, w24, ne };
            var_110 = r21;
            r22 = [r27 retain];
            r21 = [r21 retain];
            r25 = [r26 retain];
            _dispatch_sync_main();
            [r23 setDefaultString:@""];
            [r27 release];
            [var_110 release];
            [r26 release];
            [r25 release];
            [r22 release];
            [var_D0 release];
            [r21 release];
    }
    [r27 release];
    r19 = [_makeString() retain];
    [r25 addEvent:r19];
    [r19 release];
    return;

