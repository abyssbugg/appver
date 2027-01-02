
void FUN_1002f060c(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  Task TVar8;
  Date DVar9;
  char *pcVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long unaff_x22;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [12];
  undefined8 local_88;
  
  TVar8.unknown =
       (undefined *)
       (**(code **)(*(long *)(unaff_x22 + 0x98) + 8))
                 (*(undefined8 *)(unaff_x22 + 0xa0),*(undefined8 *)(unaff_x22 + 0x90));
  bVar7 = (extension_Swift)::Swift::Task::_get_isCancelled(TVar8);
  if (bVar7) {
    uVar16 = *(undefined8 *)(unaff_x22 + 0x60);
    lVar14 = *(long *)(unaff_x22 + 0x50);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0xf8));
LAB_1002f0660:
    _swift_release(lVar14);
    _swift_release(uVar16);
    uVar16 = *(undefined8 *)(unaff_x22 + 0xd0);
    uVar2 = *(undefined8 *)(unaff_x22 + 0xb8);
    uVar4 = *(undefined8 *)(unaff_x22 + 0xc0);
    uVar18 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x80);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x88);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xd8));
    _swift_task_dealloc(uVar16);
    _swift_task_dealloc(uVar4);
    _swift_task_dealloc(uVar2);
    _swift_task_dealloc(uVar18);
    _swift_task_dealloc(uVar12);
    _swift_task_dealloc(uVar3);
                    /* WARNING: Could not recover jumptable at 0x0001002f06dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
  lVar14 = *(long *)(unaff_x22 + 0x100);
  cVar6 = *(char *)(unaff_x22 + 0x22);
  auVar23 = FUN_10020053c(*(undefined8 *)(unaff_x22 + 0xf0),*(undefined8 *)(unaff_x22 + 0xf8),
                          *(undefined8 *)(unaff_x22 + 0x48));
  *(char *)(unaff_x22 + 0x22) = auVar23[8];
  if ((auVar23._8_4_ & 0xff) == 1) {
    if (cVar6 != '\x01') {
      lVar14 = *(long *)(unaff_x22 + 0x50);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0xf8));
      _os_unfair_lock_lock(lVar14 + 0x10);
      dVar19 = *(double *)(lVar14 + 0x18);
      if (dVar19 < 0.6) {
        lVar14 = *(long *)(unaff_x22 + 200);
        lVar5 = *(long *)(unaff_x22 + 0xd0);
        uVar16 = *(undefined8 *)(unaff_x22 + 0xb8);
        uVar3 = *(undefined8 *)(unaff_x22 + 0xc0);
        uVar2 = *(undefined8 *)(unaff_x22 + 0xa8);
        lVar15 = *(long *)(unaff_x22 + 0xb0);
        uVar4 = *(undefined8 *)(unaff_x22 + 0x68);
        pcVar13 = *(code **)(unaff_x22 + 0x58);
        uVar12 = *(undefined8 *)(unaff_x22 + 0x48);
        dVar20 = 0.6000000000000001;
        if (0.6000000000000001 < dVar19) {
          dVar20 = dVar19;
        }
        *(double *)(*(long *)(unaff_x22 + 0x50) + 0x18) = dVar20;
        uVar18 = thunk_FUN_100477f7c(dVar20,&
                                            PTR___type_metadata_for_Swift___StaticArrayStorage_1009ae068
                                    );
        DVar9 = Foundation::Date::typeMetadataAccessor();
        lVar17 = *(long *)(DVar9.unknown + -8);
        (**(code **)(lVar17 + 0x38))(uVar3,1,1,DVar9.unknown);
        Foundation::UUID::init();
        (**(code **)(lVar15 + 0x20))(lVar5,uVar16,uVar2);
        FUN_10001f9f8(uVar4,lVar5 + *(int *)(lVar14 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar5 + *(int *)(lVar14 + 0x18)) = 2;
        *(double *)(lVar5 + *(int *)(lVar14 + 0x1c)) = dVar20;
        *(undefined1 *)(lVar5 + *(int *)(lVar14 + 0x20)) = 0;
        puVar1 = (undefined8 *)(lVar5 + *(int *)(lVar14 + 0x24));
        *puVar1 = uVar18;
        *(undefined1 *)(puVar1 + 1) = 0;
        puVar1 = (undefined8 *)(lVar5 + *(int *)(lVar14 + 0x28));
        *puVar1 = 0xd000000000000014;
        puVar1[1] = 0x800000010093bbb0;
        (**(code **)(lVar17 + 0x10))(lVar5 + *(int *)(lVar14 + 0x2c),uVar12,DVar9.unknown);
        FUN_1000bd7fc(uVar3,lVar5 + *(int *)(lVar14 + 0x30));
        *(undefined **)(lVar5 + *(int *)(lVar14 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
        (*pcVar13)(lVar5);
        FUN_10000e410(lVar5,FUN_1001c5e3c);
      }
      uVar16 = *(undefined8 *)(unaff_x22 + 0x60);
      lVar14 = *(long *)(unaff_x22 + 0x50);
      _os_unfair_lock_unlock(lVar14 + 0x10);
      goto LAB_1002f0660;
    }
  }
  else {
    dVar20 = (double)auVar23._0_8_ / (double)*(long *)(unaff_x22 + 0xe8);
    dVar19 = 1.0;
    if (dVar20 <= 1.0) {
      dVar19 = dVar20;
    }
    dVar20 = dVar19 * 100.0;
    if (0x7fefffffffffffff < (ulong)ABS(dVar20)) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1002f0b80);
      (*pcVar13)();
    }
    if (dVar20 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1002f0b84);
      (*pcVar13)();
    }
    if (9.223372036854776e+18 <= dVar20) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1002f0b88);
      (*pcVar13)();
    }
    if (lVar14 != (long)dVar20) {
      lVar14 = *(long *)(unaff_x22 + 0x50);
      _os_unfair_lock_lock(lVar14 + 0x10);
      dVar21 = *(double *)(lVar14 + 0x18);
      if (dVar21 < 0.6) {
        dVar22 = dVar19 * 0.2 + 0.4;
        if (dVar22 < dVar21) {
          dVar22 = dVar21;
        }
        *(double *)(*(long *)(unaff_x22 + 0x50) + 0x18) = dVar22;
        if (1.0 <= dVar19) {
          local_88 = 0xd000000000000014;
          uVar16 = thunk_FUN_100477f7c(dVar22,&
                                              PTR___type_metadata_for_Swift___StaticArrayStorage_1009ae068
                                      );
          pcVar10 = " updated successfully";
          uVar11 = 2;
        }
        else {
          pcVar10 = "Extracting update...";
          local_88 = 0xd000000000000015;
          uVar11 = 1;
          uVar16 = 0;
        }
        lVar15 = *(long *)(unaff_x22 + 0xd8);
        uVar2 = *(undefined8 *)(unaff_x22 + 0xc0);
        lVar5 = *(long *)(unaff_x22 + 200);
        lVar14 = *(long *)(unaff_x22 + 0xb0);
        uVar3 = *(undefined8 *)(unaff_x22 + 0xb8);
        uVar18 = *(undefined8 *)(unaff_x22 + 0xa8);
        uVar4 = *(undefined8 *)(unaff_x22 + 0x68);
        pcVar13 = *(code **)(unaff_x22 + 0x58);
        uVar12 = *(undefined8 *)(unaff_x22 + 0x48);
        DVar9 = Foundation::Date::typeMetadataAccessor();
        lVar17 = *(long *)(DVar9.unknown + -8);
        (**(code **)(lVar17 + 0x38))(uVar2,1,1,DVar9.unknown);
        Foundation::UUID::init();
        (**(code **)(lVar14 + 0x20))(lVar15,uVar3,uVar18);
        FUN_10001f9f8(uVar4,lVar15 + *(int *)(lVar5 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar15 + *(int *)(lVar5 + 0x18)) = uVar11;
        *(double *)(lVar15 + *(int *)(lVar5 + 0x1c)) = dVar22;
        *(bool *)(lVar15 + *(int *)(lVar5 + 0x20)) = dVar19 < 1.0;
        puVar1 = (undefined8 *)(lVar15 + *(int *)(lVar5 + 0x24));
        *puVar1 = uVar16;
        *(bool *)(puVar1 + 1) = 1.0 > dVar19;
        puVar1 = (undefined8 *)(lVar15 + *(int *)(lVar5 + 0x28));
        *puVar1 = local_88;
        puVar1[1] = (ulong)pcVar10 | 0x8000000000000000;
        (**(code **)(lVar17 + 0x10))(lVar15 + *(int *)(lVar5 + 0x2c),uVar12,DVar9.unknown);
        FUN_1000bd7fc(uVar2,lVar15 + *(int *)(lVar5 + 0x30));
        *(undefined **)(lVar15 + *(int *)(lVar5 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
        (*pcVar13)(lVar15);
        FUN_10000e410(lVar15,FUN_1001c5e3c);
      }
      _os_unfair_lock_unlock(*(long *)(unaff_x22 + 0x50) + 0x10);
      lVar14 = (long)dVar20;
    }
  }
  *(long *)(unaff_x22 + 0x100) = lVar14;
  (extension_Swift)::Swift::Clock::_get_continuous();
  *(undefined8 *)(unaff_x22 + 0x30) = 0;
  *(undefined8 *)(unaff_x22 + 0x28) = 500000000000000000;
  *(undefined8 *)(unaff_x22 + 0x10) = 0;
  *(undefined8 *)(unaff_x22 + 0x18) = 0;
  *(undefined1 *)(unaff_x22 + 0x20) = 1;
  _swift_task_switch(FUN_1002efecc,0,0);
  return;
}

