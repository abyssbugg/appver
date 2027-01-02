
void FUN_100365320(long param_1,undefined1 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_60 [16];
  undefined *local_48;
  
  *(undefined1 *)(param_1 + 0xa3) = param_2;
  pcVar1 = *(code **)(param_1 + 0x80);
  uVar2 = _swift_getKeyPath(&DAT_1008a2b80);
  local_60._0_8_ = param_1;
  uVar3 = FUN_100366cdc();
  Observation::ObservationRegistrar::_access(local_60,uVar2,uVar3);
  _swift_release(uVar2);
  local_60 = thunk_FUN_10011e2c8(*(undefined1 *)(param_1 + 0xa3));
  local_48 = PTR___type_metadata_for_Swift_String_1009cd840;
  (*pcVar1)(local_60,0xd000000000000014,0x800000010093dbd0);
  FUN_10000e390(local_60,&DAT_1009dd710,&DAT_10088fe30);
  return;
}

