// selector: item5
// outcome: None
// evidence: ev_0f8de9b0bc093369006ddbe19edca10b61d08f08a3a135546e8e750c72301ede

    var_10 = r20;
    decomp_var_8 = r19;
    r31 = r31 + 0xffffffffffffffe0;
    saved_fp = r29;
    decomp_var_m8 = r30;
    r19 = self;
    if ([self isInteractive] != 0x0) {
            if ([r19 checkForMajorUpgrade] != 0x0) {
                    if ([r19 checkForMASOverwrite] != 0x0) {
                            if ([r19 checkForMultilingualUpdates] != 0x0) {
                                    if ([r19 checkForLibreOffice] != 0x0) {
                                            r0 = [r19 ensureAppIsntRunning];
                                    }
                                    else {
                                            r0 = 0x0;
                                    }
                            }
                            else {
                                    r0 = 0x0;
                            }
                    }
                    else {
                            r0 = 0x0;
                    }
            }
            else {
                    r0 = 0x0;
            }
    }
    else {
            r0 = [r19 ensureAppIsntRunning];
    }
    return r0;

