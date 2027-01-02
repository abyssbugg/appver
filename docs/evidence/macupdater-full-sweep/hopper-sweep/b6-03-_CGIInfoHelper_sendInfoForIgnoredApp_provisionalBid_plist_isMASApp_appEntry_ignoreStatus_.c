// input: +[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]
// procedure: {"status": "resolved", "address": "0x1000ce6e4", "name": "+[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]"}
// evidence: ev_f213ce88ee5033121fe1e28f906c28137fd72140171a025914c5a881e4416a77

    r31 = r31 - 0x110;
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
    r23 = arg7;
    r25 = arg5;
    r28 = self;
    var_70 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r22 = [arg4 retain];
    r21 = [arg6 retain];
    r26 = [[NSDate date] retain];
    r27 = [[NSDate dateWithString:@"2026.01.01" format:@"yyyy.MM.dd"] retain];
    [r26 timeIntervalSinceDate:r27];
    [r27 release];
    [r26 release];
    if (d8 <= *("B32@0:8@16^B24" + 0xd98)) {
            var_D0 = r28;
            if (r20 != 0x0) {
                    r26 = [_makeString() retain];
                    r0 = [JMPersistentCache sharedCache];
                    r0 = [r0 retain];
                    r27 = r0;
                    r0 = [r0 objectForKeyedSubscript:r26];
                    r0 = [r0 retain];
                    r28 = r0;
                    [r0 release];
                    [r27 release];
                    [r26 release];
                    if (r28 == 0x0) {
                            if (r23 == 0x2) {
                                    r26 = [[NSString stringWithUTF8String:"+[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]"] retain];
                                    r27 = [_makeString() retain];
                                    _assert_logtoserver_internal();
                                    [r27 release];
                                    [r26 release];
                            }
                            if ([r20 hasPrefix:@"com.apple.ist."] != 0x0) {
                                    r23 = [[NSString stringWithUTF8String:"+[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]"] retain];
                                    r24 = [_makeString() retain];
                                    _assert_logtoserver_internal();
                                    [r24 release];
                                    r0 = r23;
                            }
                            else {
                                    if (r22 == 0x0) {
                                            var_80 = r19;
                                            r0 = [NSArray arrayWithObjects:&var_80 count:0x2];
                                            r0 = [r0 retain];
                                            r22 = r0;
                                            r26 = [[r0 path] retain];
                                            [r22 release];
                                            r25 = [r26 fileExists];
                                            r22 = [[InfoPlistHelper dictionaryWithInfoPlistOfApp:r19 fixupBundleIdentifier:r25 ^ 0x1 fixupVersionNumbers:0x1 blockUnwantedApps:0x0 applyTypePrefix:0x1] retain];
                                            [r26 release];
                                    }
                                    r0 = [r22 objectForKeyedSubscript:@"CFBundleIdentifier"];
                                    r0 = [r0 retain];
                                    r27 = r0;
                                    r24 = [[r0 cleaned] retain];
                                    [r27 release];
                                    var_D8 = r24;
                                    r27 = [_makeString() retain];
                                    r0 = [JMPersistentCache sharedCache];
                                    r0 = [r0 retain];
                                    r28 = r0;
                                    r0 = [r0 objectForKeyedSubscript:r27];
                                    r0 = [r0 retain];
                                    r26 = r0;
                                    [r0 release];
                                    [r28 release];
                                    if (r26 == 0x0) {
                                            r0 = [JMPersistentCache sharedCache];
                                            r0 = [r0 retain];
                                            r26 = r0;
                                            [r0 setObject:0x100191750 forKeyedSubscript:r27];
                                            [r26 release];
                                            var_C8 = *__NSConcreteStackBlock;
                                            var_A8 = [r19 retain];
                                            var_A0 = [r22 retain];
                                            var_98 = [r21 retain];
                                            _dispatch_async_back(&var_C8);
                                            [var_98 release];
                                            [var_A0 release];
                                            [var_A8 release];
                                    }
                                    [r27 release];
                                    r0 = var_D8;
                            }
                            [r0 release];
                            [r21 release];
                            [r22 release];
                            [r20 release];
                            [r19 release];
                            if (**___stack_chk_guard != var_70) {
                                    __stack_chk_fail();
                            }
                    }
                    else {
                            [r21 release];
                            [r22 release];
                            [r20 release];
                            [r19 release];
                            if (**___stack_chk_guard != var_70) {
                                    __stack_chk_fail();
                            }
                    }
            }
            else {
                    if (r23 == 0x2) {
                            r26 = [[NSString stringWithUTF8String:"+[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]"] retain];
                            r27 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r27 release];
                            [r26 release];
                    }
                    if ([r20 hasPrefix:@"com.apple.ist."] != 0x0) {
                            r23 = [[NSString stringWithUTF8String:"+[CGIInfoHelper sendInfoForIgnoredApp:provisionalBid:plist:isMASApp:appEntry:ignoreStatus:]"] retain];
                            r24 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r24 release];
                            r0 = r23;
                    }
                    else {
                            if (r22 == 0x0) {
                                    var_80 = r19;
                                    r0 = [NSArray arrayWithObjects:&var_80 count:0x2];
                                    r0 = [r0 retain];
                                    r22 = r0;
                                    r26 = [[r0 path] retain];
                                    [r22 release];
                                    r25 = [r26 fileExists];
                                    r22 = [[InfoPlistHelper dictionaryWithInfoPlistOfApp:r19 fixupBundleIdentifier:r25 ^ 0x1 fixupVersionNumbers:0x1 blockUnwantedApps:0x0 applyTypePrefix:0x1] retain];
                                    [r26 release];
                            }
                            r0 = [r22 objectForKeyedSubscript:@"CFBundleIdentifier"];
                            r0 = [r0 retain];
                            r27 = r0;
                            r24 = [[r0 cleaned] retain];
                            [r27 release];
                            var_D8 = r24;
                            r27 = [_makeString() retain];
                            r0 = [JMPersistentCache sharedCache];
                            r0 = [r0 retain];
                            r28 = r0;
                            r0 = [r0 objectForKeyedSubscript:r27];
                            r0 = [r0 retain];
                            r26 = r0;
                            [r0 release];
                            [r28 release];
                            if (r26 == 0x0) {
                                    r0 = [JMPersistentCache sharedCache];
                                    r0 = [r0 retain];
                                    r26 = r0;
                                    [r0 setObject:0x100191750 forKeyedSubscript:r27];
                                    [r26 release];
                                    var_C8 = *__NSConcreteStackBlock;
                                    var_A8 = [r19 retain];
                                    var_A0 = [r22 retain];
                                    var_98 = [r21 retain];
                                    _dispatch_async_back(&var_C8);
                                    [var_98 release];
                                    [var_A0 release];
                                    [var_A8 release];
                            }
                            [r27 release];
                            r0 = var_D8;
                    }
                    [r0 release];
                    [r21 release];
                    [r22 release];
                    [r20 release];
                    [r19 release];
                    if (**___stack_chk_guard != var_70) {
                            __stack_chk_fail();
                    }
            }
    }
    else {
            [r21 release];
            [r22 release];
            [r20 release];
            [r19 release];
            if (**___stack_chk_guard != var_70) {
                    __stack_chk_fail();
            }
    }
    return;

