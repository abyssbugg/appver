
void FUN_1002f0060(Task param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  Date DVar8;
  char *pcVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long unaff_x22;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [12];
  undefined8 local_88;
  
  bVar7 = (extension_Swift)::Swift::Task::_get_isCancelled(param_1);
  if (bVar7) {
    uVar15 = *(undefined8 *)(unaff_x22 + 0x60);
    lVar13 = *(long *)(unaff_x22 + 0x50);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0xf8));
LAB_1002f00a4:
    _swift_release(lVar13);
    _swift_release(uVar15);
    uVar15 = *(undefined8 *)(unaff_x22 + 0xd0);
    uVar2 = *(undefined8 *)(unaff_x22 + 0xb8);
    uVar4 = *(undefined8 *)(unaff_x22 + 0xc0);
    uVar17 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar3 = *(undefined8 *)(unaff_x22 + 0x80);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x88);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xd8));
    _swift_task_dealloc(uVar15);
    _swift_task_dealloc(uVar4);
    _swift_task_dealloc(uVar2);
    _swift_task_dealloc(uVar17);
    _swift_task_dealloc(uVar11);
    _swift_task_dealloc(uVar3);
                    /* WARNING: Could not recover jumptable at 0x0001002f0120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
  lVar13 = *(long *)(unaff_x22 + 0x100);
  cVar6 = *(char *)(unaff_x22 + 0x22);
  auVar22 = FUN_10020053c(*(undefined8 *)(unaff_x22 + 0xf0),*(undefined8 *)(unaff_x22 + 0xf8),
                          *(undefined8 *)(unaff_x22 + 0x48));
  *(char *)(unaff_x22 + 0x22) = auVar22[8];
  if ((auVar22._8_4_ & 0xff) == 1) {
    if (cVar6 != '\x01') {
      lVar13 = *(long *)(unaff_x22 + 0x50);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0xf8));
      _os_unfair_lock_lock(lVar13 + 0x10);
      dVar18 = *(double *)(lVar13 + 0x18);
      if (dVar18 < 0.6) {
        lVar13 = *(long *)(unaff_x22 + 200);
        lVar5 = *(long *)(unaff_x22 + 0xd0);
        uVar15 = *(undefined8 *)(unaff_x22 + 0xb8);
        uVar3 = *(undefined8 *)(unaff_x22 + 0xc0);
        uVar2 = *(undefined8 *)(unaff_x22 + 0xa8);
        lVar14 = *(long *)(unaff_x22 + 0xb0);
        uVar4 = *(undefined8 *)(unaff_x22 + 0x68);
        pcVar12 = *(code **)(unaff_x22 + 0x58);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x48);
        dVar19 = 0.6000000000000001;
        if (0.6000000000000001 < dVar18) {
          dVar19 = dVar18;
        }
        *(double *)(*(long *)(unaff_x22 + 0x50) + 0x18) = dVar19;
        uVar17 = thunk_FUN_100477f7c(dVar19,&
                                            PTR___type_metadata_for_Swift___StaticArrayStorage_1009ae068
                                    );
        DVar8 = Foundation::Date::typeMetadataAccessor();
        lVar16 = *(long *)(DVar8.unknown + -8);
        (**(code **)(lVar16 + 0x38))(uVar3,1,1,DVar8.unknown);
        Foundation::UUID::init();
        (**(code **)(lVar14 + 0x20))(lVar5,uVar15,uVar2);
        FUN_10001f9f8(uVar4,lVar5 + *(int *)(lVar13 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar5 + *(int *)(lVar13 + 0x18)) = 2;
        *(double *)(lVar5 + *(int *)(lVar13 + 0x1c)) = dVar19;
        *(undefined1 *)(lVar5 + *(int *)(lVar13 + 0x20)) = 0;
        puVar1 = (undefined8 *)(lVar5 + *(int *)(lVar13 + 0x24));
        *puVar1 = uVar17;
        *(undefined1 *)(puVar1 + 1) = 0;
        puVar1 = (undefined8 *)(lVar5 + *(int *)(lVar13 + 0x28));
        *puVar1 = 0xd000000000000014;
        puVar1[1] = 0x800000010093bbb0;
        (**(code **)(lVar16 + 0x10))(lVar5 + *(int *)(lVar13 + 0x2c),uVar11,DVar8.unknown);
        FUN_1000bd7fc(uVar3,lVar5 + *(int *)(lVar13 + 0x30));
        *(undefined **)(lVar5 + *(int *)(lVar13 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
        (*pcVar12)(lVar5);
        FUN_10000e410(lVar5,FUN_1001c5e3c);
      }
      uVar15 = *(undefined8 *)(unaff_x22 + 0x60);
      lVar13 = *(long *)(unaff_x22 + 0x50);
      _os_unfair_lock_unlock(lVar13 + 0x10);
      goto LAB_1002f00a4;
    }
  }
  else {
    dVar19 = (double)auVar22._0_8_ / (double)*(long *)(unaff_x22 + 0xe8);
    dVar18 = 1.0;
    if (dVar19 <= 1.0) {
      dVar18 = dVar19;
    }
    dVar19 = dVar18 * 100.0;
    if (0x7fefffffffffffff < (ulong)ABS(dVar19)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1002f05c4);
      (*pcVar12)();
    }
    if (dVar19 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1002f05c8);
      (*pcVar12)();
    }
    if (9.223372036854776e+18 <= dVar19) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x1002f05cc);
      (*pcVar12)();
    }
    if (lVar13 != (long)dVar19) {
      lVar13 = *(long *)(unaff_x22 + 0x50);
      _os_unfair_lock_lock(lVar13 + 0x10);
      dVar20 = *(double *)(lVar13 + 0x18);
      if (dVar20 < 0.6) {
        dVar21 = dVar18 * 0.2 + 0.4;
        if (dVar21 < dVar20) {
          dVar21 = dVar20;
        }
        *(double *)(*(long *)(unaff_x22 + 0x50) + 0x18) = dVar21;
        if (1.0 <= dVar18) {
          local_88 = 0xd000000000000014;
          uVar15 = thunk_FUN_100477f7c(dVar21,&
                                              PTR___type_metadata_for_Swift___StaticArrayStorage_1009ae068
                                      );
          pcVar9 = " updated successfully";
          uVar10 = 2;
        }
        else {
          pcVar9 = "Extracting update...";
          local_88 = 0xd000000000000015;
          uVar10 = 1;
          uVar15 = 0;
        }
        lVar14 = *(long *)(unaff_x22 + 0xd8);
        uVar2 = *(undefined8 *)(unaff_x22 + 0xc0);
        lVar5 = *(long *)(unaff_x22 + 200);
        lVar13 = *(long *)(unaff_x22 + 0xb0);
        uVar3 = *(undefined8 *)(unaff_x22 + 0xb8);
        uVar17 = *(undefined8 *)(unaff_x22 + 0xa8);
        uVar4 = *(undefined8 *)(unaff_x22 + 0x68);
        pcVar12 = *(code **)(unaff_x22 + 0x58);
        uVar11 = *(undefined8 *)(unaff_x22 + 0x48);
        DVar8 = Foundation::Date::typeMetadataAccessor();
        lVar16 = *(long *)(DVar8.unknown + -8);
        (**(code **)(lVar16 + 0x38))(uVar2,1,1,DVar8.unknown);
        Foundation::UUID::init();
        (**(code **)(lVar13 + 0x20))(lVar14,uVar3,uVar17);
        FUN_10001f9f8(uVar4,lVar14 + *(int *)(lVar5 + 0x14),FUN_1001e329c);
        *(undefined1 *)(lVar14 + *(int *)(lVar5 + 0x18)) = uVar10;
        *(double *)(lVar14 + *(int *)(lVar5 + 0x1c)) = dVar21;
        *(bool *)(lVar14 + *(int *)(lVar5 + 0x20)) = dVar18 < 1.0;
        puVar1 = (undefined8 *)(lVar14 + *(int *)(lVar5 + 0x24));
        *puVar1 = uVar15;
        *(bool *)(puVar1 + 1) = 1.0 > dVar18;
        puVar1 = (undefined8 *)(lVar14 + *(int *)(lVar5 + 0x28));
        *puVar1 = local_88;
        puVar1[1] = (ulong)pcVar9 | 0x8000000000000000;
        (**(code **)(lVar16 + 0x10))(lVar14 + *(int *)(lVar5 + 0x2c),uVar11,DVar8.unknown);
        FUN_1000bd7fc(uVar2,lVar14 + *(int *)(lVar5 + 0x30));
        *(undefined **)(lVar14 + *(int *)(lVar5 + 0x34)) = PTR___swiftEmptyArrayStorage_1009ce0b8;
        (*pcVar12)(lVar14);
        FUN_10000e410(lVar14,FUN_1001c5e3c);
      }
      _os_unfair_lock_unlock(*(long *)(unaff_x22 + 0x50) + 0x10);
      lVar13 = (long)dVar19;
    }
  }
  *(long *)(unaff_x22 + 0x100) = lVar13;
  (extension_Swift)::Swift::Clock::_get_continuous();
  *(undefined8 *)(unaff_x22 + 0x30) = 0;
  *(undefined8 *)(unaff_x22 + 0x28) = 500000000000000000;
  *(undefined8 *)(unaff_x22 + 0x10) = 0;
  *(undefined8 *)(unaff_x22 + 0x18) = 0;
  *(undefined1 *)(unaff_x22 + 0x20) = 1;
  _swift_task_switch(FUN_1002efecc,0,0);
  return;
}

