
/* WARNING: Type propagation algorithm not settling */

void FUN_100227158(void)

{
  String *pSVar1;
  char cVar2;
  code **ppcVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  char *pcVar8;
  _StringGuts extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  _StringGuts _Var9;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined *puVar10;
  undefined8 extraout_x1_05;
  _StringGuts extraout_x1_06;
  char *pcVar11;
  code *in_x3;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long lVar24;
  byte bVar25;
  undefined *puVar26;
  undefined8 uVar27;
  char *pcVar28;
  undefined8 uVar29;
  int *piVar30;
  long unaff_x22;
  code *pcVar31;
  undefined8 uVar32;
  code *pcVar33;
  long lVar34;
  ulong uVar35;
  code *pcVar36;
  code *pcVar37;
  long lVar38;
  undefined8 uVar39;
  ulong uVar40;
  undefined8 uVar41;
  long lVar42;
  long lVar43;
  undefined8 uVar44;
  void *pvVar45;
  undefined8 uVar46;
  long lVar47;
  String SVar48;
  String SVar49;
  String SVar50;
  String SVar51;
  String SVar52;
  String SVar53;
  undefined1 auVar54 [16];
  String SVar55;
  String SVar56;
  String SVar57;
  String SVar58;
  String SVar59;
  String SVar60;
  String SVar61;
  String SVar62;
  String SVar63;
  String SVar64;
  String SVar65;
  String SVar66;
  String SVar67;
  String SVar68;
  String SVar69;
  String SVar70;
  String SVar71;
  String SVar72;
  String SVar73;
  String SVar74;
  String SVar75;
  String SVar76;
  String SVar77;
  String SVar78;
  String SVar79;
  String SVar80;
  String SVar81;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  long local_c0;
  code *local_b8;
  undefined *local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  long *local_88;
  code *local_80;
  
  lVar47 = *(long *)(unaff_x22 + 0x250);
  local_a8 = *(code **)(unaff_x22 + 0x248);
  lVar24 = *(long *)(unaff_x22 + 0x1a0);
  Foundation::Date::init();
  pcVar31 = *(code **)(lVar24 + 0x10);
  *(code **)(unaff_x22 + 0x300) = pcVar31;
  puVar10 = PTR___swiftEmptyArrayStorage_1009ce0b8;
  if (pcVar31 != (code *)0x0) {
    pcVar36 = (code *)0x0;
    pcVar33 = pcVar31;
    do {
      pcVar37 = pcVar36;
      while( true ) {
        if (pcVar33 == pcVar37) {
                    /* WARNING: Does not return */
          pcVar31 = (code *)SoftwareBreakpoint(1,0x1002293fc);
          (*pcVar31)();
        }
        uVar40 = (ulong)*(byte *)(lVar47 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar47 + 0x50) ^ 0xffffffffffffffff);
        lVar43 = *(long *)(lVar47 + 0x48);
        lVar24 = *(long *)(unaff_x22 + 0x1a0) + uVar40 + lVar43 * (long)pcVar37;
        pcVar36 = pcVar37 + 1;
        if ((*(byte *)(lVar24 + *(int *)(local_a8 + 0x5c)) & 1) == 0) break;
        pcVar37 = pcVar36;
        if (pcVar31 == pcVar36) goto LAB_1002272bc;
      }
      uVar15 = _swift_isUniquelyReferenced_nonNull_native(puVar10);
      if ((uVar15 & 1) == 0) {
        FUN_1003a0ce8(0,*(long *)(puVar10 + 0x10) + 1,1);
      }
      uVar15 = *(ulong *)(puVar10 + 0x10);
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar15) {
        FUN_1003a0ce8(1 < *(ulong *)(puVar10 + 0x18),uVar15 + 1,1);
      }
      *(ulong *)(puVar10 + 0x10) = uVar15 + 1;
      FUN_10001f9f8(lVar24,puVar10 + uVar15 * lVar43 + uVar40,FUN_100106a64);
      pcVar33 = pcVar36;
      if (pcVar36 <= pcVar31) {
        pcVar33 = pcVar31;
      }
    } while (pcVar31 + -1 != pcVar37);
  }
LAB_1002272bc:
  puVar26 = PTR___swiftEmptyArrayStorage_1009ce0b8;
  *(undefined **)(unaff_x22 + 0x308) = PTR___swiftEmptyArrayStorage_1009ce0b8;
  puVar4 = PTR___swiftEmptyArrayStorage_1009ce0b8;
  local_b0 = puVar10;
  if (pcVar31 != (code *)0x0) {
    pcVar36 = (code *)0x0;
    pcVar33 = pcVar31;
    do {
      pcVar37 = pcVar36;
      while( true ) {
        if (pcVar33 == pcVar37) {
                    /* WARNING: Does not return */
          pcVar31 = (code *)SoftwareBreakpoint(1,0x100229400);
          (*pcVar31)();
        }
        uVar40 = (ulong)*(byte *)(lVar47 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar47 + 0x50) ^ 0xffffffffffffffff);
        lVar43 = *(long *)(lVar47 + 0x48);
        lVar24 = *(long *)(unaff_x22 + 0x1a0) + uVar40 + lVar43 * (long)pcVar37;
        pcVar36 = pcVar37 + 1;
        if (*(char *)(lVar24 + *(int *)(local_a8 + 0x5c)) == '\x01') break;
        pcVar37 = pcVar36;
        if (pcVar31 == pcVar36) goto LAB_1002273cc;
      }
      uVar15 = _swift_isUniquelyReferenced_nonNull_native(puVar4);
      if ((uVar15 & 1) == 0) {
        FUN_1003a0ce8(0,*(long *)(puVar4 + 0x10) + 1,1);
      }
      uVar15 = *(ulong *)(puVar4 + 0x10);
      if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar15) {
        FUN_1003a0ce8(1 < *(ulong *)(puVar4 + 0x18),uVar15 + 1,1);
      }
      *(ulong *)(puVar4 + 0x10) = uVar15 + 1;
      FUN_10001f9f8(lVar24,puVar4 + uVar15 * lVar43 + uVar40,FUN_100106a64);
      *(undefined **)(unaff_x22 + 0x308) = puVar4;
      pcVar33 = pcVar36;
      if (pcVar36 <= pcVar31) {
        pcVar33 = pcVar31;
      }
      puVar26 = PTR___swiftEmptyArrayStorage_1009ce0b8;
    } while (pcVar31 + -1 != pcVar37);
  }
