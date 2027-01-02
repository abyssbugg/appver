// input: 0x10001d8a4
// procedure: {"status": "resolved", "address": "0x10001d8a4", "name": "InfoPlistHelper::getCodesignSignatureViaSecStaticCode:infoDictionary:"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID InfoPlistHelper::getCodesignSignatureViaSecStaticCode_infoDictionary_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  ID local_48;
  long local_40;
  ID local_38;
  
  IVar2 = objc_stub::fileURL(param_3);
  iVar1 = _SecStaticCodeCreateWithPath(IVar2,0,&local_38);
  if ((iVar1 == 0) && (local_38 != 0)) {
    iVar1 = _SecCodeCopySigningInformation(local_38,2,&local_40);
    if ((iVar1 == 0) && (local_40 != 0)) {
      IVar2 = _CFDictionaryGetValue(local_40,*(undefined8 *)PTR__kSecCodeInfoCertificates_1001648a8)
      ;
      IVar3 = objc_stub::count(IVar2);
      if (IVar3 == 0) {
        _CFRelease(local_40);
        local_48 = local_38;
      }
      else {
        IVar2 = objc_stub::firstObject(IVar2);
        iVar1 = _SecCertificateCopyCommonName(IVar2,&local_48);
        _CFRelease(local_40);
        _CFRelease(local_38);
        if (local_48 == 0) {
          return 0;
        }
        if (iVar1 == 0) {
          return local_48;
        }
      }
      _CFRelease(local_48);
      return 0;
    }
    _cc_log_level(5,&cf_SecCodeCopySigningInformation__errorfor____d);
    _CFRelease(local_38);
  }
  else {
    _cc_log_level(5,&cf_SecStaticCodeCreateWithPath__errorfor____d);
  }
  return 0;
}


