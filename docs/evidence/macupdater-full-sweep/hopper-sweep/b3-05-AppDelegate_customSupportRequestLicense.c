// input: -[AppDelegate customSupportRequestLicense]
// procedure: {"status": "resolved", "address": "0x1000e8258", "name": "-[AppDelegate customSupportRequestLicense]"}
// evidence: ev_f5f37700be3491493dbdf629550b6018887736c238a7918c0f518ca41b532a3e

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
    r0 = [MacUpdater checkUnsupportedReason];
    r0 = [r0 retain];
    r19 = r0;
    if (r0 != 0x0) {
            r24 = [r19 retain];
    }
    else {
            r0 = [AppDelegate checksumAppBinary];
            r0 = [r0 retain];
            r20 = r0;
            r21 = [[r0 clamp:0xa] retain];
            r0 = [AppDelegate checksumSparkleFramework];
            r0 = [r0 retain];
            r22 = r0;
            r23 = [[r0 clamp:0xa] retain];
            r0 = [AppDelegate checksumCodeResources];
            r0 = [r0 retain];
            r25 = r0;
            r26 = [[r0 clamp:0xa] retain];
            r24 = [JMHostInformation hasFullDiskAccess];
            r27 = [PrivilegedInstallHelper isNeedingFDA] ^ 0x1;
            r8 = _kAllowErrorreportsKey;
            if ([@"AllowErrorreports" defaultInt] == 0x0) {
                    r8 = 0x1;
            }
            r24 = [_makeString() retain];
            [r26 release];
            [r25 release];
            [r23 release];
            [r22 release];
            [r21 release];
            [r20 release];
    }
    [r19 release];
    r0 = [r24 autorelease];
    return r0;

