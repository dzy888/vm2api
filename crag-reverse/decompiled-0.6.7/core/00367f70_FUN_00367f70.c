// FUN_00367f70

ulong FUN_00367f70(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  int **ppiVar16;
  int **ppiVar17;
  int iVar18;
  ulong uVar19;
  int *piVar20;
  ulong uVar21;
  bool bVar22;
  undefined1 auVar23 [12];
  undefined2 local_a3;
  char local_a1;
  int *local_a0;
  int *local_98;
  int *local_90;
  long local_88;
  undefined8 local_80;
  long *local_78;
  uint local_6c;
  long *local_68;
  long local_60;
  long local_58;
  long local_50;
  uint local_48;
  undefined1 local_40 [12];
  
  lVar15 = *param_1;
  local_a3 = 1;
  local_a1 = '\x01';
  piVar20 = (int *)param_1[3];
  LOCK();
  lVar10 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 == 0 || SCARRY8(lVar10,1) != *param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar10 = *(long *)(piVar20 + 6);
  local_78 = param_2;
  if (lVar10 == *(long *)(piVar20 + 2)) {
                    /* try { // try from 00367fb3 to 00367fbb has its CatchHandler @ 00368808 */
    FUN_006fa0b0(piVar20 + 2);
  }
  lVar1 = *(long *)(piVar20 + 4);
  *(long **)(lVar1 + lVar10 * 0x18) = param_2;
  *(long *)(lVar1 + 8 + lVar10 * 0x18) = lVar15;
  *(undefined2 **)(lVar1 + 0x10 + lVar10 * 0x18) = &local_a3;
  *(long *)(piVar20 + 6) = lVar10 + 1;
  local_90 = piVar20 + 0x14;
  local_a0 = *(int **)(piVar20 + 0x16);
  local_88 = *(long *)(piVar20 + 0x18);
  piVar20[0x18] = 0;
  puVar4 = PTR_syscall_00713b00;
  piVar20[0x19] = 0;
  local_98 = local_a0 + local_88 * 6;
  local_80 = 0;
  if (local_88 != 0) {
    do {
      plVar2 = *(long **)local_a0;
      LOCK();
      bVar22 = plVar2[3] == 0;
      if (bVar22) {
        plVar2[3] = *(long *)(local_a0 + 2);
      }
      UNLOCK();
      if (bVar22) {
        lVar10 = plVar2[2];
        LOCK();
        piVar9 = (int *)(lVar10 + 0x28);
        iVar18 = *piVar9;
        *piVar9 = 1;
        UNLOCK();
        if (iVar18 != -1) goto LAB_00368067;
        local_a0 = local_a0 + 6;
        (*(code *)puVar4)(0xca,lVar10 + 0x28,0x81,1);
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar10 = *plVar2;
        UNLOCK();
      }
      else {
LAB_00368067:
        LOCK();
        *plVar2 = *plVar2 + -1;
        lVar10 = *plVar2;
        UNLOCK();
        local_a0 = local_a0 + 6;
      }
      if (lVar10 == 0) {
        FUN_006d9690();
      }
    } while (local_a0 != local_98);
  }
                    /* try { // try from 00368099 to 003680a2 has its CatchHandler @ 0036881d */
  FUN_00251430(&local_a0);
  if ((((char)param_1[4] == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(piVar20 + 1) = 1;
  }
  LOCK();
  iVar18 = *piVar20;
  *piVar20 = 0;
  UNLOCK();
  if (iVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar20,0x81,1);
  }
  plVar2 = local_78;
  puVar5 = PTR___errno_location_00713b48;
  puVar4 = PTR_syscall_00713b00;
  uVar14 = *(uint *)((long *)param_1[1] + 1);
  local_68 = param_1;
  local_60 = lVar15;
  if (uVar14 != 0xffffffff) {
    local_58 = *(long *)param_1[1];
    local_6c = uVar14;
LAB_00368115:
    while (plVar2 = local_78, uVar19 = local_78[3], ppiVar16 = (int **)puVar4, uVar19 == 0) {
      auVar23 = FUN_006bd480(1);
      bVar22 = auVar23._0_8_ < local_58;
      if (auVar23._0_8_ == local_58) {
        bVar22 = auVar23._8_4_ < local_6c;
      }
      if (!bVar22) {
        uVar11 = 0;
        LOCK();
        uVar21 = plVar2[3];
        if (uVar21 == 0) {
          plVar2[3] = 1;
        }
        else {
          uVar11 = uVar21;
        }
        UNLOCK();
        uVar19 = 3;
        if (uVar11 < 3) {
          uVar19 = uVar11;
        }
        if (uVar21 == 0) {
          piVar20 = (int *)local_68[2];
          LOCK();
          iVar18 = *piVar20;
          if (iVar18 == 0) {
            *piVar20 = 1;
          }
          UNLOCK();
          if (iVar18 != 0) {
            FUN_00694de0(piVar20);
          }
          lVar10 = local_60;
          if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
            bVar6 = 0;
            cVar7 = (char)piVar20[1];
          }
          else {
            bVar6 = FUN_00694c00();
            bVar6 = bVar6 ^ 1;
            cVar7 = (char)piVar20[1];
          }
          if (cVar7 != '\0') {
            uVar19 = (ulong)local_98 >> 8;
            local_98 = (int *)CONCAT71((int7)uVar19,bVar6);
                    /* try { // try from 003686ae to 003686d1 has its CatchHandler @ 0036884f */
            local_a0 = piVar20;
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_a0,
                         &PTR_FUN_0070a3e8,&PTR_s__rustc_48a229ceaefd4985c50990b14_00707988);
          }
          lVar1 = *(long *)(piVar20 + 4);
          uVar19 = *(ulong *)(piVar20 + 6);
          lVar13 = uVar19 * 0x18;
          uVar21 = 0xffffffffffffffff;
          lVar15 = lVar1;
          do {
            if (lVar13 == 0) {
                    /* try { // try from 003687c4 to 003687cf has its CatchHandler @ 00368836 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007079a0);
            }
            uVar21 = uVar21 + 1;
            lVar13 = lVar13 + -0x18;
            plVar2 = (long *)(lVar15 + 8);
            lVar15 = lVar15 + 0x18;
          } while (*plVar2 != lVar10);
          if (uVar19 <= uVar21) {
LAB_003687e0:
                    /* try { // try from 003687e0 to 003687f1 has its CatchHandler @ 00368836 */
                    /* WARNING: Subroutine does not return */
            FUN_00651c28(uVar21,uVar19,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070a588);
          }
          plVar2 = *(long **)(lVar1 + uVar21 * 0x18);
          (*(code *)PTR_memmove_00713b20)
                    (lVar1 + uVar21 * 0x18,lVar1 + uVar21 * 0x18 + 0x18,(~uVar21 + uVar19) * 0x18);
          uVar19 = uVar19 - 1;
          *(ulong *)(piVar20 + 6) = uVar19;
          if (plVar2 == (long *)0x0) goto LAB_003687e0;
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
            FUN_006d9690(plVar2);
          }
          if ((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) {
            cVar7 = FUN_00694c00();
            if (cVar7 == '\0') {
              *(undefined1 *)(piVar20 + 1) = 1;
            }
          }
          LOCK();
          iVar18 = *piVar20;
          *piVar20 = 0;
          UNLOCK();
          if (iVar18 == 2) {
            (*(code *)PTR_syscall_00713b00)(0xca,piVar20,0x81,1);
          }
          if (local_a1 == '\0') {
            local_a1 = 0;
                    /* WARNING: Subroutine does not return */
            FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007079b8);
          }
          uVar19 = 0;
          goto LAB_0036861d;
        }
        goto LAB_00368325;
      }
      local_50 = local_58;
      local_48 = local_6c;
      local_40 = auVar23;
      FUN_006bd370(&local_a0,&local_50,local_40);
      iVar18 = 0;
      if ((char)local_a0 == '\0') goto LAB_003681a0;
      lVar10 = plVar2[2];
      LOCK();
      piVar20 = (int *)(lVar10 + 0x28);
      *piVar20 = *piVar20 + -1;
      UNLOCK();
      if (*piVar20 != 0) goto LAB_003681b8;
    }
    goto LAB_00368317;
  }
  ppiVar16 = &local_98;
  while( true ) {
    uVar19 = plVar2[3];
    if (uVar19 != 0) break;
    lVar10 = plVar2[2];
    LOCK();
    piVar20 = (int *)(lVar10 + 0x28);
    *piVar20 = *piVar20 + -1;
    UNLOCK();
    if (*piVar20 != 0) {
      piVar20 = (int *)(lVar10 + 0x28);
      do {
        local_a0 = (int *)0x0;
        while (*piVar20 == -1) {
          ppiVar17 = (int **)0x0;
          if ((char)local_a0 != '\0') {
            ppiVar17 = ppiVar16;
          }
          lVar10 = (*(code *)puVar4)(0xca,piVar20,0x89,0xffffffff,ppiVar17,0,0xffffffff);
          if ((-1 < lVar10) || (piVar9 = (int *)(*(code *)puVar5)(), *piVar9 != 4)) break;
        }
        LOCK();
        iVar18 = *piVar20;
        if (iVar18 == 1) {
          *piVar20 = 0;
        }
        UNLOCK();
      } while (iVar18 != 1);
    }
  }
