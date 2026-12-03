// FUN_003674f0

void FUN_003674f0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  int **ppiVar20;
  ulong uVar21;
  bool bVar22;
  undefined1 auVar23 [12];
  int *local_e0;
  int *local_d8;
  int *local_d0;
  long local_c8;
  undefined8 local_c0;
  int *local_b8;
  undefined8 *local_b0;
  long local_a8;
  uint local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined2 local_60;
  long local_58;
  long local_50;
  uint local_48;
  undefined1 local_40 [12];
  
  local_a8 = param_2[2];
  local_68 = param_2[0xb];
  local_98 = *(undefined4 *)(param_2 + 5);
  uStack_94 = *(undefined4 *)((long)param_2 + 0x2c);
  uStack_90 = *(undefined4 *)(param_2 + 6);
  uStack_8c = *(undefined4 *)((long)param_2 + 0x34);
  local_88 = *(undefined4 *)(param_2 + 7);
  uStack_84 = *(undefined4 *)((long)param_2 + 0x3c);
  uStack_80 = *(undefined4 *)(param_2 + 8);
  uStack_7c = *(undefined4 *)((long)param_2 + 0x44);
  local_78 = *(undefined4 *)(param_2 + 9);
  uStack_74 = *(undefined4 *)((long)param_2 + 0x4c);
  uStack_70 = param_2[10];
  local_60 = 0x100;
  piVar11 = (int *)*param_2;
  LOCK();
  lVar12 = *param_3;
  *param_3 = *param_3 + 1;
  UNLOCK();
  local_b0 = param_1;
  if (*param_3 == 0 || SCARRY8(lVar12,1) != *param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar12 = *(long *)(piVar11 + 6);
  local_b8 = piVar11;
  if (lVar12 == *(long *)(piVar11 + 2)) {
                    /* try { // try from 0036756c to 00367574 has its CatchHandler @ 00367ef9 */
    FUN_006fa0b0(piVar11 + 2);
  }
  lVar1 = *(long *)(piVar11 + 4);
  *(long **)(lVar1 + lVar12 * 0x18) = param_3;
  *(long *)(lVar1 + 8 + lVar12 * 0x18) = local_a8;
  *(undefined4 **)(lVar1 + 0x10 + lVar12 * 0x18) = &local_98;
  *(long *)(piVar11 + 6) = lVar12 + 1;
  local_d0 = piVar11 + 0x14;
  local_e0 = *(int **)(piVar11 + 0x16);
  local_c8 = *(long *)(piVar11 + 0x18);
  piVar11[0x18] = 0;
  puVar4 = PTR_syscall_00713b00;
  piVar11[0x19] = 0;
  local_d8 = local_e0 + local_c8 * 6;
  local_c0 = 0;
  if (local_c8 != 0) {
    do {
      plVar2 = *(long **)local_e0;
      LOCK();
      bVar22 = plVar2[3] == 0;
      if (bVar22) {
        plVar2[3] = *(long *)(local_e0 + 2);
      }
      UNLOCK();
      if (bVar22) {
        lVar12 = plVar2[2];
        LOCK();
        piVar11 = (int *)(lVar12 + 0x28);
        iVar19 = *piVar11;
        *piVar11 = 1;
        UNLOCK();
        if (iVar19 != -1) goto LAB_00367627;
        local_e0 = local_e0 + 6;
        (*(code *)puVar4)(0xca,lVar12 + 0x28,0x81,1);
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar12 = *plVar2;
        UNLOCK();
      }
      else {
LAB_00367627:
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar12 = *plVar2;
        UNLOCK();
        local_e0 = local_e0 + 6;
      }
      if (lVar12 == 0) {
        FUN_006d9690();
      }
    } while (local_e0 != local_d8);
  }
                    /* try { // try from 0036765b to 00367664 has its CatchHandler @ 00367f3f */
  FUN_00251430(&local_e0);
  if (((*(char *)(param_2 + 1) == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
    *(undefined1 *)(local_b8 + 1) = 1;
  }
  LOCK();
  iVar19 = *local_b8;
  *local_b8 = 0;
  UNLOCK();
  if (iVar19 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_b8,0x81,1);
  }
  puVar5 = PTR___errno_location_00713b48;
  puVar4 = PTR_syscall_00713b00;
  uVar17 = *(uint *)((long *)param_2[3] + 1);
  if (uVar17 != 0xffffffff) {
    local_58 = *(long *)param_2[3];
    local_9c = uVar17;
LAB_003676e4:
    while (uVar18 = param_3[3], uVar18 == 0) {
                    /* try { // try from 003676f6 to 003677b1 has its CatchHandler @ 00367f25 */
      auVar23 = FUN_006bd480(1);
      bVar22 = auVar23._8_4_ < local_9c;
      if (auVar23._0_8_ != local_58) {
        bVar22 = auVar23._0_8_ < local_58;
      }
      if (!bVar22) {
        uVar14 = 0;
        LOCK();
        uVar21 = param_3[3];
        if (uVar21 == 0) {
          param_3[3] = 1;
        }
        else {
          uVar14 = uVar21;
        }
        UNLOCK();
        uVar18 = 3;
        if (uVar14 < 3) {
          uVar18 = uVar14;
        }
        if (uVar21 == 0) {
          piVar11 = (int *)param_2[4];
          LOCK();
          iVar19 = *piVar11;
          if (iVar19 == 0) {
            *piVar11 = 1;
          }
          UNLOCK();
          if (iVar19 != 0) {
            FUN_00694de0(piVar11);
          }
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            bVar8 = 0;
            cVar9 = (char)piVar11[1];
          }
          else {
            bVar8 = FUN_00694c00();
            bVar8 = bVar8 ^ 1;
            cVar9 = (char)piVar11[1];
          }
          if (cVar9 != '\0') {
            uVar18 = (ulong)local_d8 >> 8;
            local_d8 = (int *)CONCAT71((int7)uVar18,bVar8);
                    /* try { // try from 00367de4 to 00367e07 has its CatchHandler @ 00367f2c */
            local_e0 = piVar11;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_e0,
                         &PTR_FUN_0070a3e8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00707988);
          }
          lVar1 = *(long *)(piVar11 + 4);
          uVar18 = *(ulong *)(piVar11 + 6);
          lVar16 = uVar18 * 0x18;
          uVar21 = 0xffffffffffffffff;
          lVar12 = lVar1;
          do {
            if (lVar16 == 0) {
                    /* try { // try from 00367ea0 to 00367eab has its CatchHandler @ 00367f10 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007079a0);
            }
            uVar21 = uVar21 + 1;
            lVar16 = lVar16 + -0x18;
            plVar2 = (long *)(lVar12 + 8);
            lVar12 = lVar12 + 0x18;
          } while (*plVar2 != local_a8);
          if (uVar21 < uVar18) {
            plVar2 = *(long **)(lVar1 + uVar21 * 0x18);
            (*(code *)PTR_memmove_00713b20)
                      (lVar1 + uVar21 * 0x18,lVar1 + uVar21 * 0x18 + 0x18,(~uVar21 + uVar18) * 0x18)
            ;
            uVar18 = uVar18 - 1;
            *(ulong *)(piVar11 + 6) = uVar18;
            if (plVar2 != (long *)0x0) {
              LOCK();
              *plVar2 = *plVar2 + -1;
              UNLOCK();
              if (*plVar2 == 0) {
                FUN_006d9690(plVar2);
              }
              if ((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
                cVar9 = FUN_00694c00();
                if (cVar9 == '\0') {
                  *(undefined1 *)(piVar11 + 1) = 1;
                }
              }
              LOCK();
              iVar19 = *piVar11;
              *piVar11 = 0;
              UNLOCK();
              if (iVar19 == 2) {
                (*(code *)PTR_syscall_00713b00)(0xca,piVar11,0x81,1);
              }
              lVar12 = uStack_70;
              uVar6 = (undefined4)uStack_70;
              uVar7 = uStack_70._4_4_;
              uStack_70 = 0xfffffffffffffffe;
              if (lVar12 == -2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00367e5d to 00367e61 has its CatchHandler @ 00367f3f */
                FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007079b8);
              }
              local_b0[5] = CONCAT44(uStack_74,local_78);
              local_b0[3] = CONCAT44(uStack_84,local_88);
              local_b0[4] = CONCAT44(uStack_7c,uStack_80);
              local_b0[1] = CONCAT44(uStack_94,local_98);
              local_b0[2] = CONCAT44(uStack_8c,uStack_90);
              *local_b0 = 0;
              *(undefined4 *)(local_b0 + 6) = uVar6;
              *(undefined4 *)((long)local_b0 + 0x34) = uVar7;
              *(undefined4 *)(local_b0 + 7) = (undefined4)local_68;
              *(undefined4 *)((long)local_b0 + 0x3c) = local_68._4_4_;
              return;
            }
          }
                    /* try { // try from 00367ec2 to 00367ed3 has its CatchHandler @ 00367f10 */
                    /* WARNING: Subroutine does not return */
          FUN_00651c28(uVar21,uVar18,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a588);
        }
        goto LAB_00367904;
      }
      local_50 = local_58;
      local_48 = local_9c;
      local_40 = auVar23;
      FUN_006bd370(&local_e0,&local_50,local_40);
      if ((char)local_e0 != '\0') goto LAB_00367790;
      lVar12 = param_3[2];
      LOCK();
      piVar11 = (int *)(lVar12 + 0x28);
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      piVar13 = local_d8;
      iVar19 = (int)local_d0;
      if (*piVar11 != 0) goto LAB_003677a8;
    }
    goto LAB_003678f6;
  }
  while( true ) {
    uVar18 = param_3[3];
    if (uVar18 != 0) break;
    lVar12 = param_3[2];
    LOCK();
    piVar11 = (int *)(lVar12 + 0x28);
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (*piVar11 != 0) {
      piVar11 = (int *)(lVar12 + 0x28);
      do {
        local_e0 = (int *)0x0;
        while (*piVar11 == -1) {
          ppiVar20 = (int **)0x0;
          if ((char)local_e0 != '\0') {
            ppiVar20 = &local_d8;
          }
          lVar12 = (*(code *)puVar4)(0xca,piVar11,0x89,0xffffffff,ppiVar20,0,0xffffffff);
          if ((-1 < lVar12) || (piVar13 = (int *)(*(code *)puVar5)(), *piVar13 != 4)) break;
        }
        LOCK();
        iVar19 = *piVar11;
        if (iVar19 == 1) {
          *piVar11 = 0;
        }
        UNLOCK();
      } while (iVar19 != 1);
    }
  }
