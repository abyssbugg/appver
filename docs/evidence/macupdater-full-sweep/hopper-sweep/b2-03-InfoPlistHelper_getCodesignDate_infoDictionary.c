// selector: +[InfoPlistHelper getCodesignDate:infoDictionary:]
// procedure: {"status": "resolved", "address": "0x10001daa8", "name": "+[InfoPlistHelper getCodesignDate:infoDictionary:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r1 = _cmd;
    r31 = r31 - 0xc0;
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
    var_58 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r28 = [arg3 retain];
    r21 = objc_opt_new();
    r22 = [[InfoPlistHelper getRealExecutablePath:r19 infoDictionary:r28] retain];
    if (*_getCodesignDate:infoDictionary:.onceToken != -0x1) goto loc_10001e0d4;
    goto loc_10001db34;

loc_10001e0d4:
    r1 = ___block_literal_global.1282;
    dispatch_once(_getCodesignDate:infoDictionary:.onceToken, ___block_literal_global.1282);
    if (r22 != 0x0) goto loc_10001db38;
    goto loc_10001e0ec;

loc_10001db34:
    if (r22 == 0x0) goto .l19;

loc_10001db38:
    if ([r22 fileSize] >= 0x3e81) {
            r23 = [[NSFileHandle fileHandleForReadingAtPath:r22] retain];
            [r23 seekToFileOffset:[r22 fileSize] + 0xffffffffffffc180];
            r0 = [r23 readDataToEndOfFile];
            r0 = [r0 retain];
            r25 = r0;
            r24 = [r0 length];
            r0 = objc_retainAutorelease(r25);
            r25 = r0;
            r26 = [r0 bytes];
            if ([r25 rangeOfData:*_getCodesignDate:infoDictionary:.searchData1 options:0x0 range:[r25 fullRange]] == 0x7fffffffffffffff && [r25 rangeOfData:*_getCodesignDate:infoDictionary:.searchData2 options:0x0 range:[r25 fullRange]] == 0x7fffffffffffffff && [r25 rangeOfData:*_getCodesignDate:infoDictionary:.searchData3 options:0x0 range:[r25 fullRange]] == 0x7fffffffffffffff && r24 != 0x0) {
                    r8 = 0x0;
                    r20 = 0x0;
                    while (true) {
                            r9 = *(int8_t *)(r26 + r20);
                            if (r8 == 0x0) {
                                    if (r9 == 0x32) {
                                            r20 = r20 + 0x1;
                                            r8 = 0x1;
                                            if (r24 != r20) {
                                                    continue;
                                            }
                                            break;
                                    }
                                    else {
                                            if (r8 == 0x1) {
                                                    if (r9 == 0x30) {
                                                            r20 = r20 + 0x1;
                                                            r8 = 0x2;
                                                            if (r24 != r20) {
                                                                    continue;
                                                            }
                                                            break;
                                                    }
                                                    else {
                                                            if (r8 == 0xf) {
                                                                    if (r9 == 0x30) {
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x10;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                                    else {
                                                                            if (r8 == 0xe) {
                                                                                    if (r9 == 0x5a) {
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0xf;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                                    else {
                                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                                    r10 = r8 + 0x1;
                                                                                                                    r20 = r20 + 0x1;
                                                                                                                    r8 = r10;
                                                                                                                    if (r24 != r20) {
                                                                                                                            continue;
                                                                                                                    }
                                                                                                                    break;
                                                                                                            }
                                                                                                            else {
                                                                                                                    if (r8 == 0x10) {
                                                                                                                            if (r9 == 0x3) {
                                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                                    r27 = [r0 retain];
                                                                                                                                    [r21 addObject:r27];
                                                                                                                                    [r27 release];
                                                                                                                            }
                                                                                                                    }
                                                                                                                    r20 = r20 + 0x1;
                                                                                                                    r8 = 0x0;
                                                                                                                    if (r24 != r20) {
                                                                                                                            continue;
                                                                                                                    }
                                                                                                                    break;
                                                                                                            }
                                                                                                    }
                                                                                                    else {
                                                                                                            if (r8 == 0x10) {
                                                                                                                    if (r9 == 0x3) {
                                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                            r27 = [r0 retain];
                                                                                                                            [r21 addObject:r27];
                                                                                                                            [r27 release];
                                                                                                                    }
                                                                                                            }
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = 0x0;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 - 0x14 >= -0x12) {
                                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                                            r10 = r8 + 0x1;
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = r10;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                                    else {
                                                                                                            if (r8 == 0x10) {
                                                                                                                    if (r9 == 0x3) {
                                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                            r27 = [r0 retain];
                                                                                                                            [r21 addObject:r27];
                                                                                                                            [r27 release];
                                                                                                                    }
                                                                                                            }
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = 0x0;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    if (r8 == 0xe) {
                                                                            if (r9 == 0x5a) {
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0xf;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                            else {
                                                                                    if (r8 - 0x14 >= -0x12) {
                                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                                            r10 = r8 + 0x1;
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = r10;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                                    else {
                                                                                                            if (r8 == 0x10) {
                                                                                                                    if (r9 == 0x3) {
                                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                            r27 = [r0 retain];
                                                                                                                            [r21 addObject:r27];
                                                                                                                            [r27 release];
                                                                                                                    }
                                                                                                            }
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = 0x0;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                    }
                                            }
                                            else {
                                                    if (r8 == 0xf) {
                                                            if (r9 == 0x30) {
                                                                    r20 = r20 + 0x1;
                                                                    r8 = 0x10;
                                                                    if (r24 != r20) {
                                                                            continue;
                                                                    }
                                                                    break;
                                                            }
                                                            else {
                                                                    if (r8 == 0xe) {
                                                                            if (r9 == 0x5a) {
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0xf;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                            else {
                                                                                    if (r8 - 0x14 >= -0x12) {
                                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                                            r10 = r8 + 0x1;
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = r10;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                                    else {
                                                                                                            if (r8 == 0x10) {
                                                                                                                    if (r9 == 0x3) {
                                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                            r27 = [r0 retain];
                                                                                                                            [r21 addObject:r27];
                                                                                                                            [r27 release];
                                                                                                                    }
                                                                                                            }
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = 0x0;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            if (r8 == 0xe) {
                                                                    if (r9 == 0x5a) {
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0xf;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    if (r8 - 0x14 >= -0x12) {
                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                            r10 = r8 + 0x1;
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = r10;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 == 0x10) {
                                                                                    if (r9 == 0x3) {
                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                            r27 = [r0 retain];
                                                                                            [r21 addObject:r27];
                                                                                            [r27 release];
                                                                                    }
                                                                            }
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x0;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                            }
                                                    }
                                            }
                                    }
                            }
                            else {
                                    if (r8 == 0x1) {
                                            if (r9 == 0x30) {
                                                    r20 = r20 + 0x1;
                                                    r8 = 0x2;
                                                    if (r24 != r20) {
                                                            continue;
                                                    }
                                                    break;
                                            }
                                            else {
                                                    if (r8 == 0xf) {
                                                            if (r9 == 0x30) {
                                                                    r20 = r20 + 0x1;
                                                                    r8 = 0x10;
                                                                    if (r24 != r20) {
                                                                            continue;
                                                                    }
                                                                    break;
                                                            }
                                                            else {
                                                                    if (r8 == 0xe) {
                                                                            if (r9 == 0x5a) {
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0xf;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                            else {
                                                                                    if (r8 - 0x14 >= -0x12) {
                                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                                            r10 = r8 + 0x1;
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = r10;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                                    else {
                                                                                                            if (r8 == 0x10) {
                                                                                                                    if (r9 == 0x3) {
                                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                            r27 = [r0 retain];
                                                                                                                            [r21 addObject:r27];
                                                                                                                            [r27 release];
                                                                                                                    }
                                                                                                            }
                                                                                                            r20 = r20 + 0x1;
                                                                                                            r8 = 0x0;
                                                                                                            if (r24 != r20) {
                                                                                                                    continue;
                                                                                                            }
                                                                                                            break;
                                                                                                    }
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            if (r8 == 0xe) {
                                                                    if (r9 == 0x5a) {
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0xf;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    if (r8 - 0x14 >= -0x12) {
                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                            r10 = r8 + 0x1;
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = r10;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 == 0x10) {
                                                                                    if (r9 == 0x3) {
                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                            r27 = [r0 retain];
                                                                                            [r21 addObject:r27];
                                                                                            [r27 release];
                                                                                    }
                                                                            }
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x0;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                            }
                                                    }
                                            }
                                    }
                                    else {
                                            if (r8 == 0xf) {
                                                    if (r9 == 0x30) {
                                                            r20 = r20 + 0x1;
                                                            r8 = 0x10;
                                                            if (r24 != r20) {
                                                                    continue;
                                                            }
                                                            break;
                                                    }
                                                    else {
                                                            if (r8 == 0xe) {
                                                                    if (r9 == 0x5a) {
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0xf;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                                    else {
                                                                            if (r8 - 0x14 >= -0x12) {
                                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                                    r10 = r8 + 0x1;
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = r10;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                            else {
                                                                                                    if (r8 == 0x10) {
                                                                                                            if (r9 == 0x3) {
                                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                                    r27 = [r0 retain];
                                                                                                                    [r21 addObject:r27];
                                                                                                                    [r27 release];
                                                                                                            }
                                                                                                    }
                                                                                                    r20 = r20 + 0x1;
                                                                                                    r8 = 0x0;
                                                                                                    if (r24 != r20) {
                                                                                                            continue;
                                                                                                    }
                                                                                                    break;
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                            }
                                                            else {
                                                                    if (r8 - 0x14 >= -0x12) {
                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                            r10 = r8 + 0x1;
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = r10;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 == 0x10) {
                                                                                    if (r9 == 0x3) {
                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                            r27 = [r0 retain];
                                                                                            [r21 addObject:r27];
                                                                                            [r27 release];
                                                                                    }
                                                                            }
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x0;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                            }
                                                    }
                                            }
                                            else {
                                                    if (r8 == 0xe) {
                                                            if (r9 == 0x5a) {
                                                                    r20 = r20 + 0x1;
                                                                    r8 = 0xf;
                                                                    if (r24 != r20) {
                                                                            continue;
                                                                    }
                                                                    break;
                                                            }
                                                            else {
                                                                    if (r8 - 0x14 >= -0x12) {
                                                                            if ((r8 & 0xfffffffe) != 0xe) {
                                                                                    if (r9 - 0x3a >= -0xa) {
                                                                                            r10 = r8 + 0x1;
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = r10;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                                    else {
                                                                                            if (r8 == 0x10) {
                                                                                                    if (r9 == 0x3) {
                                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                            r27 = [r0 retain];
                                                                                                            [r21 addObject:r27];
                                                                                                            [r27 release];
                                                                                                    }
                                                                                            }
                                                                                            r20 = r20 + 0x1;
                                                                                            r8 = 0x0;
                                                                                            if (r24 != r20) {
                                                                                                    continue;
                                                                                            }
                                                                                            break;
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 == 0x10) {
                                                                                    if (r9 == 0x3) {
                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                            r27 = [r0 retain];
                                                                                            [r21 addObject:r27];
                                                                                            [r27 release];
                                                                                    }
                                                                            }
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x0;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                            }
                                                    }
                                                    else {
                                                            if (r8 - 0x14 >= -0x12) {
                                                                    if ((r8 & 0xfffffffe) != 0xe) {
                                                                            if (r9 - 0x3a >= -0xa) {
                                                                                    r10 = r8 + 0x1;
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = r10;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                            else {
                                                                                    if (r8 == 0x10) {
                                                                                            if (r9 == 0x3) {
                                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                                    r27 = [r0 retain];
                                                                                                    [r21 addObject:r27];
                                                                                                    [r27 release];
                                                                                            }
                                                                                    }
                                                                                    r20 = r20 + 0x1;
                                                                                    r8 = 0x0;
                                                                                    if (r24 != r20) {
                                                                                            continue;
                                                                                    }
                                                                                    break;
                                                                            }
                                                                    }
                                                                    else {
                                                                            if (r8 == 0x10) {
                                                                                    if (r9 == 0x3) {
                                                                                            [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                            r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                            r27 = [r0 retain];
                                                                                            [r21 addObject:r27];
                                                                                            [r27 release];
                                                                                    }
                                                                            }
                                                                            r20 = r20 + 0x1;
                                                                            r8 = 0x0;
                                                                            if (r24 != r20) {
                                                                                    continue;
                                                                            }
                                                                            break;
                                                                    }
                                                            }
                                                            else {
                                                                    if (r8 == 0x10) {
                                                                            if (r9 == 0x3) {
                                                                                    [r25 getBytes:&var_70 range:r20 - 0x10];
                                                                                    r0 = [NSString stringWithCString:&var_70 encoding:0x1];
                                                                                    r27 = [r0 retain];
                                                                                    [r21 addObject:r27];
                                                                                    [r27 release];
                                                                            }
                                                                    }
                                                                    r20 = r20 + 0x1;
                                                                    r8 = 0x0;
                                                                    if (r24 != r20) {
                                                                            continue;
                                                                    }
                                                                    break;
                                                            }
                                                    }
                                            }
                                    }
                            }
                    }
            }
            [r25 release];
            [r23 release];
    }
    goto .l19;

loc_10001e0ec:
    if ([r21 count] == 0x0) goto .l10;
    goto .l3;

.l19:
    if ([r21 count] == 0x0) goto loc_10001ddd8;
    goto loc_10001dd74;

.l10:
    r0 = [r19 fileURL];
    r0 = [r0 retain];
    r23 = r0;
    if (r0 == 0x0) goto .l6;
    goto .l7;

.l3:
    r0 = [r21 firstObject];
    r0 = [r0 retain];
    r24 = r0;
    r23 = [[r0 slicingSubstringToIndex:0xfffffffffffffffe] retain];
    [r24 release];
    if (*_getCodesignDate:infoDictionary:.onceToken.1289 != -0x1) {
            dispatch_once(_getCodesignDate:infoDictionary:.onceToken.1289, ___block_literal_global.1290);
    }
    r0 = *_getCodesignDate:infoDictionary:.df;
    r2 = r23;
    r0 = [r0 dateFromString:r2];
    r0 = [r0 retain];
    if (r0 != 0x0) {
            r25 = r0;
    }
    else {
            r24 = [[r23 substringToIndex:0x4] retain];
            r0 = [r23 substringWithRange:0x4];
            r0 = [r0 retain];
            var_80 = r28;
            r26 = r0;
            r27 = [[r23 substringWithRange:0x6] retain];
            r28 = objc_opt_new();
            [r24 intValue];
            asm { sxtw       x2, w0 };
            [r28 setYear:r2];
            [r26 intValue];
            asm { sxtw       x2, w0 };
            [r28 setMonth:r2];
            [r27 intValue];
            asm { sxtw       x2, w0 };
            [r28 setDay:r2];
            [r28 setHour:0x2];
            r0 = [NSCalendar alloc];
            r0 = [r0 initWithCalendarIdentifier:**_NSCalendarIdentifierGregorian];
            r20 = r0;
            r25 = [[r0 dateFromComponents:r28] retain];
            [r20 release];
            [r28 release];
            [r27 release];
            r28 = var_80;
            [r26 release];
            [r24 release];
    }
    goto .l13;

loc_10001ddd8:
    r0 = [r19 fileURL];
    r0 = [r0 retain];
    r23 = r0;
    if (r0 == 0x0) goto loc_10001e108;
    goto loc_10001ddf0;

loc_10001dd74:
    r0 = [r21 firstObject];
    r0 = [r0 retain];
    r24 = r0;
    r23 = [[r0 slicingSubstringToIndex:0xfffffffffffffffe] retain];
    [r24 release];
    if (*_getCodesignDate:infoDictionary:.onceToken.1289 != -0x1) {
            dispatch_once(_getCodesignDate:infoDictionary:.onceToken.1289, ___block_literal_global.1290);
    }
    r0 = *_getCodesignDate:infoDictionary:.df;
    r2 = r23;
    r0 = [r0 dateFromString:r2];
    r0 = [r0 retain];
    if (r0 != 0x0) {
            r25 = r0;
    }
    else {
            r24 = [[r23 substringToIndex:0x4] retain];
            r0 = [r23 substringWithRange:0x4];
            r0 = [r0 retain];
            var_80 = r28;
            r26 = r0;
            r27 = [[r23 substringWithRange:0x6] retain];
            r28 = objc_opt_new();
            [r24 intValue];
            asm { sxtw       x2, w0 };
            [r28 setYear:r2];
            [r26 intValue];
            asm { sxtw       x2, w0 };
            [r28 setMonth:r2];
            [r27 intValue];
            asm { sxtw       x2, w0 };
            [r28 setDay:r2];
            [r28 setHour:0x2];
            r0 = [NSCalendar alloc];
            r0 = [r0 initWithCalendarIdentifier:**_NSCalendarIdentifierGregorian];
            r20 = r0;
            r25 = [[r0 dateFromComponents:r28] retain];
            [r20 release];
            [r28 release];
            [r27 release];
            r28 = var_80;
            [r26 release];
            [r24 release];
    }
    goto loc_10001e070;

.l6:
    r20 = [[NSString stringWithUTF8String:"+[InfoPlistHelper getCodesignDate:infoDictionary:]"] retain];
    r24 = [_makeString() retain];
    _assert_logtoserver_internal();
    [r24 release];
    [r20 release];
    goto .l12;

.l7:
    r0 = SecStaticCodeCreateWithPath(r23, 0x0, &var_70);
    if (r0 != 0x0) goto .l9;
    goto .l5;

.l13:
    [r23 release];
    [r22 release];
    [r21 release];
    [r28 release];
    r0 = [r19 release];
    if (**___stack_chk_guard != var_58) {
            __stack_chk_fail();
    }
    r0 = [r25 autorelease];
    return r0;

loc_10001e108:
    r20 = [[NSString stringWithUTF8String:"+[InfoPlistHelper getCodesignDate:infoDictionary:]"] retain];
    r24 = [_makeString() retain];
    _assert_logtoserver_internal();
    [r24 release];
    [r20 release];
    goto loc_10001e034;

loc_10001ddf0:
    r0 = SecStaticCodeCreateWithPath(r23, 0x0, &var_70);
    if (r0 != 0x0) goto loc_10001e000;
    goto loc_10001de04;

loc_10001e070:
    [r23 release];
    [r22 release];
    [r21 release];
    [r28 release];
    r0 = [r19 release];
    if (**___stack_chk_guard != var_58) {
            __stack_chk_fail();
    }
    r0 = [r25 autorelease];
    return r0;

.l12:
    r25 = 0x0;
    goto .l13;

.l9:
    _cc_log_level(0x5, @"SecStaticCodeCreateWithPath() error for %@: %d");
    goto .l12;

.l5:
    r8 = var_70;
    if (r8 == 0x0) goto .l9;
    goto .l11;

loc_10001e034:
    r25 = 0x0;
    goto loc_10001e070;

loc_10001e000:
    _cc_log_level(0x5, @"SecStaticCodeCreateWithPath() error for %@: %d");
    goto loc_10001e034;

loc_10001de04:
    r8 = var_70;
    if (r8 == 0x0) goto loc_10001e000;
    goto loc_10001de0c;

.l11:
    r0 = SecCodeCopySigningInformation(r8, 0x2, &var_78);
    if (r0 != 0x0) goto .l1;
    goto .l2;

loc_10001de0c:
    r0 = SecCodeCopySigningInformation(r8, 0x2, &var_78);
    if (r0 != 0x0) goto loc_10001e018;
    goto loc_10001de20;

.l1:
    _cc_log_level(0x5, @"SecCodeCopySigningInformation() error for %@: %d");
    CFRelease(var_70);
    goto .l12;

.l2:
    r8 = var_78;
    if (r8 == 0x0) goto .l1;
    goto .l8;

loc_10001e018:
    _cc_log_level(0x5, @"SecCodeCopySigningInformation() error for %@: %d");
    CFRelease(var_70);
    goto loc_10001e034;

loc_10001de20:
    r8 = var_78;
    if (r8 == 0x0) goto loc_10001e018;
    goto loc_10001de28;

.l8:
    r20 = r28;
    r24 = [CFDictionaryGetValue(r8, **_kSecCodeInfoTimestamp) retain];
    r26 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoTime) retain];
    r27 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoIdentifier) retain];
    r28 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoTeamIdentifier) retain];
    CFRelease(var_78);
    CFRelease(var_70);
    if ([r27 containsString:@"jpackageapplauncher"] != 0x0) {
            if (r28 != 0x0) {
                    if (([r28 equalsAny:0x10018fc50] & 0x1) != 0x0) {
                            r25 = 0x0;
                    }
                    else {
                            if (r24 != 0x0) {
                                    r0 = r24;
                            }
                            else {
                                    r0 = r26;
                            }
                            r25 = [r0 retain];
                    }
            }
            else {
                    r25 = 0x0;
            }
    }
    else {
            if (([r28 equalsAny:0x10018fc50] & 0x1) != 0x0) {
                    r25 = 0x0;
            }
            else {
                    if (r24 != 0x0) {
                            r0 = r24;
                    }
                    else {
                            r0 = r26;
                    }
                    r25 = [r0 retain];
            }
    }
    [r28 release];
    [r27 release];
    [r26 release];
    [r24 release];
    r28 = r20;
    goto .l13;

loc_10001de28:
    r20 = r28;
    r24 = [CFDictionaryGetValue(r8, **_kSecCodeInfoTimestamp) retain];
    r26 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoTime) retain];
    r27 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoIdentifier) retain];
    r28 = [CFDictionaryGetValue(var_78, **_kSecCodeInfoTeamIdentifier) retain];
    CFRelease(var_78);
    CFRelease(var_70);
    if ([r27 containsString:@"jpackageapplauncher"] != 0x0 && r28 == 0x0) {
            r25 = 0x0;
    }
    else {
            if (([r28 equalsAny:0x10018fc50] & 0x1) != 0x0) {
                    r25 = 0x0;
            }
            else {
                    if (r24 != 0x0) {
                            r0 = r24;
                    }
                    else {
                            r0 = r26;
                    }
                    r25 = [r0 retain];
            }
    }
    [r28 release];
    [r27 release];
    [r26 release];
    [r24 release];
    r28 = r20;
    goto loc_10001e070;

