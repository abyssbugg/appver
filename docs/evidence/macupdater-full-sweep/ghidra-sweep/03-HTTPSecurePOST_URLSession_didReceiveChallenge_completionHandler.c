// input: 0x10005d034
// procedure: {"status": "resolved", "address": "0x10005d034", "name": "HTTPSecurePOST::URLSession:didReceiveChallenge:completionHandler:"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void HTTPSecurePOST::URLSession_didReceiveChallenge_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined8 uVar8;
  ID IVar9;
  ID IVar10;
  long lVar11;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [8];
  undefined1 local_108;
  undefined4 uStack_107;
  undefined3 uStack_103;
  undefined2 uStack_100;
  undefined2 local_fe;
  undefined1 uStack_fc;
  undefined1 auStack_f8 [128];
  undefined8 local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100164638;
  IVar2 = objc_stub::protectionSpace(param_4);
  IVar2 = objc_stub::serverTrust(IVar2);
  IVar3 = _SecTrustCopyCertificateChain(IVar2);
  IVar3 = objc_stub::firstObject(IVar3);
  IVar4 = objc_stub::array((ID)&_OBJC_CLASS___NSMutableArray);
  IVar5 = objc_stub::protectionSpace(param_4);
  IVar5 = objc_stub::host(IVar5);
  uVar6 = _SecPolicyCreateSSL(1,IVar5);
  objc_stub::addObject_(IVar4,uVar6);
  _SecTrustSetPolicies(IVar2,IVar4);
  uVar1 = _SecTrustEvaluateWithError(IVar2,auStack_110);
  uVar6 = *(undefined8 *)PTR__kSecOIDX509V1IssuerName_1001648e8;
  local_78 = uVar6;
  IVar4 = objc_stub::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,1);
  IVar3 = _SecCertificateCopyValues(IVar3,IVar4,0);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,uVar6);
  IVar3 = objc_stub::objectForKeyedSubscript_
                    (IVar3,*(undefined8 *)PTR__kSecPropertyKeyValue_1001648f0);
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_150,auStack_f8,0x10);
  if (IVar4 == 0) {
    IVar5 = 0;
  }
  else {
    IVar5 = 0;
    lVar11 = *local_140;
    uVar8 = *(undefined8 *)PTR__kSecOIDCommonName_1001648d8;
    uVar6 = *(undefined8 *)PTR__kSecOIDOrganizationName_1001648e0;
    do {
      IVar10 = 0;
      do {
        if (*local_140 != lVar11) {
          _objc_enumerationMutation(IVar3);
        }
        IVar9 = *(ID *)(lStack_148 + IVar10 * 8);
        IVar7 = objc_stub::objectForKeyedSubscript_(IVar9,&cf_label);
        IVar7 = objc_stub::isEqualToString_(IVar7,uVar8);
        if ((int)IVar7 == 0) {
          IVar7 = objc_stub::objectForKeyedSubscript_(IVar9,&cf_label);
          IVar7 = objc_stub::isEqualToString_(IVar7,uVar6);
          if ((int)IVar7 != 0) goto LAB_10005d2d0;
        }
        else {
LAB_10005d2d0:
          IVar7 = objc_stub::objectForKeyedSubscript_(IVar9,&cf_value);
          IVar9 = objc_stub::length(IVar7);
          if (5 < IVar9) {
            IVar5 = IVar7;
          }
        }
        IVar10 = IVar10 + 1;
      } while (IVar4 != IVar10);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_150,auStack_f8,0x10);
    } while (IVar4 != 0);
  }
  IVar3 = objc_stub::lowercaseString(IVar5);
  IVar4 = objc_stub::lowercaseLetterCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar4 = objc_stub::invertedSet(IVar4);
  IVar3 = objc_stub::stringByDeletingCharactersInSet_(IVar3,IVar4);
  IVar3 = objc_stub::rot13(IVar3);
  uStack_107 = 0x72666772;
  uStack_103 = 0x657061;
  uStack_100 = 0x636c;
  uStack_fc = 0;
  local_108 = 0x79;
  local_fe = 0x67;
  IVar4 = objc_stub::stringWithCString_encoding_((ID)&_OBJC_CLASS___NSString,&local_108,4);
  IVar3 = objc_stub::containsString_(IVar3,IVar4);
  if ((uVar1 & (uint)IVar3) == 1) {
    IVar2 = objc_stub::credentialForTrust_((ID)&_OBJC_CLASS___NSURLCredential,IVar2);
    IVar3 = objc_stub::sender(param_4);
    objc_stub::useCredential_forAuthenticationChallenge_(IVar3,IVar2,param_4);
    (**(code **)(param_5 + 0x10))(param_5,0,IVar2);
  }
  else {
    IVar2 = objc_stub::sender(param_4);
    objc_stub::cancelAuthenticationChallenge_(IVar2,param_4);
    (**(code **)(param_5 + 0x10))(param_5,2,0);
  }
  if (*(long *)PTR____stack_chk_guard_100164638 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


