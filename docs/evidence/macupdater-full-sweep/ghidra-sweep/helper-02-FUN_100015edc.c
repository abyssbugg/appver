// procedure: {"status": "resolved", "address": "0x100015edc", "name": "FUN_100015edc"}
// evidence: ev_bb8ea32544975cbe0e8951918993e0e2f3cfd2c4462c47c02d78fd2d3737bb0c


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_100015edc(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ID IVar5;
  undefined8 uVar6;
  cfstringStruct *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ID local_78;
  undefined8 local_70;
  undefined8 local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100024250;
  local_68 = *(undefined8 *)PTR__kSecGuestAttributePid_100024368;
  local_60 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,param_1);
  uVar9 = 1;
  IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_60,&local_68,1);
  local_70 = 0;
  iVar4 = _SecCodeCopyGuestWithAttributes(0,IVar5,0,&local_70);
  if (iVar4 == 0) {
    local_78 = 0;
    iVar4 = _SecCodeCopySigningInformation(local_70,8,&local_78);
    if (iVar4 == 0) {
      IVar5 = objc_stub::objectForKeyedSubscript_
                        (local_78,*(undefined8 *)PTR__kSecCodeInfoStatus_100024360);
      IVar5 = objc_stub::intValue(IVar5);
      _CFRelease(local_78);
      uVar10 = (uint)IVar5;
      uVar1 = 0;
      if ((IVar5 & 0x100) == 0) {
        uVar1 = param_2;
      }
      if (uVar1 == 1) {
        uVar6 = FUN_1000014fc(&cf_Error_notHardforpid_i);
        FUN_100014b34(uVar6);
      }
      uVar3 = 0;
      if ((IVar5 & 0x200) == 0) {
        uVar3 = param_2;
      }
      if (uVar3 == 1) {
        uVar6 = FUN_1000014fc(&cf_Error_notKillforpid_i);
        FUN_100014b34(uVar6);
      }
      if ((uVar10 >> 0xb & 1) != 0) {
        uVar6 = FUN_1000014fc(&cf_Error__Restrictforpid_i);
        FUN_100014b34(uVar6);
      }
      if ((uVar10 >> 0xd & 1) != 0) {
        uVar6 = FUN_1000014fc(&cf_Error__LVforpid_i);
        FUN_100014b34(uVar6);
      }
      if ((uVar10 >> 0x10 & 1) == 0) {
        uVar6 = FUN_1000014fc(&cf_Error_notRuntimeforpid_i);
        FUN_100014b34(uVar6);
      }
      if (uVar1 == 0) {
        uVar1 = (uVar10 & 0x800) >> 0xb;
        uVar2 = (uVar10 & 0x2000) >> 0xd;
        uVar8 = 5;
        if ((IVar5 & 0x800) == 0) {
          uVar8 = 6;
        }
        uVar9 = 4;
        if (uVar3 == 0) {
          uVar9 = uVar8;
        }
        if ((uVar3 == 0 && uVar1 == 0) && uVar2 == 0) {
          uVar9 = 7;
        }
        if ((((uVar3 & 1) == 0 && uVar1 == 0) && uVar2 == 0) && ((uVar10 >> 0x10 & 1) != 0)) {
          local_78 = 0;
          iVar4 = _SecRequirementCreateWithString
                            (&
                             cf_anchorapplegenericandcertificateleaf_subject_CN___DeveloperIDApplication_CoreCodeLimited_9D78DG5ACV__
                             ,0,&local_78);
          if (iVar4 == 0) {
            iVar4 = _SecCodeCheckValidityWithErrors(local_70,0,local_78,0);
            _CFRelease(local_70);
            _CFRelease(local_78);
            if (iVar4 == 0) {
              uVar9 = 0;
              goto LAB_1000161dc;
            }
            uVar9 = 9;
            pcVar7 = &cf_Error___SecCodeCheckValidityWithErrorsforpid_i;
          }
          else {
            uVar9 = 8;
            pcVar7 = &cf_Error___SecRequirementCreateWithStringforpid_i;
          }
          uVar6 = FUN_1000014fc(pcVar7);
          FUN_100014b34(uVar6);
        }
      }
      else {
        uVar9 = 3;
      }
    }
    else {
      uVar9 = 2;
    }
  }
LAB_1000161dc:
  if (*(long *)PTR____stack_chk_guard_100024250 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar9;
}