LAB_00368317:
  puVar4 = PTR_sched_yield_00713b68;
  if (uVar19 - 1 < 2) {
LAB_00368325:
                    /* WARNING: Could not recover jumptable at 0x00368333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar19 = (*(code *)(&DAT_00158c44 + *(int *)(&DAT_00158c44 + uVar19 * 4)))();
    return uVar19;
  }
  uVar19 = CONCAT71((int7)((ulong)ppiVar16 >> 8),2);
  if (local_a3._1_1_ == '\0') {
    uVar14 = 0;
    do {
      if (uVar14 < 7) {
        if (uVar14 != 0) {
          uVar12 = uVar14 * uVar14;
          uVar8 = uVar12 & 7;
          if (6 < uVar12 - 1) {
            uVar12 = uVar12 & 0xfffffff8;
            do {
              uVar12 = uVar12 - 8;
            } while (uVar12 != 0);
            if (uVar8 == 0) goto LAB_00368483;
          }
          do {
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      else {
        (*(code *)puVar4)();
      }
LAB_00368483:
      uVar14 = uVar14 + 1;
    } while (local_a3._1_1_ == '\0');
  }
LAB_0036861d:
  return uVar19 & 0xffffffff;
LAB_003681a0:
  lVar10 = plVar2[2];
  LOCK();
  piVar20 = (int *)(lVar10 + 0x28);
  *piVar20 = *piVar20 + -1;
  UNLOCK();
  iVar18 = (int)local_90;
  if (*piVar20 == 0) goto LAB_00368115;
LAB_003681b8:
  piVar20 = local_98;
  if ((char)local_a0 != '\0') {
    piVar20 = (int *)0x0;
  }
  auVar23 = FUN_006bd480(1);
  piVar9 = (int *)(auVar23._0_8_ + (long)piVar20);
  local_a0 = (int *)0x0;
  if ((long)piVar20 < 0 == SCARRY8(auVar23._0_8_,(long)piVar20)) {
    uVar14 = auVar23._8_4_ + iVar18;
    if (999999999 < uVar14) {
      bVar22 = SCARRY8((long)piVar9,1);
      piVar9 = (int *)((long)piVar9 + 1);
      if (bVar22) {
        local_a0 = (int *)0x0;
        goto LAB_0036820b;
      }
      uVar14 = uVar14 + 0xc4653600;
    }
    local_90 = (int *)(ulong)uVar14;
    local_a0 = (int *)0x1;
    local_98 = piVar9;
  }
LAB_0036820b:
  piVar20 = (int *)(lVar10 + 0x28);
  do {
    if (*piVar20 != -1) break;
    ppiVar16 = (int **)0x0;
    if ((char)local_a0 != '\0') {
      ppiVar16 = &local_98;
    }
    lVar10 = (*(code *)puVar4)(0xca,piVar20,0x89,0xffffffff,ppiVar16,0,0xffffffff);
    if (-1 < lVar10) break;
    piVar9 = (int *)(*(code *)puVar5)();
  } while (*piVar9 == 4);
  LOCK();
  *piVar20 = 0;
  UNLOCK();
  goto LAB_00368115;
}

