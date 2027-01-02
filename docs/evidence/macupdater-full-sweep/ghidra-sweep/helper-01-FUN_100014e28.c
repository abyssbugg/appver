// procedure: {"status": "resolved", "address": "0x100014e28", "name": "FUN_100014e28"}
// evidence: ev_bb8ea32544975cbe0e8951918993e0e2f3cfd2c4462c47c02d78fd2d3737bb0c


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */

void FUN_100014e28(long param_1,undefined *param_2)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ID IVar7;
  cfstringStruct *pcVar8;
  ID IVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ID IVar13;
  ID IVar14;
  undefined8 uVar15;
  ID *in_stack_fffffffffffffe50;
  ID in_stack_fffffffffffffe68;
  undefined *local_140;
  undefined8 local_138;
  code *local_130;
  undefined *puStack_128;
  undefined *local_120;
  ID local_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  undefined *local_f0;
  long local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *pcStack_d8;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  ID local_b8;
  ID local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100024250;
  puVar3 = (undefined *)_xpc_get_type();
  if (puVar3 == PTR___xpc_type_error_100024290) {
    if (param_2 == PTR___xpc_error_connection_invalid_100024280) {
      pcVar8 = &cf_Error_event__XPC_ERROR_CONNECTION_INVALID;
    }
    else if (param_2 == PTR___xpc_error_termination_imminent_100024288) {
      pcVar8 = &cf_Error_event__XPC_ERROR_TERMINATION_IMMINENT;
    }
    else {
      pcVar8 = &cf_Error_type__XPC_TYPE_ERROR;
    }
    FUN_100014b34(pcVar8);
    goto LAB_100015c10;
  }
  uVar4 = _xpc_connection_get_pid(*(undefined8 *)(param_1 + 0x20));
  iVar1 = FUN_100015edc(uVar4,*(undefined1 *)(param_1 + 0x28));
  if (iVar1 != 0) {
    uVar4 = _xpc_dictionary_get_remote_connection(param_2);
    uVar5 = _xpc_dictionary_create_reply(param_2);
    _xpc_dictionary_set_bool(uVar5,"reply",0);
    uVar6 = FUN_1000014fc(&cf___connectionCheck_i);
    IVar7 = _objc_retainAutorelease(uVar6);
    IVar7 = objc_stub::UTF8String(IVar7);
    _xpc_dictionary_set_string(uVar5,"info",IVar7);
    _xpc_connection_send_message(uVar4,uVar5);
    goto LAB_100015c10;
  }
  uVar4 = _objc_autoreleasePoolPush();
  _xpc_dictionary_get_value(param_2,"type");
  uVar5 = _xpc_string_get_string_ptr();
  IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,uVar5);
  IVar9 = NSString::isEqualToString_(IVar7,&cf_testConnection_);
  if ((int)IVar9 == 0) {
    IVar9 = NSString::isEqualToString_(IVar7,&cf_makeBackupOfApp_to_);
    if ((int)IVar9 == 0) {
      IVar9 = NSString::isEqualToString_
                        (IVar7,&cf_updateAppAtURL_destinationAppURL_updateURL_progressBlock_);
      if ((int)IVar9 == 0) {
        IVar7 = NSString::isEqualToString_(IVar7,&cf_installPKGViaApplesInstaller_);
        if ((int)IVar7 != 0) {
          lVar10 = _xpc_dictionary_get_string(param_2,"newPath");
          lVar11 = _xpc_dictionary_get_string(param_2,"pkgURLData");
          bVar2 = _xpc_dictionary_get_bool(param_2,"unquarantine");
          if ((lVar10 == 0) || (lVar11 == 0)) {
            uVar5 = _xpc_dictionary_get_remote_connection(param_2);
            uVar6 = _xpc_dictionary_create_reply(param_2);
            _xpc_dictionary_set_bool(uVar6,"reply",0);
            uVar15 = FUN_1000014fc(&cf___noparam_p_p);
            IVar7 = _objc_retainAutorelease(uVar15);
            IVar7 = objc_stub::UTF8String(IVar7);
            _xpc_dictionary_set_string(uVar6,"info",IVar7);
            _xpc_connection_send_message(uVar5,uVar6);
          }
          else {
            IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar10);
            IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar11);
            IVar9 = NSString::dataFromBase64String(IVar9);
            IVar9 = NSURL::
                    URLByResolvingBookmarkData_options_relativeToURL_bookmarkDataIsStale_error_
                              ((ID)&_OBJC_CLASS___NSURL,IVar9,0x100,0,0,0);
            local_140 = PTR___NSConcreteStackBlock_100024218;
            local_138 = 0xc2000000;
            local_130 = FUN_1000162b4;
            puStack_128 = &DAT_100024940;
            local_120 = param_2;
            IVar7 = FakeAppUpdateHelper::
                    installPKGViaApplesInstaller_newPath_unquarantine_bundleIdentifier_caskNameOrDownloadURL_downloadURL_downloadedFileData_progressBlock_extractedAppPKG_
                              ((ID)&objc::class_t::FakeAppUpdateHelper,0x100029ab0,IVar7,bVar2,
                               0x100029ab0,0x100029ab0,0x100029ab0,0,(ID)&local_140,(int)IVar9,
                               in_stack_fffffffffffffe68);
            if (IVar7 != 0) {
              objc_stub::localizedDescription(IVar7);
              uVar5 = FUN_1000014fc(&cf__PRIV_FakeAppUpdateHelpererror_>__);
              FUN_100014b34(uVar5);
            }
            uVar5 = _xpc_dictionary_get_remote_connection(param_2);
            uVar6 = _xpc_dictionary_create_reply(param_2);
            _xpc_dictionary_set_bool(uVar6,"reply",IVar7 == 0);
            IVar13 = DAT_10002ed18;
            if (IVar7 != 0) {
              IVar13 = objc_stub::expanded(0x1000297d0);
              IVar13 = objc_stub::contents(IVar13);
              IVar13 = objc_stub::length(IVar13);
              if (IVar13 == 0) {
                IVar13 = objc_stub::expanded(0x1000297f0);
                IVar13 = objc_stub::contents(IVar13);
                IVar13 = objc_stub::length(IVar13);
                if (IVar13 == 0) {
                  IVar13 = objc_stub::contents(0x100029810);
                  IVar13 = objc_stub::length(IVar13);
                  if (IVar13 == 0) {
                    IVar13 = objc_stub::contents(0x100029830);
                    objc_stub::length(IVar13);
                  }
                }
              }
              IVar13 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
              IVar14 = NSURL::path(IVar9);
              NSFileManager::fileExistsAtPath_(IVar13,IVar14);
              IVar13 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
              IVar14 = NSURL::path(IVar9);
              NSFileManager::isReadableFileAtPath_(IVar13,IVar14);
              NSData::dataWithContentsOfURL_((ID)&_OBJC_CLASS___NSData,IVar9);
              IVar7 = objc_stub::userInfo(IVar7);
              objc_stub::objectForKeyedSubscript_(IVar7,&cf_pkgInstallerOutput);
              IVar13 = FUN_1000014fc(&cf_pkgInstallerOutput_i____i_i_p__);
            }
            IVar7 = _objc_retainAutorelease(IVar13);
            IVar7 = objc_stub::UTF8String(IVar7);
            _xpc_dictionary_set_string(uVar6,"info",IVar7);
            _xpc_connection_send_message(uVar5,uVar6);
          }
        }
      }
      else {
        lVar10 = _xpc_dictionary_get_string(param_2,"oldAppPath");
        lVar11 = _xpc_dictionary_get_string(param_2,"destinationAppPath");
        lVar12 = _xpc_dictionary_get_string(param_2,"newUpdateURLData");
        bVar2 = _xpc_dictionary_get_bool(param_2,"unquarantine");
        if (((lVar10 == 0) || (lVar11 == 0)) || (lVar12 == 0)) {
          uVar5 = _xpc_dictionary_get_remote_connection(param_2);
          uVar6 = _xpc_dictionary_create_reply(param_2);
          _xpc_dictionary_set_bool(uVar6,"reply",0);
          uVar15 = FUN_1000014fc(&cf___noparam_p_p_p);
          IVar7 = _objc_retainAutorelease(uVar15);
          IVar7 = objc_stub::UTF8String(IVar7);
          _xpc_dictionary_set_string(uVar6,"info",IVar7);
          _xpc_connection_send_message(uVar5,uVar6);
        }
        else {
          IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar10);
          IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar11);
          IVar13 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar12);
          IVar13 = NSString::dataFromBase64String(IVar13);
          IVar13 = NSURL::
                   URLByResolvingBookmarkData_options_relativeToURL_bookmarkDataIsStale_error_
                             ((ID)&_OBJC_CLASS___NSURL,IVar13,0x100,0,0,0);
          local_110 = PTR___NSConcreteStackBlock_100024218;
          local_108 = 0xc2000000;
          local_100 = FUN_100016228;
          puStack_f8 = &DAT_100024940;
          local_f0 = param_2;
          IVar7 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar7);
          IVar9 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar9);
          local_118 = 0;
          bVar2 = JMSUPlainInstaller::
                  updateAppAtURL_destinationAppURL_updateURL_unquarantine_progressBlock_error_
                            ((ID)&objc::class_t::JMSUPlainInstaller,IVar7,IVar9,IVar13,bVar2,
                             (ID)&local_110,(int)&local_118,in_stack_fffffffffffffe50);
          IVar7 = local_118;
          if (local_118 != 0) {
            objc_stub::localizedDescription(local_118);
            uVar5 = FUN_1000014fc(&cf__PRIV_JMSUPlainInstallererror_>__);
            FUN_100014b34(uVar5);
          }
          uVar5 = _xpc_dictionary_get_remote_connection(param_2);
          uVar6 = _xpc_dictionary_create_reply(param_2);
          _xpc_dictionary_set_bool(uVar6,"reply",bVar2);
          objc_stub::description(IVar7);
          uVar15 = FUN_1000014fc(&cf___installError__);
          IVar7 = _objc_retainAutorelease(uVar15);
          IVar7 = objc_stub::UTF8String(IVar7);
          _xpc_dictionary_set_string(uVar6,"info",IVar7);
          _xpc_connection_send_message(uVar5,uVar6);
        }
      }
    }
    else {
      lVar10 = _xpc_dictionary_get_string(param_2,"appPath");
      iVar1 = _xpc_dictionary_get_bool(param_2,"useZipCompression");
      lVar11 = _xpc_dictionary_get_string(param_2,"backupDestinationPath");
      lVar12 = _xpc_dictionary_get_string(param_2,"backupParentURLData");
      if (((lVar10 == 0) || (lVar11 == 0)) || (lVar12 == 0)) {
        uVar5 = _xpc_dictionary_get_remote_connection(param_2);
        uVar6 = _xpc_dictionary_create_reply(param_2);
        _xpc_dictionary_set_bool(uVar6,"reply",0);
        uVar15 = FUN_1000014fc(&cf___noparam_p_p_p);
        IVar7 = _objc_retainAutorelease(uVar15);
        IVar7 = objc_stub::UTF8String(IVar7);
        _xpc_dictionary_set_string(uVar6,"info",IVar7);
        _xpc_connection_send_message(uVar5,uVar6);
      }
      else {
        IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar12);
        IVar7 = NSString::dataFromBase64String(IVar7);
        NSURL::URLByResolvingBookmarkData_options_relativeToURL_bookmarkDataIsStale_error_
                  ((ID)&_OBJC_CLASS___NSURL,IVar7,0x100,0,0,0);
        if (iVar1 == 0) {
          local_e0 = &cf__usr_bin_hdiutil;
          pcStack_d8 = &cf_create;
          local_d0 = &cf__anyowners;
          pcStack_c8 = &cf__skipunreadable;
          local_c0 = &cf__srcfolder;
          local_b8 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar10);
          local_b0 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar11);
          IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_e0,7);
          IVar7 = NSArray::runAsTask(IVar7);
          IVar7 = NSArray::containsString_(IVar7,&cf_created_);
          if ((IVar7 & 1) == 0) goto LAB_1000151d4;
