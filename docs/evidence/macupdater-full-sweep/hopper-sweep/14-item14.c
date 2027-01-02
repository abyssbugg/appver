// selector: item14
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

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
    r0 = *_bundle;
    r0 = [r0 objectForInfoDictionaryKey:@"SUFeedURL"];
    r0 = [r0 retain];
    r19 = r0;
    r0 = [r0 download];
    r0 = [r0 retain];
    r21 = r0;
    r20 = [[r0 stringUTF8] retain];
    [r21 release];
    r0 = [r20 splitAfterNull:@"sparkle:version=\""];
    r0 = [r0 retain];
    r22 = r0;
    r21 = [[r0 splitBeforeNull:@"\""] retain];
    [r22 release];
    if ([r21 isIntegerNumberOnly] != 0x0) {
            r23 = [r21 intValue];
            if (r23 > [*_cc appBuildNumber]) {
                    r0 = [r20 splitAfterNull:@"sparkle:shortVersionString=\""];
                    r0 = [r0 retain];
                    r24 = r0;
                    r22 = [[r0 splitBeforeNull:@"\""] retain];
                    [r24 release];
                    r24 = [[*_cc appVersionString] retain];
                    [*_cc appBuildNumber];
                    r23 = [_makeString() retain];
                    r25 = _alert();
                    [r23 release];
                    [r24 release];
                    if (r25 == 0x3e8) {
                            r0 = [@"https://www.corecode.io/macupdater/" URL];
                            r0 = [r0 retain];
                            r23 = r0;
                            [r0 open];
                            [r23 release];
                    }
                    [r22 release];
            }
            else {
                    _alert();
            }
    }
    else {
            _alert();
    }
    [r21 release];
    [r20 release];
    [r19 release];
    return;

