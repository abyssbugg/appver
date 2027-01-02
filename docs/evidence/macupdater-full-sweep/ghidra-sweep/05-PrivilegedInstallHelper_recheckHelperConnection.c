// input: 0x10003be80
// procedure: {"status": "resolved", "address": "0x10003be80", "name": "PrivilegedInstallHelper::recheckHelperConnection"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool PrivilegedInstallHelper::recheckHelperConnection(ID param_1,SEL param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  ID IVar4;
  dispatch_queue_t pdVar5;
  undefined *puVar6;
  void *pvVar7;
  undefined **ppuVar8;
  ID IVar9;
  int iVar10;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  ID IStack_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  code *local_a8;
  code *pcStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined1 local_78;
  
  _objc_sync_enter();
  _cachedConnectionTestResponse = (undefined **)0x0;
  _objc_sync_exit(param_1);
  lVar2 = _xpc_connection_create_mach_service
                    ("com.corecode.MacUpdaterPrivilegedInstallHelperTool2",0,2);
  if (lVar2 == 0) {
    return 0;
  }
  _xpc_connection_set_event_handler(lVar2,&::___block_literal_global);
  _xpc_connection_activate(lVar2);
  uVar3 = _xpc_dictionary_create(0,0,0);
  _xpc_dictionary_set_string(uVar3,"type","testConnection:");
  IVar4 = objc_stub::UTF8String(0x1001750e8);
  _xpc_dictionary_set_string(uVar3,"param",IVar4);
  local_90 = 0;
  local_80 = 0x2020000000;
  local_78 = 0;
  local_c0 = 0;
  local_b0 = 0x3032000000;
  local_a8 = ___Block_byref_object_copy_;
  pcStack_a0 = ___Block_byref_object_dispose_;
  local_b8 = &local_c0;
  local_88 = &local_90;
  local_98 = _xpc_null_create();
  pdVar5 = _dispatch_get_global_queue(0,0);
  local_f8 = PTR___NSConcreteStackBlock_1001645e8;
  local_f0 = 0xc2000000;
  local_e8 = ___50__PrivilegedInstallHelper_recheckHelperConnection__block_invoke_21;
  puStack_e0 = &___block_descriptor_56_e8_32r40r_e33_v16__0__NSObject<OS_xpc_object>_8l;
  local_d8 = &local_c0;
  local_d0 = &local_90;
  IStack_c8 = param_1;
  _xpc_connection_send_message_with_reply(lVar2,uVar3,pdVar5,&local_f8);
  iVar10 = 0x14;
  do {
    _objc_sync_enter();
    cVar1 = *(char *)(local_88 + 3);
    _objc_sync_exit(param_1);
    if (cVar1 != '\0') break;
    objc_stub::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fc999999999999a);
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  _objc_sync_enter();
  _objc_sync_enter();
  if (*(char *)(local_88 + 3) == '\0') {
LAB_10003c120:
    _cc_log_level(3,&cf_testConnection_exitingwithtimeout_noanswerfromhelper);
  }
  else {
    puVar6 = (undefined *)_xpc_get_type(local_b8[5]);
    if (puVar6 == PTR___xpc_type_dictionary_100164698) {
      uVar3 = _xpc_dictionary_get_int64(local_b8[5],"reply");
      ppuVar8 = (undefined **)objc_stub::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar3);
      goto LAB_10003c168;
    }
    if (*(char *)(local_88 + 3) == '\0') goto LAB_10003c120;
    pvVar7 = (void *)_xpc_copy_description(local_b8[5]);
    _xpc_get_type(local_b8[5]);
    IVar4 = objc_stub::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar7);
    objc_stub::strippedOfNewlines(IVar4);
    _cc_log_level(3,&cf_testConnection_exitingwithERROR_p__);
    if (pvVar7 != (void *)0x0) {
      _free(pvVar7);
    }
  }
  ppuVar8 = &PTR__OBJC_CLASS___NSConstantIntegerNumber_100190d78;
LAB_10003c168:
  uVar3 = _cachedConnectionTestResponse;
  _cachedConnectionTestResponse = ppuVar8;
  _objc_sync_exit(uVar3,param_1);
  _objc_sync_exit(param_1);
  _xpc_connection_cancel(lVar2);
  __Block_object_dispose(&local_c0,8);
  __Block_object_dispose(&local_90,8);
  _objc_sync_enter();
  IVar4 = objc_stub::intValue((ID)_cachedConnectionTestResponse);
  _objc_sync_exit(param_1);
  objc_stub::intValue((ID)_cachedConnectionTestResponse);
  uVar3 = _makeString(&cf_Info_PrivilegedInstallHelper_>recheckWorkingInstallation_i);
  _log_to_prefs(uVar3);
  IVar9 = objc_stub::intValue((ID)_cachedConnectionTestResponse);
  objc_stub::setDefaultInt_(0x100175168,(long)(int)IVar9);
  IVar9 = objc_stub::date((ID)&_OBJC_CLASS___NSDate);
  IVar9 = objc_stub::shortDateAndTimeString(IVar9);
  objc_stub::setDefaultString_(0x100175188,IVar9);
  return (uint)(0 < (int)IVar4);
}


