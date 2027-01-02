// selector: item11
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x1b0;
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
    var_158 = [arg2 retain];
    r20 = [arg3 retain];
    var_168 = [arg4 retain];
    r0 = [r20 protectionSpace];
    r0 = [r0 retain];
    r19 = r0;
    r25 = [r0 serverTrust];
    [r19 release];
    r0 = SecTrustCopyCertificateChain();
    var_170 = r0;
    r0 = [r0 firstObject];
    r0 = [r0 retain];
    r19 = r0;
    [r0 release];
    r24 = [[NSMutableArray array] retain];
    var_160 = r20;
    r0 = [r20 protectionSpace];
    r0 = [r0 retain];
    r21 = r0;
    r22 = [[r0 host] retain];
    r23 = SecPolicyCreateSSL(0x1, r22);
    [r24 addObject:r23];
    [r23 release];
    [r22 release];
    [r21 release];
    var_178 = r24;
    SecTrustSetPolicies(r25, r24);
    var_198 = r25;
    var_18C = SecTrustEvaluateWithError();
    r21 = **_kSecOIDX509V1IssuerName;
    var_68 = r21;
    r0 = [NSArray arrayWithObjects:&var_68 count:0x1];
    r22 = [r0 retain];
    r19 = SecCertificateCopyValues(r19, r22, 0x0);
    [r22 release];
    var_180 = r19;
    r0 = [r19 objectForKeyedSubscript:r21];
    r0 = [r0 retain];
    var_188 = r0;
    r0 = [r0 objectForKeyedSubscript:**_kSecPropertyKeyValue];
    r0 = [r0 retain];
    var_140 = q0;
    var_130 = q0;
    var_148 = r0;
    r0 = [r0 countByEnumeratingWithState:&var_140 objects:&decomp_var_e8 count:0x10];
    if (r0 != 0x0) {
            r28 = r0;
            r19 = 0x0;
            r26 = *var_130;
            r8 = *_kSecOIDCommonName;
            r9 = *_kSecOIDOrganizationName;
            r22 = *r8;
            var_150 = *r9;
            do {
                    r25 = 0x0;
                    while (true) {
                            if (*var_130 != r26) {
                                    objc_enumerationMutation(var_148);
                            }
                            r23 = *(var_138 + r25 * 0x8);
                            r0 = [r23 objectForKeyedSubscript:@"label"];
                            r0 = [r0 retain];
                            r24 = r0;
                            if ([r0 isEqualToString:r22] != 0x0) {
                                    [r24 release];
                                    r0 = [r23 objectForKeyedSubscript:@"value"];
                                    r0 = [r0 retain];
                                    r23 = r0;
                                    if ([r0 length] >= 0x6) {
                                            r20 = [r23 retain];
                                            [r19 release];
                                            r19 = r20;
                                    }
                                    [r23 release];
                                    r25 = r25 + 0x1;
                                    if (r28 != r25) {
                                            continue;
                                    }
                                    break;
                            }
                            else {
                                    r0 = [r23 objectForKeyedSubscript:@"label"];
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    r27 = [r0 isEqualToString:var_150];
                                    [r20 release];
                                    [r24 release];
                                    if (r27 != 0x0) {
                                            r0 = [r23 objectForKeyedSubscript:@"value"];
                                            r0 = [r0 retain];
                                            r23 = r0;
                                            if ([r0 length] >= 0x6) {
                                                    r20 = [r23 retain];
                                                    [r19 release];
                                                    r19 = r20;
                                            }
                                            [r23 release];
                                            r25 = r25 + 0x1;
                                            if (r28 != r25) {
                                                    continue;
                                            }
                                            break;
                                    }
                                    else {
                                            r25 = r25 + 0x1;
                                            if (r28 != r25) {
                                                    continue;
                                            }
                                            break;
                                    }
                            }
                    }
                    r0 = [var_148 countByEnumeratingWithState:&var_140 objects:&decomp_var_e8 count:0x10];
                    r28 = r0;
            } while (r0 != 0x0);
    }
    else {
            r19 = 0x0;
    }
    r20 = [[r19 lowercaseString] retain];
    r0 = [NSCharacterSet lowercaseLetterCharacterSet];
    r0 = [r0 retain];
    r21 = r0;
    r22 = [[r0 invertedSet] retain];
    r23 = [[r20 stringByDeletingCharactersInSet:r22] retain];
    [r19 release];
    [r22 release];
    [r21 release];
    [r20 release];
    r19 = [[r23 rot13] retain];
    [r23 release];
    var_F8 = 0x79;
    r0 = [NSString stringWithCString:&var_F8 encoding:0x4];
    r21 = [r0 retain];
    if ((var_18C & [r19 containsString:r21]) == 0x1) {
            r20 = [[NSURLCredential credentialForTrust:var_198] retain];
            r23 = var_160;
            r0 = [r23 sender];
            r0 = [r0 retain];
            r22 = r0;
            [r0 useCredential:r20 forAuthenticationChallenge:r23];
            [r22 release];
            r22 = var_168;
            (r22[0x2])(r22, 0x0, r20);
            [r20 release];
    }
    else {
            r23 = var_160;
            r0 = [r23 sender];
            r0 = [r0 retain];
            r20 = r0;
            [r0 cancelAuthenticationChallenge:r23];
            [r20 release];
            r22 = var_168;
            (r22[0x2])(r22, 0x2, 0x0);
    }
    [r21 release];
    [var_148 release];
    [var_188 release];
    [var_180 release];
    [r19 release];
    [var_178 release];
    [var_170 release];
    [r22 release];
    [r23 release];
    [var_158 release];
    if (**___stack_chk_guard != var_60) {
            __stack_chk_fail();
    }
    return;

