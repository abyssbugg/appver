// selector: +[AppUpdateHelper SHA256ChecksumForFileAtPath:]
// procedure: {"status": "resolved", "address": "0x10007ce08", "name": "+[AppUpdateHelper SHA256ChecksumForFileAtPath:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0x120;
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
    var_60 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r0 = [NSInputStream inputStreamWithFileAtPath:r19];
    r0 = [r0 retain];
    r20 = r0;
    [r0 open];
    r0 = CC_SHA256_Init(&decomp_var_e8);
    r21 = malloc(0x100000);
    if ([r20 hasBytesAvailable] != 0x0) {
            do {
                    r0 = [r20 read:r21 maxLength:0x100000];
                    if ((r0 & 0xffffffff80000000) == 0x0) {
                            r0 = CC_SHA256_Update(&decomp_var_e8, r21, r0);
                    }
                    else {
                            r25 = [[r20 streamError] retain];
                            _cc_log_level(0x3, @"Error: SHA256ChecksumForFileAtPath:  %@  %@");
                            [r25 release];
                            r25 = [[NSString stringWithUTF8String:"+[AppUpdateHelper SHA256ChecksumForFileAtPath:]"] retain];
                            r0 = [r20 streamError];
                            r0 = [r0 retain];
                            r26 = r0;
                            r27 = [[r0 description] retain];
                            r28 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r28 release];
                            [r27 release];
                            [r26 release];
                            [r25 release];
                    }
            } while (([r20 hasBytesAvailable] & 0x1) != 0x0);
    }
    [r20 close];
    CC_SHA256_Final(&decomp_var_80, &decomp_var_e8);
    free(r21);
    r0 = [NSData dataWithBytes:&decomp_var_80 length:0x20];
    r0 = [r0 retain];
    r22 = r0;
    r21 = [[r0 hexStringLowercase] retain];
    [r22 release];
    [r20 release];
    r0 = [r19 release];
    if (**___stack_chk_guard != var_60) {
            __stack_chk_fail();
    }
    r0 = [r21 autorelease];
    return r0;

