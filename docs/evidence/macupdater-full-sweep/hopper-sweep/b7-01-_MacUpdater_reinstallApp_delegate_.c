// input: -[MacUpdater reinstallApp:delegate:]
// procedure: {"status": "resolved", "address": "0x1000268a8", "name": "-[MacUpdater reinstallApp:delegate:]"}
// evidence: ev_5ce972f617b67e9058a4ff4961845840e9bf1128bbd20408eac7e3486c5ffd95

    r31 = r31 - 0x90;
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
    r21 = self;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r22 = [[NSThread currentThread] retain];
    r0 = [NSThread mainThread];
    r0 = [r0 retain];
    r23 = r0;
    if (r22 != r0) {
            r24 = [[NSString stringWithUTF8String:"-[MacUpdater reinstallApp:delegate:]"] retain];
            r0 = [NSThread callStackSymbols];
            r0 = [r0 retain];
            r25 = r0;
            r26 = [[r0 joined:@"|"] retain];
            r27 = [_makeString() retain];
            r28 = [_makeString() retain];
            _assert_logtoserver_internal();
            [r28 release];
            [r27 release];
            [r26 release];
            [r25 release];
            [r24 release];
    }
    [r23 release];
    [r22 release];
    if ([r19 supportedForUpdating] != 0x0) {
            r0 = [AppUpdateOperation alloc];
            r0 = [r0 initWithAppInfo:r19 shouldReinstall:0x1 isInteractive:0x1 appsToRelaunch:0x0];
            r22 = r0;
            [r0 setDelegate:r20];
            if ([r22 runPreUpdateChecks] != 0x0) {
                    if ([r21 isCurrentlyScanning] != 0x0) {
                            r0 = [r21 updatesToQueue];
                            r0 = [r0 retain];
                            r23 = r0;
                            objc_sync_enter(r0);
                            r0 = [r21 updatesToQueue];
                            r0 = [r0 retain];
                            r21 = r0;
                            [r0 addObject:r22];
                            [r21 release];
                            objc_sync_exit(r23);
                            [r23 release];
                    }
                    else {
                            [r21 queueAppUpdate:r22];
                    }
            }
            [r22 release];
    }
    [r20 release];
    [r19 release];
    return;

