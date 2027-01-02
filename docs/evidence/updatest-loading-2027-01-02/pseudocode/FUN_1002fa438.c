
/* WARNING: Removing unreachable block (ram,0x0001002fa628) */

void FUN_1002fa438(void)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  char *pcVar8;
  undefined8 *extraout_x1;
  undefined8 *extraout_x1_00;
  _StringGuts extraout_x1_01;
  code *pcVar9;
  void *in_x3;
  undefined1 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char *pcVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  char *pcVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  code *pcVar44;
  long lVar45;
  void *pvVar46;
  undefined8 uVar47;
  long unaff_x22;
  long lVar48;
  undefined8 uVar49;
  long lVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined1 auVar56 [16];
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
  undefined8 local_78;
  undefined8 local_70;
  
  lVar45 = *(long *)(unaff_x22 + 0x1960);
  uVar42 = *(undefined8 *)(unaff_x22 + 0x1958);
  uVar39 = *(undefined8 *)(unaff_x22 + 0x1950);
  FUN_1003ac694(uVar39,*(undefined8 *)(unaff_x22 + 0x1798));
  iVar5 = (**(code **)(lVar45 + 0x30))(uVar39,1,uVar42);
  if (iVar5 == 1) {
    FUN_10000e390(*(undefined8 *)(unaff_x22 + 0x1950),&DAT_1009def80,&DAT_1008a3a90);
    uVar39 = FUN_1000bb628();
    _swift_allocError(&DAT_1009a0ea0,uVar39,0,0);
    *extraout_x1 = 0x10;
    extraout_x1[1] = 0;
    extraout_x1[2] = 0;
    extraout_x1[3] = 0;
    *(undefined1 *)(extraout_x1 + 4) = 0xc;
    _swift_willThrow();
  }
  else {
    lVar48 = *(long *)(unaff_x22 + 0x17e8);
    lVar45 = *(long *)(unaff_x22 + 0x17d8);
    lVar50 = *(long *)(unaff_x22 + 0x1798);
    pcVar9 = FUN_100193860;
    FUN_10002d210(*(undefined8 *)(unaff_x22 + 0x1950),*(undefined8 *)(unaff_x22 + 0x1968));
    puVar1 = (undefined8 *)(lVar50 + *(int *)(lVar48 + 0x14));
    pcVar40 = (char *)*puVar1;
    *(char **)(unaff_x22 + 0x1970) = pcVar40;
    pvVar46 = (void *)puVar1[1];
    *(void **)(unaff_x22 + 0x1978) = pvVar46;
    pcVar44 = *(code **)(lVar45 + 0x80);
    puVar1 = (undefined8 *)(lVar50 + *(int *)(lVar48 + 0x1c));
    *(undefined8 *)(unaff_x22 + 0x1980) = *puVar1;
    *(undefined8 *)(unaff_x22 + 0x1988) = puVar1[1];
    auVar56 = (*pcVar44)();
    if ((auVar56._0_8_ & 1) == 0) {
      lVar48 = *(long *)(unaff_x22 + 0x1798);
      pcVar44 = *(code **)(*(long *)(unaff_x22 + 0x17d8) + 0x160);
      iVar5 = *(int *)(*(long *)(unaff_x22 + 0x17e8) + 0x20);
      lVar50 = (long)iVar5;
      *(int *)(unaff_x22 + 0x1b30) = iVar5;
      auVar56 = (*pcVar44)(lVar48 + lVar50);
      *(undefined1 (*) [16])(unaff_x22 + 0x1990) = auVar56;
      lVar45 = *(long *)(unaff_x22 + 0x1968);
      if (auVar56._8_8_ == 0) {
        Swift::_StringGuts::grow(0x72,(_StringGuts)0x0);
        SVar58.bridgeObject = (void *)0x800000010093d480;
        SVar58.str = (char *)0xd00000000000002e;
        SVar66.bridgeObject = in_x3;
        SVar66.str = (char *)pcVar9;
        Swift::String::append(SVar58,SVar66);
        SVar59.bridgeObject = pvVar46;
        SVar59.str = pcVar40;
        SVar67.bridgeObject = in_x3;
        SVar67.str = (char *)pcVar9;
        Swift::String::append(SVar59,SVar67);
        pcVar24 = "onfirm who made the installed ";
        pcVar8 = (char *)0xd000000000000032;
      }
      else {
        bVar4 = *(byte *)(lVar45 + *(int *)(*(long *)(unaff_x22 + 0x1958) + 0x20));
        *(byte *)(unaff_x22 + 0x1b3c) = bVar4;
        if (((bVar4 & 1) != 0) ||
           (uVar6 = (**(code **)(*(long *)(unaff_x22 + 0x17d8) + 0x210))(lVar48 + lVar50),
           (uVar6 & 1) != 0)) {
          uVar10 = 0;
LAB_1002fa60c:
          *(undefined1 *)(unaff_x22 + 0x1b3d) = uVar10;
          (**(code **)(*(long *)(unaff_x22 + 0x17d8) + 0x90))(*(undefined8 *)(unaff_x22 + 0x1948));
          uVar39 = *(undefined8 *)(unaff_x22 + 0x1868);
          uVar42 = *(undefined8 *)(unaff_x22 + 0x1858);
          uVar11 = *(undefined8 *)(unaff_x22 + 0x1850);
          uVar13 = *(undefined8 *)(unaff_x22 + 0x17e0);
          lVar48 = *(long *)(unaff_x22 + 0x17d8);
          uVar12 = *(undefined8 *)(unaff_x22 + 0x17d0);
          pcVar9 = *(code **)(unaff_x22 + 0x17c8);
          pcVar44 = *(code **)(*(long *)(unaff_x22 + 0x1870) + 0x38);
          *(code **)(unaff_x22 + 0x19a0) = pcVar44;
          (*pcVar44)(*(undefined8 *)(unaff_x22 + 0x1860),1,1,uVar39);
          (*pcVar44)(uVar42,1,1,uVar39);
          (*pcVar44)(uVar11,1,1,uVar39);
          (*pcVar9)(0,1,0x3fe3333333333333,0,0xd000000000000015,0x800000010093bbf0);
          piVar3 = *(int **)(lVar48 + 0xb0);
          lVar45 = _swift_allocObject(&DAT_1009ae140,0x28,7);
          *(long *)(unaff_x22 + 0x19a8) = lVar45;
          *(code **)(lVar45 + 0x10) = pcVar9;
          *(undefined8 *)(lVar45 + 0x18) = uVar12;
          *(undefined8 *)(lVar45 + 0x20) = uVar13;
          uVar6 = FUN_100305918();
          *(ulong *)(unaff_x22 + 0x19b0) = uVar6;
          iVar5 = *piVar3;
          iVar2 = piVar3[1];
          _swift_retain(uVar12);
          plVar7 = (long *)_swift_task_alloc(iVar2);
          *(long **)(unaff_x22 + 0x19b8) = plVar7;
          *plVar7 = unaff_x22;
          plVar7[1] = (long)FUN_1002fab1c;
                    /* WARNING: Could not recover jumptable at 0x0001002faa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)iVar5 + (long)piVar3))
                    (plVar7,*(undefined8 *)(unaff_x22 + 0x1940),lVar48,uVar6 & 0xcfffffffffffffff,
                     *(undefined8 *)(unaff_x22 + 0x1968),*(undefined8 *)(unaff_x22 + 0x1948),
                     FUN_10030597c,lVar45);
          return;
        }
        uVar6 = (**(code **)(*(long *)(unaff_x22 + 0x17d8) + 0x220))(lVar48 + lVar50);
        if ((uVar6 & 1) != 0) {
          uVar10 = 1;
          goto LAB_1002fa60c;
        }
        lVar45 = *(long *)(unaff_x22 + 0x1968);
        _swift_bridgeObjectRelease(auVar56._8_8_);
        Swift::_StringGuts::grow(0x5c,extraout_x1_01);
        SVar63.bridgeObject = (void *)0x800000010093d4f0;
        SVar63.str = (char *)0xd00000000000001a;
        SVar71.bridgeObject = in_x3;
        SVar71.str = (char *)pcVar9;
        Swift::String::append(SVar63,SVar71);
        SVar64.bridgeObject = pvVar46;
        SVar64.str = pcVar40;
        SVar72.bridgeObject = in_x3;
        SVar72.str = (char *)pcVar9;
        Swift::String::append(SVar64,SVar72);
        pcVar24 = "Updatest can only replace ";
        pcVar8 = (char *)0xd000000000000030;
      }
      local_70 = 0xe000000000000000;
      local_78 = 0;
      SVar60.bridgeObject = (void *)((ulong)pcVar24 | 0x8000000000000000);
      SVar60.str = pcVar8;
      SVar68.bridgeObject = in_x3;
      SVar68.str = (char *)pcVar9;
      Swift::String::append(SVar60,SVar68);
      SVar61.bridgeObject = pvVar46;
      SVar61.str = pcVar40;
      SVar69.bridgeObject = in_x3;
      SVar69.str = (char *)pcVar9;
      Swift::String::append(SVar61,SVar69);
      pcVar40 = (char *)0x61647075206f7420;
      pvVar46 = (void *)0xee002e7469206574;
    }
    else {
      lVar45 = *(long *)(unaff_x22 + 0x1968);
      Swift::_StringGuts::grow(0x1e,(_StringGuts)auVar56._8_8_);
      _swift_bridgeObjectRelease(0xe000000000000000);
      local_78 = 0x2074697551;
      local_70 = 0xe500000000000000;
      SVar57.bridgeObject = pvVar46;
      SVar57.str = pcVar40;
      SVar65.bridgeObject = in_x3;
      SVar65.str = (char *)pcVar9;
      Swift::String::append(SVar57,SVar65);
      pcVar40 = (char *)0xd000000000000017;
      pvVar46 = (void *)0x800000010093d6b0;
    }
    SVar62.bridgeObject = pvVar46;
    SVar62.str = pcVar40;
    SVar70.bridgeObject = in_x3;
    SVar70.str = (char *)pcVar9;
    Swift::String::append(SVar62,SVar70);
    uVar39 = FUN_1000bb628();
    _swift_allocError(&DAT_1009a0ea0,uVar39,0,0);
    *extraout_x1_00 = local_78;
    extraout_x1_00[1] = local_70;
    extraout_x1_00[2] = 0;
    extraout_x1_00[3] = 0;
    *(undefined1 *)(extraout_x1_00 + 4) = 0xb;
    _swift_willThrow();
    FUN_100194364(lVar45);
  }
  uVar53 = *(undefined8 *)(unaff_x22 + 0x1950);
  uVar54 = *(undefined8 *)(unaff_x22 + 0x1948);
  uVar55 = *(undefined8 *)(unaff_x22 + 0x1940);
  uVar43 = *(undefined8 *)(unaff_x22 + 0x1938);
  uVar41 = *(undefined8 *)(unaff_x22 + 0x1930);
  uVar47 = *(undefined8 *)(unaff_x22 + 0x1928);
  uVar52 = *(undefined8 *)(unaff_x22 + 0x1920);
  uVar51 = *(undefined8 *)(unaff_x22 + 0x1918);
  uVar49 = *(undefined8 *)(unaff_x22 + 0x1910);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x1908);
  uVar39 = *(undefined8 *)(unaff_x22 + 0x1900);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x18f8);
  uVar42 = *(undefined8 *)(unaff_x22 + 0x18f0);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x18e8);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x18e0);
  uVar28 = *(undefined8 *)(unaff_x22 + 0x18d8);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x18d0);
  uVar29 = *(undefined8 *)(unaff_x22 + 0x18c8);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x18c0);
  uVar30 = *(undefined8 *)(unaff_x22 + 0x18b8);
  uVar14 = *(undefined8 *)(unaff_x22 + 0x18b0);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x18a8);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x18a0);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x1898);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x1890);
  uVar33 = *(undefined8 *)(unaff_x22 + 0x1888);
  uVar17 = *(undefined8 *)(unaff_x22 + 0x1880);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x1860);
  uVar18 = *(undefined8 *)(unaff_x22 + 0x1858);
  uVar35 = *(undefined8 *)(unaff_x22 + 0x1850);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x1848);
  uVar36 = *(undefined8 *)(unaff_x22 + 0x1840);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x1838);
  uVar37 = *(undefined8 *)(unaff_x22 + 0x1820);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x1818);
  uVar38 = *(undefined8 *)(unaff_x22 + 0x1810);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x1808);
  uVar23 = *(undefined8 *)(unaff_x22 + 0x1800);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x1968));
  _swift_task_dealloc(uVar53);
  _swift_task_dealloc(uVar54);
  _swift_task_dealloc(uVar55);
  _swift_task_dealloc(uVar43);
  _swift_task_dealloc(uVar41);
  _swift_task_dealloc(uVar47);
  _swift_task_dealloc(uVar52);
  _swift_task_dealloc(uVar51);
  _swift_task_dealloc(uVar49);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar39);
  _swift_task_dealloc(uVar26);
  _swift_task_dealloc(uVar42);
  _swift_task_dealloc(uVar27);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar28);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar30);
  _swift_task_dealloc(uVar14);
  _swift_task_dealloc(uVar31);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar16);
  _swift_task_dealloc(uVar33);
  _swift_task_dealloc(uVar17);
  _swift_task_dealloc(uVar34);
  _swift_task_dealloc(uVar18);
  _swift_task_dealloc(uVar35);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar36);
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar37);
  _swift_task_dealloc(uVar21);
  _swift_task_dealloc(uVar38);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar23);
                    /* WARNING: Could not recover jumptable at 0x0001002fa948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

