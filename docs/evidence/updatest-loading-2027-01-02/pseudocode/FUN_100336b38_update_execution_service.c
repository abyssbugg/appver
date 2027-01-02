
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100336b38(void)

{
  long lVar1;
  char cVar2;
  __uint8 _Var3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ID IVar9;
  NSString *pNVar10;
  NSDictionary *pNVar11;
  undefined8 uVar12;
  CancellationError CVar13;
  UnsafeContinuation<undefined,undefined> continuation;
  ulong uVar14;
  TaskPriority TVar15;
  UnownedSerialExecutor UVar16;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  code *pcVar17;
  ulong uVar18;
  code *pcVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  long lVar26;
  long unaff_x22;
  long lVar27;
  undefined8 uVar28;
  long lVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  String SVar40;
  
  puVar21 = *(undefined8 **)(unaff_x22 + 0x198);
  lVar6 = FUN_1001e329c(0);
  iVar4 = _swift_getEnumCaseMultiPayload(puVar21);
  if (iVar4 != 1) {
    lVar7 = FUN_1000d4364(0);
    puVar21 = (undefined8 *)((long)puVar21 + (long)*(int *)(lVar7 + 0x1c));
  }
  lVar27 = *(long *)(unaff_x22 + 0x1c0);
  uVar12 = *puVar21;
  uVar8 = puVar21[1];
  *(undefined8 *)(unaff_x22 + 0x280) = uVar8;
  _swift_bridgeObjectRetain(uVar8);
  _swift_beginAccess(lVar27 + 0x98,unaff_x22 + 0xc0,0,0);
  lVar7 = *(long *)(lVar27 + 0x98);
  if (*(long *)(lVar7 + 0x10) == 0) {
    bVar30 = true;
  }
  else {
    _swift_bridgeObjectRetain(lVar7);
    auVar39 = FUN_100024f5c(uVar12,uVar8);
    bVar30 = (auVar39._8_8_ & 1) == 0;
    if (!bVar30) {
      FUN_10001f9f8(*(long *)(lVar7 + 0x38) +
                    *(long *)(*(long *)(unaff_x22 + 0x240) + 0x48) * auVar39._0_8_,
                    *(undefined8 *)(unaff_x22 + 0x278),FUN_1001c5e3c);
    }
    _swift_bridgeObjectRelease(lVar7);
  }
  uVar22 = *(undefined8 *)(unaff_x22 + 0x278);
  lVar7 = *(long *)(unaff_x22 + 0x240);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x238);
  pcVar17 = *(code **)(lVar7 + 0x38);
  (*pcVar17)(uVar22,bVar30,1,uVar34);
  pcVar19 = *(code **)(lVar7 + 0x30);
  iVar4 = (*pcVar19)(uVar22,1,uVar34);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x278);
  if (iVar4 == 0) {
    lVar7 = *(long *)(unaff_x22 + 0x250);
    lVar23 = *(long *)(unaff_x22 + 0x238);
    FUN_10001f9f8(uVar22,lVar7,FUN_1001c5e3c);
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
    cVar2 = *(char *)(lVar7 + *(int *)(lVar23 + 0x18));
    FUN_10000e410(lVar7,FUN_1001c5e3c);
    if (cVar2 == '\0') goto LAB_100337030;
  }
  else {
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
  }
  lVar7 = *(long *)(lVar27 + 0x98);
  if (*(long *)(lVar7 + 0x10) == 0) {
    bVar30 = true;
  }
  else {
    _swift_bridgeObjectRetain(lVar7);
    auVar39 = FUN_100024f5c(uVar12,uVar8);
    bVar30 = (auVar39._8_8_ & 1) == 0;
    if (!bVar30) {
      FUN_10001f9f8(*(long *)(lVar7 + 0x38) +
                    *(long *)(*(long *)(unaff_x22 + 0x240) + 0x48) * auVar39._0_8_,
                    *(undefined8 *)(unaff_x22 + 0x270),FUN_1001c5e3c);
    }
    _swift_bridgeObjectRelease(lVar7);
  }
  uVar22 = *(undefined8 *)(unaff_x22 + 0x270);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x238);
  (*pcVar17)(uVar22,bVar30,1,uVar34);
  iVar4 = (*pcVar19)(uVar22,1,uVar34);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x270);
  if (iVar4 == 0) {
    lVar7 = *(long *)(unaff_x22 + 0x250);
    lVar23 = *(long *)(unaff_x22 + 0x238);
    FUN_10001f9f8(uVar22,lVar7,FUN_1001c5e3c);
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
    cVar2 = *(char *)(lVar7 + *(int *)(lVar23 + 0x18));
    FUN_10000e410(lVar7,FUN_1001c5e3c);
    if (cVar2 == '\x01') goto LAB_100337030;
  }
  else {
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
  }
  lVar7 = *(long *)(lVar27 + 0x98);
  if (*(long *)(lVar7 + 0x10) == 0) {
    bVar30 = true;
  }
  else {
    _swift_bridgeObjectRetain(lVar7);
    auVar39 = FUN_100024f5c(uVar12,uVar8);
    bVar30 = (auVar39._8_8_ & 1) == 0;
    if (!bVar30) {
      FUN_10001f9f8(*(long *)(lVar7 + 0x38) +
                    *(long *)(*(long *)(unaff_x22 + 0x240) + 0x48) * auVar39._0_8_,
                    *(undefined8 *)(unaff_x22 + 0x268),FUN_1001c5e3c);
    }
    _swift_bridgeObjectRelease(lVar7);
  }
  uVar22 = *(undefined8 *)(unaff_x22 + 0x268);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x238);
  (*pcVar17)(uVar22,bVar30,1,uVar34);
  iVar4 = (*pcVar19)(uVar22,1,uVar34);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x268);
  if (iVar4 == 0) {
    lVar7 = *(long *)(unaff_x22 + 0x250);
    lVar23 = *(long *)(unaff_x22 + 0x238);
    FUN_10001f9f8(uVar22,lVar7,FUN_1001c5e3c);
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
    cVar2 = *(char *)(lVar7 + *(int *)(lVar23 + 0x18));
    FUN_10000e410(lVar7,FUN_1001c5e3c);
    if (cVar2 == '\x02') goto LAB_100337030;
  }
  else {
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
  }
  lVar7 = *(long *)(lVar27 + 0x98);
  if (*(long *)(lVar7 + 0x10) == 0) {
    bVar30 = true;
  }
  else {
    _swift_bridgeObjectRetain(lVar7);
    auVar39 = FUN_100024f5c(uVar12,uVar8);
    bVar30 = (auVar39._8_8_ & 1) == 0;
    if (!bVar30) {
      FUN_10001f9f8(*(long *)(lVar7 + 0x38) +
                    *(long *)(*(long *)(unaff_x22 + 0x240) + 0x48) * auVar39._0_8_,
                    *(undefined8 *)(unaff_x22 + 0x260),FUN_1001c5e3c);
    }
    _swift_bridgeObjectRelease(lVar7);
  }
  uVar22 = *(undefined8 *)(unaff_x22 + 0x260);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x238);
  (*pcVar17)(uVar22,bVar30,1,uVar34);
  iVar4 = (*pcVar19)(uVar22,1,uVar34);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x260);
  if (iVar4 == 0) {
    lVar23 = *(long *)(unaff_x22 + 0x250);
    lVar7 = *(long *)(unaff_x22 + 0x238);
    FUN_10001f9f8(uVar22,lVar23,FUN_1001c5e3c);
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
    cVar2 = *(char *)(lVar23 + *(int *)(lVar7 + 0x18));
    FUN_10000e410(lVar23,FUN_1001c5e3c);
    if (cVar2 == '\x03') goto LAB_100337030;
  }
  else {
    FUN_10000e390(uVar22,&DAT_1009deca0,&DAT_100891d90);
  }
  lVar7 = *(long *)(unaff_x22 + 0x1c0);
  _swift_beginAccess(lVar7 + 0xa0,unaff_x22 + 0xd8,0,0);
  lVar23 = *(long *)(lVar7 + 0xa0);
  if (*(long *)(lVar23 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar23);
    FUN_100024f5c(uVar12,uVar8);
    _swift_bridgeObjectRelease(lVar23);
    if ((extraout_x1 & 1) != 0) {
LAB_100337030:
      uVar31 = *(undefined8 *)(unaff_x22 + 0x230);
      lVar27 = *(long *)(unaff_x22 + 0x220);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x218);
      uVar22 = *(undefined8 *)(unaff_x22 + 0x210);
      lVar6 = *(long *)(unaff_x22 + 400);
      uVar12 = *(undefined8 *)(unaff_x22 + 0x198);
      _swift_bridgeObjectRelease(uVar8);
      uVar8 = FUN_10000707c("UpdateExecutionService",&DAT_1009e4878,&DAT_1008a0a30);
      lVar7 = _swift_initStackObject(uVar8,unaff_x22 + 0x50);
      *(undefined8 *)(lVar7 + 0x18) = 2;
      *(undefined8 *)(lVar7 + 0x10) = 1;
      SVar40 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      *(undefined8 *)(lVar7 + 0x20) = SVar40.str;
      *(undefined **)(lVar7 + 0x48) = PTR___type_metadata_for_Swift_String_1009cd840;
      *(void **)(lVar7 + 0x28) = SVar40.bridgeObject;
      *(undefined8 *)(lVar7 + 0x30) = 0xd000000000000024;
      *(undefined8 *)(lVar7 + 0x38) = 0x800000010093db60;
      uVar8 = FUN_1000268ac(lVar7);
      _swift_setDeallocating(lVar7);
      FUN_10000e390((undefined8 *)(lVar7 + 0x20),&DAT_1009e4880,&DAT_10089eb50);
      IVar9 = _objc_allocWithZone(PTR__OBJC_CLASS___NSError_1009cadc0);
      pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      pNVar11 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(uVar8);
      IVar9 = NSError::initWithDomain_code_userInfo_(IVar9,pNVar10,1,pNVar11);
      Foundation::UUID::init();
      (**(code **)(lVar27 + 0x10))(lVar6,uVar31,uVar34);
      lVar7 = FUN_1001d7394(0);
      FUN_10001f9f8(uVar12,lVar6 + *(int *)(lVar7 + 0x14),FUN_1001e329c);
      *(undefined1 *)(lVar6 + *(int *)(lVar7 + 0x18)) = 0;
      _swift_getErrorValue(IVar9,unaff_x22 + 0x180,unaff_x22 + 0x168);
      SVar40 = (extension_Foundation)::Swift::Error::get_localizedDescription();
      (**(code **)(lVar27 + 8))(uVar31,uVar34);
      *(String *)(lVar6 + *(int *)(lVar7 + 0x1c)) = SVar40;
      *(ID *)(unaff_x22 + 0x188) = IVar9;
      uVar12 = FUN_10000707c(&DAT_1009decc0,&DAT_100891dd0);
      CVar13 = Swift::CancellationError::typeMetadataAccessor();
      uVar5 = _swift_dynamicCast(uVar22,unaff_x22 + 0x188,uVar12,CVar13.unknown,6);
      lVar27 = *(long *)(CVar13.unknown + -8);
      (**(code **)(lVar27 + 0x38))(uVar22,uVar5 ^ 1,1,CVar13.unknown);
      iVar4 = (**(code **)(lVar27 + 0x30))(uVar22,1,CVar13.unknown);
      *(bool *)(lVar6 + *(int *)(lVar7 + 0x20)) = iVar4 == 0;
      FUN_10000e390(uVar22,&DAT_1009e4e80,&DAT_10089ee10);
      uVar24 = *(undefined8 *)(unaff_x22 + 0x270);
      uVar20 = *(undefined8 *)(unaff_x22 + 0x268);
      uVar25 = *(undefined8 *)(unaff_x22 + 0x260);
      uVar28 = *(undefined8 *)(unaff_x22 + 600);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x250);
      uVar35 = *(undefined8 *)(unaff_x22 + 0x248);
      uVar36 = *(undefined8 *)(unaff_x22 + 0x230);
      uVar37 = *(undefined8 *)(unaff_x22 + 0x228);
      uVar38 = *(undefined8 *)(unaff_x22 + 0x210);
      uVar31 = *(undefined8 *)(unaff_x22 + 0x208);
      uVar12 = *(undefined8 *)(unaff_x22 + 0x1e8);
      uVar8 = *(undefined8 *)(unaff_x22 + 0x1f0);
      uVar22 = *(undefined8 *)(unaff_x22 + 0x1e0);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x1c8);
      _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x278));
      _swift_task_dealloc(uVar24);
      _swift_task_dealloc(uVar20);
      _swift_task_dealloc(uVar25);
      _swift_task_dealloc(uVar28);
      _swift_task_dealloc(uVar32);
      _swift_task_dealloc(uVar35);
      _swift_task_dealloc(uVar36);
      _swift_task_dealloc(uVar37);
      _swift_task_dealloc(uVar38);
      _swift_task_dealloc(uVar31);
      _swift_task_dealloc(uVar8);
      _swift_task_dealloc(uVar12);
      _swift_task_dealloc(uVar22);
      _swift_task_dealloc(uVar34);
                    /* WARNING: Could not recover jumptable at 0x000100337390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))();
      return;
    }
  }
  uVar22 = *(undefined8 *)(unaff_x22 + 0x1c0);
  *(undefined8 *)(unaff_x22 + 0x38) = *(undefined8 *)(unaff_x22 + 400);
  *(long *)(unaff_x22 + 0x10) = unaff_x22;
  *(code **)(unaff_x22 + 0x18) = FUN_100337a30;
  continuation.unknown = (undefined *)_swift_continuation_init(unaff_x22 + 0x10,0);
  FUN_1001d7394(0);
  SVar40.bridgeObject = (void *)0x800000010093dad0;
  SVar40.str = (char *)0xd00000000000003e;
  Swift::CheckedContinuation::init(continuation,SVar40);
  uVar14 = _swift_task_isCurrentExecutor(uVar22,0);
  if ((uVar14 & 1) == 0) {
    _swift_task_reportUnexpectedExecutor
              ("Updatest/UpdateExecutionService.swift",0x25,1,0x80,
               *(undefined8 *)(unaff_x22 + 0x1c0),0);
  }
  lVar29 = *(long *)(unaff_x22 + 0x1c0);
  _swift_beginAccess(lVar29 + 0x88,unaff_x22 + 0xf0,0x21,0);
  lVar23 = *(long *)(lVar29 + 0x88);
  uVar14 = _swift_isUniquelyReferenced_nonNull_native(lVar23);
  *(long *)(lVar29 + 0x88) = lVar23;
  if ((uVar14 & 1) == 0) {
    lVar23 = FUN_1004a3a1c(0,*(long *)(lVar23 + 0x10) + 1,1,lVar23);
    *(long *)(lVar29 + 0x88) = lVar23;
  }
  uVar14 = *(ulong *)(lVar23 + 0x10);
  if (*(ulong *)(lVar23 + 0x18) >> 1 <= uVar14) {
    lVar23 = FUN_1004a3a1c(1 < *(ulong *)(lVar23 + 0x18),uVar14 + 1,1,lVar23);
  }
  uVar24 = *(undefined8 *)(unaff_x22 + 0x208);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x1f8);
  lVar33 = *(long *)(unaff_x22 + 0x200);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x1f0);
  lVar26 = *(long *)(unaff_x22 + 0x1c0);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x198);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x1a8);
  lVar1 = *(long *)(unaff_x22 + 0x1b0);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x1a8);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x1a0);
  *(ulong *)(lVar23 + 0x10) = uVar14 + 1;
  uVar18 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  FUN_10001f9f8(uVar31,lVar23 + (uVar18 + 0x20 & (uVar18 ^ 0xffffffffffffffff)) +
                       *(long *)(*(long *)(lVar6 + -8) + 0x48) * uVar14,FUN_1001e329c);
  *(long *)(lVar29 + 0x88) = lVar23;
  _swift_endAccess(unaff_x22 + 0xf0);
  (**(code **)(lVar33 + 0x10))(uVar20,uVar24,uVar22);
  (**(code **)(lVar33 + 0x38))(uVar20,0,1,uVar22);
  _swift_beginAccess(lVar7 + 0xa0,unaff_x22 + 0x108,0x21,0);
  _swift_bridgeObjectRetain(uVar8);
  FUN_10043dd38(uVar20,uVar12,uVar8);
  _swift_endAccess(unaff_x22 + 0x108);
  lVar6 = _swift_allocObject(&DAT_1009aebe8,0x20,7);
  *(undefined8 *)(lVar6 + 0x18) = uVar28;
  *(undefined8 *)(lVar6 + 0x10) = uVar25;
  _swift_beginAccess(lVar26 + 0xa8,unaff_x22 + 0x120,0x21,0);
  _swift_bridgeObjectRetain(uVar8);
  _swift_retain(uVar34);
  _swift_retain(lVar6);
  uVar22 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(lVar26 + 0xa8));
  uVar34 = *(undefined8 *)(lVar26 + 0xa8);
  FUN_100039010(FUN_100009c18,lVar6,uVar12,uVar8,uVar22);
  _swift_bridgeObjectRelease(uVar8);
  _swift_release(lVar6);
  *(undefined8 *)(lVar26 + 0xa8) = uVar34;
  _swift_endAccess(unaff_x22 + 0x120);
  if (lVar1 != 0) {
    uVar22 = *(undefined8 *)(unaff_x22 + 0x1b8);
    lVar6 = *(long *)(unaff_x22 + 0x1c0);
    uVar34 = *(undefined8 *)(unaff_x22 + 0x1b0);
    lVar7 = _swift_allocObject(&DAT_1009aec60,0x20,7);
    *(undefined8 *)(lVar7 + 0x10) = uVar34;
    *(undefined8 *)(lVar7 + 0x18) = uVar22;
    _swift_beginAccess(lVar6 + 0xb0,unaff_x22 + 0x150,0x21,0);
    _swift_bridgeObjectRetain(uVar8);
    FUN_100009bb8(uVar34,uVar22);
    _swift_retain(lVar7);
    uVar22 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(lVar6 + 0xb0));
    uVar34 = *(undefined8 *)(lVar6 + 0xb0);
    FUN_100038ff4(&DAT_1008a1de8,lVar7,uVar12,uVar8,uVar22);
    _swift_bridgeObjectRelease(uVar8);
    _swift_release(lVar7);
    *(undefined8 *)(lVar6 + 0xb0) = uVar34;
    _swift_endAccess(unaff_x22 + 0x150);
  }
  uVar20 = *(undefined8 *)(unaff_x22 + 600);
  lVar29 = *(long *)(unaff_x22 + 0x248);
  lVar23 = *(long *)(unaff_x22 + 0x238);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x228);
  lVar33 = *(long *)(unaff_x22 + 0x220);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x218);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x1e0);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x1e8);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x1d0);
  lVar6 = *(long *)(unaff_x22 + 0x1d8);
  lVar7 = *(long *)(unaff_x22 + 0x1c0);
  pcVar19 = *(code **)(unaff_x22 + 0x1a0);
  uVar24 = *(undefined8 *)(unaff_x22 + 0x198);
  (**(code **)(lVar6 + 0x38))(uVar31,1,1,uVar34);
  Foundation::UUID::init();
  Foundation::Date::init();
  (**(code **)(lVar33 + 0x20))(lVar29,uVar25,uVar28);
  FUN_10001f9f8(uVar24,lVar29 + *(int *)(lVar23 + 0x14),FUN_1001e329c);
  *(undefined1 *)(lVar29 + *(int *)(lVar23 + 0x18)) = 0;
  *(undefined8 *)(lVar29 + *(int *)(lVar23 + 0x1c)) = 0;
  *(undefined1 *)(lVar29 + *(int *)(lVar23 + 0x20)) = 0;
  puVar21 = (undefined8 *)(lVar29 + *(int *)(lVar23 + 0x24));
  *puVar21 = 0;
  *(undefined1 *)(puVar21 + 1) = 1;
  puVar21 = (undefined8 *)(lVar29 + *(int *)(lVar23 + 0x28));
  *puVar21 = 0xd000000000000014;
  puVar21[1] = 0x800000010093db40;
  (**(code **)(lVar6 + 0x20))(lVar29 + *(int *)(lVar23 + 0x2c),uVar22,uVar34);
  FUN_1000bd7fc(uVar31,lVar29 + *(int *)(lVar23 + 0x30));
  *(undefined **)(lVar29 + *(int *)(lVar23 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
  FUN_10001f9f8(lVar29,uVar20,FUN_1001c5e3c);
  (*pcVar17)(uVar20,0,1,lVar23);
  _swift_beginAccess(lVar27 + 0x98,unaff_x22 + 0x138,0x21,0);
  _swift_bridgeObjectRetain(uVar8);
  FUN_10043deb0(uVar20,uVar12,uVar8);
  _swift_endAccess(unaff_x22 + 0x138);
  (*pcVar19)(lVar29);
  if ((*(byte *)(lVar7 + 0x90) & 1) == 0) {
    uVar12 = *(undefined8 *)(unaff_x22 + 0x1c0);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x1c8);
    TVar15 = Swift::TaskPriority::typeMetadataAccessor();
    lVar27 = *(long *)(TVar15.unknown + -8);
    (**(code **)(lVar27 + 0x38))(uVar8,1,1,TVar15.unknown);
    lVar6 = FUN_10004e108(&DAT_1009e90c0,extraout_x1_00,FUN_10033f1cc,
                          &TargetProtocolConformanceDescriptor_1008a1d10);
    lVar7 = _swift_allocObject(&DAT_1009aec10,0x28,7);
    *(undefined8 *)(lVar7 + 0x10) = uVar12;
    *(long *)(lVar7 + 0x18) = lVar6;
    *(undefined8 *)(lVar7 + 0x20) = uVar12;
    iVar4 = (**(code **)(lVar27 + 0x30))(uVar8,1,TVar15.unknown);
    TVar15.unknown = (undefined *)_swift_retain_n(uVar12,2);
    if (iVar4 == 1) {
      uVar14 = 0x1c00;
    }
    else {
      _Var3 = Swift::TaskPriority::get_rawValue(TVar15);
      uVar14 = (ulong)_Var3 | 0x1c00;
    }
    uVar12 = *(undefined8 *)(unaff_x22 + 0x1c0);
    _swift_getObjectType(uVar12);
    _swift_unknownObjectRetain(uVar12);
    UVar16 = Swift::Actor::get_unownedExecutor();
    _swift_unknownObjectRelease(uVar12);
    lVar27 = _swift_allocObject(&DAT_1009aec38,0x20,7);
    *(undefined **)(lVar27 + 0x10) = &DAT_1008a1dd0;
    *(long *)(lVar27 + 0x18) = lVar7;
    if (lVar6 == 0 && UVar16.unknown == (undefined *)0x0) {
      puVar21 = (undefined8 *)0x0;
    }
    else {
      puVar21 = (undefined8 *)(unaff_x22 + 0xa0);
      *puVar21 = 0;
      *(undefined8 *)(unaff_x22 + 0xa8) = 0;
      *(undefined **)(unaff_x22 + 0xb0) = UVar16.unknown;
      *(long *)(unaff_x22 + 0xb8) = lVar6;
    }
    uVar8 = *(undefined8 *)(unaff_x22 + 0x1c8);
    uVar12 = _swift_task_create(uVar14,puVar21,PTR___type_metadata_for____1009ce0a8 + 8,
                                &DAT_1008a1dd8,lVar27);
    FUN_10000e390(uVar8,&DAT_1009dd538,&DAT_100892520);
    _swift_release(uVar12);
  }
  uVar8 = *(undefined8 *)(unaff_x22 + 0x208);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x1f8);
  lVar6 = *(long *)(unaff_x22 + 0x200);
  FUN_10000e410(*(undefined8 *)(unaff_x22 + 0x248),FUN_1001c5e3c);
  (**(code **)(lVar6 + 8))(uVar8,uVar12);
  _swift_continuation_await(unaff_x22 + 0x10);
  return;
}

