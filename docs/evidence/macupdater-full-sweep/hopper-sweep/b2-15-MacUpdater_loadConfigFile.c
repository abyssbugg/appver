// selector: -[MacUpdater loadConfigFile]
// procedure: {"status": "resolved", "address": "0x10001f86c", "name": "-[MacUpdater loadConfigFile]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0x80;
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
    r19 = self;
    r20 = [[NSThread currentThread] retain];
    r0 = [NSThread mainThread];
    r0 = [r0 retain];
    r21 = r0;
    if (r20 != r0) {
            r22 = [[NSString stringWithUTF8String:"-[MacUpdater loadConfigFile]"] retain];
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
    r0 = objc_opt_new();
    r20 = r0;
    if (r0 != 0x0) {
            [r19 setConfigFile:r20];
    }
    if (r20 != 0x0) {
            r19 = 0x1;
    }
    [r20 release];
    r0 = r19;
    return r0;

