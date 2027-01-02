// selector: +[InfoPlistHelper getCodesignSignatureViaBinarySearch:infoDictionary:]
// procedure: {"status": "resolved", "address": "0x10001d514", "name": "+[InfoPlistHelper getCodesignSignatureViaBinarySearch:infoDictionary:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r1 = _cmd;
    var_40 = r26;
    decomp_var_38 = r25;
    r31 = r31 + 0xffffffffffffffb0;
    var_30 = r24;
    decomp_var_28 = r23;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    if (*_getCodesignSignatureViaBinarySearch:infoDictionary:.onceToken != -0x1) {
            r1 = ___block_literal_global.1267;
            dispatch_once(_getCodesignSignatureViaBinarySearch:infoDictionary:.onceToken, ___block_literal_global.1267);
    }
    r0 = [InfoPlistHelper getRealExecutablePath:r19 infoDictionary:r20];
    r0 = [r0 retain];
    r21 = r0;
    if (r0 != 0x0) {
            r23 = [r21 fileSize];
            r22 = [[NSFileHandle fileHandleForReadingAtPath:r21] retain];
            if (r23 >= 0x4651) {
                    [r22 seekToFileOffset:r23 + 0xffffffffffffb9b0];
            }
            r0 = [r22 readDataToEndOfFile];
            r0 = [r0 retain];
            r23 = r0;
            r0 = [r0 fullRange];
            if (r23 != 0x0) {
                    r25 = r0;
                    r24 = r1;
                    r26 = 0x0;
                    if ([r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.signatureSearchData options:0x0 range:r25] != 0x7fffffffffffffff) {
                            r0 = [r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.developerIDSearchStart options:0x0 range:r25];
                            if (r1 != 0x0) {
                                    r26 = r0;
                                    r8 = r24 + (r0 ^ 0xffffffff);
                                    if (r8 >= 0x3) {
                                            r0 = [r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.developerIDSearchStop options:0x0 range:r26];
                                            if (r1 != 0x0) {
                                                    r0 = [r23 subdataWithRange:r26];
                                                    r0 = [r0 retain];
                                                    r24 = r0;
                                                    r26 = [[r0 stringUTF8] retain];
                                                    [r24 release];
                                            }
                                            else {
                                                    r26 = 0x0;
                                            }
                                    }
                                    else {
                                            r26 = 0x0;
                                    }
                            }
                            else {
                                    if ([r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.fixedStringSearchData1 options:0x0 range:r25] == 0x7fffffffffffffff) {
                                            if ([r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.fixedStringSearchData2 options:0x0 range:r25] == 0x7fffffffffffffff) {
                                                    r26 = 0x0;
                                                    if ([r23 rangeOfData:*_getCodesignSignatureViaBinarySearch:infoDictionary:.fixedStringSearchData3 options:0x0 range:r25] != 0x7fffffffffffffff) {
                                                            r26 = @"TestFlight Beta Distribution";
                                                    }
                                            }
                                            else {
                                                    r26 = @"Apple iPhone OS Application Signing";
                                            }
                                    }
                                    else {
                                            r26 = @"Apple Mac OS Application Signing";
                                    }
                            }
                    }
            }
            else {
                    r26 = 0x0;
            }
            [r23 release];
            [r22 release];
    }
    else {
            r26 = 0x0;
    }
    [r21 release];
    [r20 release];
    [r19 release];
    r0 = [r26 autorelease];
    return r0;

