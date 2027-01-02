// selector: -[ConfigFile entryForBundleIdentifier:]
// procedure: {"status": "resolved", "address": "0x100058848", "name": "-[ConfigFile entryForBundleIdentifier:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    var_20 = r22;
    decomp_var_18 = r21;
    r31 = r31 + 0xffffffffffffffd0;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = self[0x1];
    r20 = [arg2 retain];
    r0 = [r19 objectForKeyedSubscript:@"bundleIDMapping"];
    r0 = [r0 retain];
    r19 = r0;
    r21 = [[r0 objectForKeyedSubscript:r20] retain];
    [r20 release];
    r0 = [ConfigFileEntry alloc];
    if (r21 != 0x0) {
            r2 = r21;
    }
    else {
            r2 = *___NSDictionary0__struct;
    }
    r20 = [r0 initWithDictionary:r2];
    [r21 release];
    [r19 release];
    r0 = [r20 autorelease];
    return r0;