LAB_003678f6:
  puVar4 = PTR_sched_yield_00713b68;
  if (uVar18 - 1 < 2) {
LAB_00367904:
                    /* WARNING: Could not recover jumptable at 0x00367912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_00158c34 + *(int *)(&DAT_00158c34 + uVar18 * 4)))();
    return;
  }
  if ((char)local_60 == '\0') {
    uVar17 = 0;
    do {
      if (uVar17 < 7) {
        if (uVar17 != 0) {
          uVar15 = uVar17 * uVar17;
          uVar10 = uVar15 & 7;
          if (6 < uVar15 - 1) {
            uVar15 = uVar15 & 0xfffffff8;
            do {
              uVar15 = uVar15 - 8;
            } while (uVar15 != 0);
            if (uVar10 == 0) goto LAB_00367c73;
          }
          do {
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      else {
        (*(code *)puVar4)();
      }
LAB_00367c73:
      uVar17 = uVar17 + 1;
    } while ((char)local_60 == '\0');
  }
  lVar12 = uStack_70;
  *local_b0 = 2;
  if (uStack_70 != -2) {
                    /* try { // try from 00367a9d to 00367aa6 has its CatchHandler @ 00367ed6 */
    FUN_00281130(&local_98);
    if ((int)lVar12 != -1) {
      FUN_00252ac0(lVar12,local_68);
    }
  }
  return;
