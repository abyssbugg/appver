// selector: item0
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x160;
    var_70 = d11;
    decomp_var_68 = d10;
    var_60 = d9;
    decomp_var_58 = d8;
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
    r24 = arg7;
    r28 = arg5;
    r27 = self;
    r26 = [arg2 retain];
    r20 = [arg3 retain];
    r21 = [arg4 retain];
    r22 = [arg6 retain];
    [r27 setProgress:r2];
    if (r24 != 0x0) {
            r0 = [r27 connection];
            r0 = [r0 retain];
            r19 = r0;
            [r0 release];
            if (r19 != 0x0) {
                    r0 = xpc_dictionary_create(0x0, 0x0, 0x0);
                    r23 = r0;
                    xpc_dictionary_set_string(r0, "type", "updateAppAtURL:destinationAppURL:updateURL:progressBlock:");
                    var_110 = r26;
                    r0 = [r26 path];
                    r0 = [r0 retain];
                    r0 = objc_retainAutorelease(r0);
                    r19 = r0;
                    r25 = [r0 UTF8String];
                    [r19 release];
                    xpc_dictionary_set_string(r23, "oldAppPath", r25);
                    r0 = [r20 path];
                    r0 = [r0 retain];
                    r0 = objc_retainAutorelease(r0);
                    r19 = r0;
                    r25 = [r0 UTF8String];
                    [r19 release];
                    xpc_dictionary_set_string(r23, "destinationAppPath", r25);
                    var_80 = 0x0;
                    r0 = [r21 bookmarkDataWithOptions:0x0 includingResourceValuesForKeys:0x0 relativeToURL:0x0 error:&var_80];
                    r25 = [r0 retain];
                    var_118 = [var_80 retain];
                    r0 = [r25 base64String];
                    r0 = [r0 retain];
                    r0 = objc_retainAutorelease(r0);
                    r19 = r0;
                    r26 = [r0 UTF8String];
                    [r19 release];
                    var_120 = r25;
                    if (r25 != 0x0) {
                            if (r26 != 0x0) {
                                    xpc_dictionary_set_string(r23, "newUpdateURLData", r26);
                                    xpc_dictionary_set_bool(r23, "unquarantine", r28);
                                    var_A0 = 0x0;
                                    var_98 = &var_A0;
                                    var_D0 = 0x0;
                                    var_C8 = &var_D0;
                                    var_A8 = xpc_null_create();
                                    r26 = [[r27 connection] retain];
                                    r25 = [dispatch_get_global_queue(0x0, 0x0) retain];
                                    var_108 = *__NSConcreteStackBlock;
                                    d0 = *("B32@0:8@16^B24" + 0xd20);
                                    r2 = r25;
                                    xpc_connection_send_message_with_reply(r26, r23, r2, &var_108);
                                    [r25 release];
                                    [r26 release];
                                    d10 = *("B32@0:8@16^B24" + 0xe48);
                                    d8 = *("B32@0:8@16^B24" + 0xe40);
                                    while (true) {
                                            r0 = [r27 retain];
                                            r26 = r0;
                                            objc_sync_enter(r0);
                                            if (var_98[0x18] != 0x0) {
                                                    break;
                                            }
                                            [r26 progress];
                                            asm { fabd       d0, d9, d0 };
                                            if (d0 >= d10) {
                                                    [r26 progress];
                                                    [r26 progress];
                                                    (r22[0x2])(r22);
                                            }
                                            objc_sync_exit(r26);
                                            [r26 release];
                                            d0 = d8;
                                            [NSThread sleepForTimeInterval:r2];
                                    }
                                    objc_sync_exit(r26);
                                    [r26 release];
                                    r0 = [r26 retain];
                                    r27 = r0;
                                    objc_sync_enter(r0);
                                    r8 = xpc_get_type(var_C8[0x5]);
                                    r9 = *__xpc_type_dictionary;
                                    r0 = var_C8[0x5];
                                    r26 = var_110;
                                    if (r8 != r9) {
                                            r0 = xpc_dictionary_get_string(r0, **__xpc_event_key_name);
                                            r2 = r0;
                                            if (r0 != 0x0) {
                                                    r28 = [[NSString stringWithUTF8String:r2] retain];
                                            }
                                            else {
                                                    r28 = @"unavailable";
                                            }
                                            r26 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], **__xpc_error_key_description)] retain];
                                            r25 = [_makeDictionaryOfVariablesInternal(@"errorname, eventNameStr, errorDescriptionStr", @"unknowntype") retain];
                                            *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x66 userInfo:r25] retain] autorelease];
                                            [r25 release];
                                            [r26 release];
                                            [r28 release];
                                            r24 = 0x0;
                                            r26 = var_110;
                                    }
                                    else {
                                            if ((xpc_dictionary_get_bool(r0, "reply") & 0x1) != 0x0) {
                                                    r24 = 0x1;
                                            }
                                            else {
                                                    r28 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], "info")] retain];
                                                    _cc_log_level(0x5, @"Info: updating pri helperfinished %@");
                                                    r26 = [_makeDictionaryOfVariablesInternal(@"errorname, info", @"dictionarybuterror") retain];
                                                    *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x65 userInfo:r26] retain] autorelease];
                                                    [r26 release];
                                                    [r28 release];
                                                    r24 = 0x0;
                                                    r26 = var_110;
                                            }
                                    }
                                    objc_sync_exit(r27);
                                    [r27 release];
                                    _Block_object_dispose(&var_D0, 0x8);
                                    [var_A8 release];
                                    _Block_object_dispose(&var_A0, 0x8);
                                    [var_120 release];
                                    [var_118 release];
                                    [r23 release];
                                    [r22 release];
                                    [r21 release];
                                    [r20 release];
                                    [r26 release];
                                    r0 = r24;
                            }
                            else {
                                    var_128 = [[NSString stringWithUTF8String:"-[PrivilegedInstallHelper updateAppAtURL:destinationAppURL:updateURL:unquarantine:progressBlock:error:]"] retain];
                                    r25 = [[var_118 description] retain];
                                    r19 = [_makeString() retain];
                                    _assert_logtoserver_internal();
                                    [r19 release];
                                    [r25 release];
                                    [var_128 release];
                                    if (r26 == 0x0) {
                                            r25 = **_NSCocoaErrorDomain;
                                            r26 = [_makeDictionaryOfVariablesInternal(@"errorname", @"nobookmark") retain];
                                            *r24 = [[[NSError errorWithDomain:r25 code:0x67 userInfo:r26] retain] autorelease];
                                            [r26 release];
                                            _cc_log_level(0x3, @"Error: updating app with the priviledged helper failed because no file bookmark could be constructed for path: %@");
                                            r26 = var_110;
                                            [var_120 release];
                                            [var_118 release];
                                            [r23 release];
                                            [r22 release];
                                            [r21 release];
                                            [r20 release];
                                            [r26 release];
                                            r0 = 0x0;
                                    }
                                    else {
                                            xpc_dictionary_set_string(r23, "newUpdateURLData", r26);
                                            xpc_dictionary_set_bool(r23, "unquarantine", r28);
                                            var_A0 = 0x0;
                                            var_98 = &var_A0;
                                            var_D0 = 0x0;
                                            var_C8 = &var_D0;
                                            var_A8 = xpc_null_create();
                                            r26 = [[r27 connection] retain];
                                            r25 = [dispatch_get_global_queue(0x0, 0x0) retain];
                                            var_108 = *__NSConcreteStackBlock;
                                            d0 = *("B32@0:8@16^B24" + 0xd20);
                                            r2 = r25;
                                            xpc_connection_send_message_with_reply(r26, r23, r2, &var_108);
                                            [r25 release];
                                            [r26 release];
                                            d10 = *("B32@0:8@16^B24" + 0xe48);
                                            d8 = *("B32@0:8@16^B24" + 0xe40);
                                            while (true) {
                                                    r0 = [r27 retain];
                                                    r26 = r0;
                                                    objc_sync_enter(r0);
                                                    if (var_98[0x18] != 0x0) {
                                                            break;
                                                    }
                                                    [r26 progress];
                                                    asm { fabd       d0, d9, d0 };
                                                    if (d0 >= d10) {
                                                            [r26 progress];
                                                            [r26 progress];
                                                            (r22[0x2])(r22);
                                                    }
                                                    objc_sync_exit(r26);
                                                    [r26 release];
                                                    d0 = d8;
                                                    [NSThread sleepForTimeInterval:r2];
                                            }
                                            objc_sync_exit(r26);
                                            [r26 release];
                                            r0 = [r26 retain];
                                            r27 = r0;
                                            objc_sync_enter(r0);
                                            r8 = xpc_get_type(var_C8[0x5]);
                                            r9 = *__xpc_type_dictionary;
                                            r0 = var_C8[0x5];
                                            r26 = var_110;
                                            if (r8 != r9) {
                                                    r0 = xpc_dictionary_get_string(r0, **__xpc_event_key_name);
                                                    r2 = r0;
                                                    if (r0 != 0x0) {
                                                            r28 = [[NSString stringWithUTF8String:r2] retain];
                                                    }
                                                    else {
                                                            r28 = @"unavailable";
                                                    }
                                                    r26 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], **__xpc_error_key_description)] retain];
                                                    r25 = [_makeDictionaryOfVariablesInternal(@"errorname, eventNameStr, errorDescriptionStr", @"unknowntype") retain];
                                                    *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x66 userInfo:r25] retain] autorelease];
                                                    [r25 release];
                                                    [r26 release];
                                                    [r28 release];
                                                    r24 = 0x0;
                                                    r26 = var_110;
                                            }
                                            else {
                                                    if ((xpc_dictionary_get_bool(r0, "reply") & 0x1) != 0x0) {
                                                            r24 = 0x1;
                                                    }
                                                    else {
                                                            r28 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], "info")] retain];
                                                            _cc_log_level(0x5, @"Info: updating pri helperfinished %@");
                                                            r26 = [_makeDictionaryOfVariablesInternal(@"errorname, info", @"dictionarybuterror") retain];
                                                            *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x65 userInfo:r26] retain] autorelease];
                                                            [r26 release];
                                                            [r28 release];
                                                            r24 = 0x0;
                                                            r26 = var_110;
                                                    }
                                            }
                                            objc_sync_exit(r27);
                                            [r27 release];
                                            _Block_object_dispose(&var_D0, 0x8);
                                            [var_A8 release];
                                            _Block_object_dispose(&var_A0, 0x8);
                                            [var_120 release];
                                            [var_118 release];
                                            [r23 release];
                                            [r22 release];
                                            [r21 release];
                                            [r20 release];
                                            [r26 release];
                                            r0 = r24;
                                    }
                            }
                    }
                    else {
                            var_128 = [[NSString stringWithUTF8String:"-[PrivilegedInstallHelper updateAppAtURL:destinationAppURL:updateURL:unquarantine:progressBlock:error:]"] retain];
                            r25 = [[var_118 description] retain];
                            r19 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r19 release];
                            [r25 release];
                            [var_128 release];
                            if (r26 == 0x0) {
                                    r25 = **_NSCocoaErrorDomain;
                                    r26 = [_makeDictionaryOfVariablesInternal(@"errorname", @"nobookmark") retain];
                                    *r24 = [[[NSError errorWithDomain:r25 code:0x67 userInfo:r26] retain] autorelease];
                                    [r26 release];
                                    _cc_log_level(0x3, @"Error: updating app with the priviledged helper failed because no file bookmark could be constructed for path: %@");
                                    r26 = var_110;
                                    [var_120 release];
                                    [var_118 release];
                                    [r23 release];
                                    [r22 release];
                                    [r21 release];
                                    [r20 release];
                                    [r26 release];
                                    r0 = 0x0;
                            }
                            else {
                                    xpc_dictionary_set_string(r23, "newUpdateURLData", r26);
                                    xpc_dictionary_set_bool(r23, "unquarantine", r28);
                                    var_A0 = 0x0;
                                    var_98 = &var_A0;
                                    var_D0 = 0x0;
                                    var_C8 = &var_D0;
                                    var_A8 = xpc_null_create();
                                    r26 = [[r27 connection] retain];
                                    r25 = [dispatch_get_global_queue(0x0, 0x0) retain];
                                    var_108 = *__NSConcreteStackBlock;
                                    d0 = *("B32@0:8@16^B24" + 0xd20);
                                    r2 = r25;
                                    xpc_connection_send_message_with_reply(r26, r23, r2, &var_108);
                                    [r25 release];
                                    [r26 release];
                                    d10 = *("B32@0:8@16^B24" + 0xe48);
                                    d8 = *("B32@0:8@16^B24" + 0xe40);
                                    while (true) {
                                            r0 = [r27 retain];
                                            r26 = r0;
                                            objc_sync_enter(r0);
                                            if (var_98[0x18] != 0x0) {
                                                    break;
                                            }
                                            [r26 progress];
                                            asm { fabd       d0, d9, d0 };
                                            if (d0 >= d10) {
                                                    [r26 progress];
                                                    [r26 progress];
                                                    (r22[0x2])(r22);
                                            }
                                            objc_sync_exit(r26);
                                            [r26 release];
                                            d0 = d8;
                                            [NSThread sleepForTimeInterval:r2];
                                    }
                                    objc_sync_exit(r26);
                                    [r26 release];
                                    r0 = [r26 retain];
                                    r27 = r0;
                                    objc_sync_enter(r0);
                                    r8 = xpc_get_type(var_C8[0x5]);
                                    r9 = *__xpc_type_dictionary;
                                    r0 = var_C8[0x5];
                                    r26 = var_110;
                                    if (r8 != r9) {
                                            r0 = xpc_dictionary_get_string(r0, **__xpc_event_key_name);
                                            r2 = r0;
                                            if (r0 != 0x0) {
                                                    r28 = [[NSString stringWithUTF8String:r2] retain];
                                            }
                                            else {
                                                    r28 = @"unavailable";
                                            }
                                            r26 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], **__xpc_error_key_description)] retain];
                                            r25 = [_makeDictionaryOfVariablesInternal(@"errorname, eventNameStr, errorDescriptionStr", @"unknowntype") retain];
                                            *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x66 userInfo:r25] retain] autorelease];
                                            [r25 release];
                                            [r26 release];
                                            [r28 release];
                                            r24 = 0x0;
                                            r26 = var_110;
                                    }
                                    else {
                                            if ((xpc_dictionary_get_bool(r0, "reply") & 0x1) != 0x0) {
                                                    r24 = 0x1;
                                            }
                                            else {
                                                    r28 = [[NSString stringWithUTF8String:xpc_dictionary_get_string(var_C8[0x5], "info")] retain];
                                                    _cc_log_level(0x5, @"Info: updating pri helperfinished %@");
                                                    r26 = [_makeDictionaryOfVariablesInternal(@"errorname, info", @"dictionarybuterror") retain];
                                                    *r24 = [[[NSError errorWithDomain:**_NSCocoaErrorDomain code:0x65 userInfo:r26] retain] autorelease];
                                                    [r26 release];
                                                    [r28 release];
                                                    r24 = 0x0;
                                                    r26 = var_110;
                                            }
                                    }
                                    objc_sync_exit(r27);
                                    [r27 release];
                                    _Block_object_dispose(&var_D0, 0x8);
                                    [var_A8 release];
                                    _Block_object_dispose(&var_A0, 0x8);
                                    [var_120 release];
                                    [var_118 release];
                                    [r23 release];
                                    [r22 release];
                                    [r21 release];
                                    [r20 release];
                                    [r26 release];
                                    r0 = r24;
                            }
                    }
            }
            else {
                    r23 = **_NSCocoaErrorDomain;
                    r25 = [_makeDictionaryOfVariablesInternal(@"errorname", @"noconnection") retain];
                    *r24 = [[[NSError errorWithDomain:r23 code:0x64 userInfo:r25] retain] autorelease];
                    [r25 release];
                    [r22 release];
                    [r21 release];
                    [r20 release];
                    [r26 release];
                    r0 = 0x0;
            }
    }
    else {
            [r22 release];
            [r21 release];
            [r20 release];
            [r26 release];
            r0 = r24;
    }
    return r0;

