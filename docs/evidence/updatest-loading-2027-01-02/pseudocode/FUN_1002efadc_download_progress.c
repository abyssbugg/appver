
void FUN_1002efadc(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  Date DVar7;
  char *pcVar8;
  undefined1 uVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long unaff_x22;
  undefined8 uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined8 local_88;
  
  if (*(char *)(unaff_x22 + 0x21) == '\x01') {
    uVar13 = *(undefined8 *)(unaff_x22 + 0x60);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x50);
  }
  else {
    auVar21 = FUN_100200e20(*(undefined8 *)(unaff_x22 + 0x40));
    *(undefined1 (*) [16])(unaff_x22 + 0xf0) = auVar21;
    bVar5 = (extension_Swift)::Swift::Task::_get_isCancelled((Task)auVar21._0_8_);
    if (!bVar5) {
      auVar22 = FUN_10020053c(*(undefined8 *)(unaff_x22 + 0xf0),*(undefined8 *)(unaff_x22 + 0xf8),
                              *(undefined8 *)(unaff_x22 + 0x48));
      *(char *)(unaff_x22 + 0x22) = auVar22[8];
      if ((auVar22._8_4_ & 0xff) == 1) {
        lVar17 = -1;
      }
      else {
        dVar18 = (double)auVar22._0_8_ / (double)*(long *)(unaff_x22 + 0xe8);
        dVar20 = 1.0;
        if (dVar18 <= 1.0) {
          dVar20 = dVar18;
        }
        dVar18 = dVar20 * 100.0;
        if (0x7fefffffffffffff < (ulong)ABS(dVar18)) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1002efec4);
          (*pcVar10)();
        }
        if (dVar18 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1002efec8);
          (*pcVar10)();
        }
        if (9.223372036854776e+18 <= dVar18) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1002efecc);
          (*pcVar10)();
        }
        lVar17 = (long)dVar18;
        if (lVar17 != -1) {
          lVar14 = *(long *)(unaff_x22 + 0x50);
          _os_unfair_lock_lock(lVar14 + 0x10);
          dVar18 = *(double *)(lVar14 + 0x18);
          if (dVar18 < 0.6) {
            dVar19 = dVar20 * 0.2 + 0.4;
            if (dVar19 < dVar18) {
              dVar19 = dVar18;
            }
            *(double *)(*(long *)(unaff_x22 + 0x50) + 0x18) = dVar19;
            if (1.0 <= dVar20) {
              local_88 = 0xd000000000000014;
              uVar6 = thunk_FUN_100477f7c(dVar19,&
                                                 PTR___type_metadata_for_Swift___StaticArrayStorage_1009ae068
                                         );
              pcVar8 = " updated successfully";
              uVar9 = 2;
            }
            else {
              pcVar8 = "Extracting update...";
              local_88 = 0xd000000000000015;
              uVar9 = 1;
              uVar6 = 0;
            }
            lVar12 = *(long *)(unaff_x22 + 0xd8);
            uVar13 = *(undefined8 *)(unaff_x22 + 0xc0);
            lVar4 = *(long *)(unaff_x22 + 200);
            lVar14 = *(long *)(unaff_x22 + 0xb0);
            uVar2 = *(undefined8 *)(unaff_x22 + 0xb8);
            uVar16 = *(undefined8 *)(unaff_x22 + 0xa8);
            uVar3 = *(undefined8 *)(unaff_x22 + 0x68);
            pcVar10 = *(code **)(unaff_x22 + 0x58);
            uVar11 = *(undefined8 *)(unaff_x22 + 0x48);
            DVar7 = Foundation::Date::typeMetadataAccessor();
            lVar15 = *(long *)(DVar7.unknown + -8);
            (**(code **)(lVar15 + 0x38))(uVar13,1,1,DVar7.unknown);
            Foundation::UUID::init();
            (**(code **)(lVar14 + 0x20))(lVar12,uVar2,uVar16);
            FUN_10001f9f8(uVar3,lVar12 + *(int *)(lVar4 + 0x14),FUN_1001e329c);
            *(undefined1 *)(lVar12 + *(int *)(lVar4 + 0x18)) = uVar9;
            *(double *)(lVar12 + *(int *)(lVar4 + 0x1c)) = dVar19;
            *(bool *)(lVar12 + *(int *)(lVar4 + 0x20)) = dVar20 < 1.0;
            puVar1 = (undefined8 *)(lVar12 + *(int *)(lVar4 + 0x24));
            *puVar1 = uVar6;
            *(bool *)(puVar1 + 1) = 1.0 > dVar20;
            puVar1 = (undefined8 *)(lVar12 + *(int *)(lVar4 + 0x28));
            *puVar1 = local_88;
            puVar1[1] = (ulong)pcVar8 | 0x8000000000000000;
            (**(code **)(lVar15 + 0x10))(lVar12 + *(int *)(lVar4 + 0x2c),uVar11,DVar7.unknown);
            FUN_1000bd7fc(uVar13,lVar12 + *(int *)(lVar4 + 0x30));
            *(undefined **)(lVar12 + *(int *)(lVar4 + 0x34)) =
                 PTR___swiftEmptyArrayStorage_1009ce0b8;
            (*pcVar10)(lVar12);
            FUN_10000e410(lVar12,FUN_1001c5e3c);
          }
          _os_unfair_lock_unlock(*(long *)(unaff_x22 + 0x50) + 0x10);
        }
      }
      *(long *)(unaff_x22 + 0x100) = lVar17;
      (extension_Swift)::Swift::Clock::_get_continuous();
      *(undefined8 *)(unaff_x22 + 0x30) = 0;
      *(undefined8 *)(unaff_x22 + 0x28) = 500000000000000000;
      *(undefined8 *)(unaff_x22 + 0x10) = 0;
      *(undefined8 *)(unaff_x22 + 0x18) = 0;
      *(undefined1 *)(unaff_x22 + 0x20) = 1;
      _swift_task_switch(FUN_1002efecc,0,0);
      return;
    }
    uVar13 = *(undefined8 *)(unaff_x22 + 0x60);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x50);
    _swift_bridgeObjectRelease(auVar21._8_8_);
  }
  _swift_release(uVar6);
  _swift_release(uVar13);
  uVar6 = *(undefined8 *)(unaff_x22 + 0xd0);
  uVar13 = *(undefined8 *)(unaff_x22 + 0xb8);
  uVar3 = *(undefined8 *)(unaff_x22 + 0xc0);
  uVar16 = *(undefined8 *)(unaff_x22 + 0xa0);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x80);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x88);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0xd8));
  _swift_task_dealloc(uVar6);
  _swift_task_dealloc(uVar3);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar16);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001002efbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

