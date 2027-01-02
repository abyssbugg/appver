// input: 0x100058098
// procedure: {"status": "resolved", "address": "0x100058098", "name": "ConfigFile::uncompressConfigFile:error:"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID ConfigFile::uncompressConfigFile_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ID IVar11;
  ID local_a8;
  uint local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100164638;
  if (param_4 == (ID *)0x0) {
    objc_stub::stringWithUTF8String_
              ((ID)&_OBJC_CLASS___NSString,"+[ConfigFile uncompressConfigFile:error:]");
    uVar3 = _makeString(&cf______i__);
    _assert_logtoserver_internal(uVar3);
  }
  else {
    if (param_3 == 0) {
      IVar2 = objc_stub::errorWithDomain_code_userInfo_
                        ((ID)&_OBJC_CLASS___NSError,*(undefined8 *)PTR__NSCocoaErrorDomain_100164290
                         ,1,&PTR__OBJC_CLASS___NSConstantDictionary_100192388);
      IVar11 = 0;
      *param_4 = IVar2;
      goto LAB_100058690;
    }
    IVar2 = objc_stub::length(param_3);
    if (0x21b < IVar2) {
      local_98 = 0;
      local_90 = 0;
      local_9c = 0;
      IVar2 = objc_stub::length(param_3);
      objc_stub::getBytes_range_(param_3,(long)&local_90 + 4,0,4);
      objc_stub::getBytes_range_(param_3,&local_9c,4,4);
      IVar11 = objc_stub::subdataWithRange_(param_3,8,0x200);
      objc_stub::getBytes_range_(param_3,&local_90,0x208,4);
      objc_stub::getBytes_range_(param_3,(long)&local_98 + 4,0x20c,4);
      if (((local_90._4_4_ == -0x21504542) && ((int)local_90 == -0x41103502)) &&
         (local_98._4_4_ == -0x4ff44ff5)) {
        uVar10 = IVar2 - 0x214;
        if (uVar10 == local_9c) {
          IVar2 = objc_stub::subdataWithRange_(param_3,0x210,uVar10);
          if (IVar2 == 0) {
            uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
            IVar2 = objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)local_9c);
            uVar3 = _makeDictionaryOfVariablesInternal(&cf___storedPayloadLength_,IVar2);
            uVar8 = 5;
          }
          else {
            IVar4 = objc_stub::length(param_3);
            objc_stub::getBytes_range_(param_3,&local_98,IVar4 - 4,4);
            if ((int)local_98 == -0x21523f22) {
              IVar4 = objc_stub::SHA256(IVar2);
              IVar4 = objc_stub::data(IVar4);
              if (IVar4 == 0) {
                uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
                IVar2 = objc_stub::SHA256(IVar2);
                uVar3 = _makeDictionaryOfVariablesInternal(&cf_payloadCompressed_SHA256,IVar2);
                uVar8 = 7;
                goto LAB_100058504;
              }
              local_a8 = 0;
              IVar5 = objc_stub::dataFromHexString(0x100178348);
              local_88 = *(undefined8 *)PTR__kSecAttrKeyType_100164898;
              uStack_80 = *(undefined8 *)PTR__kSecAttrKeyClass_100164888;
              local_78 = *(undefined8 *)PTR__kSecAttrKeyTypeRSA_1001648a0;
              uStack_70 = *(undefined8 *)PTR__kSecAttrKeyClassPublic_100164890;
              IVar6 = objc_stub::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_88,2);
              lVar7 = _SecKeyCreateWithData(IVar5,IVar6,&local_a8);
              IVar5 = local_a8;
              if ((lVar7 == 0) || (local_a8 != 0)) {
                if (lVar7 != 0) {
                  _CFRelease(lVar7);
                }
                uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
                IVar2 = objc_stub::description(IVar5);
                uVar3 = _makeDictionaryOfVariablesInternal(&cf_secCreateError_description,IVar2);
                IVar2 = objc_stub::errorWithDomain_code_userInfo_
                                  ((ID)&_OBJC_CLASS___NSError,uVar9,8,uVar3);
                *param_4 = IVar2;
              }
              else {
                iVar1 = _SecKeyVerifySignature
                                  (lVar7,*(undefined8 *)
                                          PTR__kSecKeyAlgorithmRSASignatureDigestPKCS1v15SHA512_1001648d0
                                   ,IVar4,IVar11,&local_a8);
                _CFRelease(lVar7);
                if (iVar1 != 0) {
                  IVar11 = objc_stub::lam_uncompressedDataUsingCompression_(IVar2,2);
                  if (IVar11 == 0) {
                    IVar2 = objc_stub::errorWithDomain_code_userInfo_
                                      ((ID)&_OBJC_CLASS___NSError,
                                       *(undefined8 *)PTR__NSCocoaErrorDomain_100164290,10,0);
                    *param_4 = IVar2;
                  }
                  goto LAB_100058690;
                }
                IVar2 = objc_stub::errorWithDomain_code_userInfo_
                                  ((ID)&_OBJC_CLASS___NSError,
                                   *(undefined8 *)PTR__NSCocoaErrorDomain_100164290,9,0);
                *param_4 = IVar2;
              }
              goto LAB_100058670;
            }
            uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
            IVar2 = objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber);
            uVar3 = _makeDictionaryOfVariablesInternal(&cf___h4_,IVar2);
            uVar8 = 6;
          }
        }
        else {
          uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
          IVar2 = objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber);
          objc_stub::numberWithUnsignedLong_((ID)&_OBJC_CLASS___NSNumber,uVar10);
          uVar3 = _makeDictionaryOfVariablesInternal
                            (&cf___storedPayloadLength____downloadedPayloadLength_,IVar2);
          uVar8 = 4;
        }
        IVar2 = objc_stub::errorWithDomain_code_userInfo_
                          ((ID)&_OBJC_CLASS___NSError,uVar9,uVar8,uVar3);
        *param_4 = IVar2;
      }
      else {
        uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
        IVar2 = objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber);
        objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber,local_90 & 0xffffffff);
        objc_stub::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber,local_98 >> 0x20);
        uVar3 = _makeDictionaryOfVariablesInternal(&cf___h1____h2____h3_,IVar2);
        uVar8 = 3;
LAB_100058504:
        IVar2 = objc_stub::errorWithDomain_code_userInfo_
                          ((ID)&_OBJC_CLASS___NSError,uVar9,uVar8,uVar3);
        *param_4 = IVar2;
      }
LAB_100058670:
      IVar11 = 0;
      goto LAB_100058690;
    }
    uVar9 = *(undefined8 *)PTR__NSCocoaErrorDomain_100164290;
    IVar2 = objc_stub::length(param_3);
    IVar2 = objc_stub::numberWithUnsignedInteger_((ID)&_OBJC_CLASS___NSNumber,IVar2);
    uVar3 = _makeDictionaryOfVariablesInternal(&cf___data_length_,IVar2);
    IVar2 = objc_stub::errorWithDomain_code_userInfo_((ID)&_OBJC_CLASS___NSError,uVar9,2,uVar3);
    *param_4 = IVar2;
  }
  IVar11 = 0;
LAB_100058690:
  if (*(long *)PTR____stack_chk_guard_100164638 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar11;
}


