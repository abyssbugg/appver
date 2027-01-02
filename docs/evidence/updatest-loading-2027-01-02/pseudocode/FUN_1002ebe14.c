
void FUN_1002ebe14(void)

{
  String *pSVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  char *pcVar14;
  undefined8 *extraout_x1;
  code *pcVar15;
  undefined8 *extraout_x1_00;
  undefined8 *puVar16;
  _StringGuts extraout_x1_01;
  undefined8 *extraout_x1_02;
  char *pcVar17;
  undefined *puVar18;
  undefined1 uVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long unaff_x22;
  undefined8 uVar29;
  undefined8 uVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  code *pcVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  String SVar44;
  String SVar45;
  String SVar46;
  
  lVar31 = *(long *)(unaff_x22 + 0x10);
  lVar9 = FUN_1000d4364(0);
  lVar12 = lVar31 + *(int *)(lVar9 + 0x68);
  lVar10 = FUN_1001ad8b8(0);
  iVar8 = (**(code **)(*(long *)(lVar10 + -8) + 0x30))(lVar12,1,lVar10);
  if (iVar8 == 1) {
    uVar29 = *(undefined8 *)(unaff_x22 + 0x110);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x30);
    uVar11 = FUN_1000bb628();
    _swift_allocError(&DAT_1009a0ea0,uVar11,0,0);
    uVar11 = 0xd;
    puVar16 = extraout_x1;
  }
  else {
    bVar7 = *(byte *)(lVar12 + *(int *)(lVar10 + 0x1c));
    uVar20 = (uint)bVar7;
    if (bVar7 < 3) {
      if (uVar20 == 0) {
        plVar13 = (long *)_swift_task_alloc(0x240);
        *(long **)(unaff_x22 + 0x118) = plVar13;
        *plVar13 = unaff_x22;
        plVar13[1] = (long)FUN_1002ec8b0;
        FUN_1002ed488(*(undefined8 *)(unaff_x22 + 0x10),*(undefined8 *)(unaff_x22 + 0x18),
                      *(undefined8 *)(unaff_x22 + 0x20),FUN_10023e0e4,
                      *(undefined8 *)(unaff_x22 + 0x110));
        return;
      }
      if (uVar20 != 1) {
        plVar13 = (long *)_swift_task_alloc(0x100);
        *(long **)(unaff_x22 + 0x128) = plVar13;
        *plVar13 = unaff_x22;
        plVar13[1] = (long)FUN_1002ec91c;
        FUN_1002f0e70(lVar12,*(undefined8 *)(unaff_x22 + 0x18),*(undefined8 *)(unaff_x22 + 0x20),
                      FUN_10023e0e4,*(undefined8 *)(unaff_x22 + 0x110));
        return;
      }
      uVar11 = *(undefined8 *)(unaff_x22 + 0x100);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x108);
      lVar2 = *(long *)(unaff_x22 + 0xf0);
      lVar4 = *(long *)(unaff_x22 + 0xf8);
      uVar29 = *(undefined8 *)(unaff_x22 + 0xd0);
      lVar5 = *(long *)(unaff_x22 + 0xd8);
      FUN_1003ac694(uVar32,lVar31);
      (**(code **)(lVar5 + 0x38))(uVar11,1,1,uVar29);
      lVar31 = (long)*(int *)(lVar2 + 0x30);
      FUN_10000e7e8(uVar32,lVar4,&DAT_1009def80,&DAT_1008a3a90);
      puVar18 = &DAT_1008a3a90;
      FUN_10000e7e8(uVar11,lVar4 + lVar31,&DAT_1009def80);
      pcVar15 = *(code **)(lVar5 + 0x30);
      iVar8 = (*pcVar15)(lVar4,1,uVar29);
      if (iVar8 == 1) {
        uVar11 = *(undefined8 *)(unaff_x22 + 0x108);
        uVar29 = *(undefined8 *)(unaff_x22 + 0xd0);
        FUN_10000e390(*(undefined8 *)(unaff_x22 + 0x100),&DAT_1009def80,&DAT_1008a3a90);
        FUN_10000e390(uVar11,&DAT_1009def80,&DAT_1008a3a90);
        iVar8 = (*pcVar15)(lVar4 + lVar31,1,uVar29);
        if (iVar8 == 1) {
          FUN_10000e390(*(undefined8 *)(unaff_x22 + 0xf8),&DAT_1009def80,&DAT_1008a3a90);
LAB_1002ec4bc:
          lVar12 = lVar12 + *(int *)(lVar10 + 0x28);
          pcVar14 = (char *)FUN_100137f60(0);
          pcVar17 = pcVar14;
          iVar8 = (**(code **)(*(long *)(pcVar14 + -8) + 0x30))(lVar12,1);
          if ((iVar8 == 1) || (*(char *)(lVar12 + *(int *)(pcVar14 + 0x2c)) != '\x01')) {
            uVar24 = *(undefined8 *)(unaff_x22 + 0x110);
            uVar25 = *(undefined8 *)(unaff_x22 + 0xc0);
            lVar12 = *(long *)(unaff_x22 + 0xa8);
            lVar2 = *(long *)(unaff_x22 + 0xb0);
            uVar22 = *(undefined8 *)(unaff_x22 + 0x98);
            lVar9 = *(long *)(unaff_x22 + 0x80);
            lVar4 = *(long *)(unaff_x22 + 0x88);
            lVar10 = *(long *)(unaff_x22 + 0x70);
            uVar32 = *(undefined8 *)(unaff_x22 + 0x78);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x60);
            lVar5 = *(long *)(unaff_x22 + 0x68);
            lVar31 = *(long *)(unaff_x22 + 0x50);
            uVar30 = *(undefined8 *)(unaff_x22 + 0x58);
            uVar26 = *(undefined8 *)(unaff_x22 + 0x48);
            pcVar15 = *(code **)(unaff_x22 + 0x38);
            uVar29 = *(undefined8 *)(unaff_x22 + 0x20);
            uVar3 = *(undefined8 *)(unaff_x22 + 0x28);
            uVar28 = *(undefined8 *)(unaff_x22 + 0x18);
            (**(code **)(lVar9 + 0x38))(uVar11,1,1,uVar32);
            Foundation::UUID::init();
            (**(code **)(lVar31 + 0x20))(lVar10,uVar30,uVar26);
            FUN_10001f9f8(uVar28,lVar10 + *(int *)(lVar5 + 0x14),FUN_1001e329c);
            *(undefined1 *)(lVar10 + *(int *)(lVar5 + 0x18)) = 1;
            *(undefined8 *)(lVar10 + *(int *)(lVar5 + 0x1c)) = 0x3fa999999999999a;
            *(undefined1 *)(lVar10 + *(int *)(lVar5 + 0x20)) = 0;
            puVar16 = (undefined8 *)(lVar10 + *(int *)(lVar5 + 0x24));
            *puVar16 = 0x3fb999999999999a;
            *(undefined1 *)(puVar16 + 1) = 0;
            puVar16 = (undefined8 *)(lVar10 + *(int *)(lVar5 + 0x28));
            *puVar16 = 0xd00000000000002e;
            puVar16[1] = 0x800000010093cd50;
            pcVar34 = *(code **)(lVar9 + 0x10);
            (*pcVar34)(lVar10 + *(int *)(lVar5 + 0x2c),uVar29,uVar32);
            FUN_1000bd7fc(uVar11,lVar10 + *(int *)(lVar5 + 0x30));
            *(undefined **)(lVar10 + *(int *)(lVar5 + 0x34)) =
                 PTR___swiftEmptyArrayStorage_1009ce0b8;
            (*pcVar15)(lVar10);
            lVar10 = _swift_allocObject(&DAT_1009ade80,0x20,7);
            *(long *)(unaff_x22 + 0x158) = lVar10;
            *(undefined4 *)(lVar10 + 0x10) = 0;
            *(undefined8 *)(lVar10 + 0x18) = 0x3fa999999999999a;
            FUN_10001f9f8(uVar28,uVar25,FUN_1001e329c);
            (*pcVar34)(uVar22,uVar29,uVar32);
            bVar7 = *(byte *)(lVar12 + 0x50);
            uVar35 = (ulong)bVar7 + 0x18 & ((ulong)bVar7 ^ 0xffffffffffffffff);
            uVar37 = lVar2 + uVar35 + 7 & 0xfffffffffffffff8;
            bVar6 = *(byte *)(lVar9 + 0x50);
            uVar36 = bVar6 + uVar37 + 8 & ((ulong)bVar6 ^ 0xffffffffffffffff);
            uVar38 = lVar4 + uVar36 + 7 & 0xfffffffffffffff8;
            lVar12 = _swift_allocObject(&DAT_1009adea8,uVar38 + 0x10,bVar7 | bVar6 | 7);
            *(long *)(unaff_x22 + 0x160) = lVar12;
            *(long *)(lVar12 + 0x10) = lVar10;
            FUN_10002d210(uVar25,lVar12 + uVar35,FUN_1001e329c);
            *(undefined8 *)(lVar12 + uVar37) = uVar3;
            (**(code **)(lVar9 + 0x20))(lVar12 + uVar36,uVar22,uVar32);
            puVar16 = (undefined8 *)(lVar12 + uVar38);
            *puVar16 = FUN_10023e0e4;
            puVar16[1] = uVar24;
            _swift_retain();
            _swift_retain(lVar10);
            _swift_retain(uVar3);
            plVar13 = (long *)_swift_task_alloc(0x180);
            *(long **)(unaff_x22 + 0x168) = plVar13;
            *plVar13 = unaff_x22;
            plVar13[1] = (long)FUN_1002ecd14;
            FUN_100293e00(*(undefined8 *)(unaff_x22 + 0x10),FUN_1002f336c,lVar12);
            return;
          }
          uVar29 = *(undefined8 *)(unaff_x22 + 0x110);
          uVar32 = *(undefined8 *)(unaff_x22 + 0x30);
          lVar12 = *(long *)(unaff_x22 + 0x10);
          Swift::_StringGuts::grow(0x47,extraout_x1_01);
          SVar39.bridgeObject = (void *)0x800000010093cd80;
          SVar39.str = (char *)0xd000000000000027;
          SVar42.bridgeObject = puVar18;
          SVar42.str = pcVar17;
          Swift::String::append(SVar39,SVar42);
          pSVar1 = (String *)(lVar12 + *(int *)(lVar9 + 0x14));
          SVar39 = *pSVar1;
          SVar43.bridgeObject = puVar18;
          SVar43.str = pcVar17;
          Swift::String::append(*pSVar1,SVar43);
          SVar40.bridgeObject = (void *)0xee00206e65704f20;
          SVar40.str = (char *)0x2e666c6573746920;
          SVar44.bridgeObject = puVar18;
          SVar44.str = pcVar17;
          Swift::String::append(SVar40,SVar44);
          SVar45.bridgeObject = puVar18;
          SVar45.str = pcVar17;
          Swift::String::append(SVar39,SVar45);
          SVar41.bridgeObject = (void *)0xee002e7469206574;
          SVar41.str = (char *)0x61647075206f7420;
          SVar46.bridgeObject = puVar18;
          SVar46.str = pcVar17;
          Swift::String::append(SVar41,SVar46);
          uVar11 = FUN_1000bb628();
          _swift_allocError(&DAT_1009a0ea0,uVar11,0,0);
          *extraout_x1_02 = 0;
          extraout_x1_02[1] = 0xe000000000000000;
          extraout_x1_02[2] = 0;
          extraout_x1_02[3] = 0;
          uVar19 = 0xb;
          puVar16 = extraout_x1_02;
          goto LAB_1002ec014;
        }
LAB_1002ec310:
        FUN_10000e390(*(undefined8 *)(unaff_x22 + 0xf8),&DAT_1009e14a0,&DAT_1008a10e0);
      }
      else {
        iVar8 = (*pcVar15)(lVar4 + lVar31,1,*(undefined8 *)(unaff_x22 + 0xd0));
        uVar11 = *(undefined8 *)(unaff_x22 + 0x100);
        uVar29 = *(undefined8 *)(unaff_x22 + 0x108);
        if (iVar8 == 1) {
          FUN_10000e390(uVar11,&DAT_1009def80,&DAT_1008a3a90);
          FUN_10000e390(uVar29,&DAT_1009def80,&DAT_1008a3a90);
          goto LAB_1002ec310;
        }
        uVar26 = *(undefined8 *)(unaff_x22 + 0xf8);
        uVar32 = *(undefined8 *)(unaff_x22 + 0xe0);
        uVar30 = *(undefined8 *)(unaff_x22 + 0xe8);
        FUN_10001f9f8(uVar26,uVar30,FUN_100193860);
        FUN_10002d210(lVar4 + lVar31,uVar32,FUN_100193860);
        uVar35 = FUN_100194190(uVar30,uVar32);
        FUN_10000e410(uVar32,FUN_100193860);
        FUN_10000e410(uVar30,FUN_100193860);
        FUN_10000e390(uVar11,&DAT_1009def80,&DAT_1008a3a90);
        FUN_10000e390(uVar29,&DAT_1009def80,&DAT_1008a3a90);
        FUN_10000e390(uVar26,&DAT_1009def80,&DAT_1008a3a90);
        if ((uVar35 & 1) != 0) goto LAB_1002ec4bc;
      }
      uVar29 = *(undefined8 *)(unaff_x22 + 0x110);
      uVar32 = *(undefined8 *)(unaff_x22 + 200);
      lVar12 = *(long *)(unaff_x22 + 0xa8);
      lVar10 = *(long *)(unaff_x22 + 0xb0);
      uVar30 = *(undefined8 *)(unaff_x22 + 0xa0);
      lVar9 = *(long *)(unaff_x22 + 0x80);
      lVar31 = *(long *)(unaff_x22 + 0x88);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x78);
      uVar11 = *(undefined8 *)(unaff_x22 + 0x20);
      FUN_10001f9f8(*(undefined8 *)(unaff_x22 + 0x18),uVar32,FUN_1001e329c);
      (**(code **)(lVar9 + 0x10))(uVar30,uVar11,uVar26);
      bVar7 = *(byte *)(lVar12 + 0x50);
      uVar37 = (ulong)bVar7 + 0x20 & ((ulong)bVar7 ^ 0xffffffffffffffff);
      bVar6 = *(byte *)(lVar9 + 0x50);
      uVar35 = lVar10 + (ulong)bVar6 + uVar37 & ((ulong)bVar6 ^ 0xffffffffffffffff);
      lVar12 = _swift_allocObject(&DAT_1009ade58,uVar35 + lVar31,bVar7 | bVar6 | 7);
      *(long *)(unaff_x22 + 0x140) = lVar12;
      *(code **)(lVar12 + 0x10) = FUN_10023e0e4;
      *(undefined8 *)(lVar12 + 0x18) = uVar29;
      FUN_10002d210(uVar32,lVar12 + uVar37,FUN_1001e329c);
      (**(code **)(lVar9 + 0x20))(lVar12 + uVar35,uVar30,uVar26);
      _swift_retain(uVar29);
      plVar13 = (long *)_swift_task_alloc(0x1b40);
      *(long **)(unaff_x22 + 0x148) = plVar13;
      *plVar13 = unaff_x22;
      plVar13[1] = (long)FUN_1002ecca8;
      uVar11 = *(undefined8 *)(unaff_x22 + 0x10);
      pcVar15 = thunk_FUN_1002f329c;
