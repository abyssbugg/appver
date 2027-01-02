// selector: item15
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    r31 = r31 - 0x60;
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
    r23 = arg3;
    r22 = self;
    r19 = [arg2 retain];
    r20 = [arg4 retain];
    r21 = [arg5 retain];
    if (([JMHostInformation isOnline] & 0x1) != 0x0) {
            if ([@"HaveDamagedUserAgent" defaultInt] != 0x0) {
                    r0 = [r19 configFileEntry];
                    r0 = [r0 retain];
                    r24 = r0;
                    r0 = [r0 shouldUseFakeUserAgentForDownload];
                    r0 = [r0 retain];
                    if (r0 != 0x0) {
                            [r0 release];
                            [r24 release];
                            r22 = [[@"OK" localized] retain];
                            _alert();
                            [r22 release];
                            _cc_log_level(0x3, @"Error: updateApp: damaged user-agent");
                            [r21 release];
                            [r20 release];
                            [r19 release];
                    }
                    else {
                            r0 = [r19 configFileEntry];
                            r0 = [r0 retain];
                            r25 = r0;
                            r0 = [r0 shouldUseCustomRefererForDownload];
                            r0 = [r0 retain];
                            r26 = r0;
                            [r0 release];
                            [r25 release];
                            [r24 release];
                            if (r26 != 0x0) {
                                    r22 = [[@"OK" localized] retain];
                                    _alert();
                                    [r22 release];
                                    _cc_log_level(0x3, @"Error: updateApp: damaged user-agent");
                                    [r21 release];
                                    [r20 release];
                                    [r19 release];
                            }
                            else {
                                    if ([r19 hasUpdate] != 0x0) {
                                            r0 = [r19 path];
                                            r0 = [r0 retain];
                                            r24 = r0;
                                            r25 = [r0 fileExists];
                                            [r24 release];
                                            if ((r25 & 0x1) != 0x0) {
                                                    if ([r22 isPurchaseEligibleToUpdate] != 0x0) {
                                                            if ([r19 supportedForUpdating] != 0x0) {
                                                                    r0 = [AppUpdateOperation alloc];
                                                                    r0 = [r0 initWithAppInfo:r19 shouldReinstall:0x0 isInteractive:r23 appsToRelaunch:r21];
                                                                    r23 = r0;
                                                                    [r0 setDelegate:r20];
                                                                    if (([r23 runPreUpdateChecks] & 0x1) != 0x0) {
                                                                            if ([r22 isCurrentlyScanning] != 0x0) {
                                                                                    r0 = [r22 updatesToQueue];
                                                                                    r0 = [r0 retain];
                                                                                    r24 = r0;
                                                                                    objc_sync_enter(r0);
                                                                                    r0 = [r22 updatesToQueue];
                                                                                    r0 = [r0 retain];
                                                                                    r22 = r0;
                                                                                    [r0 addObject:r23];
                                                                                    [r22 release];
                                                                                    objc_sync_exit(r24);
                                                                                    r0 = r24;
                                                                                    [r0 release];
                                                                            }
                                                                            else {
                                                                                    [r22 queueAppUpdate:r23];
                                                                            }
                                                                    }
                                                                    else {
                                                                            r22 = [[r19 displayName] retain];
                                                                            _cc_log_level(0x3, @"Info: skipping app update due to pre-update checks: %@");
                                                                            r0 = r22;
                                                                            [r0 release];
                                                                    }
                                                                    r0 = r23;
                                                                    [r0 release];
                                                            }
                                                            else {
                                                                    if ([r19 updateInfoSource] == 0x1) {
                                                                            r0 = [r19 updateInfoMAS];
                                                                            r0 = [r0 retain];
                                                                            r22 = r0;
                                                                            r0 = [r0 macAppStoreURL];
                                                                            r0 = [r0 retain];
                                                                            r23 = r0;
                                                                            r0 = [r0 URL];
                                                                            r0 = [r0 retain];
                                                                            r24 = r0;
                                                                            [r0 open];
                                                                            [r24 release];
                                                                            [r23 release];
                                                                            [r22 release];
                                                                            r0 = [MacUpdater sharedInstance];
                                                                            r0 = [r0 retain];
                                                                            r22 = r0;
                                                                            [r0 watchForExternalUpdateOfApp:r19 installerApp:0x0 rescanSimilar:0x1];
                                                                            r0 = r22;
                                                                            [r0 release];
                                                                    }
                                                                    else {
                                                                            if ([LaunchUpdaterHelper isLaunchUpdaterApp:r19] != 0x0) {
                                                                                    [LaunchUpdaterHelper launchUpdater:r19];
                                                                            }
                                                                            else {
                                                                                    [ManualUpdateHelper manualUpdate:r19];
                                                                            }
                                                                    }
                                                            }
                                                    }
                                            }
                                            else {
                                                    if (r23 != 0x0) {
                                                            r22 = [[r19 path] retain];
                                                            _cc_log_level(0x3, @"Error: updateApp: app to update does not exist %@");
                                                            [r22 release];
                                                            r22 = [[@"App to update not found" localized] retain];
                                                            r23 = [[r19 path] retain];
                                                            r24 = [_makeLocalizedString() retain];
                                                            r25 = [[@"OK" localized] retain];
                                                            _alert();
                                                    }
                                                    else {
                                                            r22 = [[UserNotificationHelper sharedInstance] retain];
                                                            r23 = [[@"Selected Update Skipped" localized] retain];
                                                            r24 = [[r19 displayName] retain];
                                                            r25 = [_makeLocalizedString() retain];
                                                            [r22 displayUserNotification:r23 body:r25 subtitle:0x0 icon:0x0 settings:0x0];
                                                    }
                                                    [r25 release];
                                                    [r24 release];
                                                    [r23 release];
                                                    r0 = r22;
                                                    [r0 release];
                                            }
                                    }
                                    else {
                                            if (r23 != 0x0) {
                                                    r22 = [[r19 displayName] retain];
                                                    _cc_log_level(0x3, @"Error: trying to update app that doesn't have an update: %@");
                                                    [r22 release];
                                                    NSBeep();
                                            }
                                    }
                                    [r21 release];
                                    [r20 release];
                                    [r19 release];
                            }
                    }
            }
            else {
                    if ([r19 hasUpdate] != 0x0) {
                            r0 = [r19 path];
                            r0 = [r0 retain];
                            r24 = r0;
                            r25 = [r0 fileExists];
                            [r24 release];
                            if ((r25 & 0x1) != 0x0) {
                                    if ([r22 isPurchaseEligibleToUpdate] != 0x0) {
                                            if ([r19 supportedForUpdating] != 0x0) {
                                                    r0 = [AppUpdateOperation alloc];
                                                    r0 = [r0 initWithAppInfo:r19 shouldReinstall:0x0 isInteractive:r23 appsToRelaunch:r21];
                                                    r23 = r0;
                                                    [r0 setDelegate:r20];
                                                    if (([r23 runPreUpdateChecks] & 0x1) != 0x0) {
                                                            if ([r22 isCurrentlyScanning] != 0x0) {
                                                                    r0 = [r22 updatesToQueue];
                                                                    r0 = [r0 retain];
                                                                    r24 = r0;
                                                                    objc_sync_enter(r0);
                                                                    r0 = [r22 updatesToQueue];
                                                                    r0 = [r0 retain];
                                                                    r22 = r0;
                                                                    [r0 addObject:r23];
                                                                    [r22 release];
                                                                    objc_sync_exit(r24);
                                                                    r0 = r24;
                                                                    [r0 release];
                                                            }
                                                            else {
                                                                    [r22 queueAppUpdate:r23];
                                                            }
                                                    }
                                                    else {
                                                            r22 = [[r19 displayName] retain];
                                                            _cc_log_level(0x3, @"Info: skipping app update due to pre-update checks: %@");
                                                            r0 = r22;
                                                            [r0 release];
                                                    }
                                                    r0 = r23;
                                                    [r0 release];
                                            }
                                            else {
                                                    if ([r19 updateInfoSource] == 0x1) {
                                                            r0 = [r19 updateInfoMAS];
                                                            r0 = [r0 retain];
                                                            r22 = r0;
                                                            r0 = [r0 macAppStoreURL];
                                                            r0 = [r0 retain];
                                                            r23 = r0;
                                                            r0 = [r0 URL];
                                                            r0 = [r0 retain];
                                                            r24 = r0;
                                                            [r0 open];
                                                            [r24 release];
                                                            [r23 release];
                                                            [r22 release];
                                                            r0 = [MacUpdater sharedInstance];
                                                            r0 = [r0 retain];
                                                            r22 = r0;
                                                            [r0 watchForExternalUpdateOfApp:r19 installerApp:0x0 rescanSimilar:0x1];
                                                            r0 = r22;
                                                            [r0 release];
                                                    }
                                                    else {
                                                            if ([LaunchUpdaterHelper isLaunchUpdaterApp:r19] != 0x0) {
                                                                    [LaunchUpdaterHelper launchUpdater:r19];
                                                            }
                                                            else {
                                                                    [ManualUpdateHelper manualUpdate:r19];
                                                            }
                                                    }
                                            }
                                    }
                            }
                            else {
                                    if (r23 != 0x0) {
                                            r22 = [[r19 path] retain];
                                            _cc_log_level(0x3, @"Error: updateApp: app to update does not exist %@");
                                            [r22 release];
                                            r22 = [[@"App to update not found" localized] retain];
                                            r23 = [[r19 path] retain];
                                            r24 = [_makeLocalizedString() retain];
                                            r25 = [[@"OK" localized] retain];
                                            _alert();
                                    }
                                    else {
                                            r22 = [[UserNotificationHelper sharedInstance] retain];
                                            r23 = [[@"Selected Update Skipped" localized] retain];
                                            r24 = [[r19 displayName] retain];
                                            r25 = [_makeLocalizedString() retain];
                                            [r22 displayUserNotification:r23 body:r25 subtitle:0x0 icon:0x0 settings:0x0];
                                    }
                                    [r25 release];
                                    [r24 release];
                                    [r23 release];
                                    r0 = r22;
                                    [r0 release];
                            }
                    }
                    else {
                            if (r23 != 0x0) {
                                    r22 = [[r19 displayName] retain];
                                    _cc_log_level(0x3, @"Error: trying to update app that doesn't have an update: %@");
                                    [r22 release];
                                    NSBeep();
                            }
                    }
                    [r21 release];
                    [r20 release];
                    [r19 release];
            }
    }
    else {
            if (r23 != 0x0) {
                    r22 = [[@"App Update Error" localized] retain];
                    r23 = [[@"MacUpdater cannot update the app because your Mac appears to be offline." localized] retain];
                    r24 = [[@"OK" localized] retain];
                    _alert();
                    [r24 release];
                    [r23 release];
                    [r22 release];
            }
            _cc_log_level(0x3, @"Error: updateApp: Can't update because offline");
            [r21 release];
            [r20 release];
            [r19 release];
    }
    return;

