// selector: +[InfoPlistHelper getCodesignSignature:infoDictionary:]
// procedure: {"status": "resolved", "address": "0x10001d9ec", "name": "+[InfoPlistHelper getCodesignSignature:infoDictionary:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    var_20 = r22;
    decomp_var_18 = r21;
    r31 = r31 + 0xffffffffffffffd0;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r22 = self;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r0 = [r22 getCodesignSignatureViaBinarySearch:r19 infoDictionary:r20];
    r0 = [r0 retain];
    r21 = r0;
    if (r0 != 0x0) {
            r22 = [r21 retain];
    }
    else {
            r0 = [r22 getCodesignSignatureViaSecStaticCode:r19 infoDictionary:r20];
            r0 = [r0 retain];
            r22 = r0;
            if (r0 != 0x0) {
                    [r22 retain];
            }
            [r22 release];
    }
    [r21 release];
    [r20 release];
    [r19 release];
    r0 = [r22 autorelease];
    return r0;

