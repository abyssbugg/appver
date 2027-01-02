// input: +[AppScanHelper getMASUpdateinfo:appstoreFixup:appleArcade:]
// procedure: {"status": "resolved", "address": "0x1000cad18", "name": "+[AppScanHelper getMASUpdateinfo:appstoreFixup:appleArcade:]"}
// evidence: ev_3a9d2831ad523ad3ba4a81784b34b7509c9dde69c0e0b036da4c6dfb05fe6feb

    var_50 = r28;
    decomp_var_48 = r27;
    r31 = r31 + 0xffffffffffffffa0;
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
    r23 = arg4;
    r21 = arg3;
    r24 = self;
    r19 = [arg2 retain];
    r0 = [NSLocale currentLocale];
    r0 = [r0 retain];
    r22 = r0;
    r20 = [[r0 objectForKey:**_NSLocaleCountryCode] retain];
    [r22 release];
    r0 = [r24 getMASUpdateinfo:r19 countryCode:r20 appleArcade:r23];
    r0 = [r0 retain];
    r22 = r0;
    if (r0 != 0x0) {
            if ([r22 count] == 0x0) {
                    if (([r20 isEqualToString:@"US"] & 0x1) == 0x0) {
                            r25 = [[r24 getMASUpdateinfo:r19 countryCode:0x0 appleArcade:r23] retain];
                            [r22 release];
                            r22 = r25;
                            if (r25 != 0x0) {
                                    if ([r22 count] != 0x0) {
                                            if (r21 != 0x0) {
                                                    r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                                                    r0 = [r0 retain];
                                            }
                                            else {
                                                    r0 = [r22 retain];
                                            }
                                    }
                                    else {
                                            r0 = [JMHostInformation appStoreCountryCode];
                                            r0 = [r0 retain];
                                            r25 = r0;
                                            if (r0 != 0x0) {
                                                    r26 = [[r20 lowercaseString] retain];
                                                    if (([r25 isEqualToString:r26] & 0x1) == 0x0) {
                                                            r27 = [r25 isEqualToString:@"us"];
                                                            [r26 release];
                                                            if ((r27 & 0x1) == 0x0) {
                                                                    r26 = r22;
                                                                    r22 = [[r24 getMASUpdateinfo:r19 countryCode:r25 appleArcade:r23] retain];
                                                                    [r26 release];
                                                            }
                                                    }
                                                    else {
                                                            [r26 release];
                                                    }
                                            }
                                            [r25 release];
                                            if (r21 == 0x0) {
                                                    r0 = [r22 retain];
                                            }
                                            else {
                                                    r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                                                    r0 = [r0 retain];
                                            }
                                    }
                                    [r22 release];
                                    [r20 release];
                                    [r19 release];
                                    r0 = [r0 autorelease];
                            }
                            else {
                                    if (r21 != 0x0) {
                                            r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                                            r0 = [r0 retain];
                                    }
                                    else {
                                            r0 = [r22 retain];
                                    }
                                    [r22 release];
                                    [r20 release];
                                    [r19 release];
                                    r0 = [r0 autorelease];
                            }
                    }
                    else {
                            if ([r22 count] != 0x0) {
                                    if (r21 != 0x0) {
                                            r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                                            r0 = [r0 retain];
                                    }
                                    else {
                                            r0 = [r22 retain];
                                    }
                            }
                            else {
                                    r0 = [JMHostInformation appStoreCountryCode];
                                    r0 = [r0 retain];
                                    r25 = r0;
                                    if (r0 != 0x0) {
                                            r26 = [[r20 lowercaseString] retain];
                                            if (([r25 isEqualToString:r26] & 0x1) == 0x0) {
                                                    r27 = [r25 isEqualToString:@"us"];
                                                    [r26 release];
                                                    if ((r27 & 0x1) == 0x0) {
                                                            r26 = r22;
                                                            r22 = [[r24 getMASUpdateinfo:r19 countryCode:r25 appleArcade:r23] retain];
                                                            [r26 release];
                                                    }
                                            }
                                            else {
                                                    [r26 release];
                                            }
                                    }
                                    [r25 release];
                                    if (r21 == 0x0) {
                                            r0 = [r22 retain];
                                    }
                                    else {
                                            r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                                            r0 = [r0 retain];
                                    }
                            }
                            [r22 release];
                            [r20 release];
                            [r19 release];
                            r0 = [r0 autorelease];
                    }
            }
            else {
                    if (r21 != 0x0) {
                            r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                            r0 = [r0 retain];
                    }
                    else {
                            r0 = [r22 retain];
                    }
                    [r22 release];
                    [r20 release];
                    [r19 release];
                    r0 = [r0 autorelease];
            }
    }
    else {
            if (r21 != 0x0) {
                    r0 = [AppstoreFixupHelper fixupAppstore:r22 bundleID:r19];
                    r0 = [r0 retain];
            }
            else {
                    r0 = [r22 retain];
            }
            [r22 release];
            [r20 release];
            [r19 release];
            r0 = [r0 autorelease];
    }
    return r0;

