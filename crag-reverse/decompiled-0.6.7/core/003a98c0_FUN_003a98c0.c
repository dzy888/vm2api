// FUN_003a98c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00159481) overlaps instruction at (ram,0x0015947d)
    */
/* WARNING: Type propagation algorithm not settling */

ulong FUN_003a98c0(void *param_1,char *param_2,char param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  size_t __n;
  long lVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  byte bVar16;
  char cVar17;
  uint uVar18;
  int iVar19;
  byte bVar25;
  byte *pbVar20;
  char *pcVar21;
  undefined8 uVar22;
  ulong uVar23;
  void *pvVar24;
  ulong uVar26;
  char cVar27;
  int unaff_EBP;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  long lVar28;
  long unaff_R15;
  ulong uVar29;
  void *pvVar30;
  long in_FS_OFFSET;
  bool bVar31;
  undefined1 auStack_38 [8];
  
  iVar19 = 0x1593e0;
  pcVar21 = &DAT_001593e0 + *(int *)(&DAT_001593e0 + (ulong)*(byte *)((long)param_1 + 0x2878) * 4);
  bVar31 = (long)pcVar21 < 0;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)((long)param_1 + 0x2878)) {
  case 0:
    goto code_r0x003a98e5;
  case 2:
    FUN_0065cd50(&UNK_00708840);
  case 1:
    uVar22 = FUN_0065cd30(&UNK_00708840);
    FUN_0027a720(*(undefined8 *)((long)param_1 + 0x10b8));
    if (*(char *)((long)param_1 + 0x2879) != '\0') {
      FUN_0027b630((long)param_1 + 0x860);
    }
    *(undefined2 *)((long)param_1 + 0x2878) = 2;
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar22);
  case 3:
    goto code_r0x003a9a0d;
  case 4:
                    /* WARNING: Could not emulate address calculation at 0x003a9c6f */
                    /* WARNING: Treating indirect jump as call */
    uVar23 = (*(code *)((long)&switchD_003a9c76::caseD_5 +
                       (long)(int)(&switchD_003a9c76::caseD_5)[(long)pcVar21]))();
    return uVar23;
  case 5:
    while (bVar31) {
      iVar19 = iVar19 + unaff_EBP;
      bVar31 = iVar19 < 0;
    }
    DAT_001593e0 = 5;
    UINT_0015b918._1_1_ = 0x20;
    uRam00000000006be313 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    DAT_001593e0 = 5;
    UINT_0015b918._1_1_ = 0x20;
    uRam00000000006be313 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    *pcVar21 = *pcVar21 + (char)pcVar21;
    *(undefined8 *)((long)param_1 + 0x88) = unaff_R14;
    *(undefined1 *)((long)param_1 + 0xa8) = 0;
    cVar17 = FUN_00393d70((long)param_1 + 0x78);
    if (cVar17 != '\0') {
      *(undefined1 *)((long)param_1 + 0x3a) = 3;
      return 1;
    }
    if (*(char *)((long)param_1 + 0xa8) == '\x04') {
      FUN_00268060((long)param_1 + 0xb0);
    }
    else if (*(char *)((long)param_1 + 0xa8) == '\x03') {
      FUN_00250000((long)param_1 + 0xc0);
    }
    lVar7 = *(long *)((long)param_1 + 0x20);
    LOCK();
    bVar31 = *(int *)(lVar7 + 0x2e0) == 0;
    if (bVar31) {
      *(int *)(lVar7 + 0x2e0) = 1;
    }
    UNLOCK();
    if (!bVar31) {
      FUN_00694de0(lVar7 + 0x2e0);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar16 = 0;
      cVar17 = *(char *)(lVar7 + 0x2e4);
    }
    else {
      bVar16 = FUN_00694c00();
      bVar16 = bVar16 ^ 1;
      cVar17 = *(char *)(lVar7 + 0x2e4);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("acp pool state poisoned",0x17,auStack_38 + 0x28,&PTR_FUN_0070a2e8,
                   &PTR_s_src_pool_rs_00708888);
    }
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
    uVar23 = *(ulong *)(lVar7 + 0x310);
    if (uVar23 != 0) {
      lVar8 = *(long *)(lVar7 + 0x308);
      pvVar30 = *(void **)((long)param_1 + 0x68);
      __n = *(size_t *)((long)param_1 + 0x70);
      lVar28 = 0x20;
      uVar29 = 0;
LAB_003aa000:
      lVar9 = *(long *)(lVar8 + -0x20 + lVar28);
      if ((*(size_t *)(lVar9 + 0x218) != __n) ||
         (iVar19 = bcmp(*(void **)(lVar9 + 0x210),pvVar30,__n), iVar19 != 0)) break;
      FUN_00284ed0(lVar8 + lVar28 + -0x20);
      if (uVar29 + 1 < uVar23) {
        uVar26 = uVar29 + 2;
        do {
          lVar8 = *(long *)(lVar7 + 0x308);
          puVar3 = (undefined8 *)(lVar8 + lVar28);
          plVar10 = *(long **)(lVar8 + lVar28);
          if ((plVar10[0x43] == __n) &&
             (iVar19 = bcmp((void *)plVar10[0x42],pvVar30,__n), iVar19 == 0)) {
            LOCK();
            *plVar10 = *plVar10 + -1;
            UNLOCK();
            if (*plVar10 == 0) {
              FUN_00554ca0(*puVar3);
            }
            if (0 < *(long *)(lVar8 + 8 + lVar28)) {
              free(*(void **)(lVar8 + 0x10 + lVar28));
            }
          }
          else {
            uVar11 = *(undefined4 *)puVar3;
            uVar12 = *(undefined4 *)((long)puVar3 + 4);
            uVar13 = *(undefined4 *)(puVar3 + 1);
            uVar14 = *(undefined4 *)((long)puVar3 + 0xc);
            uVar22 = puVar3[3];
            puVar4 = (undefined8 *)(lVar8 + 0x10 + uVar29 * 0x20);
            *puVar4 = puVar3[2];
            puVar4[1] = uVar22;
            puVar2 = (undefined4 *)(lVar8 + uVar29 * 0x20);
            *puVar2 = uVar11;
            puVar2[1] = uVar12;
            puVar2[2] = uVar13;
            puVar2[3] = uVar14;
            uVar29 = uVar29 + 1;
          }
          bVar31 = uVar26 < uVar23;
          lVar28 = lVar28 + 0x20;
          uVar26 = uVar26 + 1;
        } while (bVar31);
      }
      *(ulong *)(lVar7 + 0x310) = uVar29;
    }
