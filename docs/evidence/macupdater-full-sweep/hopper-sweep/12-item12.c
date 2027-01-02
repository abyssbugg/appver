// selector: item12
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x140;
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
    r20 = [arg2 retain];
    r19 = objc_opt_new();
    var_120 = q0;
    var_110 = q0;
    var_128 = r20;
    r0 = [r20 rootElement];
    r0 = [r0 retain];
    r22 = r0;
    r0 = [r0 firstChildWithTag:@"channel"];
    r0 = [r0 retain];
    r23 = r0;
    r21 = [[r0 children] retain];
    [r23 release];
    [r22 release];
    r0 = [r21 countByEnumeratingWithState:&var_120 objects:&decomp_var_e0 count:0x10];
    if (r0 != 0x0) {
            r23 = r0;
            r27 = *var_110;
            do {
                    r20 = 0x0;
                    do {
                            if (*var_110 != r27) {
                                    objc_enumerationMutation(r21);
                            }
                            r24 = *(var_118 + r20 * 0x8);
                            r0 = [r24 tag];
                            r0 = [r0 retain];
                            r25 = r0;
                            r26 = [r0 isEqualToString:@"item"];
                            [r25 release];
                            if (r26 != 0x0) {
                                    r24 = [[SparkleFeedItem alloc] initWithElement:r24];
                                    [r19 addObjectSafely:r24];
                                    [r24 release];
                            }
                            r20 = r20 + 0x1;
                    } while (r23 != r20);
                    r0 = [r21 countByEnumeratingWithState:&var_120 objects:&decomp_var_e0 count:0x10];
                    r23 = r0;
            } while (r0 != 0x0);
    }
    [r21 release];
    r0 = [var_128 release];
    if (**___stack_chk_guard != var_60) {
            __stack_chk_fail();
    }
    r0 = [r19 autorelease];
    return r0;