LAB_1002ebfb0:
      FUN_1002fa154(uVar11,pcVar15,lVar12);
      return;
    }
    if (uVar20 - 3 < 4) {
      uVar26 = *(undefined8 *)(unaff_x22 + 0x110);
      lVar12 = *(long *)(unaff_x22 + 0xb0);
      uVar32 = *(undefined8 *)(unaff_x22 + 0xb8);
      lVar31 = *(long *)(unaff_x22 + 0xa8);
      lVar9 = *(long *)(unaff_x22 + 0x88);
      uVar30 = *(undefined8 *)(unaff_x22 + 0x90);
      uVar11 = *(undefined8 *)(unaff_x22 + 0x78);
      lVar10 = *(long *)(unaff_x22 + 0x80);
      uVar29 = *(undefined8 *)(unaff_x22 + 0x20);
      FUN_10001f9f8(*(undefined8 *)(unaff_x22 + 0x18),uVar32,FUN_1001e329c);
      (**(code **)(lVar10 + 0x10))(uVar30,uVar29,uVar11);
      bVar7 = *(byte *)(lVar31 + 0x50);
      uVar37 = (ulong)bVar7 + 0x20 & ((ulong)bVar7 ^ 0xffffffffffffffff);
      bVar6 = *(byte *)(lVar10 + 0x50);
      uVar35 = lVar12 + (ulong)bVar6 + uVar37 & ((ulong)bVar6 ^ 0xffffffffffffffff);
      lVar12 = _swift_allocObject(&DAT_1009ade30,uVar35 + lVar9,bVar7 | bVar6 | 7);
      *(long *)(unaff_x22 + 0x178) = lVar12;
      *(code **)(lVar12 + 0x10) = FUN_10023e0e4;
      *(undefined8 *)(lVar12 + 0x18) = uVar26;
      FUN_10002d210(uVar32,lVar12 + uVar37,FUN_1001e329c);
      (**(code **)(lVar10 + 0x20))(lVar12 + uVar35,uVar30,uVar11);
      _swift_retain(uVar26);
      plVar13 = (long *)_swift_task_alloc(0x1b40);
      *(long **)(unaff_x22 + 0x180) = plVar13;
      *plVar13 = unaff_x22;
      plVar13[1] = (long)FUN_1002ed1fc;
      uVar11 = *(undefined8 *)(unaff_x22 + 0x10);
      pcVar15 = thunk_FUN_1002f329c;
      goto LAB_1002ebfb0;
    }
    uVar29 = *(undefined8 *)(unaff_x22 + 0x110);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x30);
    uVar11 = FUN_1000bb628();
    _swift_allocError(&DAT_1009a0ea0,uVar11,0,0);
    uVar11 = 0x10;
    puVar16 = extraout_x1_00;
  }
  *puVar16 = uVar11;
  puVar16[1] = 0;
  puVar16[2] = 0;
  puVar16[3] = 0;
  uVar19 = 0xc;
LAB_1002ec014:
  *(undefined1 *)(puVar16 + 4) = uVar19;
  _swift_willThrow();
  _swift_release(uVar29);
  _swift_release(uVar32);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x100);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x108);
  uVar33 = *(undefined8 *)(unaff_x22 + 0xf8);
  uVar29 = *(undefined8 *)(unaff_x22 + 0xe0);
  uVar22 = *(undefined8 *)(unaff_x22 + 0xe8);
  uVar32 = *(undefined8 *)(unaff_x22 + 0xc0);
  uVar24 = *(undefined8 *)(unaff_x22 + 200);
  uVar27 = *(undefined8 *)(unaff_x22 + 0xb8);
  uVar30 = *(undefined8 *)(unaff_x22 + 0x98);
  uVar25 = *(undefined8 *)(unaff_x22 + 0xa0);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x90);
  uVar23 = *(undefined8 *)(unaff_x22 + 0x70);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x58);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x60);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x40));
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar33);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar24);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar27);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar30);
  _swift_task_dealloc(uVar21);
  _swift_task_dealloc(uVar23);
  _swift_task_dealloc(uVar28);
  _swift_task_dealloc(uVar26);
                    /* WARNING: Could not recover jumptable at 0x0001002ec100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

