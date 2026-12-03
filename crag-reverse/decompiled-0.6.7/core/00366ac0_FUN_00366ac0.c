// FUN_00366ac0

void FUN_00366ac0(undefined4 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  int **ppiVar19;
  ulong uVar20;
  bool bVar21;
  undefined1 auVar22 [12];
  int *local_e0;
  int *local_d8;
  int *local_d0;
  long local_c8;
  undefined8 local_c0;
  int *local_b8;
  undefined4 *local_b0;
  long local_a8;
  uint local_9c;
  long local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  undefined2 local_58;
  long local_50;
  uint local_48;
  undefined1 local_40 [12];
  
  local_a8 = *param_2;
  local_58 = 0x100;
  local_68 = -2;
  piVar10 = (int *)param_2[3];
  LOCK();
  lVar11 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  local_b0 = param_1;
  if (*param_3 == 0 || SCARRY8(lVar11,1) != *param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar11 = *(long *)(piVar10 + 0x12);
  local_b8 = piVar10;
  if (lVar11 == *(long *)(piVar10 + 0xe)) {
                    /* try { // try from 00366b1e to 00366b26 has its CatchHandler @ 00367475 */
    FUN_006fa0b0(piVar10 + 0xe);
  }
  lVar1 = *(long *)(piVar10 + 0x10);
  *(long **)(lVar1 + lVar11 * 0x18) = param_3;
  *(long *)(lVar1 + 8 + lVar11 * 0x18) = local_a8;
  *(undefined4 **)(lVar1 + 0x10 + lVar11 * 0x18) = &local_90;
  *(long *)(piVar10 + 0x12) = lVar11 + 1;
  local_d0 = piVar10 + 8;
  local_e0 = *(int **)(piVar10 + 10);
  local_c8 = *(long *)(piVar10 + 0xc);
  piVar10[0xc] = 0;
  puVar4 = PTR_syscall_00713b00;
  piVar10[0xd] = 0;
  local_d8 = local_e0 + local_c8 * 6;
  local_c0 = 0;
  if (local_c8 != 0) {
    do {
      plVar2 = *(long **)local_e0;
      LOCK();
      bVar21 = plVar2[3] == 0;
      if (bVar21) {
        plVar2[3] = *(long *)(local_e0 + 2);
      }
      UNLOCK();
      if (bVar21) {
        lVar11 = plVar2[2];
        LOCK();
        piVar10 = (int *)(lVar11 + 0x28);
        iVar18 = *piVar10;
        *piVar10 = 1;
        UNLOCK();
        if (iVar18 != -1) goto LAB_00366bd7;
        local_e0 = local_e0 + 6;
        (*(code *)puVar4)(0xca,lVar11 + 0x28,0x81,1);
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar11 = *plVar2;
        UNLOCK();
      }
      else {
LAB_00366bd7:
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar11 = *plVar2;
        UNLOCK();
        local_e0 = local_e0 + 6;
      }
      if (lVar11 == 0) {
        FUN_006d9690();
      }
    } while (local_e0 != local_d8);
  }
                    /* try { // try from 00366c0b to 00366c14 has its CatchHandler @ 003674bb */
  FUN_00251430(&local_e0);
  if ((((char)param_2[4] == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(local_b8 + 1) = 1;
  }
  LOCK();
  iVar18 = *local_b8;
  *local_b8 = 0;
  UNLOCK();
  if (iVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_b8,0x81,1);
  }
  puVar5 = PTR___errno_location_00713b48;
  puVar4 = PTR_syscall_00713b00;
  uVar16 = *(uint *)((long *)param_2[1] + 1);
  if (uVar16 != 0xffffffff) {
    local_98 = *(long *)param_2[1];
    local_9c = uVar16;
LAB_00366c94:
    while (uVar17 = param_3[3], uVar17 == 0) {
                    /* try { // try from 00366ca6 to 00366d61 has its CatchHandler @ 003674a1 */
      auVar22 = FUN_006bd480(1);
      bVar21 = auVar22._8_4_ < local_9c;
      if (auVar22._0_8_ != local_98) {
        bVar21 = auVar22._0_8_ < local_98;
      }
      if (!bVar21) {
        uVar13 = 0;
        LOCK();
        uVar20 = param_3[3];
        if (uVar20 == 0) {
          param_3[3] = 1;
        }
        else {
          uVar13 = uVar20;
        }
        UNLOCK();
        uVar17 = 3;
        if (uVar13 < 3) {
          uVar17 = uVar13;
        }
        if (uVar20 == 0) {
          piVar10 = (int *)param_2[2];
          LOCK();
          iVar18 = *piVar10;
          if (iVar18 == 0) {
            *piVar10 = 1;
          }
          UNLOCK();
          if (iVar18 != 0) {
            FUN_00694de0(piVar10);
          }
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            bVar7 = 0;
            cVar8 = (char)piVar10[1];
          }
          else {
            bVar7 = FUN_00694c00();
            bVar7 = bVar7 ^ 1;
            cVar8 = (char)piVar10[1];
          }
          if (cVar8 != '\0') {
            uVar17 = (ulong)local_d8 >> 8;
            local_d8 = (int *)CONCAT71((int7)uVar17,bVar7);
                    /* try { // try from 00367377 to 0036739a has its CatchHandler @ 003674a8 */
            local_e0 = piVar10;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e0,
                         &PTR_FUN_0070a3e8,&PTR_s__rustc_48a229ceaefd4985c50990b14_007078f8);
          }
          lVar1 = *(long *)(piVar10 + 0x10);
          uVar17 = *(ulong *)(piVar10 + 0x12);
          lVar15 = uVar17 * 0x18;
          uVar20 = 0xffffffffffffffff;
          lVar11 = lVar1;
          do {
            if (lVar15 == 0) {
                    /* try { // try from 0036741a to 00367425 has its CatchHandler @ 0036748c */
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00707910);
            }
            uVar20 = uVar20 + 1;
            lVar15 = lVar15 + -0x18;
            plVar2 = (long *)(lVar11 + 8);
            lVar11 = lVar11 + 0x18;
          } while (*plVar2 != local_a8);
          if (uVar20 < uVar17) {
            plVar2 = *(long **)(lVar1 + uVar20 * 0x18);
            (*(code *)PTR_memmove_00713b20)
                      (lVar1 + uVar20 * 0x18,lVar1 + uVar20 * 0x18 + 0x18,(~uVar20 + uVar17) * 0x18)
            ;
            uVar17 = uVar17 - 1;
            *(ulong *)(piVar10 + 0x12) = uVar17;
            if (plVar2 != (long *)0x0) {
              LOCK();
              *plVar2 = *plVar2 + -1;
              UNLOCK();
              if (*plVar2 == 0) {
                FUN_006d9690(plVar2);
              }
              puVar6 = local_b0;
              if ((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
                cVar8 = FUN_00694c00();
                if (cVar8 == '\0') {
                  *(undefined1 *)(piVar10 + 1) = 1;
                }
              }
              LOCK();
              iVar18 = *piVar10;
              *piVar10 = 0;
              UNLOCK();
              if (iVar18 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,piVar10,0x81,1);
              }
              lVar11 = local_68;
              *(undefined1 *)puVar6 = 0;
              *(undefined8 *)(puVar6 + 10) = 0xfffffffffffffffe;
              if (local_68 == -2) {
                return;
              }
                    /* try { // try from 003671b0 to 003671b9 has its CatchHandler @ 00367450 */
              FUN_00281130(&local_90);
              if ((int)lVar11 == -1) {
                return;
              }
              FUN_00252ac0(lVar11,local_60);
              return;
            }
          }
                    /* try { // try from 0036743c to 0036744d has its CatchHandler @ 0036748c */
                    /* WARNING: Subroutine does not return */
          FUN_00651c28(uVar20,uVar17,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a588);
        }
        goto LAB_00366eb4;
      }
      local_50 = local_98;
      local_48 = local_9c;
      local_40 = auVar22;
      FUN_006bd370(&local_e0,&local_50,local_40);
      if ((char)local_e0 != '\0') goto LAB_00366d40;
      lVar11 = param_3[2];
      LOCK();
      piVar10 = (int *)(lVar11 + 0x28);
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      piVar12 = local_d8;
      iVar18 = (int)local_d0;
      if (*piVar10 != 0) goto LAB_00366d58;
    }
    goto LAB_00366ea6;
  }
  while( true ) {
    uVar17 = param_3[3];
    if (uVar17 != 0) break;
    lVar11 = param_3[2];
    LOCK();
    piVar10 = (int *)(lVar11 + 0x28);
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (*piVar10 != 0) {
      piVar10 = (int *)(lVar11 + 0x28);
      do {
        local_e0 = (int *)0x0;
        while (*piVar10 == -1) {
          ppiVar19 = (int **)0x0;
          if ((char)local_e0 != '\0') {
            ppiVar19 = &local_d8;
          }
          lVar11 = (*(code *)puVar4)(0xca,piVar10,0x89,0xffffffff,ppiVar19,0,0xffffffff);
          if ((-1 < lVar11) || (piVar12 = (int *)(*(code *)puVar5)(), *piVar12 != 4)) break;
        }
        LOCK();
        iVar18 = *piVar10;
        if (iVar18 == 1) {
          *piVar10 = 0;
        }
        UNLOCK();
      } while (iVar18 != 1);
    }
  }
