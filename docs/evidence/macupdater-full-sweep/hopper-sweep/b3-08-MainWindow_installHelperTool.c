// input: -[MainWindow installHelperTool:]
// procedure: {"status": "resolved", "address": "0x1000428c8", "name": "-[MainWindow installHelperTool:]"}
// evidence: ev_f5f37700be3491493dbdf629550b6018887736c238a7918c0f518ca41b532a3e

    r31 = r31 - 0xd0;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = self;
    r0 = [arg2 valueForKey:@"tag"];
    r0 = [r0 retain];
    r20 = r0;
    r21 = [r0 intValue];
    [r20 release];
    if (r21 == 0x1) {
            _cc_log_level(0x3, @"Info: installHelperTool=>permissions called in response to 'give permissions' button click");
            if (([PrivilegedInstallHelper isRegistered] & 0x1) != 0x0) {
                    if (([PrivilegedInstallHelper isApproved] & 0x1) != 0x0) {
                            if (([PrivilegedInstallHelper isResponding] & 0x1) != 0x0) {
                                    r0 = [r19 helperFDAPanel];
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    [r0 release];
                                    if (r20 == 0x0) {
                                            r20 = [[HelperFDAPanelController alloc] initWithWindowNibName:@"HelperFDAPanel"];
                                            [r19 setHelperFDAPanel:r20];
                                            [r20 release];
                                    }
                                    r0 = [r19 helperFDAPanel];
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    r21 = [[r0 window] retain];
                                    [r20 release];
                                    r0 = [r19 window];
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    var_70 = *__NSConcreteStackBlock;
                                    r3 = &var_70;
                                    [r0 beginSheet:r21 completionHandler:r3];
                                    [r20 release];
                                    [r21 makeKeyAndOrderFront:r19];
                                    [r21 release];
                            }
                            else {
                                    _cc_log_level(0x3, @"Error: installHelperTool=>permissions called although the helper is not responding");
                                    r0 = [NSString stringWithUTF8String:"-[MainWindow installHelperTool:]"];
                                    r0 = [r0 retain];
                                    r20 = r0;
                                    r21 = [_makeString() retain];
                                    _assert_logtoserver_internal();
                                    [r21 release];
                                    [r20 release];
                                    [r19 updateHelperStatus:0x1];
                            }
                    }
                    else {
                            r0 = [r19 helperAIBPanel];
                            r0 = [r0 retain];
                            r20 = r0;
                            [r0 release];
                            if (r20 == 0x0) {
                                    r20 = [[HelperAIBPanelController alloc] initWithWindowNibName:@"HelperAIBPanel"];
                                    [r19 setHelperAIBPanel:r20];
                                    [r20 release];
                            }
                            r0 = [r19 helperAIBPanel];
                            r0 = [r0 retain];
                            r20 = r0;
                            r21 = [[r0 window] retain];
                            [r20 release];
                            r0 = [r19 window];
                            r0 = [r0 retain];
                            r20 = r0;
                            var_48 = *__NSConcreteStackBlock;
                            r3 = &var_48;
                            [r0 beginSheet:r21 completionHandler:r3];
                            [r20 release];
                            [r21 makeKeyAndOrderFront:r19];
                            [r21 release];
                    }
            }
            else {
                    _cc_log_level(0x3, @"Error: installHelperTool=>permissions called although the helper is not installed");
                    r0 = [NSString stringWithUTF8String:"-[MainWindow installHelperTool:]"];
                    r0 = [r0 retain];
                    r20 = r0;
                    r21 = [_makeString() retain];
                    _assert_logtoserver_internal();
                    [r21 release];
                    [r20 release];
                    [r19 updateHelperStatus:0x1];
            }
    }
    else {
            _cc_log_level(0x3, @"Info: installHelperTool=>install called in response to 'install helper' button click");
            [PrivilegedInstallHelper recheckHelperRegistration];
            if ([PrivilegedInstallHelper isRegistered] != 0x0) {
                    _cc_log_level(0x3, @"Error: installHelperTool=>install called although the helper is already installed");
                    r0 = [NSString stringWithUTF8String:"-[MainWindow installHelperTool:]"];
                    r0 = [r0 retain];
                    r20 = r0;
                    r21 = [_makeString() retain];
                    _assert_logtoserver_internal();
                    [r21 release];
                    [r20 release];
                    [r19 updateHelperStatus:0x1];
            }
            else {
                    r0 = [r19 installHelperToolButton];
                    r0 = [r0 retain];
                    r20 = r0;
                    [r0 setEnabled:0x0];
                    [r20 release];
                    r20 = [[@"Status: installing…" localized] retain];
                    r0 = [r19 privilegedHelperToolStatus];
                    r0 = [r0 retain];
                    r21 = r0;
                    [r0 setStringValue:r20];
                    [r21 release];
                    [r20 release];
                    var_98 = *__NSConcreteStackBlock;
                    _dispatch_async_back(&var_98);
            }
    }
    return;

