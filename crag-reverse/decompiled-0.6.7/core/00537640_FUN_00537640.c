// FUN_00537640

/* WARNING: Removing unreachable block (ram,0x00537ec1) */

undefined8 FUN_00537640(long param_1,undefined8 param_2)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  ulong auStack_468 [5];
  ushort local_440;
  char local_43e;
  long *local_438 [129];
  
  if ((*(char *)(param_1 + 0xb8) == '\x01') && (*(long *)(param_1 + 0xa0) != 0)) {
    return 0;
  }
  uVar8 = *(ulong *)(param_1 + 0x40);
  uVar10 = *(ulong *)(param_1 + 0x48);
  uVar13 = *(ulong *)(param_1 + 0x50);
  auStack_468[1] = *(ulong *)(param_1 + 0x68);
  if (auStack_468[1] == 0) {
    lVar3 = 0;
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    if (uVar13 <= *(ulong *)(param_1 + 0x60)) {
      uVar6 = uVar13;
    }
    lVar3 = *(ulong *)(param_1 + 0x60) - uVar6;
    lVar9 = auStack_468[1] - (uVar13 - lVar3);
    if (uVar13 - lVar3 <= auStack_468[1] && lVar9 != 0) {
      uVar6 = uVar13;
      goto LAB_005376c6;
    }
    uVar6 = lVar3 + auStack_468[1];
  }
  lVar9 = 0;
