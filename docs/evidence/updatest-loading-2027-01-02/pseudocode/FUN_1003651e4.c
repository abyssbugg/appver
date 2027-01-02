
void FUN_1003651e4(char param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long unaff_x20;
  undefined1 auStack_e8 [128];
  undefined1 auStack_56 [6];
  
  if (*(char *)(unaff_x20 + 0xa3) == param_1) {
    pcVar1 = *(code **)(unaff_x20 + 0x80);
    uVar2 = _swift_getKeyPath(&DAT_1008a2b80);
    uVar3 = FUN_100366cdc();
    Observation::ObservationRegistrar::_access(auStack_e8 + 0x88,uVar2,uVar3);
    _swift_release(uVar2);
    thunk_FUN_10011e2c8(*(undefined1 *)(unaff_x20 + 0xa3));
    (*pcVar1)(auStack_e8 + 0x88,0xd000000000000014,0x800000010093dbd0);
    FUN_10000e390(auStack_e8 + 0x88,&DAT_1009dd710,&DAT_10088fe30);
  }
  else {
    uVar2 = _swift_getKeyPath(&DAT_1008a2b80);
    uVar3 = FUN_100366cdc();
    Observation::ObservationRegistrar::_withMutation
              (auStack_e8 + 0x80,uVar2,FUN_1003671c4,auStack_e8 + 0x88,
               PTR___type_metadata_for____1009ce0a8 + 8,uVar3);
    _swift_release(uVar2);
  }
  return;
}

