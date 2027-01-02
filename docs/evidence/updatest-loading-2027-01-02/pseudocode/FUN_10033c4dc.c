
void FUN_10033c4dc(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *extraout_x1;
  undefined8 uVar15;
  code *pcVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long unaff_x22;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  code *pcVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  undefined8 uVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  
  uVar23 = *(undefined8 *)(unaff_x22 + 0x230);
  lVar20 = *(long *)(unaff_x22 + 0x228);
  lVar27 = *(long *)(unaff_x22 + 0x220);
  lVar31 = *(long *)(unaff_x22 + 0x208);
  uVar24 = *(undefined8 *)(unaff_x22 + 0x200);
  lVar33 = *(long *)(unaff_x22 + 0x110);
  lVar10 = FUN_1000d4364(0);
  *(long *)(unaff_x22 + 0x240) = lVar10;
  iVar9 = *(int *)(lVar10 + 0x68);
  (**(code **)(lVar31 + 0x38))(uVar23,1,1,uVar24);
  lVar27 = (long)*(int *)(lVar27 + 0x30);
  FUN_100340844(lVar33 + iVar9,lVar20);
  FUN_100340844(uVar23,lVar20 + lVar27);
  pcVar28 = *(code **)(lVar31 + 0x30);
  iVar9 = (*pcVar28)(lVar20,1,uVar24);
  if (iVar9 == 1) {
    uVar23 = *(undefined8 *)(unaff_x22 + 0x200);
    FUN_10000e390(*(undefined8 *)(unaff_x22 + 0x230),&DAT_1009def58,&DAT_1008924e0);
    iVar9 = (*pcVar28)(lVar20 + lVar27,1,uVar23);
    if (iVar9 == 1) {
      FUN_10000e390(*(undefined8 *)(unaff_x22 + 0x228),&DAT_1009def58,&DAT_1008924e0);
LAB_10033c928:
      uVar23 = 0xd;
      goto LAB_10033c92c;
    }
LAB_10033c600:
    FUN_10000e390(*(undefined8 *)(unaff_x22 + 0x228),&DAT_1009dfd38,&DAT_1008a1dc0);
  }
  else {
    iVar9 = (*pcVar28)(lVar20 + lVar27,1,*(undefined8 *)(unaff_x22 + 0x200));
    uVar23 = *(undefined8 *)(unaff_x22 + 0x230);
    if (iVar9 == 1) {
      FUN_10000e390(uVar23,&DAT_1009def58,&DAT_1008924e0);
      goto LAB_10033c600;
    }
    uVar24 = *(undefined8 *)(unaff_x22 + 0x228);
    uVar29 = *(undefined8 *)(unaff_x22 + 0x218);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x210);
    FUN_10001f9f8(uVar24,uVar29,FUN_1001ad8b8);
    FUN_10002d210(lVar20 + lVar27,uVar32,FUN_1001ad8b8);
    uVar13 = FUN_1001af77c(uVar29,uVar32);
    FUN_10000e410(uVar32,FUN_1001ad8b8);
    FUN_10000e410(uVar29,FUN_1001ad8b8);
    FUN_10000e390(uVar23,&DAT_1009def58,&DAT_1008924e0);
    FUN_10000e390(uVar24,&DAT_1009def58,&DAT_1008924e0);
    if ((uVar13 & 1) != 0) goto LAB_10033c928;
  }
  if ((*(byte *)(*(long *)(unaff_x22 + 0x110) + (long)*(int *)(lVar10 + 0x60)) & 1) == 0) {
    uVar15 = *(undefined8 *)(unaff_x22 + 0x238);
    lVar21 = *(long *)(unaff_x22 + 0x1f8);
    lVar10 = *(long *)(unaff_x22 + 0x1d8);
    lVar27 = *(long *)(unaff_x22 + 0x1e0);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x1d0);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x1c0);
    uVar23 = *(undefined8 *)(unaff_x22 + 0x1a0);
    lVar31 = *(long *)(unaff_x22 + 0x1a8);
    lVar20 = *(long *)(unaff_x22 + 400);
    uVar2 = *(undefined8 *)(unaff_x22 + 0x198);
    uVar24 = *(undefined8 *)(unaff_x22 + 0x180);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x188);
    pcVar28 = *(code **)(unaff_x22 + 0x138);
    uVar29 = *(undefined8 *)(unaff_x22 + 0x128);
    lVar33 = *(long *)(unaff_x22 + 0x130);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x118);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x120);
    pcVar16 = *(code **)(lVar20 + 0x38);
    *(code **)(unaff_x22 + 0x248) = pcVar16;
    (*pcVar16)(uVar11,1,1,uVar3);
    Foundation::UUID::init();
    Foundation::Date::init();
    pcVar16 = *(code **)(lVar31 + 0x20);
    *(code **)(unaff_x22 + 0x250) = pcVar16;
    (*pcVar16)(lVar21,uVar25,uVar23);
    FUN_10001f9f8(uVar32,lVar21 + *(int *)(lVar10 + 0x14),FUN_1001e329c);
    *(undefined1 *)(lVar21 + *(int *)(lVar10 + 0x18)) = 1;
    *(undefined8 *)(lVar21 + *(int *)(lVar10 + 0x1c)) = 0;
    *(undefined1 *)(lVar21 + *(int *)(lVar10 + 0x20)) = 0;
    puVar1 = (undefined8 *)(lVar21 + *(int *)(lVar10 + 0x24));
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 1;
    puVar1 = (undefined8 *)(lVar21 + *(int *)(lVar10 + 0x28));
    *puVar1 = 0xd00000000000002e;
    puVar1[1] = 0x800000010093cd50;
    iVar9 = *(int *)(lVar10 + 0x2c);
    *(int *)(unaff_x22 + 0x280) = iVar9;
    (**(code **)(lVar20 + 0x20))(lVar21 + iVar9,uVar2,uVar3);
    FUN_1000bd7fc(uVar11,lVar21 + *(int *)(lVar10 + 0x30));
    puVar8 = PTR___swiftEmptyArrayStorage_1009ce0b8;
    *(undefined **)(lVar21 + *(int *)(lVar10 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
    FUN_10001f9f8(lVar21,uVar24,FUN_1001c5e3c);
    pcVar16 = *(code **)(lVar27 + 0x38);
    *(code **)(unaff_x22 + 600) = pcVar16;
    (*pcVar16)(uVar24,0,1,lVar10);
    _swift_beginAccess(lVar33 + 0x98,unaff_x22 + 0x10,0x21,0);
    _swift_bridgeObjectRetain(uVar29);
    FUN_10043deb0(uVar24,uVar4,uVar29);
    _swift_endAccess(unaff_x22 + 0x10);
    (*pcVar28)(lVar21);
    lVar10 = _swift_allocObject(&DAT_1009aeb98,0x20,7);
    *(long *)(unaff_x22 + 0x260) = lVar10;
    *(undefined4 *)(lVar10 + 0x10) = 0;
    *(undefined **)(lVar10 + 0x18) = puVar8;
    uVar23 = *(undefined8 *)(lVar33 + 0x70);
    _swift_retain_n(lVar10,2);
    _swift_retain(uVar15);
    plVar12 = (long *)_swift_task_alloc(400);
    *(long **)(unaff_x22 + 0x268) = plVar12;
    *plVar12 = unaff_x22;
    plVar12[1] = (long)FUN_10033ca90;
    FUN_1002ebbe8(*(undefined8 *)(unaff_x22 + 0x110),*(undefined8 *)(unaff_x22 + 0x118),
                  lVar21 + iVar9,uVar23,lVar10,thunk_FUN_100009c18,
                  *(undefined8 *)(unaff_x22 + 0x238));
    return;
  }
  uVar23 = 0x13;
LAB_10033c92c:
  uVar34 = *(undefined8 *)(unaff_x22 + 0x238);
  uVar35 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar30 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x218);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar24 = *(undefined8 *)(unaff_x22 + 0x1f0);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x1f8);
  uVar17 = *(undefined8 *)(unaff_x22 + 0x1e8);
  uVar29 = *(undefined8 *)(unaff_x22 + 0x1c8);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x1d0);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x1b8);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x1c0);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x1b0);
  uVar18 = *(undefined8 *)(unaff_x22 + 0x198);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x178);
  uVar5 = *(undefined8 *)(unaff_x22 + 0x180);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x168);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x170);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x160);
  uVar36 = *(undefined8 *)(unaff_x22 + 0x140);
  uVar14 = FUN_1000bb628();
  _swift_allocError(&DAT_1009a0ea0,uVar14,0,0);
  *extraout_x1 = uVar23;
  extraout_x1[1] = 0;
  extraout_x1[2] = 0;
  extraout_x1[3] = 0;
  *(undefined1 *)(extraout_x1 + 4) = 0xc;
  _swift_willThrow();
  _swift_release(uVar34);
  _swift_release(uVar36);
  _swift_task_dealloc(uVar35);
  _swift_task_dealloc(uVar30);
  _swift_task_dealloc(uVar26);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar24);
  _swift_task_dealloc(uVar17);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar18);
  _swift_task_dealloc(uVar5);
  _swift_task_dealloc(uVar2);
  _swift_task_dealloc(uVar6);
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar4);
                    /* WARNING: Could not recover jumptable at 0x00010033ca8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