LAB_005376c6:
  plVar12 = *(long **)(param_1 + 0x58);
  local_438[1] = plVar12 + lVar3 * 10;
  local_438[2] = plVar12 + uVar6 * 10;
  local_438[4] = plVar12 + lVar9 * 10;
  auStack_468[3] = param_2;
  local_438[3] = plVar12;
  lVar3 = FUN_002f52b0(local_438 + 1);
  if ((uVar8 - uVar10) + lVar3 != 0) {
    local_438[0] = (long *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x78) == '\0') {
      lVar3 = *(long *)(param_1 + 0x38);
      do {
        if (uVar8 < uVar10) goto LAB_00537ee8;
        auVar15 = FUN_006f68f0(param_1,auStack_468[3],lVar3 + uVar10,uVar8 - uVar10);
        if (auVar15._0_8_ != 0) {
          if (auVar15._0_8_ == 2) {
            return 1;
          }
          return 0;
        }
        uVar10 = uVar10 + auVar15._8_8_;
        *(ulong *)(param_1 + 0x48) = uVar10;
        if (uVar8 == uVar10) {
          *local_438[0] = 0;
          local_438[0][1] = 0;
          return 0;
        }
      } while (auVar15._8_8_ != 0);
    }
    else {
      do {
        lVar3 = 0x38;
        do {
          *(undefined8 *)((long)auStack_468 + lVar3) = 1;
          *(undefined8 *)((long)auStack_468 + lVar3 + 8) = 0;
          *(undefined8 *)((long)auStack_468 + lVar3 + 0x10) = 1;
          *(undefined8 *)((long)auStack_468 + lVar3 + 0x18) = 0;
          *(undefined8 *)((long)auStack_468 + lVar3 + 0x20) = 1;
          *(undefined8 *)((long)local_438 + lVar3 + -8) = 0;
          *(undefined8 *)((long)local_438 + lVar3) = 1;
          *(undefined8 *)((long)local_438 + lVar3 + 8) = 0;
          lVar3 = lVar3 + 0x40;
        } while (lVar3 != 0x438);
        plVar4 = (long *)(uVar8 - uVar10);
        if (plVar4 == (long *)0x0) {
          uVar10 = 0;
          if (auStack_468[1] == 0) goto LAB_00537804;
LAB_005377b3:
          uVar8 = 0;
          if (uVar13 <= *(ulong *)(param_1 + 0x60)) {
            uVar8 = uVar13;
          }
          lVar3 = *(ulong *)(param_1 + 0x60) - uVar8;
          lVar9 = auStack_468[1] - (uVar13 - lVar3);
          if (auStack_468[1] < uVar13 - lVar3 || lVar9 == 0) {
            uVar13 = auStack_468[1] + lVar3;
            goto LAB_00537809;
          }
        }
        else {
          if (uVar8 < uVar10) {
LAB_00537ee8:
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(uVar10,uVar8,uVar8,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070dd90);
          }
          local_438[1] = (long *)(uVar10 + *(long *)(param_1 + 0x38));
          uVar10 = 1;
          local_438[2] = plVar4;
          if (auStack_468[1] != 0) goto LAB_005377b3;
LAB_00537804:
          lVar3 = 0;
          uVar13 = 0;
LAB_00537809:
          lVar9 = 0;
        }
        if (plVar12 + lVar3 * 10 != plVar12 + uVar13 * 10) {
          plVar12 = plVar12 + lVar3 * 10;
LAB_00537875:
                    /* WARNING: Could not recover jumptable at 0x00537895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (*(code *)(&DAT_0015bd7c + *(int *)(&DAT_0015bd7c + *plVar12 * 4)))();
          return uVar5;
        }
        if (plVar12 != plVar12 + lVar9 * 10) goto LAB_00537875;
        if (0x40 < uVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar10,0x40,&PTR_s__work_vendor_hyper_1_12_0_src_pr_0070c070,0x40 - uVar10,
                       plVar12 + lVar9 * 10);
        }
        lVar3 = *(long *)(param_1 + 0x10);
        if (*(int *)(param_1 + 0x18) == -1) {
          FUN_006e1360(auStack_468 + 4,lVar3,auStack_468[3],1);
          if (local_43e == -1) {
            return 1;
          }
          if (local_43e != '\x02') {
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711f58);
          }
          return 0;
        }
        lVar9 = lVar3;
        while( true ) {
          FUN_006e1360(auStack_468 + 4,lVar9,auStack_468[3],1);
          uVar1 = local_440;
          uVar8 = auStack_468[4];
          if (local_43e == -1) {
            return 1;
          }
          if (local_43e == '\x02') {
            return 0;
          }
          uVar6 = (*(code *)PTR_writev_00713cd0)
                            (*(undefined4 *)(param_1 + 0x18),local_438 + 1,uVar10);
          if (uVar6 != 0xffffffffffffffff) break;
          puVar7 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
          }
          cVar2 = (**(code **)(PTR_PTR_00715df0 + 8))(*puVar7);
          if (cVar2 != '\r') {
            return 0;
          }
          uVar13 = *(ulong *)(lVar3 + 0x90);
          do {
            if (((uint)(uVar13 >> 0x10) & 0x7fff) != (uint)uVar1) break;
            LOCK();
            uVar6 = *(ulong *)(lVar3 + 0x90);
            bVar14 = uVar13 == uVar6;
            if (bVar14) {
              *(ulong *)(lVar3 + 0x90) =
                   (ulong)((uint)uVar13 & 0x80000000) + (ulong)uVar1 * 0x10000 |
                   (ulong)((uint)uVar13 & ((uint)uVar8 & 0x33 ^ 0x3f));
            }
            else {
              uVar13 = uVar6;
            }
            UNLOCK();
          } while (!bVar14);
          lVar9 = *(long *)(param_1 + 0x10);
        }
        uVar8 = *(ulong *)(param_1 + 0x40);
        uVar10 = uVar8 - *(long *)(param_1 + 0x48);
        if (uVar6 < uVar10 == uVar10 < uVar6) {
          *(undefined8 *)(param_1 + 0x40) = 0;
          *(undefined8 *)(param_1 + 0x48) = 0;
LAB_00537d73:
          uVar10 = 0;
          uVar8 = 0;
        }
        else {
          if ((char)((uVar6 < uVar10) - (uVar10 < uVar6)) != '\x01') {
            *(undefined8 *)(param_1 + 0x40) = 0;
            *(undefined8 *)(param_1 + 0x48) = 0;
            if (uVar6 - uVar10 != 0) {
              auStack_468[2] = *(ulong *)(param_1 + 0x50);
              auStack_468[1] = *(long *)(param_1 + 0x58);
              if (*(long *)(param_1 + 0x68) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0065c9a0(&DAT_00169e53,0x14,&PTR_s__work_vendor_hyper_1_12_0_src_co_0070def8);
              }
              if (*(ulong *)(param_1 + 0x60) < auStack_468[2]) {
                uVar8 = 0;
              }
              else {
                uVar8 = auStack_468[2];
              }
              lVar3 = (*(ulong *)(param_1 + 0x60) - uVar8) * 0x50;
                    /* WARNING: Could not recover jumptable at 0x00537c81. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar5 = (*(code *)(&DAT_0015bd90 +
                                *(int *)(&DAT_0015bd90 + *(long *)(auStack_468[1] + lVar3) * 4)))
                                (auStack_468[1] + lVar3,uVar6 - uVar10);
              return uVar5;
            }
            goto LAB_00537d73;
          }
          uVar10 = *(long *)(param_1 + 0x48) + uVar6;
          *(ulong *)(param_1 + 0x48) = uVar10;
        }
        uVar13 = *(ulong *)(param_1 + 0x50);
        auStack_468[1] = *(ulong *)(param_1 + 0x68);
        if (auStack_468[1] == 0) {
          lVar3 = 0;
          uVar11 = 0;
LAB_00537dba:
          lVar9 = 0;
        }
        else {
          uVar11 = 0;
          if (uVar13 <= *(ulong *)(param_1 + 0x60)) {
            uVar11 = uVar13;
          }
          lVar3 = *(ulong *)(param_1 + 0x60) - uVar11;
          lVar9 = auStack_468[1] - (uVar13 - lVar3);
          if (auStack_468[1] < uVar13 - lVar3 || lVar9 == 0) {
            uVar11 = lVar3 + auStack_468[1];
            goto LAB_00537dba;
          }
          uVar11 = uVar13;
        }
        auStack_468[2] = uVar8 - uVar10;
        plVar12 = *(long **)(param_1 + 0x58);
        local_438[1] = plVar12 + lVar3 * 10;
        local_438[2] = plVar12 + uVar11 * 10;
        local_438[4] = plVar12 + lVar9 * 10;
        local_438[3] = plVar12;
        lVar3 = FUN_002f52b0();
        if (lVar3 + auStack_468[2] == 0) {
          return 0;
        }
      } while (uVar6 != 0);
    }
  }
  return 0;
}

