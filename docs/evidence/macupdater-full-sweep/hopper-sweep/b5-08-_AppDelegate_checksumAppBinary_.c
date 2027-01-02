// input: +[AppDelegate checksumAppBinary]
// procedure: {"status": "resolved", "address": "0x1000e7de8", "name": "+[AppDelegate checksumAppBinary]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    saved_fp = r29;
    decomp_var_m8 = r30;
    r31 = r31 + 0xfffffffffffffff0;
    if (*_checksumAppBinary.onceToken != -0x1) {
            dispatch_once(_checksumAppBinary.onceToken, ___block_literal_global.644);
    }
    r0 = *_checksumAppBinary.cachedReturn;
    r0 = objc_retainAutoreleaseReturnValue(r0);
    return r0;

