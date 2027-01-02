// input: +[PrivilegedInstallHelper isNeedingFDA]
// procedure: {"status": "resolved", "address": "0x10003bd3c", "name": "+[PrivilegedInstallHelper isNeedingFDA]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    saved_fp = r29;
    decomp_var_m8 = r30;
    r31 = r31 + 0xfffffffffffffff0;
    r0 = [@"HiddenOptionDontRequireFullDiskAccessForHelper" defaultInt];
    if (r0 == 0x0) {
            r0 = 0x1;
    }
    return r0;

