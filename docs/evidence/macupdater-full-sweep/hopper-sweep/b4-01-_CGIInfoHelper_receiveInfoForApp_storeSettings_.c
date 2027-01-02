// input: +[CGIInfoHelper receiveInfoForApp:storeSettings:]
// procedure: {"status": "resolved", "address": "0x1000cc74c", "name": "+[CGIInfoHelper receiveInfoForApp:storeSettings:]"}
// evidence: ev_3a9d2831ad523ad3ba4a81784b34b7509c9dde69c0e0b036da4c6dfb05fe6feb

    r1 = _cmd;
    var_60 = d9;
    decomp_var_58 = d8;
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
    r31 = r31 + 0xffffffffffffff90 - 0x1c0;
    r26 = arg3;
    r23 = self;
    var_70 = **___stack_chk_guard;
    r22 = [arg2 retain];
    r20 = [[NSDate date] retain];
    r21 = [[NSDate dateWithString:@"2026.01.01" format:@"yyyy.MM.dd"] retain];
    [r20 timeIntervalSinceDate:r21];
    [r21 release];
    [r20 release];
    if (d8 > *("B32@0:8@16^B24" + 0xd98)) {
            r0 = [r22 release];
            if (**___stack_chk_guard != var_70) {
                    __stack_chk_fail();
            }
            r0 = [0x100190670 autorelease];
    }
    else {
            r0 = [NetworkCacheManager sharedInstance];
            r0 = [r0 retain];
            r21 = r0;
            r19 = [[r0 getCacheForDBApp:r22 storeSettings:r26] retain];
            [r21 release];
            if (r19 != 0x0) {
                    r27 = [r19 retain];
                    [r19 release];
                    r0 = [r22 release];
                    if (**___stack_chk_guard != var_70) {
                            __stack_chk_fail();
                    }
                    r0 = [r27 autorelease];
            }
            else {
                    var_1C0 = r23;
                    var_198 = r19;
                    r27 = [[AppDelegate sharedInstance] retain];
                    var_190 = r22;
                    r22 = [[r22 cleaned] retain];
                    var_130 = q0;
                    var_120 = q0;
                    r0 = [0x100190688 countByEnumeratingWithState:&var_130 objects:&decomp_var_f0 count:0x10];
                    if (r0 != 0x0) {
                            r23 = r0;
                            r20 = 0x0;
                            r24 = *var_120;
                            do {
                                    r25 = 0x0;
                                    do {
                                            if (*var_120 != r24) {
                                                    objc_enumerationMutation(0x100190688);
                                            }
                                            r20 = [r22 count:*(var_128 + r25 * 0x8)] + sign_extend_64(r20);
                                            r25 = r25 + 0x1;
                                    } while (r23 != r25);
                                    r0 = [0x100190688 countByEnumeratingWithState:&var_130 objects:&decomp_var_f0 count:0x10];
                                    r23 = r0;
                            } while (r0 != 0x0);
                    }
                    else {
                            r20 = 0x0;
                    }
                    r0 = [r22 split:@"."];
                    r0 = [r0 retain];
                    r23 = r0;
                    r24 = [[r0 lastObject] retain];
                    [r22 count:@"."];
                    r20 = [_makeString() retain];
                    [r24 release];
                    [r23 release];
                    var_1A8 = r20;
                    var_188 = [[r20 SHA1] retain];
                    var_1B8 = [_makeString() retain];
                    [*_cc appBuildNumber];
                    r28 = [[AppDelegate checksumAppBinary] retain];
                    r25 = [[AppDelegate checksumSparkleFramework] retain];
                    r21 = [[AppDelegate checksumCodeResources] retain];
                    r23 = [[AppDelegate uniqueIdentifierForDB] retain];
                    [r27 purchaseActivated];
                    r19 = [[r27 purchaseEmail] retain];
                    var_1A0 = r27;
                    r27 = [[r27 purchaseLicense] retain];
                    r20 = [_makeString() retain];
                    r26 = var_1B8;
                    r24 = [[NSURL URLWithHost:@"macupdater-backend.com" path:r26 query:r20] retain];
                    [r20 release];
                    [r27 release];
                    [r19 release];
                    [r23 release];
                    [r21 release];
                    [r25 release];
                    [r28 release];
                    r0 = r26;
                    r26 = r24;
                    [r0 release];
                    r0 = objc_opt_new();
                    r19 = r0;
                    r28 = [[r0 downloadURLWithSecurePOST:r24 timeout:r3] retain];
                    [r19 release];
                    r27 = [[r28 JSONArray] retain];
                    if (*_receiveInfoForApp:storeSettings:.onceToken != -0x1) {
                            r1 = ___block_literal_global_100167390_1;
                            dispatch_once(_receiveInfoForApp:storeSettings:.onceToken, ___block_literal_global_100167390_1);
                    }
                    r24 = var_188;
                    if (r27 != 0x0) {
                            if (r28 != 0x0 && [r28 rangeOfData:*_receiveInfoForApp:storeSettings:.invalidCopyOfMacupdaterData options:0x2 range:[r28 fullRange]] != 0x7fffffffffffffff) {
                                    var_180 = *__NSConcreteStackBlock;
                                    r0 = &var_180;
                                    _dispatch_async_main(r0);
                            }
                            [r28 release];
                            [r26 release];
                            [r24 release];
                            [var_1A8 release];
                            [r22 release];
                            [var_1A0 release];
                            r19 = var_198;
                            r22 = var_190;
                            [r19 release];
                            r0 = [r22 release];
                            if (**___stack_chk_guard != var_70) {
                                    __stack_chk_fail();
                            }
                            r0 = [r27 autorelease];
                    }
                    else {
                            _cc_log_level(0x3, @"ERROR: receive.cgi got no answer");
                            if (r28 != 0x0) {
                                    if ([r28 rangeOfData:*_receiveInfoForApp:storeSettings:.invalidCopyData options:0x2 range:[r28 fullRange]] == 0x7fffffffffffffff) {
                                            r0 = [r28 string];
                                            r0 = [r0 retain];
                                            r23 = r0;
                                            if ([r0 length] != 0x0) {
                                                    r20 = r24;
                                                    r0 = [r28 string];
                                                    r0 = [r0 retain];
                                                    r24 = r0;
                                                    r0 = [r0 lowercaseString];
                                                    r0 = [r0 retain];
                                                    r21 = r0;
                                                    if ([r0 containsString:@"bad gateway"] == 0x0) {
                                                            r0 = [r28 string];
                                                            r0 = [r0 retain];
                                                            r25 = r0;
                                                            if (([r0 containsString:@"pymysql.err.OperationalError"] & 0x1) != 0x0) {
                                                                    [r25 release];
                                                                    [r21 release];
                                                                    [r24 release];
                                                                    [r23 release];
                                                                    r24 = r20;
                                                            }
                                                            else {
                                                                    r0 = [r28 string];
                                                                    r0 = [r0 retain];
                                                                    r19 = r0;
                                                                    var_1B0 = [r0 containsString:@"pymysql.err.InternalError"];
                                                                    [r19 release];
                                                                    [r25 release];
                                                                    [r21 release];
                                                                    [r24 release];
                                                                    [r23 release];
                                                                    r24 = r20;
                                                                    if ((var_1B0 & 0x1) == 0x0) {
                                                                            r20 = [[r26 absoluteString] retain];
                                                                            r21 = [[r28 string] retain];
                                                                            r23 = [_makeDictionaryOfVariablesInternal(@"unsaveBID, url.absoluteString, jsonData.string", var_190) retain];
                                                                            [CGIInfoHelper collectErrorEvent:0x67 info:r23];
                                                                            [r23 release];
                                                                            [r21 release];
                                                                            r0 = r20;
                                                                            [r0 release];
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            [r21 release];
                                                            [r24 release];
                                                            [r23 release];
                                                            r24 = r20;
                                                    }
                                            }
                                            else {
                                                    r0 = r23;
                                                    [r0 release];
                                            }
                                            [r28 release];
                                            [r26 release];
                                            [r24 release];
                                            [var_1A8 release];
                                            [r22 release];
                                            [var_1A0 release];
                                            r19 = var_198;
                                            r22 = var_190;
                                            [r19 release];
                                            r0 = [r22 release];
                                            if (**___stack_chk_guard != var_70) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [r27 autorelease];
                                    }
                                    else {
                                            var_158 = *__NSConcreteStackBlock;
                                            r0 = &var_158;
                                            _dispatch_async_main(r0);
                                            [r28 release];
                                            [r26 release];
                                            [r24 release];
                                            [var_1A8 release];
                                            [r22 release];
                                            [var_1A0 release];
                                            r19 = var_198;
                                            r22 = var_190;
                                            [r19 release];
                                            r0 = [r22 release];
                                            if (**___stack_chk_guard != var_70) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [r27 autorelease];
                                    }
                            }
                            else {
                                    r0 = [r28 string];
                                    r0 = [r0 retain];
                                    r23 = r0;
                                    if ([r0 length] != 0x0) {
                                            r20 = r24;
                                            r0 = [r28 string];
                                            r0 = [r0 retain];
                                            r24 = r0;
                                            r0 = [r0 lowercaseString];
                                            r0 = [r0 retain];
                                            r21 = r0;
                                            if ([r0 containsString:@"bad gateway"] == 0x0) {
                                                    r0 = [r28 string];
                                                    r0 = [r0 retain];
                                                    r25 = r0;
                                                    if (([r0 containsString:@"pymysql.err.OperationalError"] & 0x1) != 0x0) {
                                                            [r25 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [r23 release];
                                                            r24 = r20;
                                                    }
                                                    else {
                                                            r0 = [r28 string];
                                                            r0 = [r0 retain];
                                                            r19 = r0;
                                                            var_1B0 = [r0 containsString:@"pymysql.err.InternalError"];
                                                            [r19 release];
                                                            [r25 release];
                                                            [r21 release];
                                                            [r24 release];
                                                            [r23 release];
                                                            r24 = r20;
                                                            if ((var_1B0 & 0x1) == 0x0) {
                                                                    r20 = [[r26 absoluteString] retain];
                                                                    r21 = [[r28 string] retain];
                                                                    r23 = [_makeDictionaryOfVariablesInternal(@"unsaveBID, url.absoluteString, jsonData.string", var_190) retain];
                                                                    [CGIInfoHelper collectErrorEvent:0x67 info:r23];
                                                                    [r23 release];
                                                                    [r21 release];
                                                                    r0 = r20;
                                                                    [r0 release];
                                                            }
                                                    }
                                            }
                                            else {
                                                    [r21 release];
                                                    [r24 release];
                                                    [r23 release];
                                                    r24 = r20;
                                            }
                                    }
                                    else {
                                            r0 = r23;
                                            [r0 release];
                                    }
                                    [r28 release];
                                    [r26 release];
                                    [r24 release];
                                    [var_1A8 release];
                                    [r22 release];
                                    [var_1A0 release];
                                    r19 = var_198;
                                    r22 = var_190;
                                    [r19 release];
                                    r0 = [r22 release];
                                    if (**___stack_chk_guard != var_70) {
                                            __stack_chk_fail();
                                    }
                                    r0 = [r27 autorelease];
                            }
                    }
            }
    }
    return r0;

