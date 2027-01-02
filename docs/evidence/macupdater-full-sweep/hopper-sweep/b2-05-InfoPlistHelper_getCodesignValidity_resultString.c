// selector: +[InfoPlistHelper getCodesignValidity:resultString:]
// procedure: {"status": "resolved", "address": "0x10001e5e8", "name": "+[InfoPlistHelper getCodesignValidity:resultString:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0xa0;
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
    r21 = arg3;
    var_48 = **___stack_chk_guard;
    r19 = [arg2 retain];
    var_78 = 0x0;
    r0 = [NSURL fileURLWithPath:r19];
    r0 = SecStaticCodeCreateWithPath(r0, 0x0, &var_78);
    r20 = r0;
    r0 = var_78;
    asm { ccmp       x0, #0x0, #0x4, eq };
    if (!asm { ccmp       x0, #0x0, #0x4, eq }) {
            _cc_log_level(0x5, @"SecStaticCodeCreateWithPath() failed for %@: %d");
            asm { ccmp       w20, w9, #0x4, ne };
            if (!asm { ccmp       w20, w9, #0x4, ne }) {
                    r21 = 0x0;
            }
            else {
                    r21 = 0x2;
            }
    }
    else {
            if (SecStaticCodeCheckValidity(r0, 0x11, 0x0) != 0x0) {
                    var_80 = 0x0;
                    r0 = SecStaticCodeCheckValidityWithErrors(var_78, 0x11, 0x0, &var_80);
                    r0 = var_80;
                    if (r0 != 0x0) {
                            r0 = CFErrorCopyDescription(r0);
                            r0 = objc_retainAutorelease(r0);
                            r20 = r0;
                            *r21 = r0;
                            r0 = CFErrorGetCode(var_80);
                            if (r0 != 0xffffffffffff210c) {
                                    r22 = r0;
                                    if ([r20 containsString:@"CSSMERR_TP_CERT_REVOKED"] != 0x0) {
                                            CFRelease(var_80);
                                            CFRelease(var_78);
                                            r21 = 0x3;
                                    }
                                    else {
                                            switch (r22) {
                                                case -1531:
                                                    CFRelease(var_80);
                                                    CFRelease(var_78);
                                                    r21 = 0x0;
                                                    break;
                                                case -1526:
                                                    CFRelease(var_80);
                                                    CFRelease(var_78);
                                                    r21 = 0x0;
                                                    break;
                                                default:
                                                    if (r22 == 0xfffffffffffffa10) {
                                                            var_58 = r19;
                                                            r0 = [NSArray arrayWithObjects:&var_58 count:0x2];
                                                            r0 = [r0 retain];
                                                            r21 = r0;
                                                            r0 = [r0 path];
                                                            r0 = [r0 retain];
                                                            r22 = r0;
                                                            r23 = [r0 fileExists];
                                                            [r22 release];
                                                            [r21 release];
                                                            if (r23 != 0x0) {
                                                                    var_70 = @"/usr/bin/codesign";
                                                                    r0 = [NSArray arrayWithObjects:&var_70 count:0x3];
                                                                    r0 = [r0 retain];
                                                                    r21 = r0;
                                                                    r22 = [[r0 runAsTask] retain];
                                                                    [r21 release];
                                                                    if ([r22 containsString:@"Signature=adhoc"] == 0x0) {
                                                                            r21 = 0x2;
                                                                    }
                                                                    else {
                                                                            r21 = 0x0;
                                                                    }
                                                                    [r22 release];
                                                            }
                                                            else {
                                                                    r21 = 0x0;
                                                            }
                                                    }
                                                    else {
                                                            CFRelease(var_80);
                                                            CFRelease(var_78);
                                                            r21 = 0x2;
                                                    }
                                                    break;
                                                default:
                                                    switch (r22) {
                                                        case -1518:
                                                            *r21 = @"A sealed resource is missing or invalid.";
                                                            CFRelease(var_80);
                                                            CFRelease(var_78);
                                                            r21 = 0x2;
                                                            break;
                                                        case -1475:
                                                            if ([r20 containsString:@"ambiguous"] != 0x0) {
                                                                    CFRelease(var_80);
                                                                    CFRelease(var_78);
                                                                    r21 = 0x0;
                                                            }
                                                            else {
                                                                    CFRelease(var_80);
                                                                    CFRelease(var_78);
                                                                    r21 = 0x2;
                                                            }
                                                            break;
                                                        default:
                                                            if (r22 == 0xfffffffffffffa2c) {
                                                                    if ([r20 containsString:@"ambiguous"] != 0x0) {
                                                                            CFRelease(var_80);
                                                                            CFRelease(var_78);
                                                                            r21 = 0x0;
                                                                    }
                                                                    else {
                                                                            CFRelease(var_80);
                                                                            CFRelease(var_78);
                                                                            r21 = 0x2;
                                                                    }
                                                            }
                                                            else {
                                                                    CFRelease(var_80);
                                                                    CFRelease(var_78);
                                                                    r21 = 0x2;
                                                            }
                                                            break;
                                                    }
                                            }
                                    }
                            }
                            else {
                                    CFRelease(var_80);
                                    CFRelease(var_78);
                                    r21 = 0x3;
                            }
                            [r20 release];
                    }
                    else {
                            CFRelease(var_78);
                            r21 = 0x2;
                    }
            }
            else {
                    CFRelease(var_78);
                    r21 = 0x1;
            }
    }
    r0 = [r19 release];
    if (**___stack_chk_guard != var_48) {
            __stack_chk_fail();
    }
    r0 = r21;
    return r0;

