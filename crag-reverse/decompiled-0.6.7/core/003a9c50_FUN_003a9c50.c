// FUN_003a9c50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00159481) overlaps instruction at (ram,0x0015947d)
    */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_003a9c50(long *param_1,char *param_2,char param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  char cVar14;
  byte bVar15;
  char cVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  char *pcVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  long lVar27;
  long unaff_R15;
  ulong uVar28;
  long in_FS_OFFSET;
  bool bVar29;
  undefined1 auStack_a8 [8];
  long local_a0;
  undefined8 local_98;
  ulong local_90;
  int *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  long lStack_68;
  long local_60;
  undefined8 *local_58;
  undefined8 local_50;
  char *local_48;
  long local_40;
  ulong local_38;
  
  uVar17 = (&switchD_003a9c76::caseD_5)[*(byte *)((long)param_1 + 0x3a)];
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)((long)param_1 + 0x3a)) {
  case 0:
    goto switchD_003a9c76_caseD_0;
  case 2:
    FUN_0065cd50(&PTR_s_src_pool_rs_00708870);
  case 1:
    FUN_0065cd30(&PTR_s_src_pool_rs_00708870);
LAB_003aa530:
                    /* try { // try from 003aa530 to 003aa53c has its CatchHandler @ 003aa635 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,unaff_R15);
  case 3:
    goto switchD_003a9c76_caseD_3;
  case 4:
    goto switchD_003a9c76_caseD_4;
  default:
    *(undefined1 *)((long)&switchD_003a9c76::caseD_5 + (long)(int)uVar17) = 0xf0;
    uVar17 = (uint)(undefined1 *)((long)&switchD_003a9c76::caseD_5 + (long)(int)uVar17) & 0x25113400
    ;
    pbVar19 = (byte *)(ulong)uVar17;
    bVar15 = *pbVar19;
    *pbVar19 = *pbVar19 + 0x93;
    iRam000000002520b7ff = iRam000000002520b7ff + (int)auStack_a8 + (uint)(0x6c < bVar15);
    UINT_0015b918._1_1_ = UINT_0015b918._1_1_ + param_3;
    *pbVar19 = *pbVar19;
    *pbVar19 = *pbVar19;
    *pbVar19 = *pbVar19;
    *pbVar19 = *pbVar19;
    cVar16 = *param_2;
    cVar14 = (char)((ulong)param_1 >> 8);
    *param_2 = *param_2 + cVar14;
    if (SCARRY1(cVar16,cVar14)) {
      *(byte *)((long)&switchD_003a9c76::caseD_5 + in_FS_OFFSET) =
           *(byte *)((long)&switchD_003a9c76::caseD_5 + in_FS_OFFSET) & (byte)(uVar17 >> 8);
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
LAB_003a9ff0:
  uVar28 = uVar28 + 1;
  lVar27 = lVar27 + 0x20;
  if (uVar21 == uVar28) goto LAB_003aa138;
  goto LAB_003aa000;
switchD_003a9c76_caseD_0:
  *(undefined2 *)(param_1 + 7) = 0;
  lVar25 = param_1[6];
  param_1[4] = lVar25;
  param_1[5] = 0;
  piVar1 = (int *)(lVar25 + 0x2e0);
  LOCK();
  bVar29 = *(int *)(lVar25 + 0x2e0) == 0;
  if (bVar29) {
    *(int *)(lVar25 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar29) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9cbd;
LAB_003aa3cb:
    uVar17 = FUN_00694c00();
    uVar17 = uVar17 ^ 1;
    cVar16 = *(char *)(lVar25 + 0x2e4);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa3cb;
LAB_003a9cbd:
    uVar17 = 0;
    cVar16 = *(char *)(lVar25 + 0x2e4);
  }
  cVar14 = (char)uVar17;
  if (cVar16 != '\0') {
    uStack_78._1_7_ = (undefined7)((ulong)uStack_78 >> 8);
    uStack_78 = CONCAT71(uStack_78._1_7_,cVar14);
                    /* try { // try from 003aa3ea to 003aa40d has its CatchHandler @ 003aa6fa */
    local_80 = (long *)piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_80,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00708858);
  }
  plVar7 = *(long **)(lVar25 + 0x4f8);
  *(undefined8 *)(lVar25 + 0x4f8) = 0;
  local_88 = piVar1;
  if (plVar7 == (long *)0x0) {
    param_1[1] = -2;
  }
  else {
    uVar21 = (ulong)local_50 >> 0x20;
    local_50 = CONCAT44((int)uVar21,uVar17);
    local_a0 = *(long *)(lVar25 + 0x390);
    local_98 = *(long *)(lVar25 + 0x398);
    lVar22 = *(long *)(lVar25 + 0x3a0);
    *(undefined8 *)(lVar25 + 0x390) = 0xffffffffffffffff;
    plVar4 = *(long **)(lVar25 + 0x500);
    if (plVar4 != (long *)0x0) {
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 003a9d35 to 003a9d39 has its CatchHandler @ 003aa5bc */
        FUN_00554d00(*(undefined8 *)(lVar25 + 0x500));
      }
    }
    *(undefined8 *)(lVar25 + 0x500) = 0;
    *(undefined1 *)((long)plVar7 + 0x6d4) = 1;
    LOCK();
    lVar27 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 == 0 || SCARRY8(lVar27,1) != *plVar7 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    local_48 = param_2;
    if (local_a0 == -1) {
      uStack_78 = -1;
      local_70 = param_2;
    }
    else if (lVar22 == 0) {
      uStack_78 = 0;
      local_70 = (char *)0x1;
    }
    else {
      pcVar20 = (char *)(*(code *)PTR_malloc_00713ae0)(lVar22);
      if (pcVar20 == (char *)0x0) {
                    /* try { // try from 003aa53f to 003aa54b has its CatchHandler @ 003aa5cc */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar22);
      }
      (*(code *)PTR_memcpy_00713ae8)(pcVar20,local_98,lVar22);
      uStack_78 = lVar22;
      local_70 = pcVar20;
    }
    lVar27 = *(long *)(lVar25 + 0x310);
    local_80 = plVar7;
    lStack_68 = uStack_78;
    if (lVar27 == *(long *)(lVar25 + 0x300)) {
                    /* try { // try from 003a9de8 to 003a9df3 has its CatchHandler @ 003aa5e0 */
      FUN_004eaa20(lVar25 + 0x300);
    }
    lVar6 = *(long *)(lVar25 + 0x308);
    puVar26 = (undefined8 *)(lVar6 + 0x10 + lVar27 * 0x20);
    *puVar26 = local_70;
    puVar26[1] = lStack_68;
    puVar2 = (undefined4 *)(lVar6 + lVar27 * 0x20);
    *puVar2 = (undefined4)local_80;
    puVar2[1] = local_80._4_4_;
    puVar2[2] = (undefined4)uStack_78;
    puVar2[3] = uStack_78._4_4_;
    *(long *)(lVar25 + 0x310) = lVar27 + 1;
    *param_1 = (long)plVar7;
    param_1[1] = local_a0;
    param_1[2] = local_98;
    param_1[3] = lVar22;
    cVar14 = (char)local_50;
    param_2 = local_48;
  }
  if (((cVar14 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar16 = FUN_00694c00(), cVar16 == '\0')) {
    *(undefined1 *)(lVar25 + 0x2e4) = 1;
  }
  LOCK();
  iVar18 = *local_88;
  *local_88 = 0;
  UNLOCK();
  if (iVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_88,0x81,1);
    lVar25 = param_1[1];
  }
  else {
    lVar25 = param_1[1];
  }
  if (lVar25 == -2) goto LAB_003aa220;
  lVar25 = *param_1;
  param_1[8] = lVar25;
  *(undefined1 *)((long)param_1 + 0x39) = 1;
  param_1[0xb] = param_1[3];
  *(int *)(param_1 + 9) = (int)param_1[1];
  *(undefined4 *)((long)param_1 + 0x4c) = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 10) = (int)param_1[2];
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_1 + 0x14);
  unaff_R15 = *(long *)(lVar25 + 0x218);
  if (unaff_R15 == 0) {
    lVar22 = 1;
  }
  else {
    uVar5 = *(undefined8 *)(lVar25 + 0x210);
    lVar22 = (*(code *)PTR_malloc_00713ae0)(unaff_R15);
    if (lVar22 == 0) goto LAB_003aa530;
    (*(code *)PTR_memcpy_00713ae8)(lVar22,uVar5,unaff_R15);
  }
  param_1[0xc] = unaff_R15;
  param_1[0xd] = lVar22;
  param_1[0xe] = unaff_R15;
  param_1[0xf] = 0x1e;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = lVar25 + 0x10;
  *(undefined1 *)(param_1 + 0x15) = 0;
