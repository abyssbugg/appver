// procedure: {"status": "resolved", "address": "0x100016348", "name": "FakeAppUpdateHelper::installPKGViaApplesInstaller:newPath:unquarantine:bundleIdentifier:caskNameOrDownloadURL:downloadURL:downloadedFileData:progressBlock:extractedAppPKG:"}
// evidence: ev_b3a8fbe73549f0b25e6a69fffda61c460fa5298e85627f33fdea4be079152b76


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x54 bytes */

ID FakeAppUpdateHelper::
   installPKGViaApplesInstaller_newPath_unquarantine_bundleIdentifier_caskNameOrDownloadURL_downloadURL_downloadedFileData_progressBlock_extractedAppPKG_
             (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,ID param_7,
             ID param_8,ID param_9,ID param_10,undefined4 param_11,ID param_12)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000014;
  ID local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  undefined8 local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  undefined8 uStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  IVar3 = DAT_10002ecd0;
  local_70 = *(long *)PTR____stack_chk_guard_100024250;
  IVar2 = objc_stub::fileURL(0x100029d10,param_3,param_4,(ulong)param_5);
  objc_stub::createDirectoryAtURL_withIntermediateDirectories_attributes_error_(IVar3,IVar2,1,0,0);
  IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::shortDateAndTimeString(IVar3);
  IVar3 = NSCharacterSet::characterSetWithCharactersInString_
                    ((ID)&_OBJC_CLASS___NSCharacterSet,
                     &cf_abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789__);
  IVar3 = NSCharacterSet::invertedSet(IVar3);
  objc_stub::stringByDeletingCharactersInSet_(param_6,IVar3);
  IVar3 = FUN_1000014fc(&cf__Library_ApplicationSupport_MacUpdater_PKGLogs_pkg_______txt);
  local_a0 = &cf__usr_sbin_installer;
  pcStack_98 = &cf__verboseR;
  local_90 = &cf__pkg;
  local_80 = &cf__target;
  pcStack_78 = &cf__;
  uStack_88 = CONCAT44(in_stack_00000014,param_11);
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,6);
  local_c0 = objc_stub::mutableObject(0x100024c10);
  local_e0 = PTR___NSConcreteStackBlock_100024218;
  local_d8 = 0xc2000000;
  local_d0 = FUN_10001691c;
  puStack_c8 = &DAT_1000249c0;
  local_b0 = param_10;
  local_b8 = IVar3;
  IVar2 = NSArray::runAsTaskWithProgressBlock_terminationStatus_(IVar2,&local_e0,&local_a8);
  _objc_sync_enter();
  IVar4 = FUN_1000014fc(&cf___Installfinishedwithterminationstatus__li);
  IVar4 = objc_stub::data(IVar4);
  objc_stub::setContents_(IVar3,IVar4);
  _objc_sync_exit(IVar3);
  IVar3 = NSArray::containsString_(IVar2,&cf_successfullyinstalled);
  if (((IVar3 & 1) == 0) &&
     (IVar3 = NSArray::containsString_(IVar2,&cf_wassuccessful), (IVar3 & 1) == 0)) {
    IVar3 = NSArray::containsString_(IVar2,&cf__);
    if (((int)IVar3 == 0) || (IVar3 = NSArray::containsString_(IVar2,&cf__), (int)IVar3 == 0)) {
      IVar3 = 0;
    }
    else {
      IVar3 = NSArray::split_(IVar2,&cf__);
      IVar3 = NSArray::objectAtIndexedSubscript_(IVar3,1);
      IVar3 = NSArray::split_(IVar3,&cf__);
      IVar3 = NSArray::objectAtIndexedSubscript_(IVar3,0);
      IVar3 = NSArray::integerValue(IVar3);
    }
    FUN_1000037e8(3,&cf_Error__usr_sbin_installerfailedinstallingpkg__to___li);
    NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar3);
    NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,local_a8);
    uVar5 = FUN_1000034b0(&cf_pkgInstallerOutput___errorCode____terminationStatus_,IVar2);
    IVar3 = NSError::errorWithDomain_code_userInfo_
                      ((ID)&_OBJC_CLASS___NSError,*(undefined8 *)PTR__NSCocoaErrorDomain_1000240c8,
                       0x1e240,uVar5);
  }
  else {
    IVar3 = _objc_alloc_init(&objc::class_t::JMSUFileManager);
    IVar2 = objc_stub::fileURL(param_4);
    local_e8 = 0;
    bVar1 = JMSUFileManager::releaseItemFromQuarantineAtRootURL_error_(IVar3,IVar2,&local_e8);
    if ((bVar1 & 1) == 0) {
      FUN_1000037e8(3,&cf_Failedtoreleasequarantineat__witherror__);
    }
    IVar3 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100024250 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}


