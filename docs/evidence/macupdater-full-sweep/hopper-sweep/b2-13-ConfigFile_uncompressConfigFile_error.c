// selector: +[ConfigFile uncompressConfigFile:error:]
// procedure: {"status": "resolved", "address": "0x100058098", "name": "+[ConfigFile uncompressConfigFile:error:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0xd0;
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
    r20 = arg3;
    var_58 = **___stack_chk_guard;
    r19 = [arg2 retain];
    if (r20 != 0x0) {
            if (r19 != 0x0) {
                    if ([r19 length] <= 0x21b) {
                            r22 = **_NSCocoaErrorDomain;
                            r23 = [[NSNumber numberWithUnsignedInteger:[r19 length]] retain];
                            r24 = [_makeDictionaryOfVariablesInternal(@"@(data.length)", r23) retain];
                            *r20 = [[[NSError errorWithDomain:r22 code:0x2 userInfo:r24] retain] autorelease];
                            [r24 release];
                            r0 = r23;
                            [r0 release];
                            r0 = [r19 release];
                            if (**___stack_chk_guard != var_58) {
                                    __stack_chk_fail();
                            }
                            r0 = [0x0 autorelease];
                    }
                    else {
                            var_88 = 0x0;
                            var_80 = 0x0;
                            var_8C = 0x0;
                            r22 = [r19 length];
                            [r19 getBytes:&var_7C range:0x0];
                            r0 = [r19 getBytes:&var_8C range:0x4];
                            r21 = [[r19 subdataWithRange:0x8] retain];
                            r0 = [r19 getBytes:&var_80 range:0x208];
                            r0 = [r19 getBytes:&var_84 range:0x20c];
                            r2 = var_7C;
                            if (r2 == 0xdeafbabe) {
                                    if (var_80 == 0xbeefcafe) {
                                            if (var_84 == 0xb00bb00b) {
                                                    r23 = r22 - 0x214;
                                                    r2 = var_8C;
                                                    if (r23 == r2) {
                                                            r0 = [r19 subdataWithRange:0x210];
                                                            r0 = [r0 retain];
                                                            r22 = r0;
                                                            if (r0 != 0x0) {
                                                                    [r19 getBytes:&var_88 range:[r19 length] - 0x4];
                                                                    r2 = var_88;
                                                                    if (r2 == 0xdeadc0de) {
                                                                            r0 = [r22 SHA256];
                                                                            r0 = [r0 retain];
                                                                            r24 = r0;
                                                                            r23 = [[r0 data] retain];
                                                                            [r24 release];
                                                                            if (r23 != 0x0) {
                                                                                    var_98 = 0x0;
                                                                                    r27 = [[@"30820222300d06092a864886f70d01010105000382020f003082020a0282020100a796748c3b5fdd50fa4f92026311d981f470e5c44b665d622cc09d9bd0c3d821d0887f0e37068296237053674e4fcab2d2aa3246f57e184bd25cd55ca5c21569679283791bfc92e8fc8f2fda65d5ac65e03107cf43fd6719e2ceee93a82913…" dataFromHexString] retain];
                                                                                    r8 = *_kSecAttrKeyType;
                                                                                    r9 = *_kSecAttrKeyTypeRSA;
                                                                                    var_78 = *r8;
                                                                                    var_68 = *r9;
                                                                                    r0 = [NSDictionary dictionaryWithObjects:&var_68 forKeys:&var_78 count:0x2];
                                                                                    r25 = [r0 retain];
                                                                                    r0 = SecKeyCreateWithData(r27, r25, &var_98);
                                                                                    r26 = r0;
                                                                                    [r25 release];
                                                                                    r0 = var_98;
                                                                                    if (r26 != 0x0) {
                                                                                            if (r0 == 0x0) {
                                                                                                    r0 = SecKeyVerifySignature(r26, **_kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512, r23, r21, &var_98);
                                                                                                    r24 = r0;
                                                                                                    CFRelease(r26);
                                                                                                    if (r24 != 0x0) {
                                                                                                            [r27 release];
                                                                                                            r0 = [r22 lam_uncompressedDataUsingCompression:0x2];
                                                                                                            r0 = [r0 retain];
                                                                                                            r24 = r0;
                                                                                                            if (r0 != 0x0) {
                                                                                                                    [r24 retain];
                                                                                                            }
                                                                                                            else {
                                                                                                                    *r20 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0xa userInfo:0x0] retain] autorelease];
                                                                                                            }
                                                                                                            [r24 release];
                                                                                                    }
                                                                                                    else {
                                                                                                            *r20 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x9 userInfo:0x0] retain] autorelease];
                                                                                                            r0 = r27;
                                                                                                            [r0 release];
                                                                                                            r24 = 0x0;
                                                                                                    }
                                                                                                    [r23 release];
                                                                                                    [r22 release];
                                                                                                    [r21 release];
                                                                                                    r0 = [r19 release];
                                                                                                    if (**___stack_chk_guard != var_58) {
                                                                                                            __stack_chk_fail();
                                                                                                    }
                                                                                                    r0 = [r24 autorelease];
                                                                                            }
                                                                                            else {
                                                                                                    var_A0 = r27;
                                                                                                    r25 = [r0 retain];
                                                                                                    if (r26 != 0x0) {
                                                                                                            CFRelease(r26);
                                                                                                    }
                                                                                                    r27 = **_NSCocoaErrorDomain;
                                                                                                    r28 = [[r25 description] retain];
                                                                                                    r24 = [_makeDictionaryOfVariablesInternal(@"secCreateError.description", r28) retain];
                                                                                                    *r20 = [[[NSError errorWithDomain:r27 code:0x8 userInfo:r24] retain] autorelease];
                                                                                                    [r24 release];
                                                                                                    [r28 release];
                                                                                                    [r25 release];
                                                                                                    r27 = var_A0;
                                                                                                    r0 = r27;
                                                                                                    [r0 release];
                                                                                                    [r23 release];
                                                                                                    [r22 release];
                                                                                                    [r21 release];
                                                                                                    r0 = [r19 release];
                                                                                                    if (**___stack_chk_guard != var_58) {
                                                                                                            __stack_chk_fail();
                                                                                                    }
                                                                                                    r0 = [0x0 autorelease];
                                                                                            }
                                                                                    }
                                                                                    else {
                                                                                            var_A0 = r27;
                                                                                            r25 = [r0 retain];
                                                                                            if (r26 != 0x0) {
                                                                                                    CFRelease(r26);
                                                                                            }
                                                                                            r27 = **_NSCocoaErrorDomain;
                                                                                            r28 = [[r25 description] retain];
                                                                                            r24 = [_makeDictionaryOfVariablesInternal(@"secCreateError.description", r28) retain];
                                                                                            *r20 = [[[NSError errorWithDomain:r27 code:0x8 userInfo:r24] retain] autorelease];
                                                                                            [r24 release];
                                                                                            [r28 release];
                                                                                            [r25 release];
                                                                                            r27 = var_A0;
                                                                                            r0 = r27;
                                                                                            [r0 release];
                                                                                            [r23 release];
                                                                                            [r22 release];
                                                                                            [r21 release];
                                                                                            r0 = [r19 release];
                                                                                            if (**___stack_chk_guard != var_58) {
                                                                                                    __stack_chk_fail();
                                                                                            }
                                                                                            r0 = [0x0 autorelease];
                                                                                    }
                                                                            }
                                                                            else {
                                                                                    r25 = **_NSCocoaErrorDomain;
                                                                                    r26 = [[r22 SHA256] retain];
                                                                                    r27 = [_makeDictionaryOfVariablesInternal(@"payloadCompressed.SHA256", r26) retain];
                                                                                    r2 = r25;
                                                                                    *r20 = [[[NSError errorWithDomain:r2 code:0x7 userInfo:r27] retain] autorelease];
                                                                                    [r27 release];
                                                                                    r0 = r26;
                                                                                    [r0 release];
                                                                                    [r23 release];
                                                                                    [r22 release];
                                                                                    [r21 release];
                                                                                    r0 = [r19 release];
                                                                                    if (**___stack_chk_guard != var_58) {
                                                                                            __stack_chk_fail();
                                                                                    }
                                                                                    r0 = [0x0 autorelease];
                                                                            }
                                                                    }
                                                                    else {
                                                                            r25 = **_NSCocoaErrorDomain;
                                                                            r23 = [[NSNumber numberWithUnsignedInt:r2] retain];
                                                                            r26 = [_makeDictionaryOfVariablesInternal(@"@(h4)", r23) retain];
                                                                            r2 = r25;
                                                                            *r20 = [[[NSError errorWithDomain:r2 code:0x6 userInfo:r26] retain] autorelease];
                                                                            r0 = r26;
                                                                            [r0 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            [r21 release];
                                                                            r0 = [r19 release];
                                                                            if (**___stack_chk_guard != var_58) {
                                                                                    __stack_chk_fail();
                                                                            }
                                                                            r0 = [0x0 autorelease];
                                                                    }
                                                            }
                                                            else {
                                                                    r25 = **_NSCocoaErrorDomain;
                                                                    r23 = [[NSNumber numberWithUnsignedInt:var_8C] retain];
                                                                    r26 = [_makeDictionaryOfVariablesInternal(@"@(storedPayloadLength)", r23) retain];
                                                                    r2 = r25;
                                                                    *r20 = [[[NSError errorWithDomain:r2 code:0x5 userInfo:r26] retain] autorelease];
                                                                    r0 = r26;
                                                                    [r0 release];
                                                                    [r23 release];
                                                                    [r22 release];
                                                                    [r21 release];
                                                                    r0 = [r19 release];
                                                                    if (**___stack_chk_guard != var_58) {
                                                                            __stack_chk_fail();
                                                                    }
                                                                    r0 = [0x0 autorelease];
                                                            }
                                                    }
                                                    else {
                                                            r25 = **_NSCocoaErrorDomain;
                                                            r22 = [[NSNumber numberWithUnsignedInt:r2] retain];
                                                            r23 = [[NSNumber numberWithUnsignedLong:r23] retain];
                                                            r26 = [_makeDictionaryOfVariablesInternal(@"@(storedPayloadLength),@(downloadedPayloadLength)", r22) retain];
                                                            r2 = r25;
                                                            *r20 = [[[NSError errorWithDomain:r2 code:0x4 userInfo:r26] retain] autorelease];
                                                            r0 = r26;
                                                            [r0 release];
                                                            [r23 release];
                                                            [r22 release];
                                                            [r21 release];
                                                            r0 = [r19 release];
                                                            if (**___stack_chk_guard != var_58) {
                                                                    __stack_chk_fail();
                                                            }
                                                            r0 = [0x0 autorelease];
                                                    }
                                            }
                                            else {
                                                    r25 = **_NSCocoaErrorDomain;
                                                    r22 = [[NSNumber numberWithUnsignedInt:r2] retain];
                                                    r23 = [[NSNumber numberWithUnsignedInt:var_80] retain];
                                                    r26 = [[NSNumber numberWithUnsignedInt:var_84] retain];
                                                    r27 = [_makeDictionaryOfVariablesInternal(@"@(h1),@(h2),@(h3)", r22) retain];
                                                    r2 = r25;
                                                    *r20 = [[[NSError errorWithDomain:r2 code:0x3 userInfo:r27] retain] autorelease];
                                                    [r27 release];
                                                    r0 = r26;
                                                    [r0 release];
                                                    [r23 release];
                                                    [r22 release];
                                                    [r21 release];
                                                    r0 = [r19 release];
                                                    if (**___stack_chk_guard != var_58) {
                                                            __stack_chk_fail();
                                                    }
                                                    r0 = [0x0 autorelease];
                                            }
                                    }
                                    else {
                                            r25 = **_NSCocoaErrorDomain;
                                            r22 = [[NSNumber numberWithUnsignedInt:r2] retain];
                                            r23 = [[NSNumber numberWithUnsignedInt:var_80] retain];
                                            r26 = [[NSNumber numberWithUnsignedInt:var_84] retain];
                                            r27 = [_makeDictionaryOfVariablesInternal(@"@(h1),@(h2),@(h3)", r22) retain];
                                            r2 = r25;
                                            *r20 = [[[NSError errorWithDomain:r2 code:0x3 userInfo:r27] retain] autorelease];
                                            [r27 release];
                                            r0 = r26;
                                            [r0 release];
                                            [r23 release];
                                            [r22 release];
                                            [r21 release];
                                            r0 = [r19 release];
                                            if (**___stack_chk_guard != var_58) {
                                                    __stack_chk_fail();
                                            }
                                            r0 = [0x0 autorelease];
                                    }
                            }
                            else {
                                    r25 = **_NSCocoaErrorDomain;
                                    r22 = [[NSNumber numberWithUnsignedInt:r2] retain];
                                    r23 = [[NSNumber numberWithUnsignedInt:var_80] retain];
                                    r26 = [[NSNumber numberWithUnsignedInt:var_84] retain];
                                    r27 = [_makeDictionaryOfVariablesInternal(@"@(h1),@(h2),@(h3)", r22) retain];
                                    r2 = r25;
                                    *r20 = [[[NSError errorWithDomain:r2 code:0x3 userInfo:r27] retain] autorelease];
                                    [r27 release];
                                    r0 = r26;
                                    [r0 release];
                                    [r23 release];
                                    [r22 release];
                                    [r21 release];
                                    r0 = [r19 release];
                                    if (**___stack_chk_guard != var_58) {
                                            __stack_chk_fail();
                                    }
                                    r0 = [0x0 autorelease];
                            }
                    }
            }
            else {
                    *r20 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x1 userInfo:0x100192388] retain] autorelease];
                    r0 = [r19 release];
                    if (**___stack_chk_guard != var_58) {
                            __stack_chk_fail();
                    }
                    r0 = [0x0 autorelease];
            }
    }
    else {
            r20 = [[NSString stringWithUTF8String:"+[ConfigFile uncompressConfigFile:error:]"] retain];
            r21 = [_makeString() retain];
            _assert_logtoserver_internal();
            [r21 release];
            r0 = r20;
            [r0 release];
            r0 = [r19 release];
            if (**___stack_chk_guard != var_58) {
                    __stack_chk_fail();
            }
            r0 = [0x0 autorelease];
    }
    return r0;

