// input: +[PrivilegedInstallHelper registerHelper]
// procedure: {"status": "resolved", "address": "0x10003c674", "name": "+[PrivilegedInstallHelper registerHelper]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    r31 = r31 - 0x40;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    if ([self isMDMInstallation] != 0x0) {
            _cc_log_level(0x3, @"Error: registerHelper refusing to proceed due to detected MDM helper installation");
            r0 = [0x0 autorelease];
    }
    else {
            if (___isPlatformVersionAtLeast(0x1, 0xd, 0x0, 0x0) != 0x0) {
                    r0 = [SMAppService daemonServiceWithPlistName:@"com.corecode.MacUpdaterPrivilegedInstallHelperTool2.plist"];
                    r0 = [r0 retain];
                    r19 = r0;
                    var_28 = 0x0;
                    r0 = [r0 registerAndReturnError:&var_28];
                    r21 = r0;
                    r20 = [var_28 retain];
                    if ((r21 & 0x1) != 0x0) {
                            if (r20 != 0x0) {
                                    r21 = [[r20 description] retain];
                                    _cc_log_level(0x3, @"Error: registerHelper got error despite success error: %@");
                                    [r21 release];
                            }
                            [r19 release];
                            r0 = [r20 autorelease];
                    }
                    else {
                            r0 = [r20 domain];
                            r0 = [r0 retain];
                            r21 = r0;
                            if ([r0 isEqualToString:@"SMAppServiceErrorDomain"] != 0x0) {
                                    r22 = [r20 code];
                                    [r21 release];
                                    if (r22 == 0x1) {
                                            [r19 release];
                                            r0 = [r20 autorelease];
                                    }
                                    else {
                                            r21 = [[r20 description] retain];
                                            _cc_log_level(0x3, @"Error: registerHelper failed with error: %@");
                                            [r21 release];
                                            [r19 release];
                                            r0 = [r20 autorelease];
                                    }
                            }
                            else {
                                    [r21 release];
                                    r21 = [[r20 description] retain];
                                    _cc_log_level(0x3, @"Error: registerHelper failed with error: %@");
                                    [r21 release];
                                    [r19 release];
                                    r0 = [r20 autorelease];
                            }
                    }
            }
            else {
                    r0 = [0x0 autorelease];
            }
    }
    return r0;

