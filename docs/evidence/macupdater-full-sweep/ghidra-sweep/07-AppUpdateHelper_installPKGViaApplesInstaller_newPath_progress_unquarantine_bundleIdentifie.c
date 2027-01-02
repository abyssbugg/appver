// input: 0x10007b368
// procedure: {"status": "resolved", "address": "0x10007b368", "name": "AppUpdateHelper::installPKGViaApplesInstaller:newPath:progress:unquarantine:bundleIdentifier:caskNameOrDownloadURL:downloadURL:downloadedFilePath:progressBlock:extractedAppPKG:"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x5c bytes */

ID AppUpdateHelper::
   installPKGViaApplesInstaller_newPath_progress_unquarantine_bundleIdentifier_caskNameOrDownloadURL_downloadURL_downloadedFilePath_progressBlock_extractedAppPKG_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
             ID param_8,ID param_9,ID param_10,ID param_11,undefined4 param_12,ID param_13)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  ssize_t sVar5;
  ID IVar6;
  ID self;
  ID self_00;
  undefined4 in_stack_0000001c;
  undefined *local_518;
  undefined8 local_510;
  code *local_508;
  undefined *puStack_500;
  ID local_4f8;
  undefined8 local_4f0;
  FILE *local_4e8;
  undefined4 local_4e0 [2];
  char **local_4d8;
  char *local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4a8;
  undefined1 auStack_4a0 [1024];
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  undefined8 uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100164638;
  uVar2 = _AuthorizationCreate(0,0,0,&local_4a8,param_5,param_6);
  if ((int)uVar2 != 0) {
    _cc_log_level(3,&cf_Error_couldnotAuthorizationCreate___youshouldreboot_____i);
    if ((int)uVar2 != -0xea68) {
      objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
      uVar3 = _makeDictionaryOfVariablesInternal
                        (&cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL___status_,param_8);
      objc_stub::collectErrorEvent_info_((ID)&objc::class_t::CGIInfoHelper,0x14,uVar3);
    }
    objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
    uVar2 = _makeDictionaryOfVariablesInternal
                      (&
                       cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_downloadedFilePath___status_
                       ,param_8);
    IVar4 = objc_stub::errorWithDomain_code_userInfo_
                      ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,0x14,uVar2
                      );
    goto LAB_10007ba4c;
  }
  uStack_4c8 = 0;
  local_4d0 = "system.privilege.admin";
  uStack_4b8 = 0;
  uStack_4c0 = 0;
  local_4e0[0] = 1;
  local_4d8 = &local_4d0;
  uVar2 = _AuthorizationCopyRights(local_4a8,local_4e0,0,0x13,0);
  iVar1 = (int)uVar2;
  if (iVar1 == 0) {
    IVar4 = objc_stub::fileExists(param_3);
    if ((IVar4 & 1) == 0) {
      uVar2 = _makeDictionaryOfVariablesInternal
                        (&cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_downloadedFilePath,
                         param_8);
      IVar4 = objc_stub::errorWithDomain_code_userInfo_
                        ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,0x13,
                         uVar2);
    }
    else {
      IVar4 = objc_stub::sharedInstance((ID)&objc::class_t::MacUpdater);
      objc_stub::setIsCurrentlyInstalling_(IVar4,1);
      local_a0 = objc_stub::UTF8String(0x10017e908);
      local_98 = objc_stub::UTF8String(0x10017e928);
      IVar4 = objc_stub::path(CONCAT44(in_stack_0000001c,param_12));
      IVar4 = _objc_retainAutorelease(IVar4);
      local_90 = objc_stub::UTF8String(IVar4);
      local_88 = objc_stub::UTF8String(0x10017e948);
      local_80 = objc_stub::UTF8String(0x1001682e8);
      uStack_78 = 0;
      local_4e8 = (FILE *)0x0;
      uVar2 = _AuthorizationExecuteWithPrivileges
                        (local_4a8,"/usr/sbin/installer",0,&local_a0,&local_4e8);
      if ((int)uVar2 == 0) {
        IVar4 = _objc_opt_new(&_OBJC_CLASS___NSMutableString);
        iVar1 = _fileno(local_4e8);
        sVar5 = _read(iVar1,auStack_4a0,0x400);
        if (0 < sVar5) {
          do {
            IVar6 = _objc_alloc(&_OBJC_CLASS___NSString);
            IVar6 = objc_stub::initWithBytes_length_encoding_(IVar6,auStack_4a0,sVar5,4);
            if (IVar6 != 0) {
              objc_stub::appendString_(IVar4,IVar6);
              IVar6 = objc_stub::split_(IVar4,&cf_installer__);
              IVar6 = objc_stub::lastObject(IVar6);
              IVar6 = objc_stub::splitBeforeNull_(IVar6,&cf__);
              objc_stub::doubleValue(IVar6);
              (**(code **)(param_11 + 0x10))(param_11);
            }
            iVar1 = _fileno(local_4e8);
            sVar5 = _read(iVar1,auStack_4a0,0x400);
          } while (0 < sVar5);
        }
        IVar6 = objc_stub::containsString_(IVar4,&cf_successfullyinstalled);
        if (((IVar6 & 1) == 0) &&
           (IVar6 = objc_stub::containsString_(IVar4,&cf_wassuccessful), (IVar6 & 1) == 0)) {
          IVar6 = objc_stub::containsString_(IVar4,&cf__);
          if (((int)IVar6 == 0) ||
             (IVar6 = objc_stub::containsString_(IVar4,&cf__), (int)IVar6 == 0)) {
            IVar6 = 0;
          }
          else {
            IVar6 = objc_stub::split_(IVar4,&cf__);
            IVar6 = objc_stub::objectAtIndexedSubscript_(IVar6,1);
            IVar6 = objc_stub::split_(IVar6,&cf__);
            IVar6 = objc_stub::objectAtIndexedSubscript_(IVar6,0);
            IVar6 = objc_stub::integerValue(IVar6);
          }
          _cc_log_level(3,&cf_Error__usr_sbin_installerfailedtoinstallthepkg_____li);
          _fclose(local_4e8);
          _AuthorizationFree(local_4a8,8);
          self = objc_stub::attributesOfItemAtPath_error_(_fileManager,param_3,0);
          self_00 = objc_stub::attributesOfItemAtPath_error_(_fileManager,param_4,0);
          objc_stub::descriptionForErrorReports((ID)&objc::class_t::PrivilegedInstallHelper);
          IVar4 = objc_stub::stringByDeduplicatingSuccessiveIdenticalLines(IVar4);
          objc_stub::mutableObject(IVar4);
          objc_stub::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar6);
          objc_stub::description(self);
          objc_stub::description(self_00);
          uVar2 = _makeDictionaryOfVariablesInternal
                            (&
                             cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_pkgInstallerOutput___errorCode__oldPath_appPathAttribs_description_newPath_newAppPathAttribs_description_fdaDebugInfo
                             ,param_8);
          objc_stub::collectErrorEvent_info_((ID)&objc::class_t::CGIInfoHelper,0xc,uVar2);
          IVar4 = objc_stub::sharedInstance((ID)&objc::class_t::MacUpdater);
          objc_stub::setIsCurrentlyInstalling_(IVar4,0);
          objc_stub::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar6);
          uVar2 = _makeDictionaryOfVariablesInternal
                            (&
                             cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_downloadedFilePath_pkgInstallerOutput___errorCode_
                             ,param_8);
          IVar4 = objc_stub::errorWithDomain_code_userInfo_
                            ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,0xc,
                             uVar2);
        }
        else {
          _fclose(local_4e8);
          _AuthorizationFree(local_4a8,8);
          IVar4 = _objc_alloc_init(&objc::class_t::JMSUFileManager);
          IVar6 = objc_stub::fileURL(param_4);
          local_4f0 = 0;
          IVar4 = objc_stub::releaseItemFromQuarantineAtRootURL_error_(IVar4,IVar6,&local_4f0);
          if ((IVar4 & 1) == 0) {
            _cc_log_level(3,&cf_Failedtoreleasequarantineat__witherror__);
          }
          local_518 = PTR___NSConcreteStackBlock_1001645e8;
          local_510 = 0xc2000000;
          local_508 = 
          ___178__AppUpdateHelper_installPKGViaApplesInstaller_newPath_progress_unquarantine_bundleIdentifier_caskNameOrDownloadURL_downloadURL_downloadedFilePath_progressBlock_extractedAppPKG___block_invoke
          ;
          puStack_500 = &___block_descriptor_40_e8_32s_e5_v8__0l;
          local_4f8 = param_5;
          _dispatch_sync_main(&local_518);
          IVar4 = objc_stub::sharedInstance((ID)&objc::class_t::MacUpdater);
          objc_stub::setIsCurrentlyInstalling_(IVar4,0);
          IVar4 = 0;
        }
      }
      else {
        _cc_log_level(3,&cf_Error_couldnotAuthorizationExecuteWithPrivileges_______i);
        _AuthorizationFree(local_4a8,8);
        objc_stub::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,"/usr/sbin/installer");
        objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
        uVar3 = _makeDictionaryOfVariablesInternal
                          (&cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL___tool____status_,
                           param_8);
        objc_stub::collectErrorEvent_info_((ID)&objc::class_t::CGIInfoHelper,0x16,uVar3);
        IVar4 = objc_stub::sharedInstance((ID)&objc::class_t::MacUpdater);
        objc_stub::setIsCurrentlyInstalling_(IVar4,0);
        objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
        uVar2 = _makeDictionaryOfVariablesInternal
                          (&
                           cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_downloadedFilePath___status_
                           ,param_8);
        IVar4 = objc_stub::errorWithDomain_code_userInfo_
                          ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,0x16,
                           uVar2);
      }
    }
    goto LAB_10007ba4c;
  }
  _cc_log_level(3,&cf_Error_couldnotAuthorizationCopyRights_______i);
  _AuthorizationFree(local_4a8,8);
  if (iVar1 == -0xea68) {
LAB_10007b994:
    objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
    uVar2 = _makeDictionaryOfVariablesInternal
                      (&
                       cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL_downloadedFilePath___status_
                       ,param_8);
    IVar4 = objc_stub::errorWithDomain_code_userInfo_
                      ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,0x15,uVar2
                      );
  }
  else {
    if (iVar1 == -0xea65) {
      uVar2 = 0x32;
    }
    else {
      if (iVar1 != -0xea66) {
        objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar2);
        uVar3 = _makeDictionaryOfVariablesInternal
                          (&cf_caskNameOrDownloadURL_bundleIdentifier_downloadURL___status_,param_8)
        ;
        objc_stub::collectErrorEvent_info_((ID)&objc::class_t::CGIInfoHelper,0x15,uVar3);
        goto LAB_10007b994;
      }
      uVar2 = 0x31;
    }
    IVar4 = objc_stub::errorWithDomain_code_userInfo_
                      ((ID)&_OBJC_CLASS___NSError,&cf_com_corecode_MacUpdater_ErrorDomain,uVar2,0);
  }
LAB_10007ba4c:
  if (*(long *)PTR____stack_chk_guard_100164638 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar4;
}


