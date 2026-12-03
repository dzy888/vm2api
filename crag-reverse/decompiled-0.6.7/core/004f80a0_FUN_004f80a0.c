// FUN_004f80a0

/* WARNING: Type propagation algorithm not settling */

void FUN_004f80a0(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  long ***ppplVar5;
  code *pcVar6;
  long ****pppplVar7;
  long ****pppplVar8;
  long ****pppplVar9;
  code ****ppppcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  char cVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  long *plVar21;
  bool bVar22;
  undefined1 local_d1;
  long ****local_d0;
  long ****pppplStack_c8;
  long ****local_c0;
  long ****local_b8;
  long ****pppplStack_b0;
  code *local_a8;
  long ****local_98;
  long ****local_90;
  long ****pppplStack_88;
  code *local_80;
  long ****local_78;
  undefined1 *local_70;
  long ****local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  code ****local_48;
  undefined1 *local_40;
  long *local_38;
  
  local_90 = (long ****)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (local_90 == (long ****)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_98 = (long ****)&DAT_00000080;
  pppplStack_88 = (long ****)0x0;
  local_60 = (code ****)&local_98;
                    /* try { // try from 004f80ef to 004f80fb has its CatchHandler @ 004f8789 */
  FUN_002cf050(param_3,&local_60);
  pppplVar8 = pppplStack_88;
  pppplVar7 = local_90;
  if (local_98 == (long ****)0xffffffffffffffff) {
    local_48 = (code ****)local_90;
    local_b8 = (long ****)0x0;
    pppplStack_b0 = (long ****)0x1;
    local_a8 = (code *)0x0;
    local_50 = 0x60000020;
    local_60 = (code ****)&local_b8;
    uStack_58 = &PTR_LAB_0070d540;
    if (local_90[3] == (long ***)0x0) {
      cVar15 = FUN_00683400(local_90,&local_60);
    }
    else {
      pppplStack_88 = local_90 + 3;
      local_78 = local_90 + 4;
      local_98 = local_90;
      local_90 = (long ****)FUN_00683400;
      local_80 = (code *)&LAB_00659a30;
      local_70 = &LAB_00659a30;
                    /* try { // try from 004f828f to 004f82fc has its CatchHandler @ 004f87aa */
      cVar15 = FUN_00658980(&local_b8,&PTR_LAB_0070d540,&DAT_00167a9b,&local_98);
    }
    pcVar6 = local_a8;
    pppplVar9 = pppplStack_b0;
    pppplVar8 = local_b8;
    if (cVar15 != '\0') {
                    /* try { // try from 004f8405 to 004f8428 has its CatchHandler @ 004f87aa */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018c456,0x37,&local_d1,&DAT_0070a508,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
    }
    if (*pppplVar7 == (long ***)0x1) {
      ppplVar5 = pppplVar7[1];
      if ((1 < ((uint)ppplVar5 & 3) - 2) && (((ulong)ppplVar5 & 3) != 0)) {
                    /* try { // try from 004f834f to 004f8351 has its CatchHandler @ 004f86fb */
        (**(code **)((long)ppplVar5 + 0x17))((long)ppplVar5 - 1);
      }
    }
    else if ((*pppplVar7 == (long ***)0x0) && (pppplVar7[2] != (long ***)0x0)) {
      (*(code *)PTR_free_00713af8)(pppplVar7[1]);
    }
    (*(code *)PTR_free_00713af8)(pppplVar7);
    *param_1 = pppplVar8;
    param_1[1] = pppplVar9;
    param_1[2] = pcVar6;
    return;
  }
  local_d0 = local_98;
  pppplStack_c8 = local_90;
  local_c0 = pppplStack_88;
  if (local_98 == pppplStack_88) {
                    /* try { // try from 004f8378 to 004f8391 has its CatchHandler @ 004f8768 */
    FUN_002ca600(&local_d0,local_98,1,1,1);
  }
  *(code *)((long)pppplStack_c8 + (long)pppplVar8) = (code)0xa;
  local_c0 = (long ****)((long)pppplVar8 + 1);
  piVar2 = (int *)(param_2 + 0x348);
  LOCK();
  bVar22 = *(int *)(param_2 + 0x348) == 0;
  if (bVar22) {
    *(int *)(param_2 + 0x348) = 1;
  }
  UNLOCK();
  if (!bVar22) {
    FUN_00694de0(piVar2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_2 + 0x34c) != '\0') {
LAB_004f818f:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
        *(undefined1 *)(param_2 + 0x34c) = 1;
      }
LAB_004f819f:
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (iVar3 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
      }
      goto LAB_004f81ad;
    }
    bVar14 = 0;
    lVar19 = *(long *)(param_2 + 0x350);
    if (lVar19 == 0) goto LAB_004f8441;
LAB_004f82c1:
    LOCK();
    *(long *)(lVar19 + 0x1f0) = *(long *)(lVar19 + 0x1f0) + 1;
    UNLOCK();
    plVar21 = *(long **)(param_2 + 0x350);
    LOCK();
    lVar19 = *plVar21;
    *plVar21 = *plVar21 + 1;
    UNLOCK();
    if (*plVar21 == 0 || SCARRY8(lVar19,1) != *plVar21 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    plVar21 = *(long **)(param_2 + 0x350);
  }
  else {
    bVar14 = FUN_00694c00();
    if (*(char *)(param_2 + 0x34c) != '\0') {
      if (bVar14 != 0) goto LAB_004f818f;
      goto LAB_004f819f;
    }
    bVar14 = bVar14 ^ 1;
    lVar19 = *(long *)(param_2 + 0x350);
    if (lVar19 != 0) goto LAB_004f82c1;
LAB_004f8441:
    plVar21 = (long *)0x0;
  }
  if (((bVar14 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar15 = FUN_00694c00(), cVar15 == '\0')) {
    *(undefined1 *)(param_2 + 0x34c) = 1;
  }
  LOCK();
  iVar3 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  pppplVar7 = pppplStack_c8;
  pppplVar8 = local_c0;
  pppplVar9 = local_98;
  ppppcVar10 = local_48;
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81);
    pppplVar7 = pppplStack_c8;
    pppplVar8 = local_c0;
    pppplVar9 = local_98;
    ppppcVar10 = local_48;
  }
  pppplStack_c8 = pppplVar7;
  local_c0 = pppplVar8;
  local_98 = pppplVar9;
  if (plVar21 != (long *)0x0) {
    uVar18 = plVar21[0x3c];
    local_98 = (long ****)0x0;
    local_48 = (code ****)&local_98;
    do {
      local_38 = plVar21;
      if ((uVar18 & 1) != 0) {
        local_98 = (long ****)0x1;
LAB_004f8580:
        local_40 = &LAB_0062c990;
                    /* try { // try from 004f85ba to 004f85d2 has its CatchHandler @ 004f873e */
        local_b8 = local_d0;
        pppplStack_b0 = pppplVar7;
        local_a8 = (code *)pppplVar8;
        local_90 = local_d0;
        pppplStack_88 = pppplVar7;
        local_80 = (code *)pppplVar8;
        FUN_00651c70(&local_60,&DAT_001692bf,&local_48);
        if (local_90 != (long ****)0x0) {
          (*(code *)PTR_free_00713af8)(pppplStack_88);
        }
        param_1[2] = local_50;
        *(undefined4 *)param_1 = (undefined4)local_60;
        *(undefined4 *)((long)param_1 + 4) = local_60._4_4_;
        *(undefined4 *)(param_1 + 1) = (undefined4)uStack_58;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_58._4_4_;
        LOCK();
        plVar1 = plVar21 + 0x3e;
        *plVar1 = *plVar1 + -1;
        lVar19 = *plVar1;
        UNLOCK();
        goto joined_r0x004f8602;
      }
      if (uVar18 < 2) goto LAB_004f8580;
      LOCK();
      uVar4 = plVar21[0x3c];
      bVar22 = uVar18 == uVar4;
      if (bVar22) {
        plVar21[0x3c] = uVar18 - 2;
      }
      else {
        uVar18 = uVar4;
      }
      UNLOCK();
    } while (!bVar22);
    LOCK();
    plVar1 = plVar21 + 0x11;
    lVar19 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    local_98 = pppplVar9;
    local_68 = local_d0;
    local_48 = ppppcVar10;
                    /* try { // try from 004f84e0 to 004f84e7 has its CatchHandler @ 004f870f */
    lVar17 = FUN_00497a80(plVar21 + 0x10,lVar19);
    uVar20 = (uint)lVar19 & 0x1f;
    uVar18 = (ulong)uVar20;
    *(long *****)(lVar17 + uVar18 * 0x18) = local_68;
    *(long *****)(lVar17 + 8 + uVar18 * 0x18) = pppplVar7;
    *(long *****)(lVar17 + 0x10 + uVar18 * 0x18) = pppplVar8;
    LOCK();
    *(ulong *)(lVar17 + 0x310) = *(ulong *)(lVar17 + 0x310) | 1L << (sbyte)uVar20;
    UNLOCK();
    uVar18 = plVar21[0x22];
    do {
      LOCK();
      uVar4 = plVar21[0x22];
      bVar22 = uVar18 == uVar4;
      if (bVar22) {
        plVar21[0x22] = uVar18 | 2;
      }
      else {
        uVar18 = uVar4;
      }
      UNLOCK();
    } while (!bVar22);
    if (uVar18 == 0) {
      lVar19 = plVar21[0x20];
      plVar21[0x20] = 0;
      LOCK();
      plVar21[0x22] = 0;
      UNLOCK();
      if (lVar19 != 0) {
                    /* try { // try from 004f855e to 004f8560 has its CatchHandler @ 004f86f6 */
        (**(code **)(lVar19 + 8))(plVar21[0x21]);
      }
    }
    *param_1 = 0xffffffffffffffff;
    LOCK();
    plVar1 = plVar21 + 0x3e;
    *plVar1 = *plVar1 + -1;
    lVar19 = *plVar1;
    UNLOCK();
joined_r0x004f8602:
    if (lVar19 == 0) {
      LOCK();
      plVar1 = plVar21 + 0x11;
      lVar19 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
                    /* try { // try from 004f8619 to 004f8680 has its CatchHandler @ 004f871f */
      lVar19 = FUN_00497a80(plVar21 + 0x10,lVar19);
      LOCK();
      *(ulong *)(lVar19 + 0x310) = *(ulong *)(lVar19 + 0x310) | 0x200000000;
      UNLOCK();
      uVar18 = plVar21[0x22];
      do {
        LOCK();
        uVar4 = plVar21[0x22];
        bVar22 = uVar18 == uVar4;
        if (bVar22) {
          plVar21[0x22] = uVar18 | 2;
        }
        else {
          uVar18 = uVar4;
        }
        UNLOCK();
      } while (!bVar22);
      if (uVar18 == 0) {
        lVar19 = plVar21[0x20];
        plVar21[0x20] = 0;
        LOCK();
        plVar21[0x22] = 0;
        UNLOCK();
        if (lVar19 != 0) {
          (**(code **)(lVar19 + 8))(plVar21[0x21]);
        }
      }
    }
    LOCK();
    *plVar21 = *plVar21 + -1;
    UNLOCK();
    if (*plVar21 == 0) {
      FUN_005545b0(plVar21);
      return;
    }
    return;
  }