LAB_100015a20:
          uVar5 = 1;
        }
        else {
          local_a8 = &cf__usr_bin_ditto;
          pcStack_a0 = &cf__ck;
          local_98 = &cf___rsrc;
          pcStack_90 = &cf___sequesterRsrc;
          local_88 = &cf___keepParent;
          local_80 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar10);
          local_78 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,lVar11);
          IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,7);
          NSArray::runAsTaskWithTerminationStatus_(IVar7,&local_e8);
          if (local_e8 == 0) goto LAB_100015a20;
LAB_1000151d4:
          uVar5 = FUN_1000014fc(&cf__PRIV_hdiutilerror_>___p);
          FUN_100014b34(uVar5);
          uVar5 = 0;
        }
        uVar6 = _xpc_dictionary_get_remote_connection(param_2);
        uVar15 = _xpc_dictionary_create_reply(param_2);
        _xpc_dictionary_set_bool(uVar15,"reply",uVar5);
        IVar7 = objc_stub::UTF8String(DAT_10002ed18);
        _xpc_dictionary_set_string(uVar15,"info",IVar7);
        _xpc_connection_send_message(uVar6,uVar15);
      }
    }
  }
  else {
    lVar10 = _xpc_dictionary_get_string(param_2,"param");
    uVar5 = _xpc_dictionary_get_remote_connection(param_2);
    uVar6 = _xpc_dictionary_create_reply(param_2);
    if (lVar10 == 0) {
      _xpc_dictionary_set_bool(uVar6,"reply",0);
      uVar15 = FUN_1000014fc(&cf___noparam);
      IVar7 = _objc_retainAutorelease(uVar15);
      IVar7 = objc_stub::UTF8String(IVar7);
      _xpc_dictionary_set_string(uVar6,"info",IVar7);
      _xpc_connection_send_message(uVar5,uVar6);
    }
    else {
      IVar7 = objc_stub::expanded(0x1000297d0);
      IVar7 = objc_stub::contents(IVar7);
      IVar7 = objc_stub::length(IVar7);
      if (IVar7 == 0) {
        IVar7 = objc_stub::expanded(0x1000297f0);
        IVar7 = objc_stub::contents(IVar7);
        IVar7 = objc_stub::length(IVar7);
        if (IVar7 == 0) {
          IVar7 = objc_stub::contents(0x100029810);
          IVar7 = objc_stub::length(IVar7);
          if (IVar7 == 0) {
            IVar7 = objc_stub::contents(0x100029830);
            IVar7 = objc_stub::length(IVar7);
            uVar15 = 1;
            if (IVar7 != 0) {
              uVar15 = 2;
            }
          }
          else {
            uVar15 = 2;
          }
        }
        else {
          uVar15 = 2;
        }
      }
      else {
        uVar15 = 2;
      }
      _xpc_dictionary_set_int64(uVar6,"reply",uVar15);
      _xpc_connection_send_message(uVar5,uVar6);
    }
  }
  _objc_autoreleasePoolPop(uVar4);
LAB_100015c10:
  if (*(long *)PTR____stack_chk_guard_100024250 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}


