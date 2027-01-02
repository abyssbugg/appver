// procedure: {"status": "resolved", "address": "0x1000148f0", "name": "entry"}
// evidence: ev_bb8ea32544975cbe0e8951918993e0e2f3cfd2c4462c47c02d78fd2d3737bb0c


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 entry(void)

{
  int iVar1;
  long lVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  SEL op;
  SEL op_00;
  SEL op_01;
  SEL extraout_x1;
  SEL op_02;
  SEL op_03;
  SEL op_04;
  SEL op_05;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined1 local_48;
  
  CoreLib::initializeGlobals((ID)&objc::class_t::CoreLib);
  FUN_100014a6c();
  lVar2 = _xpc_connection_create_mach_service
                    ("com.corecode.MacUpdaterPrivilegedInstallHelperTool2",
                     PTR___dispatch_main_q_100024268,1);
  if (lVar2 == 0) {
    pcVar3 = &cf_Error_failedtocreateservice;
  }
  else {
    iVar1 = _xpc_connection_set_peer_code_signing_requirement
                      (lVar2,
                       "identifier com.corecode.MacUpdater and certificate leaf[subject.CN] = \"Developer ID Application: CoreCode Limited (9D78DG5ACV)\""
                      );
    if (iVar1 == 0) {
      DAT_10002ed18 = &cf___;
      IVar4 = FUN_100014bc4(&PTR__OBJC_CLASS___NSConstantArray_10002aeb8);
      IVar5 = objc_stub::rangeOfString_(IVar4,&cf_FilesystemProtections_disabled);
      IVar6 = objc_stub::rangeOfString_(IVar4,&cf_SystemIntegrityProtectionstatus_disabled);
      if (IVar5 == 0x7fffffffffffffff && IVar6 == 0x7fffffffffffffff) {
        IVar4 = objc_stub::rangeOfString_(IVar4,&cf__enabled);
        if (IVar4 == 0x7fffffffffffffff) {
          FUN_1000014fc(&cf_Error_csrutilunexpectedoutput___);
          FUN_100014b34();
        }
      }
      else {
        FUN_100014b34(&cf_Info_haveSIP_NO);
      }
      local_68 = PTR___NSConcreteStackBlock_100024218;
      local_60 = 0xc0000000;
      local_58 = FUN_100014d9c;
      puStack_50 = &DAT_1000249a0;
      local_48 = IVar5 == 0x7fffffffffffffff && IVar6 == 0x7fffffffffffffff;
      _xpc_connection_set_event_handler(lVar2,&local_68);
      _xpc_connection_resume(lVar2);
      _dispatch_main();
      IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,op);
      IVar5 = NSFileManager::fileExistsAtPath_
                        (IVar4,op_00,
                         &
                         cf__Library_LaunchDaemons_com_corecode_MacUpdaterPrivilegedInstallHelperTool_plist
                        );
      op_02 = op_01;
      if (((IVar5 & 1) != 0) ||
         (IVar5 = NSFileManager::fileExistsAtPath_
                            (IVar4,op_01,
                             &
                             cf__Library_PrivilegedHelperTools_com_corecode_MacUpdaterPrivilegedInstallHelperTool
                            ), op_02 = extraout_x1, (int)IVar5 != 0)) {
        NSConstantArray::runAsTask(0x10002aed0,op_02);
        NSConstantArray::runAsTask(0x10002aee8,op_03);
        NSFileManager::removeItemAtPath_error_
                  (IVar4,op_04,
                   &
                   cf__Library_LaunchDaemons_com_corecode_MacUpdaterPrivilegedInstallHelperTool_plist
                   ,0);
        NSFileManager::removeItemAtPath_error_
                  (IVar4,op_05,
                   &
                   cf__Library_PrivilegedHelperTools_com_corecode_MacUpdaterPrivilegedInstallHelperTool
                   ,0);
      }
      return 0;
    }
    pcVar3 = &cf_Error_failedtoxpc_connection_set_peer_code_signing_requirement__;
  }
  FUN_100014b34(pcVar3);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


