// procedure: {"status": "resolved", "address": "0x100024034", "name": "MacUpdater::setupGlobals"}
// evidence: ev_89fd1452a73d23dd86bd9d1e7b7cdea11772fb48a3788634f064cfb17aa925bb


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void MacUpdater::setupGlobals(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  long local_48;
  long lStack_40;
  long local_38;
  
  IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  if (IVar2 == 0) {
    local_48 = 0;
    lStack_40 = 0;
    local_38 = 0;
  }
  else {
    NSProcessInfo::operatingSystemVersion(IVar2,&local_48);
  }
  DAT_1001301d8 = lStack_40;
  DAT_1001301d0 = local_48;
  if (local_48 < 0xb) {
    DAT_1001301e0 = local_38;
  }
  else {
    DAT_1001301d8 = local_48 + 5;
    DAT_1001301d0 = 10;
    DAT_1001301e0 = lStack_40;
  }
  uVar3 = FUN_100048edc(&cf__li__li__li);
  uVar1 = DAT_1001301c8;
  DAT_1001301c8 = uVar3;
  IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo,uVar1);
  if (IVar2 == 0) {
    local_48 = 0;
    lStack_40 = 0;
    local_38 = 0;
  }
  else {
    NSProcessInfo::operatingSystemVersion(IVar2,&local_48);
  }
  DAT_1001301f8 = lStack_40;
  DAT_1001301f0 = local_48;
  DAT_100130200 = local_38;
  if (0xf < lStack_40) {
    DAT_1001301f8 = lStack_40 + -0x10;
    DAT_1001301f0 = 0xb;
  }
  uVar3 = FUN_100048edc(&cf__li__li__li);
  uVar1 = DAT_1001301e8;
  DAT_1001301e8 = uVar3;
  IVar2 = objc_stub::characterSet(0x1000ea448,uVar1);
  IVar2 = objc_stub::invertedSet(IVar2);
  uVar1 = DAT_1001301b8;
  DAT_1001301b8 = IVar2;
  IVar2 = objc_stub::characterSet(0x1000ea468,uVar1);
  DAT_1001301c0 = objc_stub::invertedSet(IVar2);
  if ((DAT_1001301b8 == 0) || (DAT_1001301c0 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_10009891c(0);
  }
  return;
}


