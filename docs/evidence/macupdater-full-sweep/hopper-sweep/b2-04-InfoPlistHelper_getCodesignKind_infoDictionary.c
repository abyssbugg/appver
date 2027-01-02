// selector: +[InfoPlistHelper getCodesignKind:infoDictionary:]
// procedure: {"status": "resolved", "address": "0x10001e2a8", "name": "+[InfoPlistHelper getCodesignKind:infoDictionary:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r1 = _cmd;
    r31 = r31 - 0x70;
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
    var_48 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    var_58 = r19;
    r0 = [NSArray arrayWithObjects:&var_58 count:0x2];
    r0 = [r0 retain];
    r21 = r0;
    r0 = [r0 path];
    r0 = [r0 retain];
    r23 = r0;
    r22 = [r0 fileExists];
    [r23 release];
    [r21 release];
    if (r22 != 0x0) {
            if (*_getCodesignKind:infoDictionary:.onceToken != -0x1) {
                    r1 = ___block_literal_global.1306;
                    dispatch_once(_getCodesignKind:infoDictionary:.onceToken, ___block_literal_global.1306);
            }
            r0 = [InfoPlistHelper getRealExecutablePath:r19 infoDictionary:r20];
            r0 = [r0 retain];
            r21 = r0;
            if (r0 != 0x0) {
                    r24 = [r21 fileSize];
                    r0 = [NSFileHandle fileHandleForReadingAtPath:r21];
                    r0 = [r0 retain];
                    r22 = r0;
                    if (r0 != 0x0) {
                            if (r24 >= 0x4e21) {
                                    [r22 seekToFileOffset:r24 + 0xffffffffffffb1e0];
                            }
                            r0 = [r22 readDataToEndOfFile];
                            r0 = [r0 retain];
                            r23 = r0;
                            r25 = *_getCodesignKind:infoDictionary:.searchData1;
                            r0 = [r0 fullRange];
                            r0 = [r23 rangeOfData:r25 options:0x0 range:r0];
                            if (r1 != 0x0) {
                                    [r23 rangeOfData:*_getCodesignKind:infoDictionary:.searchData2 options:0x0 range:r0 + r1];
                                    if (r1 != 0x0) {
                                            r24 = 0x3;
                                    }
                                    else {
                                            r24 = 0x1;
                                    }
                            }
                            else {
                                    r8 = r24 - 0xaae60;
                                    if (r8 >= 0x0) {
                                            r2 = r8;
                                    }
                                    else {
                                            r2 = 0x0;
                                    }
                                    [r22 seekToFileOffset:r2];
                                    r8 = r24 + 0xffffffffffffb244;
                                    if (r24 <= 0xaae60) {
                                            r2 = r8;
                                    }
                                    else {
                                            r2 = 0xa60a4;
                                    }
                                    r0 = [r22 readDataOfLength:r2];
                                    r0 = [r0 retain];
                                    r24 = r0;
                                    r25 = *_getCodesignKind:infoDictionary:.searchData1;
                                    r0 = [r0 fullRange];
                                    r0 = [r24 rangeOfData:r25 options:0x0 range:r0];
                                    if (r1 != 0x0) {
                                            [r24 rangeOfData:*_getCodesignKind:infoDictionary:.searchData2 options:0x0 range:r0 + r1];
                                            if (r1 != 0x0) {
                                                    [r24 release];
                                                    r24 = 0x2;
                                            }
                                            else {
                                                    [r24 release];
                                                    r24 = 0x1;
                                            }
                                    }
                                    else {
                                            [r24 release];
                                            r24 = 0x1;
                                    }
                            }
                            [r23 release];
                    }
                    else {
                            r24 = 0x1;
                    }
                    [r22 release];
            }
            else {
                    r24 = 0x1;
            }
            [r21 release];
    }
    else {
            r24 = 0x0;
    }
    [r20 release];
    r0 = [r19 release];
    if (**___stack_chk_guard != var_48) {
            __stack_chk_fail();
    }
    r0 = r24;
    return r0;

