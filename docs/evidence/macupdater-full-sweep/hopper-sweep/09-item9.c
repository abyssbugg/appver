// selector: item9
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x50;
    var_30 = r24;
    decomp_var_28 = r23;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r21 = self;
    r19 = [arg2 retain];
    r22 = [arg3 retain];
    r23 = [[r21 path] retain];
    r20 = [_makeString() retain];
    [r22 release];
    [r23 release];
    r0 = [JMPersistentCache sharedCache];
    r0 = [r0 retain];
    r22 = r0;
    r0 = [r0 objectForKeyedSubscript:r20];
    r0 = [r0 retain];
    r23 = r0;
    [r0 release];
    [r22 release];
    if (r23 == 0x0) {
            r21 = [[r21 path] retain];
            r22 = [[InfoPlistHelper getCodesignSignature:r21 infoDictionary:r19] retain];
            [r21 release];
            if (r22 != 0x0) {
                    r0 = r22;
            }
            else {
                    r0 = @"";
            }
            r21 = [r0 retain];
            r0 = [JMPersistentCache sharedCache];
            r0 = [r0 retain];
            r23 = r0;
            [r0 setObject:r21 forKeyedSubscript:r20];
            [r21 release];
            [r23 release];
            [r22 release];
    }
    [r20 release];
    [r19 release];
    return;

