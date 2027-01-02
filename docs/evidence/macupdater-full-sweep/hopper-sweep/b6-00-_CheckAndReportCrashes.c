// input: 0x100002000
// procedure: {"status": "resolved", "address": "0x100002000", "name": "_CheckAndReportCrashes"}
// evidence: ev_f213ce88ee5033121fe1e28f906c28137fd72140171a025914c5a881e4416a77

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
    r31 = r31 + 0xffffffffffffffa0 - 0x530;
    var_60 = **___stack_chk_guard;
    r25 = [arg0 retain];
    r26 = [arg1 retain];
    r28 = [arg2 retain];
    r19 = [[NSUserDefaults standardUserDefaults] retain];
    r20 = [r19 integerForKey:@"CoreLib_nevercheckcrashes"];
    [r19 release];
    if (r20 == 0x0) {
            var_510 = r25;
            r21 = [[NSDate dateWithString:@"2007 01 01" format:@"yyyy dd MM"] retain];
            r20 = [[@"~/Library/Logs/DiagnosticReports/" stringByExpandingTildeInPath] retain];
            r0 = [NSFileManager defaultManager];
            r0 = [r0 retain];
            r19 = r0;
            var_4F8 = r20;
            r20 = [[r0 contentsOfDirectoryAtPath:r20 error:0x0] retain];
            [r19 release];
            var_3A0 = q0;
            var_390 = q0;
            r0 = [r20 retain];
            var_4F0 = r0;
            r0 = [r0 countByEnumeratingWithState:&var_3A0 objects:&decomp_var_e0 count:0x10];
            var_508 = r28;
            decomp_var_500 = r26;
            if (r0 != 0x0) {
                    r9 = *_NSFileModificationDate;
                    r27 = r0;
                    r28 = 0x0;
                    var_4E8 = 0x0;
                    r22 = *var_390;
                    r26 = *r9;
                    do {
                            r24 = 0x0;
                            r19 = r28;
                            do {
                                    if (*var_390 != r22) {
                                            objc_enumerationMutation(var_4F0);
                                    }
                                    r28 = [*(var_398 + r24 * 0x8) retain];
                                    [r19 release];
                                    r19 = [[*_cc appName] retain];
                                    r20 = [r28 hasPrefix:r19];
                                    [r19 release];
                                    if (r20 != 0x0) {
                                            r19 = [[var_4F8 stringByAppendingPathComponent:r28] retain];
                                            r0 = [NSFileManager defaultManager];
                                            r0 = [r0 retain];
                                            r25 = r21;
                                            r21 = r0;
                                            r0 = [r0 attributesOfItemAtPath:r19 error:0x0];
                                            r0 = [r0 retain];
                                            r23 = r0;
                                            r20 = [[r0 objectForKeyedSubscript:r26] retain];
                                            [r23 release];
                                            r0 = r21;
                                            r21 = r25;
                                            [r0 release];
                                            if ([r20 compare:r25] == 0x1) {
                                                    r0 = [r20 retain];
                                                    r1 = r21;
                                                    r21 = r0;
                                                    [r1 release];
                                                    r23 = [r19 retain];
                                                    [var_4E8 release];
                                                    var_4E8 = r23;
                                            }
                                            [r20 release];
                                            [r19 release];
                                    }
                                    r24 = r24 + 0x1;
                                    r19 = r28;
                            } while (r27 != r24);
                            r0 = [var_4F0 countByEnumeratingWithState:&var_3A0 objects:&decomp_var_e0 count:0x10];
                            r27 = r0;
                    } while (r0 != 0x0);
                    [r28 release];
                    r28 = var_508;
                    r26 = decomp_var_500;
            }
            else {
                    var_4E8 = 0x0;
            }
            [var_4F0 release];
            [var_4F0 release];
            [var_4F8 release];
            r20 = [[@"/Library/Logs/DiagnosticReports/" stringByExpandingTildeInPath] retain];
            r0 = [NSFileManager defaultManager];
            r0 = [r0 retain];
            r19 = r0;
            var_4F8 = r20;
            r20 = [[r0 contentsOfDirectoryAtPath:r20 error:0x0] retain];
            [r19 release];
            var_3E0 = q0;
            var_3D0 = q0;
            r0 = [r20 retain];
            var_4F0 = r0;
            r0 = [r0 countByEnumeratingWithState:&var_3E0 objects:&decomp_var_160 count:0x10];
            if (r0 != 0x0) {
                    r27 = r0;
                    r28 = 0x0;
                    r22 = *var_3D0;
                    do {
                            r24 = 0x0;
                            r19 = r28;
                            do {
                                    if (*var_3D0 != r22) {
                                            objc_enumerationMutation(var_4F0);
                                    }
                                    r28 = [*(var_3D8 + r24 * 0x8) retain];
                                    [r19 release];
                                    r19 = [[*_cc appName] retain];
                                    r20 = [r28 hasPrefix:r19];
                                    [r19 release];
                                    if (r20 != 0x0) {
                                            r26 = **_NSFileModificationDate;
                                            r19 = [[var_4F8 stringByAppendingPathComponent:r28] retain];
                                            r0 = [NSFileManager defaultManager];
                                            r0 = [r0 retain];
                                            r25 = r21;
                                            r21 = r0;
                                            r0 = [r0 attributesOfItemAtPath:r19 error:0x0];
                                            r0 = [r0 retain];
                                            r23 = r0;
                                            r20 = [[r0 objectForKeyedSubscript:r26] retain];
                                            [r23 release];
                                            r0 = r21;
                                            r21 = r25;
                                            [r0 release];
                                            if ([r20 compare:r25] == 0x1) {
                                                    r0 = [r20 retain];
                                                    r1 = r21;
                                                    r21 = r0;
                                                    [r1 release];
                                                    r23 = [r19 retain];
                                                    [var_4E8 release];
                                                    var_4E8 = r23;
                                            }
                                            [r20 release];
                                            [r19 release];
                                    }
                                    r24 = r24 + 0x1;
                                    r19 = r28;
                            } while (r27 != r24);
                            r0 = [var_4F0 countByEnumeratingWithState:&var_3E0 objects:&decomp_var_160 count:0x10];
                            r27 = r0;
                    } while (r0 != 0x0);
                    [r28 release];
                    r28 = var_508;
                    r26 = decomp_var_500;
            }
            [var_4F0 release];
            [var_4F0 release];
            [var_4F8 release];
            r25 = var_510;
            r22 = var_4E8;
            if (r22 != 0x0) {
                    var_520 = r21;
                    r0 = [NSUserDefaults standardUserDefaults];
                    r0 = [r0 retain];
                    r19 = r0;
                    r24 = [[r0 objectForKey:@"CoreLib_lastcrashdate"] retain];
                    [r19 release];
                    if (r24 == 0x0) {
                            r24 = [[NSDate distantPast] retain];
                    }
                    r0 = [NSFileManager defaultManager];
                    r0 = [r0 retain];
                    r19 = r0;
                    r0 = [r0 attributesOfItemAtPath:r22 error:0x0];
                    r0 = [r0 retain];
                    r20 = r0;
                    r0 = [r0 objectForKeyedSubscript:**_NSFileModificationDate];
                    r0 = [r0 retain];
                    r21 = r0;
                    r23 = [r0 compare:r24];
                    [r21 release];
                    [r20 release];
                    [r19 release];
                    if (r23 == 0x1) {
                            var_528 = r24;
                            r22 = [[NSData dataWithContentsOfFile:r22] retain];
                            r0 = [NSString alloc];
                            r0 = [r0 initWithData:r22 encoding:0x4];
                            r23 = r0;
                            r0 = [r0 componentsSeparatedByString:@"**********"];
                            r0 = [r0 retain];
                            r19 = r0;
                            r20 = [[r0 lastObject] retain];
                            [r19 release];
                            r19 = [[r20 stringByReplacingOccurrencesOfString:@"&" withString:@"ß"] retain];
                            [r20 release];
                            r27 = [[r19 stringByReplacingOccurrencesOfString:@"?" withString:@"¿"] retain];
                            [r19 release];
                            if (r27 != 0x0) {
                                    var_538 = r22;
                                    var_530 = r23;
                                    if (r26 != 0x0) {
                                            var_420 = q0;
                                            var_410 = q0;
                                            r0 = [r26 retain];
                                            r19 = r0;
                                            r0 = [r0 countByEnumeratingWithState:&var_420 objects:&decomp_var_1e0 count:0x10];
                                            r21 = r0;
                                            if (r0 != 0x0) {
                                                    r20 = 0x0;
                                                    r22 = *var_410;
                                                    do {
                                                            r24 = 0x0;
                                                            do {
                                                                    if (*var_410 != r22) {
                                                                            objc_enumerationMutation(r19);
                                                                    }
                                                                    if ([r27 rangeOfString:*(var_418 + r24 * 0x8)] != 0x7fffffffffffffff) {
                                                                            r20 = 0x1;
                                                                    }
                                                                    r24 = r24 + 0x1;
                                                            } while (r21 != r24);
                                                            r0 = [r19 countByEnumeratingWithState:&var_420 objects:&decomp_var_1e0 count:0x10];
                                                            r21 = r0;
                                                    } while (r0 != 0x0);
                                                    r21 = r20 & 0x1;
                                            }
                                            [r19 release];
                                    }
                                    else {
                                            r21 = 0x1;
                                    }
                                    var_460 = q0;
                                    var_450 = q0;
                                    r0 = [r28 retain];
                                    r19 = r0;
                                    r0 = [r0 countByEnumeratingWithState:&var_460 objects:&decomp_var_260 count:0x10];
                                    if (r0 != 0x0) {
                                            r20 = r0;
                                            r22 = *var_450;
                                            r23 = 0x7fffffffffffffff;
                                            while (true) {
                                                    r24 = 0x0;
                                                    while (true) {
                                                            if (*var_450 != r22) {
                                                                    objc_enumerationMutation(r19);
                                                            }
                                                            if ([r27 rangeOfString:*(var_458 + r24 * 0x8)] != r23) {
                                                                    [r19 release];
                                                                    r22 = var_538;
                                                                    r23 = var_530;
                                                                    temp_0 = 0x1;
                                                                    break;
                                                            }
                                                            r24 = r24 + 0x1;
                                                            if (r20 != r24) {
                                                                    continue;
                                                            }
                                                            temp_0 = 0x0;
                                                            break;
                                                    }
                                                    if (temp_0 == 0x0) {
                                                            r0 = [r19 countByEnumeratingWithState:&var_460 objects:&decomp_var_260 count:0x10];
                                                            r20 = r0;
                                                            if (r0 != 0x0) {
                                                                    continue;
                                                            }
                                                            temp_1 = 0x0;
                                                            break;
                                                    }
                                                    temp_1 = 0x1;
                                                    break;
                                            }
                                            if (temp_1 != 0x0) {
                                                    [r27 release];
                                                    [r23 release];
                                                    [r22 release];
                                                    r22 = var_4E8;
                                                    r24 = var_528;
                                                    [r24 release];
                                                    r21 = var_520;
                                                    [r21 release];
                                                    [r22 release];
                                                    [r28 release];
                                                    [r26 release];
                                                    r0 = [r25 release];
                                                    if (**___stack_chk_guard != var_60) {
                                                            __stack_chk_fail();
                                                    }
                                            }
                                            else {
                                                    [r19 release];
                                                    r22 = var_538;
                                                    r23 = var_530;
                                                    if ([r27 rangeOfString:@"gpusGenerateCrashLog"] == 0x7fffffffffffffff) {
                                                            if (([r27 containsString:@"\"bug_type\":\"309\""] & 0x1) != 0x0) {
                                                                    if (r21 != 0x0) {
                                                                            r0 = *_cc;
                                                                            r0 = [r0 appName];
                                                                            r0 = [r0 retain];
                                                                            r19 = r0;
                                                                            r21 = [[r0 stringByAppendingString:@" Crash Report"] retain];
                                                                            r20 = [[*_cc appName] retain];
                                                                            r23 = [_makeLocalizedString() retain];
                                                                            r25 = [[@"Send" localized] retain];
                                                                            r26 = [[@"Never" localized] retain];
                                                                            r28 = [[@"Cancel" localized] retain];
                                                                            r24 = _alert();
                                                                            [r28 release];
                                                                            [r26 release];
                                                                            [r25 release];
                                                                            [r23 release];
                                                                            [r20 release];
                                                                            [r21 release];
                                                                            [r19 release];
                                                                            r19 = [[NSUserDefaults standardUserDefaults] retain];
                                                                            r20 = [[NSDate dateWithTimeIntervalSinceNow:r2] retain];
                                                                            [r19 setObject:r20 forKey:@"CoreLib_lastcrashdate"];
                                                                            [r20 release];
                                                                            [r19 release];
                                                                            if (r24 != 0x3e9) {
                                                                                    r25 = var_510;
                                                                                    r23 = var_530;
                                                                                    if (r24 == 0x3e8) {
                                                                                            r28 = [_makeMutableString() retain];
                                                                                            r0 = NSSearchPathForDirectoriesInDomains(0x5, 0xffff, 0x1);
                                                                                            r0 = [r0 retain];
                                                                                            var_4A0 = q0;
                                                                                            var_490 = q0;
                                                                                            r3 = &decomp_var_2e0;
                                                                                            var_518 = r0;
                                                                                            r0 = [r0 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                            var_4F0 = r0;
                                                                                            if (r0 != 0x0) {
                                                                                                    var_4F8 = *var_490;
                                                                                                    do {
                                                                                                            r22 = 0x0;
                                                                                                            do {
                                                                                                                    if (*var_490 != var_4F8) {
                                                                                                                            objc_enumerationMutation(var_518);
                                                                                                                    }
                                                                                                                    r20 = *(var_498 + r22 * 0x8);
                                                                                                                    r21 = [[NSFileManager defaultManager] retain];
                                                                                                                    r20 = [[r20 stringByAppendingPathComponent:@"/InputManagers/"] retain];
                                                                                                                    r23 = [[r21 contentsOfDirectoryAtPath:r20 error:0x0] retain];
                                                                                                                    [r20 release];
                                                                                                                    [r21 release];
                                                                                                                    var_4E0 = q0;
                                                                                                                    var_4D0 = q0;
                                                                                                                    r0 = [r23 retain];
                                                                                                                    r21 = r0;
                                                                                                                    r0 = [r0 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                    if (r0 != 0x0) {
                                                                                                                            r20 = r0;
                                                                                                                            r23 = *var_4D0;
                                                                                                                            do {
                                                                                                                                    r24 = 0x0;
                                                                                                                                    do {
                                                                                                                                            if (*var_4D0 != r23) {
                                                                                                                                                    objc_enumerationMutation(r21);
                                                                                                                                            }
                                                                                                                                            r26 = *(var_4D8 + r24 * 0x8);
                                                                                                                                            if (([r26 isEqualToString:@".DS_Store"] & 0x1) == 0x0) {
                                                                                                                                                    [r28 appendFormat:@" %@ ", r3];
                                                                                                                                            }
                                                                                                                                            r24 = r24 + 0x1;
                                                                                                                                    } while (r20 != r24);
                                                                                                                                    r0 = [r21 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                                    r20 = r0;
                                                                                                                            } while (r0 != 0x0);
                                                                                                                    }
                                                                                                                    [r21 release];
                                                                                                                    [r21 release];
                                                                                                                    r22 = r22 + 0x1;
                                                                                                            } while (r22 != var_4F0);
                                                                                                            r3 = &decomp_var_2e0;
                                                                                                            r0 = [var_518 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                            var_4F0 = r0;
                                                                                                    } while (r0 != 0x0);
                                                                                            }
                                                                                            r25 = [[*_cc appName] retain];
                                                                                            r20 = [[**_NSApp delegate] retain];
                                                                                            r21 = objc_opt_respondsToSelector();
                                                                                            [r20 release];
                                                                                            if ((r21 & 0x1) != 0x0) {
                                                                                                    r0 = **_NSApp;
                                                                                                    r0 = [r0 delegate];
                                                                                                    r0 = [r0 retain];
                                                                                                    r20 = r0;
                                                                                                    r19 = [[r0 performSelector:@selector(customSupportRequestAppName)] retain];
                                                                                                    [r25 release];
                                                                                                    [r20 release];
                                                                                                    r25 = r19;
                                                                                            }
                                                                                            r22 = *_NSApp;
                                                                                            r26 = [[*_cc appChecksumSHA] retain];
                                                                                            r20 = [[*r22 delegate] retain];
                                                                                            r21 = objc_opt_respondsToSelector();
                                                                                            [r20 release];
                                                                                            if ((r21 & 0x1) != 0x0) {
                                                                                                    r0 = **_NSApp;
                                                                                                    r0 = [r0 delegate];
                                                                                                    r0 = [r0 retain];
                                                                                                    r20 = r0;
                                                                                                    r19 = [[r0 performSelector:@selector(customSupportRequestLicense)] retain];
                                                                                                    [r26 release];
                                                                                                    [r20 release];
                                                                                                    r26 = r19;
                                                                                            }
                                                                                            r0 = **_NSApp;
                                                                                            r0 = [r0 effectiveAppearance];
                                                                                            r0 = [r0 retain];
                                                                                            r19 = r0;
                                                                                            r0 = [r0 name];
                                                                                            r0 = [r0 retain];
                                                                                            r20 = r0;
                                                                                            [r0 containsString:**_NSAppearanceNameDarkAqua];
                                                                                            [r20 release];
                                                                                            [r19 release];
                                                                                            r20 = [[*_cc appVersionString] retain];
                                                                                            [*_cc appBuildNumber];
                                                                                            var_4F8 = r26;
                                                                                            var_540 = [[NSString stringWithFormat:@"%@ v%@ (%i) Crash Report (License code: %@)", r3, r4, r5, r6] retain];
                                                                                            [r20 release];
                                                                                            r20 = [[@"Please fill in additional details here" localized] retain];
                                                                                            [*_cc appBuildNumber];
                                                                                            r26 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                            r19 = [[*_cc appBundleIdentifier] retain];
                                                                                            r0 = [r26 persistentDomainForName:r19];
                                                                                            r0 = [r0 retain];
                                                                                            r21 = r0;
                                                                                            r24 = [[r0 description] retain];
                                                                                            var_4F0 = r25;
                                                                                            r23 = [[NSString stringWithFormat:@"Unfortunately %@ has crashed!\n\n--%@--\n\n\nInput Managers: %@\n\nCrash Log (%d):\n\n**********\n%@\nUser Defaults:\n\n**********\n%@\n\nDarkmode: %i", r3, r4, r5, r6, r7, r25, r20] retain];
                                                                                            [r24 release];
                                                                                            [r21 release];
                                                                                            [r19 release];
                                                                                            [r26 release];
                                                                                            r0 = r20;
                                                                                            r20 = var_540;
                                                                                            [r0 release];
                                                                                            r22 = r23;
                                                                                            r21 = [[NSString stringWithFormat:@"mailto:%@?subject=%@&body=%@", r3, r4, r5] retain];
                                                                                            r19 = [[NSWorkspace sharedWorkspace] retain];
                                                                                            r0 = [r21 escaped];
                                                                                            r0 = [r0 retain];
                                                                                            r23 = r0;
                                                                                            r24 = [[r0 URL] retain];
                                                                                            r25 = [r19 openURL:r24];
                                                                                            [r24 release];
                                                                                            [r23 release];
                                                                                            [r19 release];
                                                                                            if ((r25 & 0x1) == 0x0) {
                                                                                                    r19 = [[*_cc appName] retain];
                                                                                                    _cc_log_level(0x3, @"Warning: %@ was unable to open the URL.");
                                                                                                    [r19 release];
                                                                                            }
                                                                                            [r21 release];
                                                                                            [r22 release];
                                                                                            [r20 release];
                                                                                            [var_4F8 release];
                                                                                            [var_4F0 release];
                                                                                            [var_518 release];
                                                                                            r25 = var_510;
                                                                                            r22 = var_538;
                                                                                            r23 = var_530;
                                                                                            [r28 release];
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    r0 = [NSUserDefaults standardUserDefaults];
                                                                                    r0 = [r0 retain];
                                                                                    r28 = r0;
                                                                                    [r0 setInteger:0x1 forKey:@"CoreLib_nevercheckcrashes"];
                                                                                    r25 = var_510;
                                                                                    r23 = var_530;
                                                                                    [r28 release];
                                                                            }
                                                                            r0 = [NSUserDefaultsController sharedUserDefaultsController];
                                                                            r0 = [r0 retain];
                                                                            r19 = r0;
                                                                            r20 = [r0 commitEditing];
                                                                            [r19 release];
                                                                            r28 = var_508;
                                                                            r26 = decomp_var_500;
                                                                            if ((r20 & 0x1) == 0x0) {
                                                                                    _cc_log_level(0x3, @"Warning: shared user defaults controller could not commit editing");
                                                                            }
                                                                            [r27 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            r22 = var_4E8;
                                                                            r24 = var_528;
                                                                            [r24 release];
                                                                            r21 = var_520;
                                                                            [r21 release];
                                                                            [r22 release];
                                                                            [r28 release];
                                                                            [r26 release];
                                                                            r0 = [r25 release];
                                                                            if (**___stack_chk_guard != var_60) {
                                                                                    __stack_chk_fail();
                                                                            }
                                                                    }
                                                                    else {
                                                                            [r27 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            r22 = var_4E8;
                                                                            r24 = var_528;
                                                                            [r24 release];
                                                                            r21 = var_520;
                                                                            [r21 release];
                                                                            [r22 release];
                                                                            [r28 release];
                                                                            [r26 release];
                                                                            r0 = [r25 release];
                                                                            if (**___stack_chk_guard != var_60) {
                                                                                    __stack_chk_fail();
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    if ([r27 rangeOfString:@"Crashed Thread"] != 0x7fffffffffffffff) {
                                                                            if (([r27 containsAll:0x10018fb18] & 0x1) == 0x0) {
                                                                                    if (((r21 ^ 0x1) & 0x1) == 0x0) {
                                                                                            r0 = *_cc;
                                                                                            r0 = [r0 appName];
                                                                                            r0 = [r0 retain];
                                                                                            r19 = r0;
                                                                                            r21 = [[r0 stringByAppendingString:@" Crash Report"] retain];
                                                                                            r20 = [[*_cc appName] retain];
                                                                                            r23 = [_makeLocalizedString() retain];
                                                                                            r25 = [[@"Send" localized] retain];
                                                                                            r26 = [[@"Never" localized] retain];
                                                                                            r28 = [[@"Cancel" localized] retain];
                                                                                            r24 = _alert();
                                                                                            [r28 release];
                                                                                            [r26 release];
                                                                                            [r25 release];
                                                                                            [r23 release];
                                                                                            [r20 release];
                                                                                            [r21 release];
                                                                                            [r19 release];
                                                                                            r19 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                            r20 = [[NSDate dateWithTimeIntervalSinceNow:r2] retain];
                                                                                            [r19 setObject:r20 forKey:@"CoreLib_lastcrashdate"];
                                                                                            [r20 release];
                                                                                            [r19 release];
                                                                                            if (r24 != 0x3e9) {
                                                                                                    r25 = var_510;
                                                                                                    r23 = var_530;
                                                                                                    if (r24 == 0x3e8) {
                                                                                                            r28 = [_makeMutableString() retain];
                                                                                                            r0 = NSSearchPathForDirectoriesInDomains(0x5, 0xffff, 0x1);
                                                                                                            r0 = [r0 retain];
                                                                                                            var_4A0 = q0;
                                                                                                            var_490 = q0;
                                                                                                            r3 = &decomp_var_2e0;
                                                                                                            var_518 = r0;
                                                                                                            r0 = [r0 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                            var_4F0 = r0;
                                                                                                            if (r0 != 0x0) {
                                                                                                                    var_4F8 = *var_490;
                                                                                                                    do {
                                                                                                                            r22 = 0x0;
                                                                                                                            do {
                                                                                                                                    if (*var_490 != var_4F8) {
                                                                                                                                            objc_enumerationMutation(var_518);
                                                                                                                                    }
                                                                                                                                    r20 = *(var_498 + r22 * 0x8);
                                                                                                                                    r21 = [[NSFileManager defaultManager] retain];
                                                                                                                                    r20 = [[r20 stringByAppendingPathComponent:@"/InputManagers/"] retain];
                                                                                                                                    r23 = [[r21 contentsOfDirectoryAtPath:r20 error:0x0] retain];
                                                                                                                                    [r20 release];
                                                                                                                                    [r21 release];
                                                                                                                                    var_4E0 = q0;
                                                                                                                                    var_4D0 = q0;
                                                                                                                                    r0 = [r23 retain];
                                                                                                                                    r21 = r0;
                                                                                                                                    r0 = [r0 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                                    if (r0 != 0x0) {
                                                                                                                                            r20 = r0;
                                                                                                                                            r23 = *var_4D0;
                                                                                                                                            do {
                                                                                                                                                    r24 = 0x0;
                                                                                                                                                    do {
                                                                                                                                                            if (*var_4D0 != r23) {
                                                                                                                                                                    objc_enumerationMutation(r21);
                                                                                                                                                            }
                                                                                                                                                            r26 = *(var_4D8 + r24 * 0x8);
                                                                                                                                                            if (([r26 isEqualToString:@".DS_Store"] & 0x1) == 0x0) {
                                                                                                                                                                    [r28 appendFormat:@" %@ ", r3];
                                                                                                                                                            }
                                                                                                                                                            r24 = r24 + 0x1;
                                                                                                                                                    } while (r20 != r24);
                                                                                                                                                    r0 = [r21 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                                                    r20 = r0;
                                                                                                                                            } while (r0 != 0x0);
                                                                                                                                    }
                                                                                                                                    [r21 release];
                                                                                                                                    [r21 release];
                                                                                                                                    r22 = r22 + 0x1;
                                                                                                                            } while (r22 != var_4F0);
                                                                                                                            r3 = &decomp_var_2e0;
                                                                                                                            r0 = [var_518 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                                            var_4F0 = r0;
                                                                                                                    } while (r0 != 0x0);
                                                                                                            }
                                                                                                            r25 = [[*_cc appName] retain];
                                                                                                            r20 = [[**_NSApp delegate] retain];
                                                                                                            r21 = objc_opt_respondsToSelector();
                                                                                                            [r20 release];
                                                                                                            if ((r21 & 0x1) != 0x0) {
                                                                                                                    r0 = **_NSApp;
                                                                                                                    r0 = [r0 delegate];
                                                                                                                    r0 = [r0 retain];
                                                                                                                    r20 = r0;
                                                                                                                    r19 = [[r0 performSelector:@selector(customSupportRequestAppName)] retain];
                                                                                                                    [r25 release];
                                                                                                                    [r20 release];
                                                                                                                    r25 = r19;
                                                                                                            }
                                                                                                            r22 = *_NSApp;
                                                                                                            r26 = [[*_cc appChecksumSHA] retain];
                                                                                                            r20 = [[*r22 delegate] retain];
                                                                                                            r21 = objc_opt_respondsToSelector();
                                                                                                            [r20 release];
                                                                                                            if ((r21 & 0x1) != 0x0) {
                                                                                                                    r0 = **_NSApp;
                                                                                                                    r0 = [r0 delegate];
                                                                                                                    r0 = [r0 retain];
                                                                                                                    r20 = r0;
                                                                                                                    r19 = [[r0 performSelector:@selector(customSupportRequestLicense)] retain];
                                                                                                                    [r26 release];
                                                                                                                    [r20 release];
                                                                                                                    r26 = r19;
                                                                                                            }
                                                                                                            r0 = **_NSApp;
                                                                                                            r0 = [r0 effectiveAppearance];
                                                                                                            r0 = [r0 retain];
                                                                                                            r19 = r0;
                                                                                                            r0 = [r0 name];
                                                                                                            r0 = [r0 retain];
                                                                                                            r20 = r0;
                                                                                                            [r0 containsString:**_NSAppearanceNameDarkAqua];
                                                                                                            [r20 release];
                                                                                                            [r19 release];
                                                                                                            r20 = [[*_cc appVersionString] retain];
                                                                                                            [*_cc appBuildNumber];
                                                                                                            var_4F8 = r26;
                                                                                                            var_540 = [[NSString stringWithFormat:@"%@ v%@ (%i) Crash Report (License code: %@)", r3, r4, r5, r6] retain];
                                                                                                            [r20 release];
                                                                                                            r20 = [[@"Please fill in additional details here" localized] retain];
                                                                                                            [*_cc appBuildNumber];
                                                                                                            r26 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                                            r19 = [[*_cc appBundleIdentifier] retain];
                                                                                                            r0 = [r26 persistentDomainForName:r19];
                                                                                                            r0 = [r0 retain];
                                                                                                            r21 = r0;
                                                                                                            r24 = [[r0 description] retain];
                                                                                                            var_4F0 = r25;
                                                                                                            r23 = [[NSString stringWithFormat:@"Unfortunately %@ has crashed!\n\n--%@--\n\n\nInput Managers: %@\n\nCrash Log (%d):\n\n**********\n%@\nUser Defaults:\n\n**********\n%@\n\nDarkmode: %i", r3, r4, r5, r6, r7, r25, r20] retain];
                                                                                                            [r24 release];
                                                                                                            [r21 release];
                                                                                                            [r19 release];
                                                                                                            [r26 release];
                                                                                                            r0 = r20;
                                                                                                            r20 = var_540;
                                                                                                            [r0 release];
                                                                                                            r22 = r23;
                                                                                                            r21 = [[NSString stringWithFormat:@"mailto:%@?subject=%@&body=%@", r3, r4, r5] retain];
                                                                                                            r19 = [[NSWorkspace sharedWorkspace] retain];
                                                                                                            r0 = [r21 escaped];
                                                                                                            r0 = [r0 retain];
                                                                                                            r23 = r0;
                                                                                                            r24 = [[r0 URL] retain];
                                                                                                            r25 = [r19 openURL:r24];
                                                                                                            [r24 release];
                                                                                                            [r23 release];
                                                                                                            [r19 release];
                                                                                                            if ((r25 & 0x1) == 0x0) {
                                                                                                                    r19 = [[*_cc appName] retain];
                                                                                                                    _cc_log_level(0x3, @"Warning: %@ was unable to open the URL.");
                                                                                                                    [r19 release];
                                                                                                            }
                                                                                                            [r21 release];
                                                                                                            [r22 release];
                                                                                                            [r20 release];
                                                                                                            [var_4F8 release];
                                                                                                            [var_4F0 release];
                                                                                                            [var_518 release];
                                                                                                            r25 = var_510;
                                                                                                            r22 = var_538;
                                                                                                            r23 = var_530;
                                                                                                            [r28 release];
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    r0 = [NSUserDefaults standardUserDefaults];
                                                                                                    r0 = [r0 retain];
                                                                                                    r28 = r0;
                                                                                                    [r0 setInteger:0x1 forKey:@"CoreLib_nevercheckcrashes"];
                                                                                                    r25 = var_510;
                                                                                                    r23 = var_530;
                                                                                                    [r28 release];
                                                                                            }
                                                                                            r0 = [NSUserDefaultsController sharedUserDefaultsController];
                                                                                            r0 = [r0 retain];
                                                                                            r19 = r0;
                                                                                            r20 = [r0 commitEditing];
                                                                                            [r19 release];
                                                                                            r28 = var_508;
                                                                                            r26 = decomp_var_500;
                                                                                            if ((r20 & 0x1) == 0x0) {
                                                                                                    _cc_log_level(0x3, @"Warning: shared user defaults controller could not commit editing");
                                                                                            }
                                                                                            [r27 release];
                                                                                            [r23 release];
                                                                                            [r22 release];
                                                                                            r22 = var_4E8;
                                                                                            r24 = var_528;
                                                                                            [r24 release];
                                                                                            r21 = var_520;
                                                                                            [r21 release];
                                                                                            [r22 release];
                                                                                            [r28 release];
                                                                                            [r26 release];
                                                                                            r0 = [r25 release];
                                                                                            if (**___stack_chk_guard != var_60) {
                                                                                                    __stack_chk_fail();
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            [r27 release];
                                                                                            [r23 release];
                                                                                            [r22 release];
                                                                                            r22 = var_4E8;
                                                                                            r24 = var_528;
                                                                                            [r24 release];
                                                                                            r21 = var_520;
                                                                                            [r21 release];
                                                                                            [r22 release];
                                                                                            [r28 release];
                                                                                            [r26 release];
                                                                                            r0 = [r25 release];
                                                                                            if (**___stack_chk_guard != var_60) {
                                                                                                    __stack_chk_fail();
                                                                                            }
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    [r27 release];
                                                                                    [r23 release];
                                                                                    [r22 release];
                                                                                    r22 = var_4E8;
                                                                                    r24 = var_528;
                                                                                    [r24 release];
                                                                                    r21 = var_520;
                                                                                    [r21 release];
                                                                                    [r22 release];
                                                                                    [r28 release];
                                                                                    [r26 release];
                                                                                    r0 = [r25 release];
                                                                                    if (**___stack_chk_guard != var_60) {
                                                                                            __stack_chk_fail();
                                                                                    }
                                                                            }
                                                                    }
                                                                    else {
                                                                            [r27 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            r22 = var_4E8;
                                                                            r24 = var_528;
                                                                            [r24 release];
                                                                            r21 = var_520;
                                                                            [r21 release];
                                                                            [r22 release];
                                                                            [r28 release];
                                                                            [r26 release];
                                                                            r0 = [r25 release];
                                                                            if (**___stack_chk_guard != var_60) {
                                                                                    __stack_chk_fail();
                                                                            }
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            [r27 release];
                                                            [r23 release];
                                                            [r22 release];
                                                            r22 = var_4E8;
                                                            r24 = var_528;
                                                            [r24 release];
                                                            r21 = var_520;
                                                            [r21 release];
                                                            [r22 release];
                                                            [r28 release];
                                                            [r26 release];
                                                            r0 = [r25 release];
                                                            if (**___stack_chk_guard != var_60) {
                                                                    __stack_chk_fail();
                                                            }
                                                    }
                                            }
                                    }
                                    else {
                                            [r19 release];
                                            r22 = var_538;
                                            r23 = var_530;
                                            if ([r27 rangeOfString:@"gpusGenerateCrashLog"] == 0x7fffffffffffffff) {
                                                    if (([r27 containsString:@"\"bug_type\":\"309\""] & 0x1) != 0x0) {
                                                            if (r21 != 0x0) {
                                                                    r0 = *_cc;
                                                                    r0 = [r0 appName];
                                                                    r0 = [r0 retain];
                                                                    r19 = r0;
                                                                    r21 = [[r0 stringByAppendingString:@" Crash Report"] retain];
                                                                    r20 = [[*_cc appName] retain];
                                                                    r23 = [_makeLocalizedString() retain];
                                                                    r25 = [[@"Send" localized] retain];
                                                                    r26 = [[@"Never" localized] retain];
                                                                    r28 = [[@"Cancel" localized] retain];
                                                                    r24 = _alert();
                                                                    [r28 release];
                                                                    [r26 release];
                                                                    [r25 release];
                                                                    [r23 release];
                                                                    [r20 release];
                                                                    [r21 release];
                                                                    [r19 release];
                                                                    r19 = [[NSUserDefaults standardUserDefaults] retain];
                                                                    r20 = [[NSDate dateWithTimeIntervalSinceNow:r2] retain];
                                                                    [r19 setObject:r20 forKey:@"CoreLib_lastcrashdate"];
                                                                    [r20 release];
                                                                    [r19 release];
                                                                    if (r24 != 0x3e9) {
                                                                            r25 = var_510;
                                                                            r23 = var_530;
                                                                            if (r24 == 0x3e8) {
                                                                                    r28 = [_makeMutableString() retain];
                                                                                    r0 = NSSearchPathForDirectoriesInDomains(0x5, 0xffff, 0x1);
                                                                                    r0 = [r0 retain];
                                                                                    var_4A0 = q0;
                                                                                    var_490 = q0;
                                                                                    r3 = &decomp_var_2e0;
                                                                                    var_518 = r0;
                                                                                    r0 = [r0 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                    var_4F0 = r0;
                                                                                    if (r0 != 0x0) {
                                                                                            var_4F8 = *var_490;
                                                                                            do {
                                                                                                    r22 = 0x0;
                                                                                                    do {
                                                                                                            if (*var_490 != var_4F8) {
                                                                                                                    objc_enumerationMutation(var_518);
                                                                                                            }
                                                                                                            r20 = *(var_498 + r22 * 0x8);
                                                                                                            r21 = [[NSFileManager defaultManager] retain];
                                                                                                            r20 = [[r20 stringByAppendingPathComponent:@"/InputManagers/"] retain];
                                                                                                            r23 = [[r21 contentsOfDirectoryAtPath:r20 error:0x0] retain];
                                                                                                            [r20 release];
                                                                                                            [r21 release];
                                                                                                            var_4E0 = q0;
                                                                                                            var_4D0 = q0;
                                                                                                            r0 = [r23 retain];
                                                                                                            r21 = r0;
                                                                                                            r0 = [r0 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                            if (r0 != 0x0) {
                                                                                                                    r20 = r0;
                                                                                                                    r23 = *var_4D0;
                                                                                                                    do {
                                                                                                                            r24 = 0x0;
                                                                                                                            do {
                                                                                                                                    if (*var_4D0 != r23) {
                                                                                                                                            objc_enumerationMutation(r21);
                                                                                                                                    }
                                                                                                                                    r26 = *(var_4D8 + r24 * 0x8);
                                                                                                                                    if (([r26 isEqualToString:@".DS_Store"] & 0x1) == 0x0) {
                                                                                                                                            [r28 appendFormat:@" %@ ", r3];
                                                                                                                                    }
                                                                                                                                    r24 = r24 + 0x1;
                                                                                                                            } while (r20 != r24);
                                                                                                                            r0 = [r21 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                            r20 = r0;
                                                                                                                    } while (r0 != 0x0);
                                                                                                            }
                                                                                                            [r21 release];
                                                                                                            [r21 release];
                                                                                                            r22 = r22 + 0x1;
                                                                                                    } while (r22 != var_4F0);
                                                                                                    r3 = &decomp_var_2e0;
                                                                                                    r0 = [var_518 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                    var_4F0 = r0;
                                                                                            } while (r0 != 0x0);
                                                                                    }
                                                                                    r25 = [[*_cc appName] retain];
                                                                                    r20 = [[**_NSApp delegate] retain];
                                                                                    r21 = objc_opt_respondsToSelector();
                                                                                    [r20 release];
                                                                                    if ((r21 & 0x1) != 0x0) {
                                                                                            r0 = **_NSApp;
                                                                                            r0 = [r0 delegate];
                                                                                            r0 = [r0 retain];
                                                                                            r20 = r0;
                                                                                            r19 = [[r0 performSelector:@selector(customSupportRequestAppName)] retain];
                                                                                            [r25 release];
                                                                                            [r20 release];
                                                                                            r25 = r19;
                                                                                    }
                                                                                    r22 = *_NSApp;
                                                                                    r26 = [[*_cc appChecksumSHA] retain];
                                                                                    r20 = [[*r22 delegate] retain];
                                                                                    r21 = objc_opt_respondsToSelector();
                                                                                    [r20 release];
                                                                                    if ((r21 & 0x1) != 0x0) {
                                                                                            r0 = **_NSApp;
                                                                                            r0 = [r0 delegate];
                                                                                            r0 = [r0 retain];
                                                                                            r20 = r0;
                                                                                            r19 = [[r0 performSelector:@selector(customSupportRequestLicense)] retain];
                                                                                            [r26 release];
                                                                                            [r20 release];
                                                                                            r26 = r19;
                                                                                    }
                                                                                    r0 = **_NSApp;
                                                                                    r0 = [r0 effectiveAppearance];
                                                                                    r0 = [r0 retain];
                                                                                    r19 = r0;
                                                                                    r0 = [r0 name];
                                                                                    r0 = [r0 retain];
                                                                                    r20 = r0;
                                                                                    [r0 containsString:**_NSAppearanceNameDarkAqua];
                                                                                    [r20 release];
                                                                                    [r19 release];
                                                                                    r20 = [[*_cc appVersionString] retain];
                                                                                    [*_cc appBuildNumber];
                                                                                    var_4F8 = r26;
                                                                                    var_540 = [[NSString stringWithFormat:@"%@ v%@ (%i) Crash Report (License code: %@)", r3, r4, r5, r6] retain];
                                                                                    [r20 release];
                                                                                    r20 = [[@"Please fill in additional details here" localized] retain];
                                                                                    [*_cc appBuildNumber];
                                                                                    r26 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                    r19 = [[*_cc appBundleIdentifier] retain];
                                                                                    r0 = [r26 persistentDomainForName:r19];
                                                                                    r0 = [r0 retain];
                                                                                    r21 = r0;
                                                                                    r24 = [[r0 description] retain];
                                                                                    var_4F0 = r25;
                                                                                    r23 = [[NSString stringWithFormat:@"Unfortunately %@ has crashed!\n\n--%@--\n\n\nInput Managers: %@\n\nCrash Log (%d):\n\n**********\n%@\nUser Defaults:\n\n**********\n%@\n\nDarkmode: %i", r3, r4, r5, r6, r7, r25, r20] retain];
                                                                                    [r24 release];
                                                                                    [r21 release];
                                                                                    [r19 release];
                                                                                    [r26 release];
                                                                                    r0 = r20;
                                                                                    r20 = var_540;
                                                                                    [r0 release];
                                                                                    r22 = r23;
                                                                                    r21 = [[NSString stringWithFormat:@"mailto:%@?subject=%@&body=%@", r3, r4, r5] retain];
                                                                                    r19 = [[NSWorkspace sharedWorkspace] retain];
                                                                                    r0 = [r21 escaped];
                                                                                    r0 = [r0 retain];
                                                                                    r23 = r0;
                                                                                    r24 = [[r0 URL] retain];
                                                                                    r25 = [r19 openURL:r24];
                                                                                    [r24 release];
                                                                                    [r23 release];
                                                                                    [r19 release];
                                                                                    if ((r25 & 0x1) == 0x0) {
                                                                                            r19 = [[*_cc appName] retain];
                                                                                            _cc_log_level(0x3, @"Warning: %@ was unable to open the URL.");
                                                                                            [r19 release];
                                                                                    }
                                                                                    [r21 release];
                                                                                    [r22 release];
                                                                                    [r20 release];
                                                                                    [var_4F8 release];
                                                                                    [var_4F0 release];
                                                                                    [var_518 release];
                                                                                    r25 = var_510;
                                                                                    r22 = var_538;
                                                                                    r23 = var_530;
                                                                                    [r28 release];
                                                                            }
                                                                    }
                                                                    else {
                                                                            r0 = [NSUserDefaults standardUserDefaults];
                                                                            r0 = [r0 retain];
                                                                            r28 = r0;
                                                                            [r0 setInteger:0x1 forKey:@"CoreLib_nevercheckcrashes"];
                                                                            r25 = var_510;
                                                                            r23 = var_530;
                                                                            [r28 release];
                                                                    }
                                                                    r0 = [NSUserDefaultsController sharedUserDefaultsController];
                                                                    r0 = [r0 retain];
                                                                    r19 = r0;
                                                                    r20 = [r0 commitEditing];
                                                                    [r19 release];
                                                                    r28 = var_508;
                                                                    r26 = decomp_var_500;
                                                                    if ((r20 & 0x1) == 0x0) {
                                                                            _cc_log_level(0x3, @"Warning: shared user defaults controller could not commit editing");
                                                                    }
                                                                    [r27 release];
                                                                    [r23 release];
                                                                    [r22 release];
                                                                    r22 = var_4E8;
                                                                    r24 = var_528;
                                                                    [r24 release];
                                                                    r21 = var_520;
                                                                    [r21 release];
                                                                    [r22 release];
                                                                    [r28 release];
                                                                    [r26 release];
                                                                    r0 = [r25 release];
                                                                    if (**___stack_chk_guard != var_60) {
                                                                            __stack_chk_fail();
                                                                    }
                                                            }
                                                            else {
                                                                    [r27 release];
                                                                    [r23 release];
                                                                    [r22 release];
                                                                    r22 = var_4E8;
                                                                    r24 = var_528;
                                                                    [r24 release];
                                                                    r21 = var_520;
                                                                    [r21 release];
                                                                    [r22 release];
                                                                    [r28 release];
                                                                    [r26 release];
                                                                    r0 = [r25 release];
                                                                    if (**___stack_chk_guard != var_60) {
                                                                            __stack_chk_fail();
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            if ([r27 rangeOfString:@"Crashed Thread"] != 0x7fffffffffffffff) {
                                                                    if (([r27 containsAll:0x10018fb18] & 0x1) == 0x0) {
                                                                            if (((r21 ^ 0x1) & 0x1) == 0x0) {
                                                                                    r0 = *_cc;
                                                                                    r0 = [r0 appName];
                                                                                    r0 = [r0 retain];
                                                                                    r19 = r0;
                                                                                    r21 = [[r0 stringByAppendingString:@" Crash Report"] retain];
                                                                                    r20 = [[*_cc appName] retain];
                                                                                    r23 = [_makeLocalizedString() retain];
                                                                                    r25 = [[@"Send" localized] retain];
                                                                                    r26 = [[@"Never" localized] retain];
                                                                                    r28 = [[@"Cancel" localized] retain];
                                                                                    r24 = _alert();
                                                                                    [r28 release];
                                                                                    [r26 release];
                                                                                    [r25 release];
                                                                                    [r23 release];
                                                                                    [r20 release];
                                                                                    [r21 release];
                                                                                    [r19 release];
                                                                                    r19 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                    r20 = [[NSDate dateWithTimeIntervalSinceNow:r2] retain];
                                                                                    [r19 setObject:r20 forKey:@"CoreLib_lastcrashdate"];
                                                                                    [r20 release];
                                                                                    [r19 release];
                                                                                    if (r24 != 0x3e9) {
                                                                                            r25 = var_510;
                                                                                            r23 = var_530;
                                                                                            if (r24 == 0x3e8) {
                                                                                                    r28 = [_makeMutableString() retain];
                                                                                                    r0 = NSSearchPathForDirectoriesInDomains(0x5, 0xffff, 0x1);
                                                                                                    r0 = [r0 retain];
                                                                                                    var_4A0 = q0;
                                                                                                    var_490 = q0;
                                                                                                    r3 = &decomp_var_2e0;
                                                                                                    var_518 = r0;
                                                                                                    r0 = [r0 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                    var_4F0 = r0;
                                                                                                    if (r0 != 0x0) {
                                                                                                            var_4F8 = *var_490;
                                                                                                            do {
                                                                                                                    r22 = 0x0;
                                                                                                                    do {
                                                                                                                            if (*var_490 != var_4F8) {
                                                                                                                                    objc_enumerationMutation(var_518);
                                                                                                                            }
                                                                                                                            r20 = *(var_498 + r22 * 0x8);
                                                                                                                            r21 = [[NSFileManager defaultManager] retain];
                                                                                                                            r20 = [[r20 stringByAppendingPathComponent:@"/InputManagers/"] retain];
                                                                                                                            r23 = [[r21 contentsOfDirectoryAtPath:r20 error:0x0] retain];
                                                                                                                            [r20 release];
                                                                                                                            [r21 release];
                                                                                                                            var_4E0 = q0;
                                                                                                                            var_4D0 = q0;
                                                                                                                            r0 = [r23 retain];
                                                                                                                            r21 = r0;
                                                                                                                            r0 = [r0 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                            if (r0 != 0x0) {
                                                                                                                                    r20 = r0;
                                                                                                                                    r23 = *var_4D0;
                                                                                                                                    do {
                                                                                                                                            r24 = 0x0;
                                                                                                                                            do {
                                                                                                                                                    if (*var_4D0 != r23) {
                                                                                                                                                            objc_enumerationMutation(r21);
                                                                                                                                                    }
                                                                                                                                                    r26 = *(var_4D8 + r24 * 0x8);
                                                                                                                                                    if (([r26 isEqualToString:@".DS_Store"] & 0x1) == 0x0) {
                                                                                                                                                            [r28 appendFormat:@" %@ ", r3];
                                                                                                                                                    }
                                                                                                                                                    r24 = r24 + 0x1;
                                                                                                                                            } while (r20 != r24);
                                                                                                                                            r0 = [r21 countByEnumeratingWithState:&var_4E0 objects:&decomp_var_360 count:0x10];
                                                                                                                                            r20 = r0;
                                                                                                                                    } while (r0 != 0x0);
                                                                                                                            }
                                                                                                                            [r21 release];
                                                                                                                            [r21 release];
                                                                                                                            r22 = r22 + 0x1;
                                                                                                                    } while (r22 != var_4F0);
                                                                                                                    r3 = &decomp_var_2e0;
                                                                                                                    r0 = [var_518 countByEnumeratingWithState:&var_4A0 objects:r3 count:0x10];
                                                                                                                    var_4F0 = r0;
                                                                                                            } while (r0 != 0x0);
                                                                                                    }
                                                                                                    r25 = [[*_cc appName] retain];
                                                                                                    r20 = [[**_NSApp delegate] retain];
                                                                                                    r21 = objc_opt_respondsToSelector();
                                                                                                    [r20 release];
                                                                                                    if ((r21 & 0x1) != 0x0) {
                                                                                                            r0 = **_NSApp;
                                                                                                            r0 = [r0 delegate];
                                                                                                            r0 = [r0 retain];
                                                                                                            r20 = r0;
                                                                                                            r19 = [[r0 performSelector:@selector(customSupportRequestAppName)] retain];
                                                                                                            [r25 release];
                                                                                                            [r20 release];
                                                                                                            r25 = r19;
                                                                                                    }
                                                                                                    r22 = *_NSApp;
                                                                                                    r26 = [[*_cc appChecksumSHA] retain];
                                                                                                    r20 = [[*r22 delegate] retain];
                                                                                                    r21 = objc_opt_respondsToSelector();
                                                                                                    [r20 release];
                                                                                                    if ((r21 & 0x1) != 0x0) {
                                                                                                            r0 = **_NSApp;
                                                                                                            r0 = [r0 delegate];
                                                                                                            r0 = [r0 retain];
                                                                                                            r20 = r0;
                                                                                                            r19 = [[r0 performSelector:@selector(customSupportRequestLicense)] retain];
                                                                                                            [r26 release];
                                                                                                            [r20 release];
                                                                                                            r26 = r19;
                                                                                                    }
                                                                                                    r0 = **_NSApp;
                                                                                                    r0 = [r0 effectiveAppearance];
                                                                                                    r0 = [r0 retain];
                                                                                                    r19 = r0;
                                                                                                    r0 = [r0 name];
                                                                                                    r0 = [r0 retain];
                                                                                                    r20 = r0;
                                                                                                    [r0 containsString:**_NSAppearanceNameDarkAqua];
                                                                                                    [r20 release];
                                                                                                    [r19 release];
                                                                                                    r20 = [[*_cc appVersionString] retain];
                                                                                                    [*_cc appBuildNumber];
                                                                                                    var_4F8 = r26;
                                                                                                    var_540 = [[NSString stringWithFormat:@"%@ v%@ (%i) Crash Report (License code: %@)", r3, r4, r5, r6] retain];
                                                                                                    [r20 release];
                                                                                                    r20 = [[@"Please fill in additional details here" localized] retain];
                                                                                                    [*_cc appBuildNumber];
                                                                                                    r26 = [[NSUserDefaults standardUserDefaults] retain];
                                                                                                    r19 = [[*_cc appBundleIdentifier] retain];
                                                                                                    r0 = [r26 persistentDomainForName:r19];
                                                                                                    r0 = [r0 retain];
                                                                                                    r21 = r0;
                                                                                                    r24 = [[r0 description] retain];
                                                                                                    var_4F0 = r25;
                                                                                                    r23 = [[NSString stringWithFormat:@"Unfortunately %@ has crashed!\n\n--%@--\n\n\nInput Managers: %@\n\nCrash Log (%d):\n\n**********\n%@\nUser Defaults:\n\n**********\n%@\n\nDarkmode: %i", r3, r4, r5, r6, r7, r25, r20] retain];
                                                                                                    [r24 release];
                                                                                                    [r21 release];
                                                                                                    [r19 release];
                                                                                                    [r26 release];
                                                                                                    r0 = r20;
                                                                                                    r20 = var_540;
                                                                                                    [r0 release];
                                                                                                    r22 = r23;
                                                                                                    r21 = [[NSString stringWithFormat:@"mailto:%@?subject=%@&body=%@", r3, r4, r5] retain];
                                                                                                    r19 = [[NSWorkspace sharedWorkspace] retain];
                                                                                                    r0 = [r21 escaped];
                                                                                                    r0 = [r0 retain];
                                                                                                    r23 = r0;
                                                                                                    r24 = [[r0 URL] retain];
                                                                                                    r25 = [r19 openURL:r24];
                                                                                                    [r24 release];
                                                                                                    [r23 release];
                                                                                                    [r19 release];
                                                                                                    if ((r25 & 0x1) == 0x0) {
                                                                                                            r19 = [[*_cc appName] retain];
                                                                                                            _cc_log_level(0x3, @"Warning: %@ was unable to open the URL.");
                                                                                                            [r19 release];
                                                                                                    }
                                                                                                    [r21 release];
                                                                                                    [r22 release];
                                                                                                    [r20 release];
                                                                                                    [var_4F8 release];
                                                                                                    [var_4F0 release];
                                                                                                    [var_518 release];
                                                                                                    r25 = var_510;
                                                                                                    r22 = var_538;
                                                                                                    r23 = var_530;
                                                                                                    [r28 release];
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            r0 = [NSUserDefaults standardUserDefaults];
                                                                                            r0 = [r0 retain];
                                                                                            r28 = r0;
                                                                                            [r0 setInteger:0x1 forKey:@"CoreLib_nevercheckcrashes"];
                                                                                            r25 = var_510;
                                                                                            r23 = var_530;
                                                                                            [r28 release];
                                                                                    }
                                                                                    r0 = [NSUserDefaultsController sharedUserDefaultsController];
                                                                                    r0 = [r0 retain];
                                                                                    r19 = r0;
                                                                                    r20 = [r0 commitEditing];
                                                                                    [r19 release];
                                                                                    r28 = var_508;
                                                                                    r26 = decomp_var_500;
                                                                                    if ((r20 & 0x1) == 0x0) {
                                                                                            _cc_log_level(0x3, @"Warning: shared user defaults controller could not commit editing");
                                                                                    }
                                                                                    [r27 release];
                                                                                    [r23 release];
                                                                                    [r22 release];
                                                                                    r22 = var_4E8;
                                                                                    r24 = var_528;
                                                                                    [r24 release];
                                                                                    r21 = var_520;
                                                                                    [r21 release];
                                                                                    [r22 release];
                                                                                    [r28 release];
                                                                                    [r26 release];
                                                                                    r0 = [r25 release];
                                                                                    if (**___stack_chk_guard != var_60) {
                                                                                            __stack_chk_fail();
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    [r27 release];
                                                                                    [r23 release];
                                                                                    [r22 release];
                                                                                    r22 = var_4E8;
                                                                                    r24 = var_528;
                                                                                    [r24 release];
                                                                                    r21 = var_520;
                                                                                    [r21 release];
                                                                                    [r22 release];
                                                                                    [r28 release];
                                                                                    [r26 release];
                                                                                    r0 = [r25 release];
                                                                                    if (**___stack_chk_guard != var_60) {
                                                                                            __stack_chk_fail();
                                                                                    }
                                                                            }
                                                                    }
                                                                    else {
                                                                            [r27 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            r22 = var_4E8;
                                                                            r24 = var_528;
                                                                            [r24 release];
                                                                            r21 = var_520;
                                                                            [r21 release];
                                                                            [r22 release];
                                                                            [r28 release];
                                                                            [r26 release];
                                                                            r0 = [r25 release];
                                                                            if (**___stack_chk_guard != var_60) {
                                                                                    __stack_chk_fail();
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    [r27 release];
                                                                    [r23 release];
                                                                    [r22 release];
                                                                    r22 = var_4E8;
                                                                    r24 = var_528;
                                                                    [r24 release];
                                                                    r21 = var_520;
                                                                    [r21 release];
                                                                    [r22 release];
                                                                    [r28 release];
                                                                    [r26 release];
                                                                    r0 = [r25 release];
                                                                    if (**___stack_chk_guard != var_60) {
                                                                            __stack_chk_fail();
                                                                    }
                                                            }
                                                    }
                                            }
                                            else {
                                                    [r27 release];
                                                    [r23 release];
                                                    [r22 release];
                                                    r22 = var_4E8;
                                                    r24 = var_528;
                                                    [r24 release];
                                                    r21 = var_520;
                                                    [r21 release];
                                                    [r22 release];
                                                    [r28 release];
                                                    [r26 release];
                                                    r0 = [r25 release];
                                                    if (**___stack_chk_guard != var_60) {
                                                            __stack_chk_fail();
                                                    }
                                            }
                                    }
                            }
                            else {
                                    [r27 release];
                                    [r23 release];
                                    [r22 release];
                                    r22 = var_4E8;
                                    r24 = var_528;
                                    [r24 release];
                                    r21 = var_520;
                                    [r21 release];
                                    [r22 release];
                                    [r28 release];
                                    [r26 release];
                                    r0 = [r25 release];
                                    if (**___stack_chk_guard != var_60) {
                                            __stack_chk_fail();
                                    }
                            }
                    }
                    else {
                            [r24 release];
                            r21 = var_520;
                            [r21 release];
                            [r22 release];
                            [r28 release];
                            [r26 release];
                            r0 = [r25 release];
                            if (**___stack_chk_guard != var_60) {
                                    __stack_chk_fail();
                            }
                    }
            }
            else {
                    [r21 release];
                    [r22 release];
                    [r28 release];
                    [r26 release];
                    r0 = [r25 release];
                    if (**___stack_chk_guard != var_60) {
                            __stack_chk_fail();
                    }
            }
    }
    else {
            [r28 release];
            [r26 release];
            r0 = [r25 release];
            if (**___stack_chk_guard != var_60) {
                    __stack_chk_fail();
            }
    }
    return r0;

