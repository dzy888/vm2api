// FUN_006e1790

void FUN_006e1790(int *param_1,ulong param_2,int *param_3,byte param_4)

{
  ulong *puVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  char cVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined **ppuVar16;
  long lVar17;
  undefined *puVar18;
  long *plVar19;
  byte bVar20;
  int *piVar21;
  undefined8 *puVar22;
  ulong local_260;
  ulong *local_258;
  undefined1 *local_250;
  undefined *local_248;
  undefined1 *local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong local_38;
  
  local_38 = 0;
  local_260 = param_2;
  if (param_2 == 0) {
    if (((param_4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
      *(undefined1 *)(param_3 + 1) = 1;
    }
    LOCK();
    iVar3 = *param_3;
    *param_3 = 0;
    UNLOCK();
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_3,0x81,1);
    }
  }
  else {
    bVar20 = 0;
    do {
      piVar21 = param_3;
      if (param_4 == 2) {
        LOCK();
        iVar3 = *param_1;
        if (iVar3 == 0) {
          *param_1 = 1;
        }
        UNLOCK();
        if (iVar3 == 0) {
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e1814;
LAB_006e1941:
          param_4 = FUN_00694c00();
          param_4 = param_4 ^ 1;
        }
        else {
          FUN_00694de0(param_1);
          if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e1941;
LAB_006e1814:
          param_4 = 0;
        }
        piVar21 = param_1;
        if (local_38 < 0x20) {
          goto LAB_006e1856;
        }
      }
      else {
LAB_006e1856:
        do {
          uVar5 = local_38;
          lVar17 = *(long *)(piVar21 + 4);
          if (lVar17 == 0) {
            if (local_260 != 0) goto LAB_006e1990;
            goto LAB_006e19c5;
          }
          uVar14 = *(ulong *)(lVar17 + 0x20);
          do {
            uVar13 = uVar14;
            uVar15 = uVar13;
            if (local_260 < uVar13) {
              uVar15 = local_260;
            }
            LOCK();
            uVar4 = *(ulong *)(lVar17 + 0x20);
            if (uVar13 == uVar4) {
              *(ulong *)(lVar17 + 0x20) = uVar13 - uVar15;
              uVar14 = uVar13;
            }
            else {
              uVar14 = uVar4;
            }
            UNLOCK();
          } while (uVar13 != uVar4);
          uVar15 = local_260 - uVar15;
          bVar8 = local_260 < uVar13;
          local_260 = uVar15;
          if (bVar8) break;
          plVar19 = *(long **)(piVar21 + 4);
          if (plVar19 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_sy_00712268);
          }
          lVar17 = plVar19[2];
          *(long *)(piVar21 + 4) = lVar17;
          if (lVar17 == 0) {
            piVar21[2] = 0;
            piVar21[3] = 0;
          }
          else {
            *(undefined8 *)(lVar17 + 0x18) = 0;
          }
          plVar19[2] = 0;
          plVar19[3] = 0;
          lVar6 = *plVar19;
          uVar9 = *(undefined4 *)((long)plVar19 + 4);
          lVar11 = plVar19[1];
          uVar10 = *(undefined4 *)((long)plVar19 + 0xc);
          lVar17 = *plVar19;
          *plVar19 = 0;
          if (lVar17 != 0) {
            if (0x1f < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_006599f3(local_38,0x20,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712280);
            }
            lVar17 = local_38 * 0x10;
            *(int *)(&local_238 + local_38 * 2) = (int)lVar6;
            *(undefined4 *)((long)&local_238 + lVar17 + 4) = uVar9;
            *(int *)(&local_230 + uVar5 * 2) = (int)lVar11;
            *(undefined4 *)((long)&local_230 + lVar17 + 4) = uVar10;
            local_38 = local_38 + 1;
          }
        } while (local_38 < 0x20);
      }
      if ((bool)(~bVar20 & 1) || local_260 == 0) {
        bVar20 = bVar20 & local_260 == 0;
      }
      else {
LAB_006e1990:
        if (0x1fffffffffffffff < local_260) {
          local_258 = (ulong *)&DAT_00159890;
          ppuVar16 = &PTR_s__work_vendor_tokio_1_54_1_src_sy_00712238;
          puVar18 = &DAT_001626b9;
LAB_006e1b42:
          local_250 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006e1b42 to 006e1b9c has its CatchHandler @ 006e1be6 */
          FUN_00658950(puVar18,&local_258,ppuVar16);
        }
        LOCK();
        puVar1 = (ulong *)(param_1 + 8);
        uVar5 = *puVar1;
        *puVar1 = *puVar1 + local_260 * 2;
        UNLOCK();
        if (0x1fffffffffffffff < (uVar5 >> 1) + local_260) {
          local_258 = &local_260;
          local_248 = &DAT_00159890;
          local_240 = &LAB_00659a30;
          ppuVar16 = &PTR_s__work_vendor_tokio_1_54_1_src_sy_00712250;
          puVar18 = &DAT_00164207;
          goto LAB_006e1b42;
        }
        local_260 = 0;
LAB_006e19c5:
        bVar20 = 1;
      }
      if ((((param_4 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar12 = FUN_00694c00(), cVar12 == '\0')) {
        *(undefined1 *)(piVar21 + 1) = 1;
      }
      LOCK();
      iVar3 = *piVar21;
      *piVar21 = 0;
      UNLOCK();
      if (iVar3 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar21,0x81,1);
      }
      lVar17 = local_38 << 4;
      local_38 = 0;
      plVar19 = &local_238;
      for (; lVar17 != 0; lVar17 = lVar17 + -0x10) {
        lVar6 = *plVar19;
        plVar2 = plVar19 + 1;
        plVar19 = plVar19 + 2;
                    /* try { // try from 006e1a3a to 006e1a3c has its CatchHandler @ 006e1bd1 */
        (**(code **)(lVar6 + 8))(*plVar2);
      }
      param_4 = 2;
    } while (local_260 != 0);
  }
  puVar22 = &local_230;
  for (lVar17 = local_38 + 1; lVar17 != 1; lVar17 = lVar17 + -1) {
    plVar19 = puVar22 + -1;
    uVar7 = *puVar22;
    puVar22 = puVar22 + 2;
                    /* try { // try from 006e1ac4 to 006e1ac6 has its CatchHandler @ 006e1b9f */
    (**(code **)(*plVar19 + 0x18))(uVar7);
  }
  return;
}