switchD_003a9c76_caseD_3:
                    /* try { // try from 003a9f18 to 003a9f22 has its CatchHandler @ 003aa697 */
  cVar16 = FUN_00393d70(param_1 + 0xf,param_2);
  if (cVar16 != '\0') {
    *(undefined1 *)((long)param_1 + 0x3a) = 3;
    return 1;
  }
  if ((char)param_1[0x15] == '\x04') {
    FUN_00268060(param_1 + 0x16);
  }
  else if ((char)param_1[0x15] == '\x03') {
                    /* try { // try from 003a9f48 to 003a9f5a has its CatchHandler @ 003aa673 */
    FUN_00250000(param_1 + 0x18);
  }
  lVar22 = param_1[4];
  lVar25 = lVar22 + 0x2e0;
  LOCK();
  bVar29 = *(int *)(lVar22 + 0x2e0) == 0;
  if (bVar29) {
    *(int *)(lVar22 + 0x2e0) = 1;
  }
  UNLOCK();
  if (bVar29) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_003a9f8f;
LAB_003aa455:
    uVar17 = FUN_00694c00();
    uVar17 = uVar17 ^ 1;
    cVar16 = *(char *)(lVar22 + 0x2e4);
  }
  else {
    FUN_00694de0(lVar25);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_003aa455;
LAB_003a9f8f:
    uVar17 = 0;
    cVar16 = *(char *)(lVar22 + 0x2e4);
  }
  if (cVar16 != '\0') {
    uStack_78._1_7_ = (undefined7)((ulong)uStack_78 >> 8);
    uStack_78 = CONCAT71(uStack_78._1_7_,(char)uVar17);
                    /* try { // try from 003aa475 to 003aa498 has its CatchHandler @ 003aa6a4 */
    local_80 = (long *)lVar25;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("acp pool state poisoned",0x17,&local_80,&PTR_FUN_0070a2e8,
                 &PTR_s_src_pool_rs_00708888);
  }
  uVar21 = (ulong)local_98 >> 0x20;
  local_98 = CONCAT44((int)uVar21,uVar17);
  uVar21 = *(ulong *)(lVar22 + 0x310);
  local_a0 = lVar22;
  local_50 = lVar25;
  local_48 = param_2;
  if (uVar21 != 0) {
    lVar25 = *(long *)(lVar22 + 0x308);
    local_88 = (int *)param_1[0xd];
    lVar22 = param_1[0xe];
    lVar27 = 0x20;
    uVar28 = 0;
LAB_003aa000:
    lVar6 = *(long *)(lVar25 + -0x20 + lVar27);
    if ((*(long *)(lVar6 + 0x218) != lVar22) ||
       (iVar18 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar6 + 0x210),local_88,lVar22),
       iVar18 != 0)) goto LAB_003a9ff0;
    uVar23 = uVar28 + 1;
                    /* try { // try from 003aa033 to 003aa037 has its CatchHandler @ 003aa54e */
    FUN_00284ed0(lVar25 + lVar27 + -0x20);
    if (uVar23 < uVar21) {
      uVar24 = uVar28 + 2;
      do {
        lVar25 = *(long *)(local_a0 + 0x308);
        plVar7 = *(long **)(lVar25 + lVar27);
        puVar26 = (undefined8 *)(lVar25 + lVar27);
        if ((plVar7[0x43] == lVar22) &&
           (local_90 = uVar24, local_58 = (undefined8 *)(lVar25 + lVar27), local_40 = lVar25,
           local_38 = uVar23, iVar18 = (*(code *)PTR_bcmp_00713b08)(plVar7[0x42],local_88,lVar22),
           uVar23 = local_38, uVar24 = local_90, lVar25 = local_40, puVar26 = local_58, iVar18 == 0)
           ) {
          LOCK();
          *plVar7 = *plVar7 + -1;
          UNLOCK();
          if (*plVar7 == 0) {
                    /* try { // try from 003aa0eb to 003aa0f9 has its CatchHandler @ 003aa556 */
            FUN_00554ca0(*local_58);
          }
          uVar23 = local_38;
          uVar13 = local_90;
          if (0 < *(long *)(local_40 + 8 + lVar27)) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(local_40 + 0x10 + lVar27));
            uVar13 = local_90;
          }
        }
        else {
          uVar9 = *(undefined4 *)puVar26;
          uVar10 = *(undefined4 *)((long)puVar26 + 4);
          uVar11 = *(undefined4 *)(puVar26 + 1);
          uVar12 = *(undefined4 *)((long)puVar26 + 0xc);
          uVar5 = puVar26[3];
          puVar3 = (undefined8 *)(lVar25 + 0x10 + uVar28 * 0x20);
          *puVar3 = puVar26[2];
          puVar3[1] = uVar5;
          puVar2 = (undefined4 *)(lVar25 + uVar28 * 0x20);
          *puVar2 = uVar9;
          puVar2[1] = uVar10;
          puVar2[2] = uVar11;
          puVar2[3] = uVar12;
          uVar28 = uVar28 + 1;
          uVar13 = uVar24;
        }
        uVar24 = uVar13 + 1;
        lVar27 = lVar27 + 0x20;
        uVar23 = uVar23 + 1;
      } while (uVar13 < uVar21);
    }
    *(ulong *)(local_a0 + 0x310) = uVar28;
  }