LAB_00367790:
  lVar12 = param_3[2];
  LOCK();
  piVar11 = (int *)(lVar12 + 0x28);
  *piVar11 = *piVar11 + -1;
  UNLOCK();
  piVar13 = (int *)0x0;
  iVar19 = 0;
  if (*piVar11 == 0) goto LAB_003676e4;
LAB_003677a8:
  auVar23 = FUN_006bd480(1);
  piVar11 = (int *)(auVar23._0_8_ + (long)piVar13);
  if ((long)piVar13 < 0 == SCARRY8(auVar23._0_8_,(long)piVar13)) {
    uVar17 = auVar23._8_4_ + iVar19;
    if (999999999 < uVar17) {
      bVar22 = SCARRY8((long)piVar11,1);
      piVar11 = (int *)((long)piVar11 + 1);
      if (bVar22) goto LAB_00367851;
      uVar17 = uVar17 + 0xc4653600;
    }
    local_d0 = (int *)(ulong)uVar17;
    local_e0 = (int *)0x1;
    local_d8 = piVar11;
  }
  else {
LAB_00367851:
    local_e0 = (int *)0x0;
  }
  piVar11 = (int *)(lVar12 + 0x28);
  do {
    if (*piVar11 != -1) break;
    ppiVar20 = (int **)0x0;
    if ((char)local_e0 != '\0') {
      ppiVar20 = &local_d8;
    }
    lVar12 = (*(code *)puVar4)(0xca,piVar11,0x89,0xffffffff,ppiVar20,0,0xffffffff);
    if (-1 < lVar12) break;
    piVar13 = (int *)(*(code *)puVar5)();
  } while (*piVar13 == 4);
  LOCK();
  *piVar11 = 0;
  UNLOCK();
  goto LAB_003676e4;
}

