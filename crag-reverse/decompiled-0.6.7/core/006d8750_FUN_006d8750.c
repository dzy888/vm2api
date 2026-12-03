// FUN_006d8750

void FUN_006d8750(long param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  char cVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  bool bVar20;
  long lStack_248;
  undefined8 *local_240;
  undefined8 local_238;
  undefined8 local_230;
  ulong local_38;
  
  local_38 = 0;
  piVar1 = (int *)(param_1 + 0x18);
  LOCK();
  bVar20 = *(int *)(param_1 + 0x18) == 0;
  if (bVar20) {
    *(int *)(param_1 + 0x18) = 1;
  }
  UNLOCK();
  if (bVar20) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d879c;
LAB_006d8af6:
    bVar14 = FUN_00694c00();
    bVar14 = bVar14 ^ 1;
    uVar11 = local_38;
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d8af6;
LAB_006d879c:
    bVar14 = 0;
    uVar11 = local_38;
  }
  local_38 = uVar11;
  if ((param_2 & 5) != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x30);
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    uVar9 = *(undefined4 *)(param_1 + 0x38);
    uVar10 = *(undefined4 *)(param_1 + 0x3c);
    lVar18 = *(long *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (lVar18 != 0) {
      if (0x1f < uVar11) goto LAB_006d8b5e;
      *(undefined4 *)(&local_238 + uVar11 * 2) = uVar7;
      *(undefined4 *)((long)&local_238 + uVar11 * 0x10 + 4) = uVar8;
      *(undefined4 *)(&local_230 + uVar11 * 2) = uVar9;
      *(undefined4 *)((long)&local_230 + uVar11 * 0x10 + 4) = uVar10;
      local_38 = local_38 + 1;
    }
  }
  uVar11 = local_38;
  if ((param_2 & 10) != 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x44);
    uVar9 = *(undefined4 *)(param_1 + 0x48);
    uVar10 = *(undefined4 *)(param_1 + 0x4c);
    lVar18 = *(long *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (lVar18 != 0) {
      if (0x1f < local_38) {
LAB_006d8b5e:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(local_38,0x20,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712280);
      }
      lVar18 = local_38 * 0x10;
      *(undefined4 *)(&local_238 + local_38 * 2) = uVar7;
      *(undefined4 *)((long)&local_238 + lVar18 + 4) = uVar8;
      *(undefined4 *)(&local_230 + uVar11 * 2) = uVar9;
      *(undefined4 *)((long)&local_230 + lVar18 + 4) = uVar10;
      local_38 = local_38 + 1;
    }
  }
LAB_006d8830:
  do {
    if (local_38 < 0x20) {
      plVar3 = *(long **)(param_1 + 0x20);
LAB_006d8862:
      do {
        do {
          plVar16 = plVar3;
          uVar11 = local_38;
          if (plVar16 == (long *)0x0) goto LAB_006d8a34;
          plVar3 = (long *)plVar16[1];
          uVar4 = plVar16[4];
          uVar17 = -((uint)uVar4 & 1) & 5;
          uVar6 = uVar17 + 10;
          if ((uVar4 & 2) == 0) {
            uVar6 = uVar17;
          }
          uVar17 = uVar6 | 0x14;
          if ((uVar4 & 0x10) == 0) {
            uVar17 = uVar6;
          }
        } while (((uVar17 | (uint)uVar4 & 0x20) & param_2) == 0);
        if (*plVar16 == 0) {
          if (*(long **)(param_1 + 0x20) != plVar16) goto LAB_006d8a34;
          *(long **)(param_1 + 0x20) = plVar3;
          if (plVar3 == (long *)0x0) goto LAB_006d88d3;
LAB_006d88b6:
          *plVar3 = *plVar16;
        }
        else {
          *(long **)(*plVar16 + 8) = plVar3;
          if (plVar3 != (long *)0x0) goto LAB_006d88b6;
LAB_006d88d3:
          if (*(long **)(param_1 + 0x28) != plVar16) {
LAB_006d8a34:
            if ((((bVar14 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
               (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
              *(undefined1 *)(param_1 + 0x1c) = 1;
            }
            LOCK();
            iVar2 = *piVar1;
            *piVar1 = 0;
            UNLOCK();
            if (iVar2 == 2) {
              (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
            }
            lVar18 = local_38 << 4;
            local_38 = 0;
            plVar3 = &lStack_248;
            for (; lVar18 != 0; lVar18 = lVar18 + -0x10) {
                    /* try { // try from 006d8a94 to 006d8a96 has its CatchHandler @ 006d8bad */
              (**(code **)(plVar3[2] + 8))(plVar3[3]);
              plVar3 = plVar3 + 2;
            }
            puVar19 = &local_230;
            for (lVar18 = local_38 + 1; lVar18 != 1; lVar18 = lVar18 + -1) {
              plVar3 = puVar19 + -1;
              uVar5 = *puVar19;
              puVar19 = puVar19 + 2;
                    /* try { // try from 006d8ac4 to 006d8ac6 has its CatchHandler @ 006d8b82 */
              (**(code **)(*plVar3 + 0x18))(uVar5);
            }
            return;
          }
          *(long *)(param_1 + 0x28) = *plVar16;
        }
        *plVar16 = 0;
        plVar16[1] = 0;
        lVar12 = plVar16[2];
        uVar7 = *(undefined4 *)((long)plVar16 + 0x14);
        lVar13 = plVar16[3];
        uVar8 = *(undefined4 *)((long)plVar16 + 0x1c);
        lVar18 = plVar16[2];
        plVar16[2] = 0;
        if (lVar18 != 0) {
          *(undefined1 *)(plVar16 + 5) = 1;
          if (0x1f < local_38) {
                    /* try { // try from 006d8b4b to 006d8b6e has its CatchHandler @ 006d8b71 */
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(local_38,0x20,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712280);
          }
          lVar18 = local_38 * 0x10;
          *(int *)(&local_238 + local_38 * 2) = (int)lVar12;
          *(undefined4 *)((long)&local_238 + lVar18 + 4) = uVar7;
          *(int *)(&local_230 + uVar11 * 2) = (int)lVar13;
          *(undefined4 *)((long)&local_230 + lVar18 + 4) = uVar8;
          local_38 = local_38 + 1;
          if (0x1f < local_38) break;
          goto LAB_006d8862;
        }
      } while (local_38 < 0x20);
    }
    if ((((bVar14 & 1) == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    lVar18 = local_38 * 0x10;
    local_240 = &local_238 + local_38 * 2;
    local_38 = 0;
    plVar3 = &lStack_248;
    for (; lVar18 != 0; lVar18 = lVar18 + -0x10) {
                    /* try { // try from 006d89a5 to 006d89a7 has its CatchHandler @ 006d8bc2 */
      (**(code **)(plVar3[2] + 8))(plVar3[3]);
      plVar3 = plVar3 + 2;
    }
    LOCK();
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (iVar2 != 0) {
      FUN_00694de0(piVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006d8a08;
LAB_006d89c9:
      bVar14 = 0;
      goto LAB_006d8830;
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006d89c9;
LAB_006d8a08:
    bVar14 = FUN_00694c00();
    bVar14 = bVar14 ^ 1;
  } while( true );
}