LAB_004f81ad:
  pcVar16 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
  uVar13 = s_ACP_stdin_writer_closed_0016d92b._12_4_;
  uVar12 = s_ACP_stdin_writer_closed_0016d92b._8_4_;
  uVar11 = s_ACP_stdin_writer_closed_0016d92b._4_4_;
  if (pcVar16 == (char *)0x0) {
                    /* try { // try from 004f86e5 to 004f86f3 has its CatchHandler @ 004f8768 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x17);
  }
  *(undefined4 *)pcVar16 = s_ACP_stdin_writer_closed_0016d92b._0_4_;
  *(undefined4 *)(pcVar16 + 4) = uVar11;
  *(undefined4 *)(pcVar16 + 8) = uVar12;
  *(undefined4 *)(pcVar16 + 0xc) = uVar13;
  pcVar16[0xf] = 'r';
  pcVar16[0x10] = ' ';
  pcVar16[0x11] = 'c';
  pcVar16[0x12] = 'l';
  pcVar16[0x13] = 'o';
  pcVar16[0x14] = 's';
  pcVar16[0x15] = 'e';
  pcVar16[0x16] = 'd';
  *param_1 = 0x17;
  param_1[1] = pcVar16;
  param_1[2] = 0x17;
  if (local_d0 != (long ****)0x0) {
    (*(code *)PTR_free_00713af8)(pppplStack_c8);
  }
  return;
}

