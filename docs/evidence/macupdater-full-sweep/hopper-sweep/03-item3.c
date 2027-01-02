// selector: item3
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x140;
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
    r25 = arg4;
    r24 = self;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r0 = [r24 connection];
    r0 = [r0 retain];
    r21 = r0;
    [r0 release];
    if (r21 != 0x0) {
            r0 = xpc_dictionary_create(0x0, 0x0, 0x0);
            r21 = r0;
            xpc_dictionary_set_string(r0, "type", "makeBackupOfApp:to:");
            xpc_dictionary_set_string(r21, "appPath", [objc_retainAutorelease(r19) UTF8String]);
            r0 = [r20 stringByDeletingLastPathComponent];
            r0 = [r0 retain];
            r26 = r0;
            r0 = [r0 fileURL];
            r0 = [r0 retain];
            r27 = r0;
            var_70 = 0x0;
            r0 = [r0 bookmarkDataWithOptions:0x0 includingResourceValuesForKeys:0x0 relativeToURL:0x0 error:&var_70];
            r22 = [r0 retain];
            r23 = [var_70 retain];
            [r27 release];
            [r26 release];
            r0 = [r22 base64String];
            r0 = [r0 retain];
            r0 = objc_retainAutorelease(r0);
            r27 = r0;
            r26 = [r0 UTF8String];
            [r27 release];
            if (r22 != 0x0) {
                    if (r26 != 0x0) {
                            r27 = [objc_retainAutorelease(r20) UTF8String];
                            xpc_dictionary_set_bool(r21, "useZipCompression", r25);
                            xpc_dictionary_set_string(r21, "backupDestinationPath", r27);
                            xpc_dictionary_set_string(r21, "backupParentURLData", r26);
                            var_90 = 0x0;
                            var_88 = &var_90;
                            var_C0 = 0x0;
                            var_B8 = &var_C0;
                            var_98 = xpc_null_create();
                            r25 = [[r24 connection] retain];
                            r26 = [dispatch_get_global_queue(0x0, 0x0) retain];
                            var_F8 = *__NSConcreteStackBlock;
                            r2 = r26;
                            xpc_connection_send_message_with_reply(r25, r21, r2, &var_F8);
                            [r26 release];
                            [r25 release];
                            d8 = *("B32@0:8@16^B24" + 0xe40);
                            while (true) {
                                    r0 = [r24 retain];
                                    r25 = r0;
                                    objc_sync_enter(r0);
                                    r27 = var_88[0x18];
                                    objc_sync_exit(r25);
                                    [r25 release];
                                    if (r27 != 0x0) {
                                            break;
                                    }
                                    [NSThread sleepForTimeInterval:r2];
                            }
                            r0 = [r25 retain];
                            r25 = r0;
                            objc_sync_enter(r0);
                            if (xpc_get_type(var_B8[0x5]) != *__xpc_type_dictionary) {
                                    r24 = 0x0;
                            }
                            else {
                                    r24 = xpc_dictionary_get_bool(var_B8[0x5], "reply");
                            }
                            objc_sync_exit(r25);
                            [r25 release];
                            _Block_object_dispose(&var_C0, 0x8);
                            [var_98 release];
                            _Block_object_dispose(&var_90, 0x8);
                            [r22 release];
                            [r23 release];
                            [r21 release];
                            [r20 release];
                            [r19 release];
                            r0 = r24;
                    }
                    else {
                            var_100 = [[NSString stringWithUTF8String:"-[PrivilegedInstallHelper makeBackupOfApp:to:useZipCompression:]"] retain];
                            r28 = [[r23 description] retain];
                            r27 = [_makeString() retain];
                            _assert_logtoserver_internal();
                            [r27 release];
                            [r28 release];
                            [var_100 release];
                            if (r26 == 0x0) {
                                    _cc_log_level(0x3, @"Error: app backup failed because no file bookmark could be constructed for path: %@");
                                    [r22 release];
                                    [r23 release];
                                    [r21 release];
                                    [r20 release];
                                    [r19 release];
                                    r0 = 0x0;
                            }
                            else {
                                    r27 = [objc_retainAutorelease(r20) UTF8String];
                                    xpc_dictionary_set_bool(r21, "useZipCompression", r25);
                                    xpc_dictionary_set_string(r21, "backupDestinationPath", r27);
                                    xpc_dictionary_set_string(r21, "backupParentURLData", r26);
                                    var_90 = 0x0;
                                    var_88 = &var_90;
                                    var_C0 = 0x0;
                                    var_B8 = &var_C0;
                                    var_98 = xpc_null_create();
                                    r25 = [[r24 connection] retain];
                                    r26 = [dispatch_get_global_queue(0x0, 0x0) retain];
                                    var_F8 = *__NSConcreteStackBlock;
                                    r2 = r26;
                                    xpc_connection_send_message_with_reply(r25, r21, r2, &var_F8);
                                    [r26 release];
                                    [r25 release];
                                    d8 = *("B32@0:8@16^B24" + 0xe40);
                                    while (true) {
                                            r0 = [r24 retain];
                                            r25 = r0;
                                            objc_sync_enter(r0);
                                            r27 = var_88[0x18];
                                            objc_sync_exit(r25);
                                            [r25 release];
                                            if (r27 != 0x0) {
                                                    break;
                                            }
                                            [NSThread sleepForTimeInterval:r2];
                                    }
                                    r0 = [r25 retain];
                                    r25 = r0;
                                    objc_sync_enter(r0);
                                    if (xpc_get_type(var_B8[0x5]) != *__xpc_type_dictionary) {
                                            r24 = 0x0;
                                    }
                                    else {
                                            r24 = xpc_dictionary_get_bool(var_B8[0x5], "reply");
                                    }
                                    objc_sync_exit(r25);
                                    [r25 release];
                                    _Block_object_dispose(&var_C0, 0x8);
                                    [var_98 release];
                                    _Block_object_dispose(&var_90, 0x8);
                                    [r22 release];
                                    [r23 release];
                                    [r21 release];
                                    [r20 release];
                                    [r19 release];
                                    r0 = r24;
                            }
                    }
            }
            else {
                    var_100 = [[NSString stringWithUTF8String:"-[PrivilegedInstallHelper makeBackupOfApp:to:useZipCompression:]"] retain];
                    r28 = [[r23 description] retain];
                    r27 = [_makeString() retain];
                    _assert_logtoserver_internal();
                    [r27 release];
                    [r28 release];
                    [var_100 release];
                    if (r26 == 0x0) {
                            _cc_log_level(0x3, @"Error: app backup failed because no file bookmark could be constructed for path: %@");
                            [r22 release];
                            [r23 release];
                            [r21 release];
                            [r20 release];
                            [r19 release];
                            r0 = 0x0;
                    }
                    else {
                            r27 = [objc_retainAutorelease(r20) UTF8String];
                            xpc_dictionary_set_bool(r21, "useZipCompression", r25);
                            xpc_dictionary_set_string(r21, "backupDestinationPath", r27);
                            xpc_dictionary_set_string(r21, "backupParentURLData", r26);
                            var_90 = 0x0;
                            var_88 = &var_90;
                            var_C0 = 0x0;
                            var_B8 = &var_C0;
                            var_98 = xpc_null_create();
                            r25 = [[r24 connection] retain];
                            r26 = [dispatch_get_global_queue(0x0, 0x0) retain];
                            var_F8 = *__NSConcreteStackBlock;
                            r2 = r26;
                            xpc_connection_send_message_with_reply(r25, r21, r2, &var_F8);
                            [r26 release];
                            [r25 release];
                            d8 = *("B32@0:8@16^B24" + 0xe40);
                            while (true) {
                                    r0 = [r24 retain];
                                    r25 = r0;
                                    objc_sync_enter(r0);
                                    r27 = var_88[0x18];
                                    objc_sync_exit(r25);
                                    [r25 release];
                                    if (r27 != 0x0) {
                                            break;
                                    }
                                    [NSThread sleepForTimeInterval:r2];
                            }
                            r0 = [r25 retain];
                            r25 = r0;
                            objc_sync_enter(r0);
                            if (xpc_get_type(var_B8[0x5]) != *__xpc_type_dictionary) {
                                    r24 = 0x0;
                            }
                            else {
                                    r24 = xpc_dictionary_get_bool(var_B8[0x5], "reply");
                            }
                            objc_sync_exit(r25);
                            [r25 release];
                            _Block_object_dispose(&var_C0, 0x8);
                            [var_98 release];
                            _Block_object_dispose(&var_90, 0x8);
                            [r22 release];
                            [r23 release];
                            [r21 release];
                            [r20 release];
                            [r19 release];
                            r0 = r24;
                    }
            }
    }
    else {
            [r20 release];
            [r19 release];
            r0 = 0x0;
    }
    return r0;

