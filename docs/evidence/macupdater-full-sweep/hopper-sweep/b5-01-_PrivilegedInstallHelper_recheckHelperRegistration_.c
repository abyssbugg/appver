// input: +[PrivilegedInstallHelper recheckHelperRegistration]
// procedure: {"status": "resolved", "address": "0x10003bdc0", "name": "+[PrivilegedInstallHelper recheckHelperRegistration]"}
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
    r0 = [r19 _helperRegistrationStatus];
    r0 = [NSNumber numberWithInteger:r0];
    r0 = [r0 retain];
    r8 = *_cachedDaemonStatus;
    *_cachedDaemonStatus = r0;
    [r8 release];
    objc_sync_exit(r19);
    [r19 release];
    r0 = [r19 retain];
    r20 = r0;
    objc_sync_enter(r0);
    if ([*_cachedDaemonStatus intValue] == 0x1) {
            r19 = 0x1;
    }
    objc_sync_exit(r20);
    [r20 release];
    r0 = r19;
    return r0;

