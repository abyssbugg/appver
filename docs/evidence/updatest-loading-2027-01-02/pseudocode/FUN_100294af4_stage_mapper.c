
void FUN_100294af4(char *param_1,_StringGuts param_2,char *param_3,void *param_4,code *param_5)

{
  String *pSVar1;
  uint uVar2;
  String SVar3;
  String SVar4;
  long lVar5;
  MainActor *pMVar6;
  UnownedSerialExecutor UVar7;
  ulong uVar8;
  _StringGuts extraout_x1;
  undefined *puVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  void *pvVar13;
  void *pvVar14;
  _StringGuts _Var15;
  double dVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  
  uVar2 = (uint)param_3 & 0xff;
  if (uVar2 == 1 || ((ulong)param_3 & 0xff) == 0) {
    if (((ulong)param_3 & 0xff) == 0) {
      if (((ulong)param_2.unknown & 0xff) == 1) {
        pvVar13 = param_4;
        Swift::_StringGuts::grow(0x18,param_2);
        _swift_bridgeObjectRelease(0xe000000000000000);
        lVar5 = FUN_1000d4364(0);
        SVar22.bridgeObject = pvVar13;
        SVar22.str = param_3;
        Swift::String::append(*(String *)((long)param_4 + (long)*(int *)(lVar5 + 0x14)),SVar22);
        SVar17.bridgeObject = (void *)0xea00000000002e2e;
        SVar17.str = (char *)0x2e65746164707520;
        SVar23.bridgeObject = pvVar13;
        SVar23.str = param_3;
        Swift::String::append(SVar17,SVar23);
        SVar3.bridgeObject = (void *)0xec00000020676e69;
        SVar3.str = (char *)0x64616f6c6e776f44;
        SVar24.bridgeObject = pvVar13;
        SVar24.str = param_3;
        Swift::String::append(SVar3,SVar24);
        FUN_100449aa0(0x524554414450555b,0xea0000000000205d,1);
        _swift_bridgeObjectRelease(0xec00000020676e69);
        _swift_bridgeObjectRelease(0xea0000000000205d);
        uVar12 = 0;
        uVar10 = 0x3fe3333333333333;
        dVar16 = 0.1;
        param_1 = (char *)0xd000000000000015;
        _Var15.unknown = (undefined *)0x800000010093bbf0;
      }
      else {
        pMVar6 = Swift::MainActor::typeMetadataAccessor();
        pMVar6 = Swift::MainActor::get_shared(pMVar6,pMVar6);
        puVar9 = PTR___protocol_witness_table_for_Swift_MainActor___Swift_Actor_in_Swift_1009ce5a0;
        UVar7 = Swift::Actor::get_unownedExecutor();
        uVar8 = _swift_task_isCurrentExecutor();
        if ((uVar8 & 1) == 0) {
          _swift_task_reportUnexpectedExecutor
                    ("Updatest/SparkleService.swift",0x1d,1,0x208,UVar7.unknown,puVar9);
        }
        _swift_release(pMVar6);
        uVar10 = 0;
        dVar16 = (double)param_1 * 0.5 + 0.1;
        uVar12 = 1;
        param_1 = (char *)0xd000000000000015;
        _Var15.unknown = (undefined *)0x800000010093bbf0;
      }
    }
    else {
      uVar10 = 0;
      dVar16 = (double)param_1 * 0.2 + 0.6;
      param_1 = (char *)0xd000000000000014;
      uVar12 = 1;
      _Var15.unknown = (undefined *)0x800000010093bbd0;
    }
  }
  else if (uVar2 == 2) {
    pcVar11 = (char *)0x2;
    pvVar14 = param_4;
    FUN_100298188(param_1,param_2.unknown);
    Swift::_StringGuts::grow(0x14,extraout_x1);
    _swift_bridgeObjectRelease(0xe000000000000000);
    lVar5 = FUN_1000d4364(0);
    pSVar1 = (String *)((long)param_4 + (long)*(int *)(lVar5 + 0x14));
    pvVar13 = pSVar1->bridgeObject;
    SVar4 = *pSVar1;
    _swift_bridgeObjectRetain();
    SVar18.bridgeObject = (void *)0x800000010093bb50;
    SVar18.str = (char *)0xd000000000000010;
    SVar25.bridgeObject = pvVar14;
    SVar25.str = pcVar11;
    Swift::String::append(SVar18,SVar25);
    SVar19.bridgeObject = param_2.unknown;
    SVar19.str = param_1;
    SVar26.bridgeObject = pvVar14;
    SVar26.str = pcVar11;
    Swift::String::append(SVar19,SVar26);
    SVar27.bridgeObject = pvVar14;
    SVar27.str = pcVar11;
    Swift::String::append(SVar4,SVar27);
    FUN_100449aa0(0x524554414450555b,0xea0000000000205d,3);
    _swift_bridgeObjectRelease(pvVar13);
    _swift_bridgeObjectRelease(0xea0000000000205d);
    _swift_bridgeObjectRetain(param_2.unknown);
    uVar10 = 0;
    dVar16 = 0.0;
    uVar12 = 1;
    _Var15.unknown = param_2.unknown;
  }
  else if (param_1 == (char *)0x0 && param_2.unknown == (undefined *)0x0) {
    uVar12 = 0;
    _Var15.unknown = (undefined *)0x8000000100936270;
    param_1 = (char *)0xd000000000000017;
    uVar10 = 0x3fb999999999999a;
    dVar16 = 0.05;
  }
  else if (param_1 == (char *)0x1 && param_2.unknown == (undefined *)0x0) {
    _Var15.unknown = (undefined *)0x800000010093bbb0;
    pvVar13 = param_4;
    Swift::_StringGuts::grow(0x17,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    lVar5 = FUN_1000d4364(0);
    SVar28.bridgeObject = pvVar13;
    SVar28.str = param_3;
    Swift::String::append(*(String *)((long)param_4 + (long)*(int *)(lVar5 + 0x14)),SVar28);
    SVar20.bridgeObject = (void *)0xea00000000002e2e;
    SVar20.str = (char *)0x2e65746164707520;
    SVar29.bridgeObject = pvVar13;
    SVar29.str = param_3;
    Swift::String::append(SVar20,SVar29);
    SVar4.bridgeObject = (void *)0xeb0000000020676e;
    SVar4.str = (char *)0x696c6c6174736e49;
    SVar30.bridgeObject = pvVar13;
    SVar30.str = param_3;
    Swift::String::append(SVar4,SVar30);
    FUN_100449aa0(0x524554414450555b,0xea0000000000205d,1);
    _swift_bridgeObjectRelease(0xeb0000000020676e);
    _swift_bridgeObjectRelease(0xea0000000000205d);
    uVar12 = 0;
    param_1 = (char *)0xd000000000000014;
    uVar10 = 0x3ff0000000000000;
    dVar16 = 0.8;
  }
  else {
    _Var15.unknown = (undefined *)0x800000010093bb70;
    pvVar14 = param_4;
    Swift::_StringGuts::grow(0x17,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    lVar5 = FUN_1000d4364(0);
    pSVar1 = (String *)((long)param_4 + (long)*(int *)(lVar5 + 0x14));
    pvVar13 = pSVar1->bridgeObject;
    SVar4 = *pSVar1;
    _swift_bridgeObjectRetain();
    SVar21.bridgeObject = (void *)0x800000010093bb90;
    SVar21.str = (char *)0xd000000000000015;
    SVar31.bridgeObject = pvVar14;
    SVar31.str = param_3;
    Swift::String::append(SVar21,SVar31);
    SVar32.bridgeObject = pvVar14;
    SVar32.str = param_3;
    Swift::String::append(SVar4,SVar32);
    FUN_100449aa0(0x524554414450555b,0xea0000000000205d,1);
    _swift_bridgeObjectRelease(pvVar13);
    _swift_bridgeObjectRelease(0xea0000000000205d);
    uVar12 = 1;
    uVar10 = 0;
    param_1 = (char *)0xd00000000000001d;
    dVar16 = 1.0;
  }
  (*param_5)(dVar16,param_1,_Var15.unknown,uVar10,uVar12);
  _swift_bridgeObjectRelease_n(_Var15.unknown,2);
  return;
}