LAB_003aa138:
  lVar25 = local_a0;
  FUN_0021ee10(&local_80,local_a0 + 0x4c8,param_1[0xd],param_1[0xe]);
  if (local_80 != (long *)0xffffffffffffffff) {
                    /* try { // try from 003aa15e to 003aa167 has its CatchHandler @ 003aa65f */
    FUN_0027b330(&local_80);
  }
  piVar1 = (int *)(lVar25 + 0x2e0);
  if ((((char)local_98 == '\0') && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar16 = FUN_00694c00(), cVar16 == '\0')) {
    *(undefined1 *)(lVar25 + 0x2e4) = 1;
  }
  LOCK();
  iVar18 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    lVar25 = param_1[9];
  }
  else {
    lVar25 = param_1[9];
  }
  if (lVar25 != -1) {
    *(undefined1 *)((long)param_1 + 0x39) = 0;
    lVar22 = param_1[10];
                    /* try { // try from 003aa1b4 to 003aa1bb has its CatchHandler @ 003aa64c */
    uVar21 = FUN_006ce970(lVar22,param_1[0xb]);
    if (lVar25 != 0) {
      (*(code *)PTR_free_00713af8)(lVar22);
    }
    if (((uVar21 != 0) && (1 < ((uint)uVar21 & 3) - 2)) && ((uVar21 & 3) != 0)) {
                    /* try { // try from 003aa1eb to 003aa1ee has its CatchHandler @ 003aa5b7 */
      (**(code **)(uVar21 + 0x17))(uVar21 - 1);
    }
  }
  param_1[5] = param_1[5] + 1;
  if (param_1[0xc] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[0xd]);
  }
  param_2 = local_48;
  *(undefined1 *)((long)param_1 + 0x39) = 0;
  plVar7 = (long *)param_1[8];
  LOCK();
  *plVar7 = *plVar7 + -1;
  UNLOCK();
  if (*plVar7 == 0) {
                    /* try { // try from 003aa21b to 003aa21f has its CatchHandler @ 003aa63d */
    FUN_00554ca0(param_1[8]);
  }