LAB_00366ea6:
  puVar4 = PTR_sched_yield_00713b68;
  if (uVar17 - 1 < 2) {
LAB_00366eb4:
                    /* WARNING: Could not recover jumptable at 0x00366ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_00158c24 + *(int *)(&DAT_00158c24 + uVar17 * 4)))();
    return;
  }
  if ((char)local_58 == '\0') {
    uVar16 = 0;
    do {
      if (uVar16 < 7) {
        if (uVar16 != 0) {
          uVar14 = uVar16 * uVar16;
          uVar9 = uVar14 & 7;
          if (6 < uVar14 - 1) {
            uVar14 = uVar14 & 0xfffffff8;
            do {
              uVar14 = uVar14 - 8;
            } while (uVar14 != 0);
            if (uVar9 == 0) goto LAB_003671f3;
          }
          do {
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      else {
        (*(code *)puVar4)();
      }
LAB_003671f3:
      uVar16 = uVar16 + 1;
    } while ((char)local_58 == '\0');
  }
  lVar11 = local_68;
  local_68 = 0xfffffffffffffffe;
  if (lVar11 == -2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00707958);
  }
  *(undefined8 *)(local_b0 + 8) = local_70;
  *(undefined8 *)(local_b0 + 4) = local_80;
  *(undefined8 *)(local_b0 + 6) = uStack_78;
  *local_b0 = local_90;
  local_b0[1] = uStack_8c;
  local_b0[2] = uStack_88;
  local_b0[3] = uStack_84;
  *(long *)(local_b0 + 10) = lVar11;
  *(undefined8 *)(local_b0 + 0xc) = local_60;
  return;
LAB_00366d40:
  lVar11 = param_3[2];
  LOCK();
  piVar10 = (int *)(lVar11 + 0x28);
  *piVar10 = *piVar10 + -1;
  UNLOCK();
  piVar12 = (int *)0x0;
  iVar18 = 0;
  if (*piVar10 == 0) goto LAB_00366c94;
LAB_00366d58:
  auVar22 = FUN_006bd480(1);
  piVar10 = (int *)(auVar22._0_8_ + (long)piVar12);
  if ((long)piVar12 < 0 == SCARRY8(auVar22._0_8_,(long)piVar12)) {
    uVar16 = auVar22._8_4_ + iVar18;
    if (999999999 < uVar16) {
      bVar21 = SCARRY8((long)piVar10,1);
      piVar10 = (int *)((long)piVar10 + 1);
      if (bVar21) goto LAB_00366e01;
      uVar16 = uVar16 + 0xc4653600;
    }
    local_d0 = (int *)(ulong)uVar16;
    local_e0 = (int *)0x1;
    local_d8 = piVar10;
  }
  else {
LAB_00366e01:
    local_e0 = (int *)0x0;
  }
  piVar10 = (int *)(lVar11 + 0x28);
  do {
    if (*piVar10 != -1) break;
    ppiVar19 = (int **)0x0;
    if ((char)local_e0 != '\0') {
      ppiVar19 = &local_d8;
    }
    lVar11 = (*(code *)puVar4)(0xca,piVar10,0x89,0xffffffff,ppiVar19,0,0xffffffff);
    if (-1 < lVar11) break;
    piVar12 = (int *)(*(code *)puVar5)();
  } while (*piVar12 == 4);
  LOCK();
  *piVar10 = 0;
  UNLOCK();
  goto LAB_00366c94;
}

