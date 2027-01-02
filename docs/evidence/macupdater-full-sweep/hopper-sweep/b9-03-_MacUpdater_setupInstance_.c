// input: -[MacUpdater setupInstance]
// procedure: {"status": "resolved", "address": "0x10001f2fc", "name": "-[MacUpdater setupInstance]"}
// evidence: ev_875c54099050aafeec119efc81c7b9ba044d53bb12a4ea60fa979f967860f444

    r31 = r31 - 0x80;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = self;
    if (([self loadConfigFile] & 0x1) == 0x0) {
            r20 = [[NSString stringWithUTF8String:"-[MacUpdater setupInstance]"] retain];
            r21 = [_makeString() retain];
            _assert_logtoserver_internal();
            [r21 release];
            [r20 release];
            r20 = [[@"Fatal Error" localized] retain];
            r21 = [[@"The config files could not be loaded. Please start a manual scan to fetch valid config files from our server." localized] retain];
            r22 = [[@"OK" localized] retain];
            _alert();
            [r22 release];
            [r21 release];
            [r20 release];
    }
    [r19 loadAppInfo];
    r20 = objc_opt_new();
    [r19 setInstallerTmpDirectories:r20];
    [r20 release];
    r20 = objc_opt_new();
    [r19 setAbortAppInfos:r20];
    [r20 release];
    r20 = objc_opt_new();
    [r19 setQueuedUpdates:r20];
    [r20 release];
    r20 = objc_opt_new();
    [r19 setUpdatesToQueue:r20];
    [r20 release];
    r20 = objc_opt_new();
    [r19 setWatchedPaths:r20];
    [r20 release];
    r20 = objc_opt_new();
    [r19 setEventLog:r20];
    [r20 release];
    [r19 setIgnoredAppsCount:[@"IgnoredAppsCount" defaultInt]];
    r20 = [[NSPointerArray weakObjectsPointerArray] retain];
    [r19 setDelegates:r20];
    [r20 release];
    [r19 setIsMainWindowShowing:0x0];
    r20 = [[AdvancedScanHelper alloc] init];
    [r19 setScanHelper:r20];
    [r20 release];
    [r19 resetTimer:0x0];
    r0 = *_notificationCenter;
    var_48 = *__NSConcreteStackBlock;
    r0 = [r0 addObserverForName:@"TimerSettingsChanged" object:0x0 queue:0x0 usingBlock:&var_48];
    objc_unsafeClaimAutoreleasedReturnValue(r0);
    return;

