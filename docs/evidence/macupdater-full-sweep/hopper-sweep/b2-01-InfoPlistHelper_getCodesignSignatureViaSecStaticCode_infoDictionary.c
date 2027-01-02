// selector: +[InfoPlistHelper getCodesignSignatureViaSecStaticCode:infoDictionary:]
// procedure: {"status": "resolved", "address": "0x10001d8a4", "name": "+[InfoPlistHelper getCodesignSignatureViaSecStaticCode:infoDictionary:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0x60;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r0 = [arg2 fileURL];
    r0 = [r0 retain];
    r19 = r0;
    r0 = SecStaticCodeCreateWithPath(r0, 0x0, &var_28);
    if (r0 == 0x0) {
            r8 = var_28;
            if (r8 != 0x0) {
                    r0 = SecCodeCopySigningInformation(r8, 0x2, &var_30);
                    if (r0 == 0x0) {
                            r8 = var_30;
                            if (r8 != 0x0) {
                                    r0 = CFDictionaryGetValue(r8, **_kSecCodeInfoCertificates);
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    if ([r0 count] != 0x0) {
                                            r0 = [r20 firstObject];
                                            r0 = [r0 retain];
                                            r21 = r0;
                                            [r0 release];
                                            r0 = SecCertificateCopyCommonName(r21, &var_38);
                                            r22 = r0;
                                            CFRelease(var_30);
                                            CFRelease(var_28);
                                            r21 = var_38;
                                            if (r21 != 0x0 && r22 != 0x0) {
                                                    r0 = r21;
                                                    CFRelease(r0);
                                                    r21 = 0x0;
                                            }
                                    }
                                    else {
                                            CFRelease(var_30);
                                            r0 = var_28;
                                            CFRelease(r0);
                                            r21 = 0x0;
                                    }
                                    [r20 release];
                            }
                            else {
                                    _cc_log_level(0x5, @"SecCodeCopySigningInformation() error for %@: %d");
                                    CFRelease(var_28);
                                    r21 = 0x0;
                            }
                    }
                    else {
                            _cc_log_level(0x5, @"SecCodeCopySigningInformation() error for %@: %d");
                            CFRelease(var_28);
                            r21 = 0x0;
                    }
            }
            else {
                    _cc_log_level(0x5, @"SecStaticCodeCreateWithPath() error for %@: %d");
                    r21 = 0x0;
            }
    }
    else {
            _cc_log_level(0x5, @"SecStaticCodeCreateWithPath() error for %@: %d");
            r21 = 0x0;
    }
    [r19 release];
    r0 = [r21 autorelease];
    return r0;

