// selector: item2
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x70;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    var_30 = self;
    r0 = [[&var_30 super] init];
    r19 = r0;
    if (r0 != 0x0) {
            r20 = xpc_connection_create_mach_service("com.corecode.MacUpdaterPrivilegedInstallHelperTool2", 0x0, 0x2);
            [r19 setConnection:r20];
            [r20 release];
            r0 = [r19 connection];
            r0 = [r0 retain];
            r20 = r0;
            [r0 release];
            if (r20 != 0x0) {
                    r20 = [[r19 connection] retain];
                    var_58 = *__NSConcreteStackBlock;
                    r0 = [r19 retain];
                    r21 = r0;
                    var_38 = r0;
                    xpc_connection_set_event_handler(r20, &var_58);
                    [r20 release];
                    r0 = [r21 connection];
                    r0 = [r0 retain];
                    r20 = r0;
                    xpc_connection_activate(r0);
                    [r20 release];
                    [var_38 release];
            }
            else {
                    _dispatch_async_main(___block_literal_global.64);
            }
    }
    r0 = r19;
    return r0;