LAB_1002273cc:
  if (pcVar31 != (code *)0x0) {
    local_b8 = *(code **)(unaff_x22 + 0x2f0);
    lVar24 = *(long *)(unaff_x22 + 0x290);
    local_c0 = *(long *)(unaff_x22 + 0x268);
    pcVar36 = (code *)(*(long *)(unaff_x22 + 0x1a0) +
                      ((ulong)*(byte *)(lVar47 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(lVar47 + 0x50) ^ 0xffffffffffffffff)));
    local_c8 = *(code **)(lVar47 + 0x48);
    local_d0 = (code *)0xd000000000000011;
    local_e0 = (code *)0x10093a640;
    local_d8 = (code *)0xd000000000000014;
    local_e8 = (code *)0x10093a620;
    pcVar33 = local_a8;
    do {
      local_98 = *(code **)(unaff_x22 + 0x2f8);
      pcVar37 = *(code **)(unaff_x22 + 0x2e8);
      uVar44 = *(undefined8 *)(unaff_x22 + 0x2e0);
      uVar41 = *(undefined8 *)(unaff_x22 + 0x2d0);
      lVar43 = *(long *)(unaff_x22 + 0x2c8);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x288);
      uVar39 = *(undefined8 *)(unaff_x22 + 0x280);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x260);
      local_90 = *(code **)(unaff_x22 + 0x1a8);
      local_88 = *(long **)(unaff_x22 + 0x1b0);
      local_80 = pcVar31;
      FUN_10001f9f8(pcVar36,uVar44,FUN_100106a64);
      _swift_storeEnumTagMultiPayload(uVar44,uVar41,1);
      pcVar31 = local_b8;
      ppcVar3 = &local_d0;
      if (pcVar36[*(int *)(pcVar33 + 0x5c)] == (code)0x0) {
        ppcVar3 = &local_d8;
      }
      local_a0 = *ppcVar3;
      ppcVar3 = &local_e0;
      if (pcVar36[*(int *)(pcVar33 + 0x5c)] == (code)0x0) {
        ppcVar3 = &local_e8;
      }
      pcVar33 = *ppcVar3;
      in_x3 = pcVar37;
      (**(code **)(local_b8 + 0x38))(uVar27,1,1);
      Foundation::UUID::init();
      (**(code **)(local_c0 + 0x20))(lVar43,uVar39,uVar32);
      FUN_10001f9f8(uVar44,lVar43 + *(int *)(lVar24 + 0x14),FUN_1001e329c);
      *(undefined1 *)(lVar43 + *(int *)(lVar24 + 0x18)) = 2;
      *(undefined8 *)(lVar43 + *(int *)(lVar24 + 0x1c)) = 0x3fe0000000000000;
      *(undefined1 *)(lVar43 + *(int *)(lVar24 + 0x20)) = 0;
      puVar12 = (undefined8 *)(lVar43 + *(int *)(lVar24 + 0x24));
      *puVar12 = 0;
      *(undefined1 *)(puVar12 + 1) = 1;
      puVar12 = (undefined8 *)(lVar43 + *(int *)(lVar24 + 0x28));
      *puVar12 = local_a0;
      puVar12[1] = (ulong)pcVar33 | 0x8000000000000000;
      (**(code **)(pcVar31 + 0x10))(lVar43 + *(int *)(lVar24 + 0x2c),local_98,pcVar37);
      puVar26 = PTR___swiftEmptyArrayStorage_1009ce0b8;
      FUN_1000bd7fc(uVar27,lVar43 + *(int *)(lVar24 + 0x30));
      *(undefined **)(lVar43 + *(int *)(lVar24 + 0x34)) = puVar26;
      (*local_90)(lVar43);
      pcVar33 = local_a8;
      FUN_10000e410(lVar43,FUN_1001c5e3c);
      FUN_10000e410(uVar44,FUN_1001e329c);
      pcVar36 = pcVar36 + (long)local_c8;
      pcVar31 = local_80 + -1;
    } while (pcVar31 != (code *)0x0);
  }
  pcVar31 = (code *)0x7;
  lVar43 = _swift_allocObject(&DAT_1009ab738,0x20);
  *(long *)(unaff_x22 + 0x310) = lVar43;
  *(undefined4 *)(lVar43 + 0x10) = 0;
  *(undefined **)(lVar43 + 0x18) = puVar26;
  uVar27 = FUN_100027168(puVar26);
  *(undefined8 *)(unaff_x22 + 0x318) = uVar27;
  lVar24 = *(long *)(local_b0 + 0x10);
  if (lVar24 != 0) {
    local_88 = *(long **)(*(long *)(unaff_x22 + 0x1c8) + 0x70);
    *(long **)(unaff_x22 + 800) = local_88;
    local_80 = (code *)lVar43;
    FUN_1003a0d50(0,lVar24,0);
    uVar40 = (ulong)*(byte *)(lVar47 + 0x50) + 0x20 &
             ((ulong)*(byte *)(lVar47 + 0x50) ^ 0xffffffffffffffff);
    lVar43 = *(long *)(lVar47 + 0x48);
    lVar47 = *(ulong *)(puVar26 + 0x10) << 4;
    uVar15 = *(ulong *)(puVar26 + 0x10);
    do {
      uVar27 = *(undefined8 *)(local_b0 + uVar40 + 0x10);
      uVar32 = *(undefined8 *)(local_b0 + uVar40 + 0x18);
      uVar35 = *(ulong *)(puVar26 + 0x18);
      uVar16 = uVar15 + 1;
      _swift_bridgeObjectRetain(uVar32);
      if (uVar35 >> 1 <= uVar15) {
        FUN_1003a0d50(1 < uVar35,uVar16,1);
      }
      uVar40 = uVar40 + lVar43;
      *(undefined **)(unaff_x22 + 0x328) = puVar26;
      *(ulong *)(puVar26 + 0x10) = uVar16;
      *(undefined8 *)(puVar26 + lVar47 + 0x20) = uVar27;
      *(undefined8 *)(puVar26 + lVar47 + 0x28) = uVar32;
      lVar47 = lVar47 + 0x10;
      lVar24 = lVar24 + -1;
      uVar15 = uVar16;
    } while (lVar24 != 0);
    _swift_release(local_b0);
    pcVar31 = local_80;
    _swift_retain(local_80);
    plVar7 = (long *)_swift_task_alloc(0x50);
    *(long **)(unaff_x22 + 0x330) = plVar7;
    *plVar7 = unaff_x22;
    plVar7[1] = (long)FUN_1002295d4;
    FUN_10021ed48(puVar26,FUN_10023f5ac,pcVar31);
    return;
  }
  _swift_release();
  lVar24 = *(long *)(*(long *)(unaff_x22 + 0x308) + 0x10);
  *(long *)(unaff_x22 + 0x340) = lVar24;
  *(undefined8 *)(unaff_x22 + 0x348) = *(undefined8 *)(*(long *)(unaff_x22 + 0x1c8) + 0x70);
  if (lVar24 != 0) {
    lVar47 = *(long *)(unaff_x22 + 600);
    uVar14 = *(uint *)(*(long *)(unaff_x22 + 0x250) + 0x50);
    *(uint *)(unaff_x22 + 0x428) = uVar14;
    uVar40 = (ulong)uVar14 & 0xff;
    *(undefined8 *)(unaff_x22 + 0x350) = *(undefined8 *)(*(long *)(unaff_x22 + 0x250) + 0x48);
    *(undefined8 *)(unaff_x22 + 0x368) = 0;
    *(undefined8 *)(unaff_x22 + 0x360) = 0;
    *(undefined8 *)(unaff_x22 + 0x358) = *(undefined8 *)(unaff_x22 + 0x318);
    FUN_10001f9f8(*(long *)(unaff_x22 + 0x308) + (uVar40 + 0x20 & (uVar40 ^ 0xffffffffffffffff)),
                  lVar47,FUN_100106a64);
    lVar24 = _swift_allocObject(&DAT_1009ab738,0x20,7);
    *(long *)(unaff_x22 + 0x370) = lVar24;
    *(undefined4 *)(lVar24 + 0x10) = 0;
    *(undefined **)(lVar24 + 0x18) = puVar26;
    uVar27 = *(undefined8 *)(lVar47 + 0x10);
    *(undefined8 *)(unaff_x22 + 0x378) = uVar27;
    uVar32 = *(undefined8 *)(lVar47 + 0x18);
    *(undefined8 *)(unaff_x22 + 0x380) = uVar32;
    _swift_retain();
    plVar7 = (long *)_swift_task_alloc(0x70);
    *(long **)(unaff_x22 + 0x388) = plVar7;
    *plVar7 = unaff_x22;
    plVar7[1] = (long)FUN_10022b484;
    FUN_10021e5a4(uVar27,uVar32,thunk_FUN_10023f5ac,lVar24);
    return;
  }
  lVar24 = *(long *)(unaff_x22 + 0x318);
  _swift_release();
  *(long *)(unaff_x22 + 0x3c0) = lVar24;
  *(undefined8 *)(unaff_x22 + 0x3b8) = 0;
  *(undefined1 *)(unaff_x22 + 0x430) = 0;
  pcVar36 = (code *)PTR___swiftEmptyArrayStorage_1009ce0b8;
  if (*(long *)(unaff_x22 + 0x300) != 0) {
    bVar25 = 0;
    lVar47 = 0;
    uVar14 = *(uint *)(*(long *)(unaff_x22 + 0x250) + 0x50);
    *(uint *)(unaff_x22 + 0x42c) = uVar14;
    lVar43 = *(long *)(*(long *)(unaff_x22 + 0x250) + 0x48);
    *(long *)(unaff_x22 + 0x3c8) = lVar43;
    local_e8 = (code *)0x800000010093a760;
    local_88 = (long *)(unaff_x22 + 0x3d0);
    do {
      *(long *)(unaff_x22 + 0x3e0) = lVar47;
      *(code **)(unaff_x22 + 0x3d8) = pcVar36;
      *(long *)(unaff_x22 + 0x3d0) = lVar24;
      uVar32 = *(undefined8 *)(unaff_x22 + 0x2d8);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x2d0);
      lVar47 = *(long *)(unaff_x22 + 0x1a0) +
               ((ulong)(uVar14 & 0xff) + 0x20 & ((ulong)(uVar14 & 0xff) ^ 0xffffffffffffffff)) +
               lVar43 * lVar47;
      FUN_10001f9f8(lVar47,uVar32,FUN_100106a64);
      _swift_storeEnumTagMultiPayload(uVar32,uVar27,1);
      if ((bVar25 & 1) == 0) {
        if (*(long *)(unaff_x22 + 0x3b8) == 0) {
          local_a8 = *(code **)(unaff_x22 + 0x2f8);
          lVar38 = *(long *)(unaff_x22 + 0x2f0);
          local_c8 = *(code **)(unaff_x22 + 0x2e8);
          uVar32 = *(undefined8 *)(unaff_x22 + 0x2d8);
          lVar47 = *(long *)(unaff_x22 + 0x298);
          lVar34 = *(long *)(unaff_x22 + 0x290);
          local_c0 = *(long *)(unaff_x22 + 0x288);
          uVar27 = *(undefined8 *)(unaff_x22 + 0x280);
          lVar42 = *(long *)(unaff_x22 + 0x268);
          uVar39 = *(undefined8 *)(unaff_x22 + 0x260);
          lVar24 = *(long *)(unaff_x22 + 0x218);
          lVar43 = *(long *)(unaff_x22 + 0x208);
          local_98 = *(code **)(unaff_x22 + 0x200);
          local_90 = *(code **)(unaff_x22 + 0x1d0);
          local_a0 = *(code **)(unaff_x22 + 0x1d8);
          local_b0 = *(undefined **)(unaff_x22 + 0x1b0);
          local_80 = *(code **)(unaff_x22 + 0x1b8);
          local_b8 = *(code **)(unaff_x22 + 0x1a8);
          (**(code **)(lVar38 + 0x38))(local_c0,1,1);
          Foundation::UUID::init();
          pcVar31 = *(code **)(lVar42 + 0x20);
          (*pcVar31)(lVar47,uVar27,uVar39);
          FUN_10001f9f8(uVar32,lVar47 + *(int *)(lVar34 + 0x14),FUN_1001e329c);
          *(undefined1 *)(lVar47 + *(int *)(lVar34 + 0x18)) = 4;
          *(undefined8 *)(lVar47 + *(int *)(lVar34 + 0x1c)) = 0x3ff0000000000000;
          *(undefined1 *)(lVar47 + *(int *)(lVar34 + 0x20)) = 0;
          puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar34 + 0x24));
          *puVar12 = 0;
          *(undefined1 *)(puVar12 + 1) = 1;
          puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar34 + 0x28));
          *puVar12 = 0x64657461647055;
          puVar12[1] = 0xe700000000000000;
          (**(code **)(lVar38 + 0x10))(lVar47 + *(int *)(lVar34 + 0x2c),local_a8,local_c8);
          FUN_1000bd7fc(local_c0,lVar47 + *(int *)(lVar34 + 0x30));
          *(undefined **)(lVar47 + *(int *)(lVar34 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8
          ;
          (*local_b8)(lVar47);
          Foundation::UUID::init();
          (*pcVar31)(lVar24,uVar27,uVar39);
          FUN_10001f9f8(uVar32,lVar24 + *(int *)(lVar43 + 0x14),FUN_1001e329c);
          pcVar33 = local_90;
          pcVar36 = local_98;
          pcVar31 = local_a0;
          *(undefined1 *)(lVar24 + *(int *)(lVar43 + 0x18)) = 1;
          puVar12 = (undefined8 *)(lVar24 + *(int *)(lVar43 + 0x1c));
          *puVar12 = 0;
          puVar12[1] = 0;
          in_x3 = local_90;
          (**(code **)(local_a0 + 0x38))(local_98,1,1);
          iVar6 = (**(code **)(pcVar31 + 0x30))(pcVar36,1,pcVar33);
          *(bool *)(lVar24 + *(int *)(lVar43 + 0x20)) = iVar6 == 0;
          FUN_10023f564(pcVar36);
          if (local_80 != (code *)0x0) {
            uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
            piVar30 = *(int **)(unaff_x22 + 0x1b8);
            uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_02,FUN_10023e098,
                                   &TargetProtocolConformanceDescriptor_10089ede0);
            local_80 = (code *)((long)piVar30 + (long)*piVar30);
            plVar7 = (long *)_swift_task_alloc(piVar30[1]);
            *(long **)(unaff_x22 + 0x420) = plVar7;
            *plVar7 = unaff_x22;
            plVar7[1] = (long)FUN_100238194;
            uVar32 = *(undefined8 *)(unaff_x22 + 0x218);
            goto LAB_1002295a0;
          }
          uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
          pcVar31 = *(code **)(unaff_x22 + 0x3d8);
          if ((uVar40 & 1) == 0) {
            pcVar33 = (code *)FUN_1004a3b38(0,*(long *)(pcVar31 + 0x10) + 1,1);
            in_x3 = pcVar31;
          }
          else {
            pcVar33 = pcVar31;
          }
          uVar40 = *(ulong *)(pcVar33 + 0x10);
          pcVar36 = pcVar33;
          if (*(ulong *)(pcVar33 + 0x18) >> 1 <= uVar40) {
            pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar33 + 0x18),uVar40 + 1,1);
            in_x3 = pcVar33;
          }
          uVar27 = *(undefined8 *)(unaff_x22 + 0x218);
          lVar24 = *(long *)(unaff_x22 + 0x210);
          *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
          uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
          pcVar31 = FUN_1001d7394;
          FUN_10002d210(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                         (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
          puVar12 = (undefined8 *)(unaff_x22 + 0x298);
          goto LAB_10022896c;
        }
        pSVar1 = (String *)(lVar47 + 0x10);
        pcVar11 = pSVar1->str;
        uVar27 = *(undefined8 *)(lVar47 + 0x18);
        SVar53 = *pSVar1;
        SVar57 = *pSVar1;
        cVar2 = *(char *)(lVar47 + *(int *)(*(long *)(unaff_x22 + 0x248) + 0x5c));
        if (cVar2 == '\x01') {
          uVar40 = FUN_100221530();
          pcVar8 = *(char **)(lVar47 + 0x20);
          pvVar45 = *(void **)(lVar47 + 0x28);
          SVar52 = (String)FUN_10022157c(pcVar11,uVar27);
        }
        else {
          uVar40 = FUN_1002215c8(pcVar11,uVar27,*(undefined8 *)(lVar47 + 0x30),
                                 *(undefined8 *)(lVar47 + 0x38));
          pcVar8 = *(char **)(lVar47 + 0x20);
          pvVar45 = *(void **)(lVar47 + 0x28);
          SVar52 = (String)FUN_1002219e0(pcVar11,uVar27);
        }
        _Var9.unknown = SVar52.bridgeObject;
        if (_Var9.unknown != (undefined *)0x0) {
          local_c0 = *(long *)(unaff_x22 + 0x2f8);
          lVar34 = *(long *)(unaff_x22 + 0x2f0);
          uVar39 = *(undefined8 *)(unaff_x22 + 0x2e8);
          local_d8 = *(code **)(unaff_x22 + 0x2d8);
          lVar43 = *(long *)(unaff_x22 + 0x2b0);
          lVar47 = *(long *)(unaff_x22 + 0x290);
          local_80 = *(code **)(unaff_x22 + 0x288);
          uVar41 = *(undefined8 *)(unaff_x22 + 0x280);
          lVar24 = *(long *)(unaff_x22 + 0x268);
          local_e0 = *(code **)(unaff_x22 + 0x260);
          local_b8 = *(code **)(unaff_x22 + 0x230);
          local_b0 = *(undefined **)(unaff_x22 + 0x208);
          local_a0 = *(code **)(unaff_x22 + 0x200);
          local_a8 = *(code **)(unaff_x22 + 0x1d8);
          local_98 = *(code **)(unaff_x22 + 0x1d0);
          local_c8 = *(code **)(unaff_x22 + 0x1b0);
          local_90 = *(code **)(unaff_x22 + 0x1b8);
          local_d0 = *(code **)(unaff_x22 + 0x1a8);
          *(undefined8 *)(unaff_x22 + 0x130) = 0;
          *(undefined8 *)(unaff_x22 + 0x138) = 0xe000000000000000;
          Swift::_StringGuts::grow(0x37,_Var9);
          *(undefined8 *)(unaff_x22 + 0x120) = *(undefined8 *)(unaff_x22 + 0x130);
          *(undefined8 *)(unaff_x22 + 0x128) = *(undefined8 *)(unaff_x22 + 0x138);
          SVar53.bridgeObject = (void *)0x800000010093a730;
          SVar53.str = (char *)0xd00000000000002f;
          SVar66.bridgeObject = pvVar45;
          SVar66.str = pcVar8;
          Swift::String::append(SVar53,SVar66);
          SVar67.bridgeObject = pvVar45;
          SVar67.str = pcVar8;
          Swift::String::append(SVar57,SVar67);
          SVar57.bridgeObject = (void *)0xe400000000000000;
          SVar57.str = (char *)0x203e2d20;
          SVar68.bridgeObject = pvVar45;
          SVar68.str = pcVar8;
          Swift::String::append(SVar57,SVar68);
          SVar69.bridgeObject = pvVar45;
          SVar69.str = pcVar8;
          Swift::String::append(SVar52,SVar69);
          uVar27 = *(undefined8 *)(unaff_x22 + 0x128);
          *(undefined8 *)(unaff_x22 + 0x140) = 0x524554414450555b;
          *(undefined8 *)(unaff_x22 + 0x148) = 0xea0000000000205d;
          SVar70.bridgeObject = pvVar45;
          SVar70.str = pcVar8;
          Swift::String::append(*(String *)(unaff_x22 + 0x120),SVar70);
          uVar32 = *(undefined8 *)(unaff_x22 + 0x148);
          pcVar11 = (char *)0x1;
          FUN_100449aa0(*(undefined8 *)(unaff_x22 + 0x140),uVar32);
          _swift_bridgeObjectRelease(uVar32);
          _swift_bridgeObjectRelease(uVar27);
          *(undefined8 *)(unaff_x22 + 0x70) = 0x2064657461647055;
          *(undefined8 *)(unaff_x22 + 0x78) = 0xeb00000000206f74;
          SVar71.bridgeObject = pvVar45;
          SVar71.str = pcVar11;
          Swift::String::append(SVar52,SVar71);
          _swift_bridgeObjectRelease(_Var9.unknown);
          uVar27 = *(undefined8 *)(unaff_x22 + 0x70);
          uVar32 = *(undefined8 *)(unaff_x22 + 0x78);
          (**(code **)(lVar34 + 0x38))(local_80,1,1,uVar39);
          Foundation::UUID::init();
          pcVar31 = local_e0;
          pcVar37 = *(code **)(lVar24 + 0x20);
          (*pcVar37)(lVar43,uVar41,local_e0);
          pcVar36 = local_d8;
          FUN_10001f9f8(local_d8,lVar43 + *(int *)(lVar47 + 0x14),FUN_1001e329c);
          *(undefined1 *)(lVar43 + *(int *)(lVar47 + 0x18)) = 4;
          *(undefined8 *)(lVar43 + *(int *)(lVar47 + 0x1c)) = 0x3ff0000000000000;
          *(undefined1 *)(lVar43 + *(int *)(lVar47 + 0x20)) = 0;
          puVar12 = (undefined8 *)(lVar43 + *(int *)(lVar47 + 0x24));
          *puVar12 = 0;
          *(undefined1 *)(puVar12 + 1) = 1;
          puVar12 = (undefined8 *)(lVar43 + *(int *)(lVar47 + 0x28));
          *puVar12 = uVar27;
          puVar12[1] = uVar32;
          (**(code **)(lVar34 + 0x10))(lVar43 + *(int *)(lVar47 + 0x2c),local_c0,uVar39);
          FUN_1000bd7fc(local_80,lVar43 + *(int *)(lVar47 + 0x30));
          *(undefined **)(lVar43 + *(int *)(lVar47 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8
          ;
          (*local_d0)(lVar43);
          Foundation::UUID::init();
          pcVar33 = local_b8;
          (*pcVar37)(local_b8,uVar41,pcVar31);
          puVar10 = local_b0;
          FUN_10001f9f8(pcVar36,pcVar33 + *(int *)(local_b0 + 0x14),FUN_1001e329c);
          pcVar37 = local_98;
          pcVar36 = local_a0;
          pcVar31 = local_a8;
          pcVar33[*(int *)(puVar10 + 0x18)] = (code)0x1;
          iVar6 = *(int *)(puVar10 + 0x1c);
          *(undefined8 *)(pcVar33 + iVar6) = 0;
          *(undefined8 *)(pcVar33 + iVar6 + 8) = 0;
          in_x3 = local_98;
          (**(code **)(local_a8 + 0x38))(local_a0,1,1);
          iVar6 = (**(code **)(pcVar31 + 0x30))(pcVar36,1,pcVar37);
          pcVar33[*(int *)(puVar10 + 0x20)] = (code)(iVar6 == 0);
          FUN_10023f564(pcVar36);
          if (local_90 != (code *)0x0) {
            uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
            piVar30 = *(int **)(unaff_x22 + 0x1b8);
            uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_03,FUN_10023e098,
                                   &TargetProtocolConformanceDescriptor_10089ede0);
            local_80 = (code *)((long)piVar30 + (long)*piVar30);
            plVar7 = (long *)_swift_task_alloc(piVar30[1]);
            *(long **)(unaff_x22 + 0x3f8) = plVar7;
            *plVar7 = unaff_x22;
            plVar7[1] = (long)FUN_100232b60;
            uVar32 = *(undefined8 *)(unaff_x22 + 0x230);
            goto LAB_1002295a0;
          }
          uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
          pcVar31 = *(code **)(unaff_x22 + 0x3d8);
          if ((uVar40 & 1) == 0) {
            pcVar33 = (code *)FUN_1004a3b38(0,*(long *)(pcVar31 + 0x10) + 1,1);
            in_x3 = pcVar31;
          }
          else {
            pcVar33 = pcVar31;
          }
          uVar40 = *(ulong *)(pcVar33 + 0x10);
          pcVar36 = pcVar33;
          if (*(ulong *)(pcVar33 + 0x18) >> 1 <= uVar40) {
            pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar33 + 0x18),uVar40 + 1,1);
            in_x3 = pcVar33;
          }
          uVar27 = *(undefined8 *)(unaff_x22 + 0x230);
          lVar24 = *(long *)(unaff_x22 + 0x210);
          *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
          uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
          pcVar31 = FUN_1001d7394;
          FUN_10002d210(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                         (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
          puVar12 = (undefined8 *)(unaff_x22 + 0x2b0);
          goto LAB_10022896c;
        }
        if ((uVar40 & 1) == 0) {
          local_b0 = *(undefined **)(unaff_x22 + 0x2f8);
          lVar43 = *(long *)(unaff_x22 + 0x2f0);
          uVar41 = *(undefined8 *)(unaff_x22 + 0x2e8);
          local_d0 = *(code **)(unaff_x22 + 0x2d8);
          lVar24 = *(long *)(unaff_x22 + 0x2a8);
          lVar47 = *(long *)(unaff_x22 + 0x290);
          uVar44 = *(undefined8 *)(unaff_x22 + 0x288);
          uVar39 = *(undefined8 *)(unaff_x22 + 0x280);
          local_e0 = *(code **)(unaff_x22 + 0x268);
          local_d8 = *(code **)(unaff_x22 + 0x260);
          local_b8 = *(code **)(unaff_x22 + 0x228);
          local_a8 = *(code **)(unaff_x22 + 0x208);
          local_98 = *(code **)(unaff_x22 + 0x200);
          local_a0 = *(code **)(unaff_x22 + 0x1d8);
          local_90 = *(code **)(unaff_x22 + 0x1d0);
          local_c0 = *(long *)(unaff_x22 + 0x1b0);
          local_80 = *(code **)(unaff_x22 + 0x1b8);
          local_c8 = *(code **)(unaff_x22 + 0x1a8);
          *(undefined8 *)(unaff_x22 + 0xf0) = 0;
          *(undefined8 *)(unaff_x22 + 0xf8) = 0xe000000000000000;
          Swift::_StringGuts::grow(0x3f,(_StringGuts)0x0);
          *(undefined8 *)(unaff_x22 + 0xe0) = *(undefined8 *)(unaff_x22 + 0xf0);
          *(undefined8 *)(unaff_x22 + 0xe8) = *(undefined8 *)(unaff_x22 + 0xf8);
          SVar52.bridgeObject = (void *)0x800000010093a730;
          SVar52.str = (char *)0xd00000000000002f;
          SVar72.bridgeObject = pvVar45;
          SVar72.str = pcVar8;
          Swift::String::append(SVar52,SVar72);
          SVar73.bridgeObject = pvVar45;
          SVar73.str = pcVar8;
          Swift::String::append(SVar53,SVar73);
          SVar55.bridgeObject = (void *)0xee0065746164206f;
          SVar55.str = (char *)0x7420707520736920;
          SVar74.bridgeObject = pvVar45;
          SVar74.str = pcVar8;
          Swift::String::append(SVar55,SVar74);
          uVar27 = *(undefined8 *)(unaff_x22 + 0xe8);
          *(undefined8 *)(unaff_x22 + 0x100) = 0x524554414450555b;
          *(undefined8 *)(unaff_x22 + 0x108) = 0xea0000000000205d;
          SVar75.bridgeObject = pvVar45;
          SVar75.str = pcVar8;
          Swift::String::append(*(String *)(unaff_x22 + 0xe0),SVar75);
          uVar32 = *(undefined8 *)(unaff_x22 + 0x108);
          FUN_100449aa0(*(undefined8 *)(unaff_x22 + 0x100),uVar32,1);
          _swift_bridgeObjectRelease(uVar32);
          _swift_bridgeObjectRelease(uVar27);
          (**(code **)(lVar43 + 0x38))(uVar44,1,1,uVar41);
          Foundation::UUID::init();
          pcVar31 = local_d8;
          local_e0 = *(code **)(local_e0 + 0x20);
          (*local_e0)(lVar24,uVar39,local_d8);
          pcVar36 = local_d0;
          FUN_10001f9f8(local_d0,lVar24 + *(int *)(lVar47 + 0x14),FUN_1001e329c);
          *(undefined1 *)(lVar24 + *(int *)(lVar47 + 0x18)) = 4;
          *(undefined8 *)(lVar24 + *(int *)(lVar47 + 0x1c)) = 0x3ff0000000000000;
          *(undefined1 *)(lVar24 + *(int *)(lVar47 + 0x20)) = 0;
          puVar12 = (undefined8 *)(lVar24 + *(int *)(lVar47 + 0x24));
          *puVar12 = 0;
          *(undefined1 *)(puVar12 + 1) = 1;
          puVar12 = (undefined8 *)(lVar24 + *(int *)(lVar47 + 0x28));
          *puVar12 = 0x6164206f74207055;
          puVar12[1] = 0xea00000000006574;
          (**(code **)(lVar43 + 0x10))(lVar24 + *(int *)(lVar47 + 0x2c),local_b0,uVar41);
          FUN_1000bd7fc(uVar44,lVar24 + *(int *)(lVar47 + 0x30));
          *(undefined **)(lVar24 + *(int *)(lVar47 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8
          ;
          (*local_c8)(lVar24);
          Foundation::UUID::init();
          pcVar33 = local_b8;
          (*local_e0)(local_b8,uVar39,pcVar31);
          pcVar31 = local_a8;
          FUN_10001f9f8(pcVar36,pcVar33 + *(int *)(local_a8 + 0x14),FUN_1001e329c);
          pcVar5 = local_90;
          pcVar37 = local_98;
          pcVar36 = local_a0;
          pcVar33[*(int *)(pcVar31 + 0x18)] = (code)0x1;
          iVar6 = *(int *)(pcVar31 + 0x1c);
          *(undefined8 *)(pcVar33 + iVar6) = 0;
          *(undefined8 *)(pcVar33 + iVar6 + 8) = 0;
          in_x3 = local_90;
          (**(code **)(local_a0 + 0x38))(local_98,1,1);
          iVar6 = (**(code **)(pcVar36 + 0x30))(pcVar37,1,pcVar5);
          pcVar33[*(int *)(pcVar31 + 0x20)] = (code)(iVar6 == 0);
          FUN_10023f564(pcVar37);
          if (local_80 != (code *)0x0) {
            uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
            piVar30 = *(int **)(unaff_x22 + 0x1b8);
            uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_04,FUN_10023e098,
                                   &TargetProtocolConformanceDescriptor_10089ede0);
            local_80 = (code *)((long)piVar30 + (long)*piVar30);
            plVar7 = (long *)_swift_task_alloc(piVar30[1]);
            *(long **)(unaff_x22 + 0x400) = plVar7;
            *plVar7 = unaff_x22;
            plVar7[1] = (long)FUN_10023485c;
            uVar32 = *(undefined8 *)(unaff_x22 + 0x228);
            goto LAB_1002295a0;
          }
          uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
          pcVar31 = *(code **)(unaff_x22 + 0x3d8);
          if ((uVar40 & 1) == 0) {
            pcVar33 = (code *)FUN_1004a3b38(0,*(long *)(pcVar31 + 0x10) + 1,1);
            in_x3 = pcVar31;
          }
          else {
            pcVar33 = pcVar31;
          }
          uVar40 = *(ulong *)(pcVar33 + 0x10);
          pcVar36 = pcVar33;
          if (*(ulong *)(pcVar33 + 0x18) >> 1 <= uVar40) {
            pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar33 + 0x18),uVar40 + 1,1);
            in_x3 = pcVar33;
          }
          uVar27 = *(undefined8 *)(unaff_x22 + 0x228);
          lVar24 = *(long *)(unaff_x22 + 0x210);
          *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
          uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
          pcVar31 = FUN_1001d7394;
          FUN_10002d210(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                         (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
          puVar12 = (undefined8 *)(unaff_x22 + 0x2a8);
          goto LAB_10022896c;
        }
        if (cVar2 == '\0') {
          lVar47 = *(long *)(unaff_x22 + 0x310);
          _os_unfair_lock_lock(lVar47 + 0x10);
          pcVar31 = *(code **)(lVar47 + 0x18);
          _swift_bridgeObjectRetain(pcVar31);
          _os_unfair_lock_unlock(lVar47 + 0x10);
LAB_1002289e4:
          local_a0 = pcVar31;
        }
        else {
          lVar24 = *(long *)(unaff_x22 + 0x3c0);
          if (*(long *)(lVar24 + 0x10) != 0) {
            auVar54 = FUN_100024f5c(pcVar11,uVar27);
            lVar24 = *(long *)(unaff_x22 + 0x3c0);
            if ((auVar54._8_8_ & 1) != 0) {
              pcVar31 = *(code **)(*(long *)(lVar24 + 0x38) + auVar54._0_8_ * 8);
              _swift_bridgeObjectRetain(pcVar31);
              goto LAB_1002289e4;
            }
          }
          local_a0 = (code *)PTR___swiftEmptyArrayStorage_1009ce0b8;
        }
        *(long *)(unaff_x22 + 0x408) = lVar24;
        local_98 = *(code **)(unaff_x22 + 0x2f8);
        lVar43 = *(long *)(unaff_x22 + 0x2f0);
        uVar41 = *(undefined8 *)(unaff_x22 + 0x2e8);
        uVar27 = *(undefined8 *)(unaff_x22 + 0x2d8);
        lVar24 = *(long *)(unaff_x22 + 0x2a0);
        lVar47 = *(long *)(unaff_x22 + 0x290);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x288);
        uVar44 = *(undefined8 *)(unaff_x22 + 0x280);
        lVar34 = *(long *)(unaff_x22 + 0x268);
        uVar39 = *(undefined8 *)(unaff_x22 + 0x260);
        local_90 = *(code **)(unaff_x22 + 0x1a8);
        local_80 = *(code **)(unaff_x22 + 0x1b0);
        auVar54 = FUN_100387334(local_a0);
        puVar10 = auVar54._8_8_;
        local_b8 = auVar54._0_8_;
        local_a8 = (code *)0x6620657461647055;
        if (puVar10 != (undefined *)0x0) {
          local_a8 = local_b8;
        }
        local_b0 = (undefined *)0xed000064656c6961;
        if (puVar10 != (undefined *)0x0) {
          local_b0 = puVar10;
        }
        (**(code **)(lVar43 + 0x38))(uVar32,1,1,uVar41);
        _swift_bridgeObjectRetain(puVar10);
        Foundation::UUID::init();
        (**(code **)(lVar34 + 0x20))(lVar24,uVar44,uVar39);
        FUN_10001f9f8(uVar27,lVar24 + *(int *)(lVar47 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar24 + *(int *)(lVar47 + 0x18)) = 5;
        *(undefined8 *)(lVar24 + *(int *)(lVar47 + 0x1c)) = 0;
        *(undefined1 *)(lVar24 + *(int *)(lVar47 + 0x20)) = 0;
        puVar12 = (undefined8 *)(lVar24 + *(int *)(lVar47 + 0x24));
        *puVar12 = 0;
        *(undefined1 *)(puVar12 + 1) = 1;
        plVar7 = (long *)(lVar24 + *(int *)(lVar47 + 0x28));
        *plVar7 = (long)local_a8;
        plVar7[1] = (long)local_b0;
        (**(code **)(lVar43 + 0x10))(lVar24 + *(int *)(lVar47 + 0x2c),local_98,uVar41);
        FUN_1000bd7fc(uVar32,lVar24 + *(int *)(lVar47 + 0x30));
        *(code **)(lVar24 + *(int *)(lVar47 + 0x34)) = local_a0;
        (*local_90)(lVar24);
        if (puVar10 == (undefined *)0x0) {
          _swift_errorRetain(*(undefined8 *)(unaff_x22 + 0x3b8));
          lVar24 = *(long *)(unaff_x22 + 0x3b8);
        }
        else {
          uVar27 = FUN_1000bb628();
          auVar54 = _swift_allocError(&DAT_1009a0ea0,uVar27,0,0);
          plVar7 = auVar54._8_8_;
          lVar24 = auVar54._0_8_;
          *plVar7 = (long)local_b8;
          plVar7[1] = (long)puVar10;
          plVar7[2] = 0;
          plVar7[3] = 0;
          *(undefined1 *)(plVar7 + 4) = 1;
        }
        *(long *)(unaff_x22 + 0x410) = lVar24;
        uVar27 = *(undefined8 *)(unaff_x22 + 0x2d8);
        uVar39 = *(undefined8 *)(unaff_x22 + 0x270);
        lVar43 = *(long *)(unaff_x22 + 0x268);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x260);
        lVar47 = *(long *)(unaff_x22 + 0x220);
        lVar34 = *(long *)(unaff_x22 + 0x208);
        Foundation::UUID::init();
        (**(code **)(lVar43 + 0x10))(lVar47,uVar39,uVar32);
        FUN_10001f9f8(uVar27,lVar47 + *(int *)(lVar34 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar47 + *(int *)(lVar34 + 0x18)) = 0;
        uVar27 = *(undefined8 *)(unaff_x22 + 0x270);
        lVar47 = *(long *)(unaff_x22 + 0x268);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x260);
        lVar34 = *(long *)(unaff_x22 + 0x220);
        lVar43 = *(long *)(unaff_x22 + 0x208);
        pcVar36 = *(code **)(unaff_x22 + 0x1f0);
        in_x3 = *(code **)(unaff_x22 + 0x1d0);
        pcVar31 = *(code **)(unaff_x22 + 0x1d8);
        if (lVar24 == 0) {
          (**(code **)(lVar47 + 8))(uVar27,uVar32);
          puVar12 = (undefined8 *)(lVar34 + *(int *)(lVar43 + 0x1c));
          *puVar12 = 0;
          puVar12[1] = 0;
          pcVar31 = *(code **)(pcVar31 + 0x38);
          uVar14 = 1;
        }
        else {
          _swift_getErrorValue(lVar24,unaff_x22 + 0x160,unaff_x22 + 0x58);
          local_98 = pcVar36;
          local_90 = in_x3;
          local_80 = pcVar31;
          _swift_errorRetain(lVar24);
          SVar57 = (extension_Foundation)::Swift::Error::get_localizedDescription();
          _swift_errorRelease(lVar24);
          (**(code **)(lVar47 + 8))(uVar27,uVar32);
          *(String *)(lVar34 + *(int *)(lVar43 + 0x1c)) = SVar57;
          *(long *)(unaff_x22 + 0x170) = lVar24;
          _swift_errorRetain(lVar24);
          uVar27 = FUN_10000707c(&DAT_1009decc0,&DAT_100891dd0);
          in_x3 = local_90;
          pcVar36 = local_98;
          uVar14 = _swift_dynamicCast(local_98,unaff_x22 + 0x170,uVar27,local_90,6);
          pcVar31 = *(code **)(local_80 + 0x38);
          uVar14 = uVar14 ^ 1;
        }
        (*pcVar31)(pcVar36,uVar14,1);
        lVar43 = *(long *)(unaff_x22 + 0x220);
        lVar24 = *(long *)(unaff_x22 + 0x208);
        uVar27 = *(undefined8 *)(unaff_x22 + 0x1f0);
        lVar47 = *(long *)(unaff_x22 + 0x1b8);
        iVar6 = (**(code **)(*(long *)(unaff_x22 + 0x1d8) + 0x30))
                          (uVar27,1,*(undefined8 *)(unaff_x22 + 0x1d0));
        *(bool *)(lVar43 + *(int *)(lVar24 + 0x20)) = iVar6 == 0;
        FUN_10023f564(uVar27);
        if (lVar47 != 0) {
          uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
          piVar30 = *(int **)(unaff_x22 + 0x1b8);
          uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_05,FUN_10023e098,
                                 &TargetProtocolConformanceDescriptor_10089ede0);
          local_80 = (code *)((long)piVar30 + (long)*piVar30);
          plVar7 = (long *)_swift_task_alloc(piVar30[1]);
          *(long **)(unaff_x22 + 0x418) = plVar7;
          *plVar7 = unaff_x22;
          plVar7[1] = (long)FUN_10023655c;
          uVar32 = *(undefined8 *)(unaff_x22 + 0x220);
LAB_1002295a0:
                    /* WARNING: Could not recover jumptable at 0x0001002295cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*local_80)(uVar27,uVar40 & 0xcfffffffffffffff,uVar32);
          return;
        }
        uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
        pcVar36 = *(code **)(unaff_x22 + 0x3d8);
        pcVar31 = pcVar36;
        if ((uVar40 & 1) == 0) {
          pcVar31 = (code *)FUN_1004a3b38(0,*(long *)(pcVar36 + 0x10) + 1,1);
          in_x3 = pcVar36;
        }
        uVar40 = *(ulong *)(pcVar31 + 0x10);
        pcVar36 = pcVar31;
        if (*(ulong *)(pcVar31 + 0x18) >> 1 <= uVar40) {
          pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar31 + 0x18),uVar40 + 1,1);
          in_x3 = pcVar31;
        }
        uVar32 = *(undefined8 *)(unaff_x22 + 0x410);
        uVar27 = *(undefined8 *)(unaff_x22 + 0x220);
        lVar24 = *(long *)(unaff_x22 + 0x210);
        *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
        uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
        pcVar31 = FUN_1001d7394;
        FUN_10001f9f8(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                       (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
        _swift_errorRelease(uVar32);
        FUN_10000e410(uVar27,FUN_1001d7394);
        puVar12 = (undefined8 *)(unaff_x22 + 0x2a0);
        plVar7 = (long *)(unaff_x22 + 0x408);
      }
      else {
        pvVar45 = *(void **)(lVar47 + 0x38);
        if (pvVar45 != (void *)0x0) {
          pcVar28 = *(char **)(lVar47 + 0x30);
          SVar57 = *(String *)(lVar47 + 0x10);
          pcVar8 = (char *)FUN_1002210f4(((String *)(lVar47 + 0x10))->str,
                                         *(undefined8 *)(lVar47 + 0x18),
                                         *(undefined1 *)
                                          (lVar47 + *(int *)(*(long *)(unaff_x22 + 0x248) + 0x5c)));
          pcVar11 = pcVar8;
          uVar40 = FUN_1003b8e7c(pcVar28,pvVar45);
          _swift_bridgeObjectRelease(pcVar8);
          if ((uVar40 & 1) != 0) {
            local_b8 = *(code **)(unaff_x22 + 0x2f8);
            lVar24 = *(long *)(unaff_x22 + 0x2f0);
            uVar41 = *(undefined8 *)(unaff_x22 + 0x2e8);
            local_d0 = *(code **)(unaff_x22 + 0x2d8);
            lVar47 = *(long *)(unaff_x22 + 0x2c0);
            lVar43 = *(long *)(unaff_x22 + 0x290);
            uVar44 = *(undefined8 *)(unaff_x22 + 0x288);
            uVar39 = *(undefined8 *)(unaff_x22 + 0x280);
            local_e0 = *(code **)(unaff_x22 + 0x268);
            local_d8 = *(code **)(unaff_x22 + 0x260);
            local_b0 = *(undefined **)(unaff_x22 + 0x240);
            local_a8 = *(code **)(unaff_x22 + 0x208);
            local_98 = *(code **)(unaff_x22 + 0x200);
            local_90 = *(code **)(unaff_x22 + 0x1d0);
            local_a0 = *(code **)(unaff_x22 + 0x1d8);
            local_c0 = *(long *)(unaff_x22 + 0x1b0);
            local_80 = *(code **)(unaff_x22 + 0x1b8);
            local_c8 = *(code **)(unaff_x22 + 0x1a8);
            *(undefined8 *)(unaff_x22 + 0xc0) = 0;
            *(undefined8 *)(unaff_x22 + 200) = 0xe000000000000000;
            Swift::_StringGuts::grow(0x38,extraout_x1);
            *(undefined8 *)(unaff_x22 + 0x110) = *(undefined8 *)(unaff_x22 + 0xc0);
            *(undefined8 *)(unaff_x22 + 0x118) = *(undefined8 *)(unaff_x22 + 200);
            SVar48.bridgeObject = (void *)0x800000010093a780;
            SVar48.str = (char *)0xd000000000000030;
            SVar60.bridgeObject = in_x3;
            SVar60.str = pcVar11;
            Swift::String::append(SVar48,SVar60);
            SVar61.bridgeObject = in_x3;
            SVar61.str = pcVar11;
            Swift::String::append(SVar57,SVar61);
            SVar49.bridgeObject = (void *)0xe400000000000000;
            SVar49.str = (char *)0x203e2d20;
            SVar62.bridgeObject = in_x3;
            SVar62.str = pcVar11;
            Swift::String::append(SVar49,SVar62);
            SVar50.bridgeObject = pvVar45;
            SVar50.str = pcVar28;
            SVar63.bridgeObject = in_x3;
            SVar63.str = pcVar11;
            Swift::String::append(SVar50,SVar63);
            uVar27 = *(undefined8 *)(unaff_x22 + 0x118);
            *(undefined8 *)(unaff_x22 + 0x90) = 0x524554414450555b;
            *(undefined8 *)(unaff_x22 + 0x98) = 0xea0000000000205d;
            SVar64.bridgeObject = in_x3;
            SVar64.str = pcVar11;
            Swift::String::append(*(String *)(unaff_x22 + 0x110),SVar64);
            uVar32 = *(undefined8 *)(unaff_x22 + 0x98);
            pcVar11 = (char *)0x1;
            FUN_100449aa0(*(undefined8 *)(unaff_x22 + 0x90),uVar32);
            _swift_bridgeObjectRelease(uVar32);
            _swift_bridgeObjectRelease(uVar27);
            *(undefined8 *)(unaff_x22 + 0x80) = 0x2064657461647055;
            *(undefined8 *)(unaff_x22 + 0x88) = 0xeb00000000206f74;
            SVar51.bridgeObject = pvVar45;
            SVar51.str = pcVar28;
            SVar65.bridgeObject = in_x3;
            SVar65.str = pcVar11;
            Swift::String::append(SVar51,SVar65);
            uVar27 = *(undefined8 *)(unaff_x22 + 0x80);
            uVar32 = *(undefined8 *)(unaff_x22 + 0x88);
            (**(code **)(lVar24 + 0x38))(uVar44,1,1,uVar41);
            Foundation::UUID::init();
            pcVar31 = local_d8;
            pcVar33 = *(code **)(local_e0 + 0x20);
            (*pcVar33)(lVar47,uVar39,local_d8);
            pcVar36 = local_d0;
            FUN_10001f9f8(local_d0,lVar47 + *(int *)(lVar43 + 0x14),FUN_1001e329c);
            *(undefined1 *)(lVar47 + *(int *)(lVar43 + 0x18)) = 4;
            *(undefined8 *)(lVar47 + *(int *)(lVar43 + 0x1c)) = 0x3ff0000000000000;
            *(undefined1 *)(lVar47 + *(int *)(lVar43 + 0x20)) = 0;
            puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar43 + 0x24));
            *puVar12 = 0;
            *(undefined1 *)(puVar12 + 1) = 1;
            puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar43 + 0x28));
            *puVar12 = uVar27;
            puVar12[1] = uVar32;
            (**(code **)(lVar24 + 0x10))(lVar47 + *(int *)(lVar43 + 0x2c),local_b8,uVar41);
            FUN_1000bd7fc(uVar44,lVar47 + *(int *)(lVar43 + 0x30));
            *(undefined **)(lVar47 + *(int *)(lVar43 + 0x34)) =
                 PTR___swiftEmptyArrayStorage_1009ce0b8;
            (*local_c8)(lVar47);
            Foundation::UUID::init();
            puVar10 = local_b0;
            (*pcVar33)(local_b0,uVar39,pcVar31);
            pcVar31 = local_a8;
            FUN_10001f9f8(pcVar36,puVar10 + *(int *)(local_a8 + 0x14),FUN_1001e329c);
            pcVar37 = local_90;
            pcVar33 = local_98;
            pcVar36 = local_a0;
            puVar10[*(int *)(pcVar31 + 0x18)] = 1;
            iVar6 = *(int *)(pcVar31 + 0x1c);
            *(undefined8 *)(puVar10 + iVar6) = 0;
            *(undefined8 *)((long)(puVar10 + iVar6) + 8) = 0;
            in_x3 = local_90;
            (**(code **)(local_a0 + 0x38))(local_98,1,1);
            iVar6 = (**(code **)(pcVar36 + 0x30))(pcVar33,1,pcVar37);
            puVar10[*(int *)(pcVar31 + 0x20)] = iVar6 == 0;
            FUN_10023f564(pcVar33);
            if (local_80 != (code *)0x0) {
              uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
              piVar30 = *(int **)(unaff_x22 + 0x1b8);
              uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_00,FUN_10023e098,
                                     &TargetProtocolConformanceDescriptor_10089ede0);
              local_80 = (code *)((long)piVar30 + (long)*piVar30);
              plVar7 = (long *)_swift_task_alloc(piVar30[1]);
              *(long **)(unaff_x22 + 1000) = plVar7;
              *plVar7 = unaff_x22;
              plVar7[1] = (long)FUN_10022f188;
              uVar32 = *(undefined8 *)(unaff_x22 + 0x240);
              goto LAB_1002295a0;
            }
            uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
            pcVar31 = *(code **)(unaff_x22 + 0x3d8);
            if ((uVar40 & 1) == 0) {
              pcVar33 = (code *)FUN_1004a3b38(0,*(long *)(pcVar31 + 0x10) + 1,1);
              in_x3 = pcVar31;
            }
            else {
              pcVar33 = pcVar31;
            }
            uVar40 = *(ulong *)(pcVar33 + 0x10);
            pcVar36 = pcVar33;
            if (*(ulong *)(pcVar33 + 0x18) >> 1 <= uVar40) {
              pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar33 + 0x18),uVar40 + 1,1);
              in_x3 = pcVar33;
            }
            uVar27 = *(undefined8 *)(unaff_x22 + 0x240);
            lVar24 = *(long *)(unaff_x22 + 0x210);
            *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
            uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
            pcVar31 = FUN_1001d7394;
            FUN_10002d210(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                           (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
            puVar12 = (undefined8 *)(unaff_x22 + 0x2c0);
            goto LAB_10022896c;
          }
        }
        local_d0 = *(code **)(unaff_x22 + 0x2f8);
        lVar34 = *(long *)(unaff_x22 + 0x2f0);
        uVar32 = *(undefined8 *)(unaff_x22 + 0x2e8);
        lVar43 = *(long *)(unaff_x22 + 0x2d8);
        lVar47 = *(long *)(unaff_x22 + 0x2b8);
        lVar24 = *(long *)(unaff_x22 + 0x290);
        uVar39 = *(undefined8 *)(unaff_x22 + 0x288);
        uVar27 = *(undefined8 *)(unaff_x22 + 0x280);
        local_b8 = *(code **)(unaff_x22 + 0x278);
        pcVar31 = *(code **)(unaff_x22 + 0x268);
        uVar41 = *(undefined8 *)(unaff_x22 + 0x260);
        local_b0 = *(undefined **)(unaff_x22 + 0x238);
        local_a8 = *(code **)(unaff_x22 + 0x208);
        local_a0 = *(code **)(unaff_x22 + 0x1f8);
        local_80 = *(code **)(unaff_x22 + 0x1d0);
        local_98 = *(code **)(unaff_x22 + 0x1d8);
        local_d8 = *(code **)(unaff_x22 + 0x1b0);
        local_90 = *(code **)(unaff_x22 + 0x1b8);
        local_e0 = *(code **)(unaff_x22 + 0x1a8);
        local_c8 = pcVar31;
        local_c0 = lVar43;
        (**(code **)(lVar34 + 0x38))(uVar39,1,1,uVar32);
        Foundation::UUID::init();
        (**(code **)(pcVar31 + 0x20))(lVar47,uVar27,uVar41);
        FUN_10001f9f8(lVar43,lVar47 + *(int *)(lVar24 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar47 + *(int *)(lVar24 + 0x18)) = 6;
        *(undefined8 *)(lVar47 + *(int *)(lVar24 + 0x1c)) = 0;
        *(undefined1 *)(lVar47 + *(int *)(lVar24 + 0x20)) = 0;
        puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar24 + 0x24));
        *puVar12 = 0;
        *(undefined1 *)(puVar12 + 1) = 1;
        puVar12 = (undefined8 *)(lVar47 + *(int *)(lVar24 + 0x28));
        *puVar12 = 0xd000000000000010;
        puVar12[1] = local_e8;
        (**(code **)(lVar34 + 0x10))(lVar47 + *(int *)(lVar24 + 0x2c),local_d0,uVar32);
        FUN_1000bd7fc(uVar39,lVar47 + *(int *)(lVar24 + 0x30));
        *(undefined **)(lVar47 + *(int *)(lVar24 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
        (*local_e0)(lVar47);
        uVar27 = FUN_10004e108(&DAT_1009e3fc0,0xff,PTR_typeMetadataAccessor_1009ce538,
                               PTR_Swift__Swift__CancellationError_>Swift__Error_1009ce540);
        uVar27 = _swift_allocError(local_80,uVar27,0,0);
        Swift::CancellationError::init();
        pcVar36 = local_b8;
        Foundation::UUID::init();
        puVar10 = local_b0;
        pcVar31 = local_c8;
        (**(code **)(local_c8 + 0x10))(local_b0,pcVar36,uVar41);
        pcVar33 = local_a8;
        FUN_10001f9f8(local_c0,puVar10 + *(int *)(local_a8 + 0x14),FUN_1001e329c);
        puVar10[*(int *)(pcVar33 + 0x18)] = 0;
        _swift_getErrorValue(uVar27,unaff_x22 + 0x158,unaff_x22 + 0x40);
        _swift_errorRetain(uVar27);
        SVar57 = (extension_Foundation)::Swift::Error::get_localizedDescription();
        _swift_errorRelease(uVar27);
        (**(code **)(pcVar31 + 8))(pcVar36,uVar41);
        *(String *)(puVar10 + *(int *)(pcVar33 + 0x1c)) = SVar57;
        *(undefined8 *)(unaff_x22 + 0x168) = uVar27;
        uVar27 = FUN_10000707c(&DAT_1009decc0,&DAT_100891dd0);
        pcVar37 = local_80;
        pcVar31 = local_a0;
        uVar14 = _swift_dynamicCast(local_a0,unaff_x22 + 0x168,uVar27,local_80,6);
        pcVar36 = local_98;
        in_x3 = pcVar37;
        (**(code **)(local_98 + 0x38))(pcVar31,uVar14 ^ 1,1);
        iVar6 = (**(code **)(pcVar36 + 0x30))(pcVar31,1,pcVar37);
        puVar10[*(int *)(pcVar33 + 0x20)] = iVar6 == 0;
        FUN_10023f564(pcVar31);
        if (local_90 != (code *)0x0) {
          uVar27 = *(undefined8 *)(unaff_x22 + 0x1c8);
          piVar30 = *(int **)(unaff_x22 + 0x1b8);
          uVar40 = FUN_10004e108(&DAT_1009e4e88,extraout_x1_01,FUN_10023e098,
                                 &TargetProtocolConformanceDescriptor_10089ede0);
          local_80 = (code *)((long)piVar30 + (long)*piVar30);
          plVar7 = (long *)_swift_task_alloc(piVar30[1]);
          *(long **)(unaff_x22 + 0x3f0) = plVar7;
          *plVar7 = unaff_x22;
          plVar7[1] = (long)FUN_100230e7c;
          uVar32 = *(undefined8 *)(unaff_x22 + 0x238);
          goto LAB_1002295a0;
        }
        uVar40 = _swift_isUniquelyReferenced_nonNull_native(*(undefined8 *)(unaff_x22 + 0x3d8));
        pcVar31 = *(code **)(unaff_x22 + 0x3d8);
        if ((uVar40 & 1) == 0) {
          pcVar33 = (code *)FUN_1004a3b38(0,*(long *)(pcVar31 + 0x10) + 1,1);
          in_x3 = pcVar31;
        }
        else {
          pcVar33 = pcVar31;
        }
        uVar40 = *(ulong *)(pcVar33 + 0x10);
        pcVar36 = pcVar33;
        if (*(ulong *)(pcVar33 + 0x18) >> 1 <= uVar40) {
          pcVar36 = (code *)FUN_1004a3b38(1 < *(ulong *)(pcVar33 + 0x18),uVar40 + 1,1);
          in_x3 = pcVar33;
        }
        uVar27 = *(undefined8 *)(unaff_x22 + 0x238);
        lVar24 = *(long *)(unaff_x22 + 0x210);
        *(ulong *)(pcVar36 + 0x10) = uVar40 + 1;
        uVar15 = (ulong)*(byte *)(lVar24 + 0x50);
        pcVar31 = FUN_1001d7394;
        FUN_10002d210(uVar27,pcVar36 + *(long *)(lVar24 + 0x48) * uVar40 +
                                       (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
        puVar12 = (undefined8 *)(unaff_x22 + 0x2b8);
LAB_10022896c:
        plVar7 = local_88;
      }
      lVar24 = *plVar7;
      lVar47 = *(long *)(unaff_x22 + 0x3e0);
      lVar43 = *(long *)(unaff_x22 + 0x300);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x2d8);
      FUN_10000e410(*puVar12,FUN_1001c5e3c);
      FUN_10000e410(uVar27,FUN_1001e329c);
      if (lVar47 + 1 == lVar43) break;
      lVar47 = *(long *)(unaff_x22 + 0x3e0) + 1;
      lVar43 = *(long *)(unaff_x22 + 0x3c8);
      uVar14 = (uint)*(byte *)(unaff_x22 + 0x42c);
      bVar25 = *(byte *)(unaff_x22 + 0x430);
    } while( true );
  }
  puVar10 = PTR___swiftEmptyArrayStorage_1009ce0b8;
  uVar40 = *(ulong *)(pcVar36 + 0x10);
  if (uVar40 != 0) {
    local_80 = *(code **)(unaff_x22 + 0x208);
    uVar15 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0x210) + 0x50);
    uVar16 = uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff);
    lVar47 = *(long *)(*(long *)(unaff_x22 + 0x210) + 0x48);
    local_90 = (code *)(uVar40 - 1);
    uVar15 = 0;
    local_88 = (long *)uVar16;
    do {
      if (uVar40 <= uVar15) {
                    /* WARNING: Does not return */
        pcVar31 = (code *)SoftwareBreakpoint(1,0x1002295d4);
        (*pcVar31)();
      }
      pcVar33 = pcVar36 + lVar47 * uVar15 + uVar16;
      uVar35 = uVar15 + 1;
      if (((byte)pcVar33[*(int *)((long)local_80 + 0x18)] & 1) == 0) {
        if (uVar35 == uVar40) break;
        pcVar33 = pcVar36 + lVar47 * uVar35 + uVar16;
        lVar34 = -2 - uVar15;
        lVar43 = (long)local_90 - uVar15;
        while (pcVar33[*(int *)((long)local_80 + 0x18)] != (code)0x1) {
          pcVar33 = pcVar33 + lVar47;
          lVar34 = lVar34 + -1;
          lVar43 = lVar43 + -1;
          if (lVar43 == 0) goto LAB_1002290a0;
        }
        uVar35 = -lVar34;
      }
      uVar15 = _swift_isUniquelyReferenced_nonNull_native(puVar10);
      if ((uVar15 & 1) == 0) {
        FUN_1003a0e98(0,*(long *)(puVar10 + 0x10) + 1,1);
      }
      uVar15 = *(ulong *)(puVar10 + 0x10);
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar15) {
        FUN_1003a0e98(1 < *(ulong *)(puVar10 + 0x18),uVar15 + 1,1);
      }
      *(ulong *)(puVar10 + 0x10) = uVar15 + 1;
      pcVar31 = FUN_1001d7394;
      FUN_10001f9f8(pcVar33,puVar10 + uVar15 * lVar47 + (long)local_88);
      uVar15 = uVar35;
    } while (uVar35 != uVar40);
  }