LAB_003aa220:
  lVar25 = param_1[4];
  piVar1 = (int *)(lVar25 + 0x538);
  LOCK();
  bVar29 = *(int *)(lVar25 + 0x538) == 0;
  if (bVar29) {
    *(int *)(lVar25 + 0x538) = 1;
  }
  UNLOCK();
  if (!bVar29) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar15 = 0;
    cVar16 = *(char *)(lVar25 + 0x53c);
  }
  else {
    bVar15 = FUN_00694c00();
    bVar15 = bVar15 ^ 1;
    cVar16 = *(char *)(lVar25 + 0x53c);
  }
  if (cVar16 != '\0') {
    uStack_78._1_7_ = (undefined7)((ulong)uStack_78 >> 8);
    uStack_78 = CONCAT71(uStack_78._1_7_,bVar15);
                    /* try { // try from 003aa368 to 003aa38b has its CatchHandler @ 003aa713 */
    local_80 = (long *)piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("account pool poisoned",0x15,&local_80,&PTR_FUN_0070a308,
                 &PTR_s_src_pool_rs_007088a0);
  }
  local_80 = (long *)(lVar25 + 0x540);
  uStack_78 = *(long *)(lVar25 + 0x558);
  *(undefined8 *)(lVar25 + 0x558) = 0;
  local_70 = (char *)0x0;
  lStack_68 = 0;
                    /* try { // try from 003aa29a to 003aa2a3 has its CatchHandler @ 003aa678 */
  local_60 = uStack_78;
  FUN_0032b7d0(param_1 + 8,&local_80);
  *(undefined1 *)(param_1 + 7) = 1;
  if (((bVar15 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar16 = FUN_00694c00(), cVar16 == '\0')) {
    *(undefined1 *)(lVar25 + 0x53c) = 1;
  }
  LOCK();
  iVar18 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar18 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  param_1[5] = param_1[5] + param_1[10];
  *(undefined1 *)(param_1 + 7) = 0;
  lVar25 = param_1[9];
  lVar22 = param_1[10] * 0x858 + lVar25;
  param_1[0x116] = lVar25;
  param_1[0x117] = lVar25;
  param_1[0x118] = param_1[8];
  param_1[0x119] = lVar22;
  if (lVar25 != lVar22) {
    do {
      param_1[0x117] = lVar25 + 0x858;
      (*(code *)PTR_memcpy_00713ae8)(param_1 + 0xb,lVar25,0x858);
      if (param_1[0xb] == 2) goto LAB_003aa730;
      lVar22 = param_1[4];
      (*(code *)PTR_memmove_00713b20)(param_1 + 0x11a,lVar25,0x858);
      param_1[0x225] = lVar22;
      *(undefined1 *)(param_1 + 0x629) = 0;
switchD_003a9c76_caseD_4:
                    /* try { // try from 003aa80c to 003aa816 has its CatchHandler @ 003aa771 */
      cVar16 = FUN_003a98c0(param_1 + 0x11a,param_2);
      if (cVar16 != '\0') {
        *(undefined1 *)((long)param_1 + 0x3a) = 4;
        return 1;
      }
                    /* try { // try from 003aa794 to 003aa79b has its CatchHandler @ 003aa78f */
      FUN_00269370(param_1 + 0x11a);
      lVar25 = param_1[0x117];
    } while (lVar25 != param_1[0x119]);
  }
  param_1[0xb] = 2;
LAB_003aa730:
                    /* try { // try from 003aa730 to 003aa73b has its CatchHandler @ 003aa74f */
  FUN_00251b40(param_1 + 0x116);
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x3a) = 1;
  return 0;
}

