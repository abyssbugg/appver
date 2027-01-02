// input: +[PrivilegedInstallHelper isRegistered]
// procedure: {"status": "resolved", "address": "0x10003ba24", "name": "+[PrivilegedInstallHelper isRegistered]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    var_20 = r22;
    decomp_var_18 = r21;
    r31 = r31 + 0xffffffffffffffd0;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r0 = [self retain];
    r19 = r0;
    objc_sync_enter(r0);
    r21 = *_cachedDaemonStatus;
    objc_sync_exit(r19);
    [r19 release];
    if (r21 == 0x0) {
            [r19 recheckHelperRegistration];
    }
    r0 = [r19 retain];
    r19 = r0;
    objc_sync_enter(r0);
    r20 = [*_cachedDaemonStatus intValue];
    objc_sync_exit(r19);
    r0 = [r19 release];
    if (r20 < 0x3) {
            r0 = 0x1;
    }
    return r0;

