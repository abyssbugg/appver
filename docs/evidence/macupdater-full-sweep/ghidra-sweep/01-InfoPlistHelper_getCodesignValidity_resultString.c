// input: 0x10001e5e8
// procedure: {"status": "resolved", "address": "0x10001e5e8", "name": "InfoPlistHelper::getCodesignValidity:resultString:"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

unsigned_char
InfoPlistHelper::getCodesignValidity_resultString_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  int iVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  unsigned_char uVar5;
  long local_90;
  long local_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  ID local_70;
  ID local_68;
  cfstringStruct *pcStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100164638;
  local_88 = 0;
  IVar2 = objc_stub::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,param_3);
  iVar1 = _SecStaticCodeCreateWithPath(IVar2,0,&local_88);
  if (iVar1 != 0 || local_88 == 0) {
    _cc_log_level(5,&cf_SecStaticCodeCreateWithPath__failedfor____d);
    uVar5 = '\x02';
    if (iVar1 != -0x105e9 && iVar1 != -0x105d4) {
      uVar5 = '\0';
    }
    goto LAB_10001e738;
  }
  iVar1 = _SecStaticCodeCheckValidity(local_88,0x11,0);
  if (iVar1 == 0) {
    _CFRelease(local_88);
    uVar5 = '\x01';
    goto LAB_10001e738;
  }
  local_90 = 0;
  _SecStaticCodeCheckValidityWithErrors(local_88,0x11,0,&local_90);
  if (local_90 == 0) {
    _CFRelease(local_88);
    uVar5 = '\x02';
    goto LAB_10001e738;
  }
  _CFErrorCopyDescription();
  IVar2 = _objc_retainAutorelease();
  *param_4 = IVar2;
  lVar3 = _CFErrorGetCode(local_90);
  if ((lVar3 == -0x7ffedef4) ||
     (IVar4 = objc_stub::containsString_(IVar2,&cf_CSSMERR_TP_CERT_REVOKED), (int)IVar4 != 0)) {
    _CFRelease(local_90);
    _CFRelease(local_88);
    uVar5 = '\x03';
    goto LAB_10001e738;
  }
  if (lVar3 < -0x105ee) {
    if ((lVar3 == -0x105fb) || (lVar3 == -0x105f6)) {
LAB_10001e8c8:
      _CFRelease(local_90);
      _CFRelease(local_88);
    }
    else {
      if (lVar3 != -0x105f0) goto LAB_10001e8ec;
      pcStack_60 = &cf_Contents__CodeSignature;
      local_68 = param_3;
      IVar2 = objc_stub::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_68,2);
      IVar2 = objc_stub::path(IVar2);
      IVar2 = objc_stub::fileExists(IVar2);
      if ((int)IVar2 != 0) {
        local_80 = &cf__usr_bin_codesign;
        pcStack_78 = &cf__dv;
        local_70 = param_3;
        IVar2 = objc_stub::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,3);
        IVar2 = objc_stub::runAsTask(IVar2);
        IVar2 = objc_stub::containsString_(IVar2,&cf_Signature_adhoc);
        uVar5 = '\0';
        if ((int)IVar2 == 0) {
          uVar5 = '\x02';
        }
        goto LAB_10001e738;
      }
    }
    uVar5 = '\0';
  }
  else {
    if (lVar3 == -0x105ee) {
      *param_4 = (ID)&cf_Asealedresourceismissingorinvalid_;
    }
    else if (((lVar3 == -0x105c3) || (lVar3 == -0x105d4)) &&
            (IVar2 = objc_stub::containsString_(IVar2,&cf_ambiguous), (int)IVar2 != 0))
    goto LAB_10001e8c8;
LAB_10001e8ec:
    _CFRelease(local_90);
    _CFRelease(local_88);
    uVar5 = '\x02';
  }
LAB_10001e738:
  if (*(long *)PTR____stack_chk_guard_100164638 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar5;
}