LAB_003aa138:
    FUN_0021ee10(auStack_38 + 0x28,lVar7 + 0x4c8,*(undefined8 *)((long)param_1 + 0x68),
                 *(undefined8 *)((long)param_1 + 0x70));
    if (unaff_R15 != -1) {
      FUN_0027b330(auStack_38 + 0x28);
    }
    if (((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
      *(undefined1 *)(lVar7 + 0x2e4) = 1;
    }
    LOCK();
    iVar19 = *(int *)(lVar7 + 0x2e0);
    *(int *)(lVar7 + 0x2e0) = 0;
    UNLOCK();
    if (iVar19 == 2) {
      syscall(0xca);
      lVar7 = *(long *)((long)param_1 + 0x48);
    }
    else {
      lVar7 = *(long *)((long)param_1 + 0x48);
    }
    if (lVar7 != -1) {
      *(undefined1 *)((long)param_1 + 0x39) = 0;
      pvVar30 = *(void **)((long)param_1 + 0x50);
      uVar23 = FUN_006ce970(pvVar30,*(undefined8 *)((long)param_1 + 0x58));
      if (lVar7 != 0) {
        free(pvVar30);
      }
      if (((uVar23 != 0) && (1 < ((uint)uVar23 & 3) - 2)) && ((uVar23 & 3) != 0)) {
        (**(code **)(uVar23 + 0x17))(uVar23 - 1);
      }
    }
    *(long *)((long)param_1 + 0x28) = *(long *)((long)param_1 + 0x28) + 1;
    if (*(long *)((long)param_1 + 0x60) != 0) {
      free(*(void **)((long)param_1 + 0x68));
    }
    *(undefined1 *)((long)param_1 + 0x39) = 0;
    plVar10 = *(long **)((long)param_1 + 0x40);
    LOCK();
    *plVar10 = *plVar10 + -1;
    UNLOCK();
    if (*plVar10 == 0) {
      FUN_00554ca0(*(undefined8 *)((long)param_1 + 0x40));
    }
    lVar7 = *(long *)((long)param_1 + 0x20);
    piVar1 = (int *)(lVar7 + 0x538);
    LOCK();
    bVar31 = *(int *)(lVar7 + 0x538) == 0;
    if (bVar31) {
      *(int *)(lVar7 + 0x538) = 1;
    }
    UNLOCK();
    if (!bVar31) {
      FUN_00694de0(piVar1);
    }
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
      bVar16 = 0;
      cVar17 = *(char *)(lVar7 + 0x53c);
    }
    else {
      bVar16 = FUN_00694c00();
      bVar16 = bVar16 ^ 1;
      cVar17 = *(char *)(lVar7 + 0x53c);
    }
    if (cVar17 != '\0') {
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("account pool poisoned",0x15,auStack_38 + 0x28,&PTR_FUN_0070a308,
                   &PTR_s_src_pool_rs_007088a0);
    }
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
    *(undefined8 *)(lVar7 + 0x558) = 0;
    FUN_0032b7d0((long)param_1 + 0x40,auStack_38 + 0x28);
    *(undefined1 *)((long)param_1 + 0x38) = 1;
    if (((bVar16 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar17 = FUN_00694c00(), cVar17 == '\0')) {
      *(undefined1 *)(lVar7 + 0x53c) = 1;
    }
    LOCK();
    iVar19 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar19 == 2) {
      syscall(0xca);
    }
    *(long *)((long)param_1 + 0x28) =
         *(long *)((long)param_1 + 0x28) + *(long *)((long)param_1 + 0x50);
    *(undefined1 *)((long)param_1 + 0x38) = 0;
    pvVar30 = *(void **)((long)param_1 + 0x48);
    pvVar24 = (void *)(*(long *)((long)param_1 + 0x50) * 0x858 + (long)pvVar30);
    *(void **)((long)param_1 + 0x8b0) = pvVar30;
    *(void **)((long)param_1 + 0x8b8) = pvVar30;
    *(undefined8 *)((long)param_1 + 0x8c0) = *(undefined8 *)((long)param_1 + 0x40);
    *(void **)((long)param_1 + 0x8c8) = pvVar24;
    if (pvVar30 != pvVar24) {
      do {
        *(long *)((long)param_1 + 0x8b8) = (long)pvVar30 + 0x858;
        memcpy((void *)((long)param_1 + 0x58),pvVar30,0x858);
        if (*(long *)((long)param_1 + 0x58) == 2) goto LAB_003aa730;
        uVar22 = *(undefined8 *)((long)param_1 + 0x20);
        memmove((void *)((long)param_1 + 0x8d0),pvVar30,0x858);
        *(undefined8 *)((long)param_1 + 0x1128) = uVar22;
code_r0x003aa7fe:
        *(undefined1 *)((long)param_1 + 0x3148) = 0;
        cVar17 = FUN_003a98c0((long)param_1 + 0x8d0,unaff_R13);
        if (cVar17 != '\0') {
          *(undefined1 *)((long)param_1 + 0x3a) = 4;
          return 1;
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
        }
        FUN_00269370((long)param_1 + 0x8d0);
        pvVar30 = *(void **)((long)param_1 + 0x8b8);
      } while (pvVar30 != *(void **)((long)param_1 + 0x8c8));
    }
    *(undefined8 *)((long)param_1 + 0x58) = 2;
LAB_003aa730:
    FUN_00251b40((long)param_1 + 0x8b0);
    *(undefined1 *)((long)param_1 + 0x38) = 0;
    *(undefined1 *)((long)param_1 + 0x3a) = 1;
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
    return 0;
  case 8:
                    /* WARNING (jumptable): Read-only address (ram,0x006be313) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
    uRam00000000006be313 = 0xe0;
                    /* WARNING (jumptable): Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
    DAT_001593e0 = '\x05' - param_3;
    *pcVar21 = *pcVar21 + (char)pcVar21;
    goto code_r0x003aa7fe;
  default:
    uVar18 = (int)pcVar21 + 0x13002505;
    pbVar20 = (byte *)(ulong)uVar18;
    bVar25 = (byte)(uVar18 >> 8);
    bRam00000000251d9aeb = bRam00000000251d9aeb | bVar25;
    cRamffffffff8815b8f7 = cRamffffffff8815b8f7 + -0x6d;
    bRam000000002526c7f7 = bRam000000002526c7f7 | bVar25;
    bVar16 = *pbVar20;
    *pbVar20 = *pbVar20 + 0x93;
    iRam000000002520b7ff = iRam000000002520b7ff + (int)auStack_38 + (uint)(0x6c < bVar16);
                    /* WARNING (jumptable): Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
    UINT_0015b918._1_1_ = param_3 + ' ';
    cVar17 = (char)uVar18;
    *pbVar20 = *pbVar20 + cVar17;
    *pbVar20 = *pbVar20 + cVar17;
    *pbVar20 = *pbVar20 + cVar17;
    *pbVar20 = *pbVar20 + cVar17;
    cVar17 = *param_2;
    cVar27 = (char)((ulong)param_1 >> 8);
    *param_2 = *param_2 + cVar27;
    if (SCARRY1(cVar17,cVar27)) {
      (&DAT_001593e0)[in_FS_OFFSET] = (&DAT_001593e0)[in_FS_OFFSET] & bVar25;
    }
    else if (*param_2 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    LOCK();
    param_2[100] = param_2[100] + ' ';
    UNLOCK();
    uRam000000003346c1a9 = uRam000000003346c1a9 & (uint)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar29 = uVar29 + 1;
  lVar28 = lVar28 + 0x20;
  if (uVar23 == uVar29) goto LAB_003aa138;
  goto LAB_003aa000;
code_r0x003a98e5:
  lVar7 = *(long *)((long)param_1 + 0x858);
  *(undefined1 *)((long)param_1 + 0x2879) = 1;
  memcpy((void *)((long)param_1 + 0x860),param_1,0x858);
  lVar8 = *(long *)(*(long *)((long)param_1 + 0x1078) + 0x10);
  lVar28 = *(long *)(lVar8 + 0x148);
  lVar9 = *(long *)(lVar8 + 0x150);
  lVar5 = *(long *)(lVar8 + 0x158);
  lVar6 = *(long *)(lVar8 + 0x160);
  LOCK();
  *(long *)(lVar7 + 0x130) = *(long *)(lVar7 + 0x130) + *(long *)(lVar8 + 0x140);
  UNLOCK();
  LOCK();
  *(long *)(lVar7 + 0x138) = *(long *)(lVar7 + 0x138) + lVar28;
  UNLOCK();
  LOCK();
  *(long *)(lVar7 + 0x140) = *(long *)(lVar7 + 0x140) + lVar9;
  UNLOCK();
  LOCK();
  *(long *)(lVar7 + 0x148) = *(long *)(lVar7 + 0x148) + lVar5;
  UNLOCK();
  LOCK();
  *(long *)(lVar7 + 0x150) = *(long *)(lVar7 + 0x150) + lVar6;
  UNLOCK();
  piVar1 = (int *)(lVar7 + 0x538);
  LOCK();
  bVar31 = *(int *)(lVar7 + 0x538) == 0;
  if (bVar31) {
    *(int *)(lVar7 + 0x538) = 1;
  }
  UNLOCK();
  if (bVar31) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto code_r0x003a9adf;
code_r0x003a9994:
    *(long *)(lVar7 + 0x638) = *(long *)(lVar7 + 0x638) + 1;
joined_r0x003a99be:
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
      cVar17 = FUN_00694c00();
      if (cVar17 == '\0') {
        *(undefined1 *)(lVar7 + 0x53c) = 1;
      }
    }
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto code_r0x003a9994;
code_r0x003a9adf:
    cVar17 = FUN_00694c00();
    *(long *)(lVar7 + 0x638) = *(long *)(lVar7 + 0x638) + 1;
    if (cVar17 != '\0') goto joined_r0x003a99be;
  }
  LOCK();
  iVar19 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar19 == 2) {
    syscall(0xca);
  }
  *(int **)((long)param_1 + 0x10b8) = piVar1;
  *(undefined1 *)((long)param_1 + 0x2879) = 0;
  memcpy((void *)((long)param_1 + 0x10c0),(void *)((long)param_1 + 0x860),0x858);
  *(long *)((long)param_1 + 0x1918) = lVar7 + 0x160;
  *(undefined1 *)((long)param_1 + 0x2180) = 0;
code_r0x003a9a0d:
  uVar18 = FUN_00378240((long)param_1 + 0x10c0,param_2);
  uVar15 = 3;
  if ((char)uVar18 != '\0') goto LAB_003a9aad;
  FUN_00263ed0((long)param_1 + 0x10c0);
  piVar1 = *(int **)((long)param_1 + 0x10b8);
  LOCK();
  iVar19 = *piVar1;
  if (iVar19 == 0) {
    *piVar1 = 1;
  }
  UNLOCK();
  if (iVar19 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003a9b6c;
LAB_003a9a5d:
    *(ulong *)(piVar1 + 0x40) =
         *(long *)(piVar1 + 0x40) + -1 + (ulong)(*(long *)(piVar1 + 0x40) == 0);
joined_r0x003a9a90:
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) {
                    /* WARNING: Read-only address (ram,0x001593e0) is written */
                    /* WARNING: Read-only address (ram,0x0015b919) is written */
                    /* WARNING: Read-only address (ram,0x006be313) is written */
      cVar17 = FUN_00694c00();
      if (cVar17 == '\0') {
        *(undefined1 *)(piVar1 + 1) = 1;
      }
    }
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9a5d;
LAB_003a9b6c:
    cVar17 = FUN_00694c00();
    *(ulong *)(piVar1 + 0x40) =
         *(long *)(piVar1 + 0x40) + -1 + (ulong)(*(long *)(piVar1 + 0x40) == 0);
    if (cVar17 != '\0') goto joined_r0x003a9a90;
  }
  LOCK();
  iVar19 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar19 == 2) {
    syscall(0xca);
  }
  *(undefined1 *)((long)param_1 + 0x2879) = 0;
  uVar15 = 1;
LAB_003a9aad:
  *(undefined1 *)((long)param_1 + 0x2878) = uVar15;
  return (ulong)uVar18;
}

