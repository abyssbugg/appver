// input: -[MacUpdater watchForExternalUpdateOfApp:installerApp:rescanSimilar:]
// procedure: {"status": "resolved", "address": "0x10002ada0", "name": "-[MacUpdater watchForExternalUpdateOfApp:installerApp:rescanSimilar:]"}
// evidence: ev_5ce972f617b67e9058a4ff4961845840e9bf1128bbd20408eac7e3486c5ffd95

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
    r31 = r31 + 0xffffffffffffffa0 - 0x270;
    r23 = arg4;
    r26 = self;
    var_60 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r21 = [arg3 retain];
    [r26 _watchForExternalUpdateOfApp:r19 installerApp:r21];
    if (r23 != 0x0) {
            r27 = objc_opt_new();
            if (r23 != 0x2) {
                    if (r23 == 0x1) {
                            var_220 = q0;
                            var_210 = q0;
                            r0 = [r26 allAppInfos];
                            r0 = [r0 retain];
                            r23 = r0;
                            r0 = [r0 countByEnumeratingWithState:&var_220 objects:&decomp_var_e0 count:0x10];
                            if (r0 != 0x0) {
                                    r24 = r0;
                                    r20 = *var_210;
                                    do {
                                            r22 = 0x0;
                                            do {
                                                    if (*var_210 != r20) {
                                                            objc_enumerationMutation(r23);
                                                    }
                                                    r25 = *(var_218 + r22 * 0x8);
                                                    if ([r25 hasUpdate] != 0x0 && [r25 updateInfoSource] == 0x1) {
                                                            [r27 addObject:r25];
                                                    }
                                                    r22 = r22 + 0x1;
                                            } while (r24 != r22);
                                            r0 = [r23 countByEnumeratingWithState:&var_220 objects:&decomp_var_e0 count:0x10];
                                            r24 = r0;
                                    } while (r0 != 0x0);
                            }
                            [r23 release];
                    }
            }
            else {
                    r24 = [[r19 realOriginalBundleIdentifier] retain];
                    r0 = [MacUpdater companyIdentifierFromBID:r24];
                    r0 = [r0 retain];
                    r25 = r0;
                    r23 = [[r0 stringByReplacingMultipleStrings:0x100192310] retain];
                    [r25 release];
                    [r24 release];
                    if ([r23 length] != 0x0) {
                            var_2A8 = r23;
                            var_2C0 = r26;
                            var_2B8 = r27;
                            var_260 = q0;
                            var_250 = q0;
                            r0 = [r26 allAppInfos];
                            r0 = [r0 retain];
                            var_2B0 = r0;
                            r0 = [r0 countByEnumeratingWithState:&var_260 objects:&decomp_var_160 count:0x10];
                            if (r0 != 0x0) {
                                    r25 = r0;
                                    r23 = *var_250;
                                    do {
                                            r20 = 0x0;
                                            do {
                                                    if (*var_250 != r23) {
                                                            objc_enumerationMutation(var_2B0);
                                                    }
                                                    r27 = *(var_258 + r20 * 0x8);
                                                    if ([r27 hasUpdate] != 0x0) {
                                                            r22 = [[r27 realOriginalBundleIdentifier] retain];
                                                            r0 = [MacUpdater companyIdentifierFromBID:r22];
                                                            r0 = [r0 retain];
                                                            r28 = r0;
                                                            r26 = [[r0 stringByReplacingMultipleStrings:0x100192338] retain];
                                                            r24 = [var_2A8 isEqualToString:r26];
                                                            [r26 release];
                                                            [r28 release];
                                                            [r22 release];
                                                            if (r24 != 0x0) {
                                                                    [var_2B8 addObject:r27];
                                                            }
                                                    }
                                                    r20 = r20 + 0x1;
                                            } while (r25 != r20);
                                            r0 = [var_2B0 countByEnumeratingWithState:&var_260 objects:&decomp_var_160 count:0x10];
                                            r25 = r0;
                                    } while (r0 != 0x0);
                            }
                            [var_2B0 release];
                            r26 = var_2C0;
                            r27 = var_2B8;
                            r23 = var_2A8;
                    }
                    [r23 release];
            }
            var_2A0 = q0;
            var_290 = q0;
            r0 = [r27 clamp:0x19];
            r0 = [r0 retain];
            r23 = r0;
            r0 = [r0 countByEnumeratingWithState:&var_2A0 objects:&decomp_var_1e0 count:0x10];
            if (r0 != 0x0) {
                    r24 = r0;
                    r20 = *var_290;
                    do {
                            r22 = 0x0;
                            do {
                                    if (*var_290 != r20) {
                                            objc_enumerationMutation(r23);
                                    }
                                    r2 = *(var_298 + r22 * 0x8);
                                    if (r2 != r19) {
                                            [r26 _watchForExternalUpdateOfApp:r2 installerApp:r21];
                                    }
                                    r22 = r22 + 0x1;
                            } while (r24 != r22);
                            r0 = [r23 countByEnumeratingWithState:&var_2A0 objects:&decomp_var_1e0 count:0x10];
                            r24 = r0;
                    } while (r0 != 0x0);
            }
            [r23 release];
            [r27 release];
    }
    [r21 release];
    [r19 release];
    if (**___stack_chk_guard != var_60) {
            __stack_chk_fail();
    }
    return;

