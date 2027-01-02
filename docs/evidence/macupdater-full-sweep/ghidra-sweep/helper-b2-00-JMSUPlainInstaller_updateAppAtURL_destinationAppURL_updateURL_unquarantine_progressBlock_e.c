// procedure: {"status": "resolved", "address": "0x100013d64", "name": "JMSUPlainInstaller::updateAppAtURL:destinationAppURL:updateURL:unquarantine:progressBlock:error:"}
// evidence: ev_b3a8fbe73549f0b25e6a69fffda61c460fa5298e85627f33fdea4be079152b76


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x3c bytes */

bool JMSUPlainInstaller::
     updateAppAtURL_destinationAppURL_updateURL_unquarantine_progressBlock_error_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
               uint param_8,ID *param_9)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  SEL extraout_x1;
  ID *pIVar8;
  undefined8 uVar9;
  ID local_b8;
  ID local_b0 [5];
  undefined **ppuStack_88;
  undefined8 local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  pIVar8 = (ID *)(ulong)param_8;
  local_70 = *(long *)PTR____stack_chk_guard_100024250;
  if ((param_3 == 0) || (param_5 == 0)) {
    FUN_1000037e8(3,&cf_FailedtoperforminstallationbecauseeitherinstallationURL____ornewURL____isnil
                 );
    if (pIVar8 == (ID *)0x0) {
      bVar1 = 0;
    }
    else {
      local_80 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_100024140;
      pcStack_78 = &cf_Failedtoperforminstallationbecausethepathstoinstallatandfromarenotvalid;
      IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_78,&local_80,1);
      IVar2 = NSError::errorWithDomain_code_userInfo_
                        ((ID)&_OBJC_CLASS___NSError,&cf_SUSparkleErrorDomain,0xfa5,IVar2);
      bVar1 = 0;
      *pIVar8 = IVar2;
    }
    goto LAB_100014890;
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fb999999999999a,param_7);
    param_2 = extraout_x1;
  }
  IVar2 = _objc_alloc_init(&objc::class_t::JMSUFileManager,param_2);
  bVar1 = JMSUFileManager::updateAccessTimeOfItemAtRootURL_error_(IVar2,param_5,pIVar8);
  if ((bVar1 & 1) == 0) {
    FUN_1000037e8(3,&
                    cf_Failedtorecursivelyupdatenewapplication_smodificationtimebeforemovingintotemporarydirectory
                 );
    bVar1 = 0;
    goto LAB_100014890;
  }
  IVar3 = objc_stub::lastPathComponent(param_3);
  IVar3 = objc_stub::stringByDeletingPathExtension(IVar3);
  IVar3 = objc_stub::stringByAppendingString_(IVar3,&cf__IncompleteUpdate_);
  IVar4 = objc_stub::URLByDeletingLastPathComponent(param_3);
  IVar3 = JMSUFileManager::makeTemporaryDirectoryWithPreferredName_appropriateForDirectoryURL_error_
                    (IVar2,IVar3,IVar4,pIVar8);
  if (IVar3 == 0) {
    FUN_1000037e8(3,&cf_Failedtomakenewtempdirectory);
    bVar1 = 0;
    goto LAB_100014890;
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fc999999999999a,param_7);
  }
  IVar4 = objc_stub::path(param_5);
  IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar5 = NSFileManager::isWritableFileAtPath_(IVar5,IVar4);
  if ((IVar5 & 1) == 0) {
    objc_stub::lastPathComponent(param_5);
    FUN_1000037e8(5,&cf_Info_thisapphasbrokenpermissions_pleasereportthistothevendor___);
    IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_b0[4] = *(ID *)PTR__NSFilePosixPermissions_1000240e8;
    ppuStack_88 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_10002a088;
    IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&ppuStack_88,local_b0 + 4,1);
    local_b0[3] = 0;
    NSFileManager::setAttributes_ofItemAtPath_error_(IVar5,IVar6,IVar4,local_b0 + 3);
    if (local_b0[3] != 0) {
      objc_stub::path(param_5);
      FUN_1000037e8(3,&cf_Failedtochangepermissionssothatappismovable__);
    }
  }
  objc_stub::lastPathComponent(param_5);
  IVar4 = objc_stub::URLByAppendingPathComponent_(IVar3);
  bVar1 = JMSUFileManager::moveItemAtURL_toURL_error_(IVar2,param_5,IVar4,pIVar8);
  if ((bVar1 & 1) == 0) {
    objc_stub::path(param_5);
    objc_stub::path(IVar4);
    FUN_1000037e8(3,&cf_Failedtomovethenewappfrom__toitstempdirectoryat__);
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar3,(ID *)0x0);
    bVar1 = 0;
    goto LAB_100014890;
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fd3333333333333,param_7);
  }
  if (param_6 != 0) {
    local_b0[2] = 0;
    bVar1 = JMSUFileManager::releaseItemFromQuarantineAtRootURL_error_(IVar2,IVar4,local_b0 + 2);
    if ((bVar1 & 1) == 0) {
      objc_stub::path(IVar4);
      FUN_1000037e8(3,&cf_Failedtoreleasequarantineat__witherror__);
    }
  }
  local_b0[1] = 0;
  IVar5 = objc_stub::setResourceValue_forKey_error_
                    (IVar4,&PTR__OBJC_CLASS___NSConstantIntegerNumber_10002a0a0,
                     *(undefined8 *)PTR__NSURLIsHiddenKey_1000241a8,local_b0 + 1);
  if ((IVar5 & 1) == 0) {
    objc_stub::path(IVar4);
    FUN_1000037e8(3,&cf_Failedtomakeappvisible__);
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fd999999999999a,param_7);
  }
  IVar5 = objc_stub::lastPathComponent(IVar4);
  IVar5 = objc_stub::isEqualToString_(IVar5,&cf_SuperDuper__app);
  bVar1 = JMSUFileManager::
          changeOwnerAndGroupOfItemAtRootURL_toMatchURL_error_forceFileLevelPermissionFixes_
                    (IVar2,IVar4,param_3,pIVar8,(bool)IVar5);
  if ((bVar1 & 1) == 0) {
    objc_stub::path(IVar4);
    objc_stub::path(param_3);
    FUN_1000037e8(3,&cf_Failedtochangeownerandgroupofnewappat__tomatcholdappat__);
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fe0000000000000,param_7);
  }
  local_b0[0] = 0;
  bVar1 = JMSUFileManager::updateModificationAndAccessTimeOfItemAtURL_error_(IVar2,IVar4,local_b0);
  IVar5 = local_b0[0];
  if ((bVar1 & 1) == 0) {
    objc_stub::path(IVar4);
    objc_stub::description(IVar5);
    FUN_1000037e8(3,&cf_Failedtoupdatemodificationandaccesstimeofnewappat____);
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fe3333333333333,param_7);
  }
  IVar5 = objc_stub::lastPathComponent(param_3);
  IVar5 = objc_stub::stringByDeletingPathExtension(IVar5);
  IVar6 = objc_stub::lastPathComponent(param_3);
  IVar7 = objc_stub::URLByDeletingLastPathComponent(param_3);
  if ((IVar7 == 0) ||
     (IVar5 = JMSUFileManager::
              makeTemporaryDirectoryWithPreferredName_appropriateForDirectoryURL_error_
                        (IVar2,IVar5,IVar7,pIVar8), IVar5 == 0)) {
    objc_stub::path(param_3);
    FUN_1000037e8(3,&cf_Failedtocreatetemporarydirectoryforoldappat__);
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar3,(ID *)0x0);
    bVar1 = 0;
    goto LAB_100014890;
  }
  if (param_7 != 0) {
    (**(code **)(param_7 + 0x10))(0x3fe6666666666666,param_7);
  }
  IVar6 = objc_stub::URLByAppendingPathComponent_(IVar5,IVar6);
  bVar1 = JMSUFileManager::moveItemAtURL_toURL_error_(IVar2,param_3,IVar6,pIVar8);
  if ((bVar1 & 1) == 0) {
    objc_stub::path(param_3);
    objc_stub::path(IVar6);
    FUN_1000037e8(3,&cf_Failedtomovetheoldappat__toatemporarylocationat__);
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar3,(ID *)0x0);
LAB_1000147ec:
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar5,(ID *)0x0);
    bVar1 = 0;
  }
  else {
    if (param_7 == 0) {
      bVar1 = JMSUFileManager::moveItemAtURL_toURL_error_(IVar2,IVar4,param_4,pIVar8);
      if ((bVar1 & 1) == 0) goto LAB_100014778;
    }
    else {
      (**(code **)(param_7 + 0x10))(0x3fe999999999999a,param_7);
      bVar1 = JMSUFileManager::moveItemAtURL_toURL_error_(IVar2,IVar4,param_4,pIVar8);
      if ((bVar1 & 1) == 0) {
LAB_100014778:
        objc_stub::path(IVar4);
        objc_stub::path(param_4);
        FUN_1000037e8(3,&cf_Failedtomovenewappat__tofinaldestination__);
        JMSUFileManager::removeItemAtURL_error_(IVar2,IVar3,(ID *)0x0);
        JMSUFileManager::moveItemAtURL_toURL_error_(IVar2,IVar6,param_3,(ID *)0x0);
        goto LAB_1000147ec;
      }
      (**(code **)(param_7 + 0x10))(0x3feccccccccccccd,param_7);
    }
    local_b8 = 0;
    uVar9 = *(undefined8 *)PTR__NSURLTagNamesKey_1000241c8;
    IVar7 = objc_stub::getResourceValue_forKey_error_(IVar6,&local_b8,uVar9,0);
    IVar4 = local_b8;
    if (((int)IVar7 != 0) && (IVar7 = objc_stub::count(local_b8), IVar7 != 0)) {
      objc_stub::setResourceValue_forKey_error_(param_4,IVar4,uVar9,0);
    }
    IVar4 = objc_stub::URLByAppendingPathComponent_(IVar6,&cf_Icon);
    IVar4 = objc_stub::checkResourceIsReachableAndReturnError_(IVar4,0);
    if ((int)IVar4 != 0) {
      IVar4 = objc_stub::URLByAppendingPathComponent_(param_4,&cf_Icon);
      IVar4 = objc_stub::checkResourceIsReachableAndReturnError_(IVar4,0);
      if ((IVar4 & 1) == 0) {
        IVar4 = objc_stub::path(IVar6);
        IVar6 = objc_stub::path(param_4);
        IVar7 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace);
        IVar4 = NSWorkspace::iconForFile_(IVar7,IVar4);
        IVar7 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace);
        NSWorkspace::setIcon_forFile_options_(IVar7,IVar4,IVar6,2);
      }
    }
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar5,(ID *)0x0);
    JMSUFileManager::removeItemAtURL_error_(IVar2,IVar3,(ID *)0x0);
    if (param_7 != 0) {
      (**(code **)(param_7 + 0x10))(0x3ff0000000000000,param_7);
    }
    bVar1 = 1;
  }
LAB_100014890:
  if (*(long *)PTR____stack_chk_guard_100024250 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}