LAB_1002290a0:
  uVar46 = *(undefined8 *)(unaff_x22 + 0x3b8);
  uVar17 = *(undefined8 *)(unaff_x22 + 0x310);
  uVar29 = *(undefined8 *)(unaff_x22 + 0x2f8);
  lVar47 = *(long *)(unaff_x22 + 0x2f0);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x2e8);
  uVar18 = *(undefined8 *)(unaff_x22 + 0x2e0);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x2d8);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x2c8);
  uVar39 = *(undefined8 *)(unaff_x22 + 0x2c0);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x2b8);
  uVar41 = *(undefined8 *)(unaff_x22 + 0x2b0);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x2a8);
  uVar44 = *(undefined8 *)(unaff_x22 + 0x2a0);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x298);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x288);
  uVar23 = *(undefined8 *)(unaff_x22 + 0x280);
  local_e8 = *(code **)(unaff_x22 + 0x278);
  local_e0 = *(code **)(unaff_x22 + 0x270);
  local_d8 = *(code **)(unaff_x22 + 600);
  local_d0 = *(code **)(unaff_x22 + 0x240);
  local_c8 = *(code **)(unaff_x22 + 0x238);
  local_c0 = *(undefined8 *)(unaff_x22 + 0x230);
  local_b8 = *(code **)(unaff_x22 + 0x228);
  local_b0 = *(undefined **)(unaff_x22 + 0x220);
  local_a8 = *(code **)(unaff_x22 + 0x218);
  local_98 = *(code **)(unaff_x22 + 0x1f8);
  local_a0 = *(code **)(unaff_x22 + 0x200);
  local_88 = *(long **)(unaff_x22 + 0x1e8);
  local_90 = *(code **)(unaff_x22 + 0x1f0);
  local_80 = *(code **)(unaff_x22 + 0x1e0);
  lVar34 = *(long *)(puVar10 + 0x10);
  _swift_release(puVar10);
  lVar43 = *(long *)(pcVar36 + 0x10);
  Swift::_StringGuts::grow(0x36,extraout_x1_06);
  SVar56.bridgeObject = (void *)0x800000010093a7c0;
  SVar56.str = (char *)0xd00000000000001f;
  SVar76.bridgeObject = in_x3;
  SVar76.str = (char *)pcVar31;
  Swift::String::append(SVar56,SVar76);
  *(long *)(unaff_x22 + 400) = lVar34;
  SVar57 = Swift::CustomStringConvertible::get_description();
  SVar77.bridgeObject = in_x3;
  SVar77.str = (char *)pcVar31;
  Swift::String::append(SVar57,SVar77);
  _swift_bridgeObjectRelease(SVar57.bridgeObject);
  SVar58.bridgeObject = (void *)0xec000000202c6465;
  SVar58.str = (char *)0x6465656363757320;
  SVar78.bridgeObject = in_x3;
  SVar78.str = (char *)pcVar31;
  Swift::String::append(SVar58,SVar78);
  *(long *)(unaff_x22 + 0x198) = lVar43 - lVar34;
  SVar57 = Swift::CustomStringConvertible::get_description();
  SVar79.bridgeObject = in_x3;
  SVar79.str = (char *)pcVar31;
  Swift::String::append(SVar57,SVar79);
  _swift_bridgeObjectRelease(SVar57.bridgeObject);
  SVar59.bridgeObject = (void *)0xe700000000000000;
  SVar59.str = (char *)0x64656c69616620;
  SVar80.bridgeObject = in_x3;
  SVar80.str = (char *)pcVar31;
  Swift::String::append(SVar59,SVar80);
  SVar81.bridgeObject = in_x3;
  SVar81.str = (char *)pcVar31;
  Swift::String::append((String)(ZEXT816(0xe000000000000000) << 0x40),SVar81);
  FUN_100449aa0(0x524554414450555b,0xea0000000000205d,1);
  _swift_bridgeObjectRelease(0xea0000000000205d);
  _swift_bridgeObjectRelease(0xe000000000000000);
  _swift_errorRelease(uVar46);
  (**(code **)(lVar47 + 8))(uVar29,uVar27);
  _swift_bridgeObjectRelease(lVar24);
  _swift_release(uVar17);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar18);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar39);
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar41);
  _swift_task_dealloc(uVar21);
  _swift_task_dealloc(uVar44);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar23);
  _swift_task_dealloc(local_e8);
  _swift_task_dealloc(local_e0);
  _swift_task_dealloc(local_d8);
  _swift_task_dealloc(local_d0);
  _swift_task_dealloc(local_c8);
  _swift_task_dealloc(local_c0);
  _swift_task_dealloc(local_b8);
  _swift_task_dealloc(local_b0);
  _swift_task_dealloc(local_a8);
  _swift_task_dealloc(local_a0);
  _swift_task_dealloc(local_98);
  _swift_task_dealloc(local_90);
  _swift_task_dealloc(local_88);
  _swift_task_dealloc(local_80);
                    /* WARNING: Could not recover jumptable at 0x0001002293a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(pcVar36);
  return;
}

