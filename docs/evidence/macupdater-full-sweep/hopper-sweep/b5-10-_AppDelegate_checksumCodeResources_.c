// input: +[AppDelegate checksumCodeResources]
// procedure: {"status": "resolved", "address": "0x1000e7e6c", "name": "+[AppDelegate checksumCodeResources]"}
// evidence: ev_cecac0ee4885f859638d11a97a96a39b94130d782f6d672978d42bef9fb03422

    saved_fp = r29;
    decomp_var_m8 = r30;
    r31 = r31 + 0xfffffffffffffff0;
    if (*_checksumCodeResources.onceToken != -0x1) {
            dispatch_once(_checksumCodeResources.onceToken, ___block_literal_global.647);
    }
    r0 = *_checksumCodeResources.cachedReturn;
    r0 = objc_retainAutoreleaseReturnValue(r0);
    return r0;

