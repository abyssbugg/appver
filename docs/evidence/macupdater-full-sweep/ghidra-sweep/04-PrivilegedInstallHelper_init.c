// input: 0x10003c7c8
// procedure: {"status": "resolved", "address": "0x10003c7c8", "name": "PrivilegedInstallHelper::init"}
// evidence: ev_47de5498010f92338394ff48455af2b73781a30d9e9ff8baacb1ffe7ee7704a6


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID PrivilegedInstallHelper::init(ID param_1,SEL param_2)

{
  ID self;
  undefined8 uVar1;
  ID IVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  objc_super local_40;
  
  local_40.super_class = &objc::class_t::PrivilegedInstallHelper;
  local_40.receiver = param_1;
  self = _objc_msgSendSuper2(&local_40,"init");
  if (self != 0) {
    uVar1 = _xpc_connection_create_mach_service
                      ("com.corecode.MacUpdaterPrivilegedInstallHelperTool2",0,2);
    objc_stub::setConnection_(self,uVar1);
    IVar2 = objc_stub::connection(self);
    if (IVar2 == 0) {
      _dispatch_async_main(&___block_literal_global_64);
    }
    else {
      IVar2 = objc_stub::connection(self);
      local_68 = PTR___NSConcreteStackBlock_1001645e8;
      local_60 = 0xc2000000;
      local_58 = ___31__PrivilegedInstallHelper_init__block_invoke_2;
      puStack_50 = &___block_descriptor_40_e8_32s_e33_v16__0__NSObject<OS_xpc_object>_8l;
      local_48 = self;
      _xpc_connection_set_event_handler(IVar2,&local_68);
      IVar2 = objc_stub::connection(self);
      _xpc_connection_activate(IVar2);
    }
  }
  return self;
}


