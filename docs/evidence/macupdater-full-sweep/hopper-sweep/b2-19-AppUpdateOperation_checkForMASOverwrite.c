// selector: -[AppUpdateOperation checkForMASOverwrite]
// procedure: {"status": "resolved", "address": "0x100091388", "name": "-[AppUpdateOperation checkForMASOverwrite]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    var_20 = r22;
    decomp_var_18 = r21;
    r31 = r31 + 0xffffffffffffffd0;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = self;
    r0 = [self appInfo];
    r0 = [r0 retain];
    r20 = r0;
    r21 = [r0 hasUpdate];
    [r20 release];
    if (r21 == 0x2) {
            r0 = [r19 delegate];
            r0 = [r0 retain];
            r20 = r0;
            r19 = [r0 appUpdateOperationConfirmMASOverwrite:r19];
            [r20 release];
            r0 = r19;
    }
    else {
            r0 = 0x1;
    }
    return r0;

