// selector: +[AppScanHelper sendAppReports:appPath:bundleIdentifier:infoPlist:]
// procedure: {"status": "resolved", "address": "0x1000cc4ec", "name": "+[AppScanHelper sendAppReports:appPath:bundleIdentifier:infoPlist:]"}
// evidence: ev_2a97dc86d79b002927eca4cf3d01e10746de07f1865739d9d28ab7032a8995b8

    r31 = r31 - 0x60;
    var_30 = r24;
    decomp_var_28 = r23;
    var_20 = r22;
    decomp_var_18 = r21;
    var_10 = r20;
    decomp_var_8 = r19;
    saved_fp = r29;
    decomp_var_m8 = r30;
    var_38 = **___stack_chk_guard;
    r19 = [arg2 retain];
    r20 = [arg3 retain];
    r21 = [arg5 retain];
    r0 = [r19 feedURL];
    r0 = [r0 retain];
    r22 = r0;
    [r0 release];
    if (r22 == 0x0) {
            r23 = [[r19 feedURL] retain];
            [CGIInfoHelper sendSparkleReport:r21 path:r20 feedToIgnore:r23];
            [r23 release];
    }
    var_48 = r20;
    r0 = [NSArray arrayWithObjects:&var_48 count:0x2];
    r0 = [r0 retain];
    r22 = r0;
    r0 = [r0 path];
    r0 = [r0 retain];
    r23 = r0;
    r24 = [r0 fileExists];
    [r23 release];
    [r22 release];
    if (r24 != 0x0) {
            [CGIInfoHelper sendElectronReport:r21 path:r20];
    }
    [r21 release];
    [r20 release];
    [r19 release];
    if (**___stack_chk_guard != var_38) {
            __stack_chk_fail();
    }
    return;

