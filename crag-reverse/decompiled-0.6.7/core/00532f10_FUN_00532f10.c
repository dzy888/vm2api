// FUN_00532f10

void FUN_00532f10(undefined8 param_1,long *param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,long param_8,long *param_9,long param_10,long param_11,
                 long param_12,long param_13,long param_14)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  byte bVar15;
  ulong uVar16;
  undefined1 uVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  long local_1d0;
  long local_1c0;
  long local_1b8;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_178;
  long local_170;
  long local_150;
  undefined8 local_138;
  undefined8 uStack_130;
  long local_128;
  undefined8 local_120;
  undefined8 local_118;
  long local_110;
  long local_108;
  long local_100;
  uint local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 *local_e0;
  ulong local_d8;
  
  FUN_00657e90(&local_f8);
  FUN_004956f0(&local_138,&local_f8);
  if (param_10 == 9) {
    if ((char)param_9[1] != 'd' || *param_9 != 0x6574656c706d6f63) goto LAB_00532fd8;
LAB_00533011:
    uVar17 = 1;
joined_r0x0053301f:
    bVar7 = false;
  }
  else {
    if (param_10 == 8) {
      if (*param_9 == 0x64656873696e6966) goto LAB_00533011;
    }
    else if (param_10 == 6) {
      if (*(short *)((long)param_9 + 4) == 0x6465 && (int)*param_9 == 0x6c6c696b) {
        uVar17 = 2;
        bVar7 = false;
        goto joined_r0x0053301f;
      }
      if (*(short *)((long)param_9 + 4) == 0x6465 && (int)*param_9 == 0x6c696166) {
        uVar17 = 3;
        goto joined_r0x0053301f;
      }
    }
LAB_00532fd8:
    bVar7 = true;
    uVar17 = 0;
  }
joined_r0x0053301f:
  local_118 = param_1;
  if (param_6 < 0) {
    uVar22 = 0;
LAB_00532fe9:
                    /* try { // try from 00532fe9 to 00532ff0 has its CatchHandler @ 00533c39 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar22,param_6);
  }
  if (param_6 == 0) {
    lVar10 = 1;
  }
  else {
    lVar10 = (*(code *)PTR_malloc_00713ae0)(param_6);
    if (lVar10 == 0) {
      uVar22 = 1;
      goto LAB_00532fe9;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,param_5,param_6);
  }
                    /* try { // try from 00533084 to 00533098 has its CatchHandler @ 00533c39 */
  local_110 = param_6;
  local_108 = lVar10;
  local_100 = param_6;
  FUN_00495f20(&local_f8,param_2 + 3,&local_110);
  lVar10 = CONCAT44(uStack_f4,local_f8);
  pauVar18 = (undefined1 (*) [16])CONCAT44(uStack_ec,uStack_f0);
  if (lVar10 == -1) goto LAB_00533636;
  local_120 = CONCAT44(uStack_e4,uStack_e8);
  if (param_6 == 0) {
    lVar11 = 1;
    lVar13 = param_2[2];
    if (lVar13 == *param_2) {
LAB_00533135:
                    /* try { // try from 00533135 to 0053313c has its CatchHandler @ 00533b90 */
      FUN_006b2570(param_2);
    }
  }
  else {
    lVar11 = (*(code *)PTR_malloc_00713ae0)(param_6);
    if (lVar11 == 0) goto LAB_00533ab0;
    (*(code *)PTR_memcpy_00713ae8)(lVar11,param_5,param_6);
    lVar13 = param_2[2];
    if (lVar13 == *param_2) goto LAB_00533135;
  }
  lVar12 = param_2[1];
  *(long *)(lVar12 + lVar13 * 0x18) = param_6;
  *(long *)(lVar12 + 8 + lVar13 * 0x18) = lVar11;
  *(long *)(lVar12 + 0x10 + lVar13 * 0x18) = param_6;
  param_2[2] = lVar13 + 1;
  local_170 = param_8;
  if (param_6 == 0) {
    local_1d0 = 1;
    if (param_7 != 0) goto LAB_005331ac;
LAB_005331f3:
    local_198 = -1;
joined_r0x00533202:
    if (param_3 != 0) goto LAB_00533204;
LAB_00533269:
    local_190 = -1;
joined_r0x00533279:
    if (param_11 != 0) goto LAB_0053327b;
LAB_005332ec:
    local_1a0 = -1;
joined_r0x00533303:
    if (param_13 == 0) goto LAB_00533391;
LAB_00533309:
    if (param_14 < 0) {
      uVar22 = 0;
LAB_00533323:
                    /* try { // try from 00533323 to 0053333c has its CatchHandler @ 00533baf */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar22,param_14);
    }
    if (param_14 == 0) {
      local_178 = 1;
      lVar13 = 0;
      goto joined_r0x00533a6e;
    }
    uVar22 = 1;
    local_178 = FUN_0064f820(param_14,1);
    if (local_178 == 0) goto LAB_00533323;
    (*(code *)PTR_memcpy_00713ae8)(local_178,param_13,param_14);
    lVar13 = param_14;
    if (local_128 == 0) goto LAB_00533498;
LAB_005333a2:
    lVar11 = local_128;
    uVar22 = uStack_130;
    lVar12 = (*(code *)PTR_malloc_00713ae0)(local_128);
    if (lVar12 == 0) {
                    /* try { // try from 00533ae5 to 00533af1 has its CatchHandler @ 00533b4e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar22,lVar11);
    local_150 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (local_150 == 0) {
                    /* try { // try from 00533af4 to 00533b00 has its CatchHandler @ 00533b3e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_150,uVar22,lVar11);
  }
  else {
    local_1d0 = (*(code *)PTR_malloc_00713ae0)(param_6);
    if (local_1d0 == 0) {
LAB_00533ab0:
                    /* try { // try from 00533ab0 to 00533abc has its CatchHandler @ 00533ba0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_6);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1d0,param_5,param_6);
    if (param_7 == 0) goto LAB_005331f3;
LAB_005331ac:
    if (param_8 < 0) {
      uVar22 = 0;
LAB_005331b3:
                    /* try { // try from 005331b3 to 005331bf has its CatchHandler @ 00533c1c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar22,param_8);
    }
    if (param_8 != 0) {
      local_1c0 = (*(code *)PTR_malloc_00713ae0)(param_8);
      if (local_1c0 == 0) {
        uVar22 = 1;
        goto LAB_005331b3;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1c0,param_7,param_8);
      local_198 = param_8;
      goto joined_r0x00533202;
    }
    local_1c0 = 1;
    local_198 = 0;
    if (param_3 == 0) goto LAB_00533269;
LAB_00533204:
    if (param_4 < 0) {
      uVar22 = 0;
LAB_00533212:
                    /* try { // try from 00533212 to 00533225 has its CatchHandler @ 00533bdd */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar22,param_4);
    }
    if (param_4 != 0) {
      local_1a8 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (local_1a8 == 0) {
        uVar22 = 1;
        goto LAB_00533212;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1a8,param_3,param_4);
      local_190 = param_4;
      local_170 = param_4;
      goto joined_r0x00533279;
    }
    local_1a8 = 1;
    local_190 = 0;
    if (param_11 == 0) goto LAB_005332ec;
LAB_0053327b:
    if (param_12 < 0) {
      uVar22 = 0;
LAB_00533286:
                    /* try { // try from 00533286 to 0053329c has its CatchHandler @ 00533bc7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar22,param_12);
    }
    if (param_12 != 0) {
      local_170 = (*(code *)PTR_malloc_00713ae0)(param_12);
      if (local_170 == 0) {
        uVar22 = 1;
        goto LAB_00533286;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_170,param_11,param_12);
      local_1a0 = param_12;
      goto joined_r0x00533303;
    }
    local_1a0 = 0;
    local_170 = 1;
    if (param_13 != 0) goto LAB_00533309;
LAB_00533391:
    lVar13 = -1;
joined_r0x00533a6e:
    if (local_128 != 0) goto LAB_005333a2;
LAB_00533498:
    lVar12 = 1;
    local_150 = 1;
    lVar11 = local_128;
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  pauVar2 = (undefined1 (*) [16])*local_e0;
  uVar3 = local_e0[1];
  uVar16 = uVar3 & local_d8;
  auVar23 = *(undefined1 (*) [16])(*pauVar2 + uVar16);
  uVar4 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
  uVar8 = (uint)uVar4;
  if (uVar4 == 0) {
    lVar20 = 0x10;
    do {
      uVar16 = uVar16 + lVar20 & uVar3;
      auVar23 = *(undefined1 (*) [16])(*pauVar2 + uVar16);
      lVar20 = lVar20 + 0x10;
      uVar8 = (uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar23[0xf] >> 7) << 0xf);
    } while (uVar8 == 0);
  }
  uVar19 = 0;
  for (; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
    uVar19 = uVar19 + 1;
  }
  uVar16 = uVar19 + uVar16 & uVar3;
  bVar15 = (*pauVar2)[uVar16];
  if (-1 < (char)bVar15) {
    auVar23 = *pauVar2;
    uVar8 = 0;
    for (uVar19 = (uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar23[0xf] >> 7) << 0xf); (uVar19 & 1) == 0;
        uVar19 = uVar19 >> 1 | 0x80000000) {
      uVar8 = uVar8 + 1;
    }
    uVar16 = (ulong)uVar8;
    bVar15 = (*pauVar2)[uVar16];
  }
  bVar14 = (byte)(local_d8 >> 0x39);
  (*pauVar2)[uVar16] = bVar14;
  pauVar2[1][uVar16 - 0x10 & uVar3] = bVar14;
  local_e0[2] = local_e0[2] - (ulong)(bVar15 & 1);
  *(long *)pauVar2[uVar16 * -0xe + -0xe] = lVar10;
  *(undefined1 (**) [16])(pauVar2[uVar16 * -0xe + -0xe] + 8) = pauVar18;
  *(undefined8 *)pauVar2[uVar16 * -0xe + -0xd] = local_120;
  *(long *)(pauVar2[uVar16 * -0xe + -0xd] + 8) = param_6;
  *(long *)pauVar2[uVar16 * -0xe + -0xc] = local_1d0;
  *(long *)(pauVar2[uVar16 * -0xe + -0xc] + 8) = param_6;
  *(long *)pauVar2[uVar16 * -0xe + -0xb] = lVar11;
  *(long *)(pauVar2[uVar16 * -0xe + -0xb] + 8) = lVar12;
  *(long *)pauVar2[uVar16 * -0xe + -10] = lVar11;
  *(long *)(pauVar2[uVar16 * -0xe + -10] + 8) = lVar11;
  *(long *)pauVar2[uVar16 * -0xe + -9] = local_150;
  *(long *)(pauVar2[uVar16 * -0xe + -9] + 8) = lVar11;
  *(long *)pauVar2[uVar16 * -0xe + -8] = local_198;
  *(long *)(pauVar2[uVar16 * -0xe + -8] + 8) = local_1c0;
  *(long *)pauVar2[uVar16 * -0xe + -7] = local_198;
  *(long *)(pauVar2[uVar16 * -0xe + -7] + 8) = local_190;
  *(long *)pauVar2[uVar16 * -0xe + -6] = local_1a8;
  *(long *)(pauVar2[uVar16 * -0xe + -6] + 8) = local_190;
  *(long *)pauVar2[uVar16 * -0xe + -5] = local_1a0;
  *(long *)(pauVar2[uVar16 * -0xe + -5] + 8) = local_170;
  *(long *)pauVar2[uVar16 * -0xe + -4] = local_1a0;
  *(long *)(pauVar2[uVar16 * -0xe + -4] + 8) = lVar13;
  *(long *)pauVar2[uVar16 * -0xe + -3] = local_178;
  *(long *)(pauVar2[uVar16 * -0xe + -3] + 8) = lVar13;
  *(undefined4 *)pauVar2[uVar16 * -0xe + -2] = 0;
  *(undefined4 *)(pauVar2[uVar16 * -0xe + -1] + 4) = 0;
  *(ulong *)(pauVar2[uVar16 * -0xe + -2] + 4) = (ulong)local_f8;
  *(ulong *)((long)(pauVar2[uVar16 * -0xe + -2] + 4) + 8) = 0;
  pauVar2[uVar16 * -0xe + -1][8] = uVar17;
  pauVar18 = pauVar2 + uVar16 * -0xe;
  local_e0[3] = local_e0[3] + 1;
LAB_00533636:
  pauVar18[-1][8] = uVar17;
  if (*(long *)(pauVar18[-10] + 8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)pauVar18[-9]);
  }
  *(long *)(pauVar18[-9] + 8) = local_128;
  *(undefined8 *)(pauVar18[-10] + 8) = local_138;
  *(undefined8 *)pauVar18[-9] = uStack_130;
  if (param_7 == 0) goto LAB_00533705;
  if (param_8 < 0) goto LAB_005337df;
  if (param_8 == 0) goto LAB_005337e4;
  lVar10 = (*(code *)PTR_malloc_00713ae0)(param_8);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,param_8);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar10,param_7,param_8);
  lVar13 = *(long *)pauVar18[-8];
  do {
    if (0 < lVar13) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(pauVar18[-8] + 8));
    }
    *(long *)pauVar18[-8] = param_8;
    *(long *)(pauVar18[-8] + 8) = lVar10;
    *(long *)pauVar18[-7] = param_8;
LAB_00533705:
    if (param_3 == 0) {
LAB_0053376d:
      if ((param_11 != 0) && (param_12 != 0)) {
        if (param_12 < 0) goto LAB_005337df;
        param_4 = (*(code *)PTR_malloc_00713ae0)(param_12);
        if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_12);
        }
        (*(code *)PTR_memcpy_00713ae8)(param_4,param_11,param_12);
        if (0 < *(long *)pauVar18[-5]) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(pauVar18[-5] + 8));
        }
        *(long *)pauVar18[-5] = param_12;
        *(long *)(pauVar18[-5] + 8) = param_4;
        *(long *)pauVar18[-4] = param_12;
      }
      if ((param_13 == 0) || (param_14 == 0)) goto LAB_0053386e;
      if (-1 < param_14) {
        lVar10 = (*(code *)PTR_malloc_00713ae0)(param_14);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_14);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar10,param_13,param_14);
        if (0 < *(long *)(pauVar18[-4] + 8)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)pauVar18[-3]);
        }
        *(long *)(pauVar18[-4] + 8) = param_14;
        *(long *)pauVar18[-3] = lVar10;
        *(long *)(pauVar18[-3] + 8) = param_14;
LAB_0053386e:
        FUN_00648a60(&local_f8,pauVar18[-0xd] + 8);
        if ((!bVar7) && (lVar10 = param_2[0xc], lVar10 != 0)) {
          pauVar2 = (undefined1 (*) [16])param_2[9];
          uVar3 = param_2[10];
          auVar23 = *pauVar2;
          uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar23[0xf] >> 7) << 0xf);
          pauVar18 = pauVar2 + 1;
          local_1d0 = param_2[0xb];
          pauVar21 = pauVar2;
          local_1b8 = lVar10;
          do {
            if ((short)uVar8 == 0) {
              do {
                auVar23 = *pauVar18;
                pauVar21 = pauVar21 + -0x20;
                pauVar18 = pauVar18 + 1;
                uVar8 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar23[0xf] >> 7) << 0xf) ^ 0xffff;
              } while (uVar8 == 0);
            }
            iVar9 = 0;
            for (uVar19 = uVar8; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
              iVar9 = iVar9 + 1;
            }
            lVar13 = (long)pauVar21 - (ulong)(uint)(iVar9 << 5);
            if ((*(long *)(lVar13 + -8) == param_6) &&
               (iVar9 = (*(code *)PTR_bcmp_00713b08)
                                  (*(undefined8 *)(lVar13 + -0x10),param_5,param_6), iVar9 == 0)) {
              lVar11 = (long)pauVar2 - lVar13 >> 5;
              uVar16 = lVar11 - 0x10U & uVar3;
              pcVar1 = *pauVar2 + uVar16;
              auVar23[0] = -(*pcVar1 == -1);
              auVar23[1] = -(pcVar1[1] == -1);
              auVar23[2] = -(pcVar1[2] == -1);
              auVar23[3] = -(pcVar1[3] == -1);
              auVar23[4] = -(pcVar1[4] == -1);
              auVar23[5] = -(pcVar1[5] == -1);
              auVar23[6] = -(pcVar1[6] == -1);
              auVar23[7] = -(pcVar1[7] == -1);
              auVar23[8] = -(pcVar1[8] == -1);
              auVar23[9] = -(pcVar1[9] == -1);
              auVar23[10] = -(pcVar1[10] == -1);
              auVar23[0xb] = -(pcVar1[0xb] == -1);
              auVar23[0xc] = -(pcVar1[0xc] == -1);
              auVar23[0xd] = -(pcVar1[0xd] == -1);
              auVar23[0xe] = -(pcVar1[0xe] == -1);
              auVar23[0xf] = -(pcVar1[0xf] == -1);
              uVar5 = (ushort)(SUB161(auVar23 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar23[0xf] >> 7) << 0xf;
              pcVar1 = *pauVar2 + lVar11;
              auVar24[0] = -(*pcVar1 == -1);
              auVar24[1] = -(pcVar1[1] == -1);
              auVar24[2] = -(pcVar1[2] == -1);
              auVar24[3] = -(pcVar1[3] == -1);
              auVar24[4] = -(pcVar1[4] == -1);
              auVar24[5] = -(pcVar1[5] == -1);
              auVar24[6] = -(pcVar1[6] == -1);
              auVar24[7] = -(pcVar1[7] == -1);
              auVar24[8] = -(pcVar1[8] == -1);
              auVar24[9] = -(pcVar1[9] == -1);
              auVar24[10] = -(pcVar1[10] == -1);
              auVar24[0xb] = -(pcVar1[0xb] == -1);
              auVar24[0xc] = -(pcVar1[0xc] == -1);
              auVar24[0xd] = -(pcVar1[0xd] == -1);
              auVar24[0xe] = -(pcVar1[0xe] == -1);
              auVar24[0xf] = -(pcVar1[0xf] == -1);
              uVar4 = 0xf;
              if (uVar5 != 0) {
                for (; uVar5 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                }
              }
              sVar6 = 0;
              for (uVar19 = (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar24[0xf] >> 7) << 0xf) | 0x10000; (uVar19 & 1) == 0
                  ; uVar19 = uVar19 >> 1 | 0x80000000) {
                sVar6 = sVar6 + 1;
              }
              uVar17 = 0x80;
              if ((ushort)(sVar6 + (uVar4 ^ 0xf)) < 0x10) {
                local_1d0 = local_1d0 + 1;
                param_2[0xb] = local_1d0;
                uVar17 = 0xff;
              }
              (*pauVar2)[lVar11] = uVar17;
              pauVar2[1][uVar16] = uVar17;
              local_1b8 = local_1b8 + -1;
              param_2[0xc] = local_1b8;
              if (*(long *)(lVar13 + -0x18) != 0) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar13 + -0x10));
              }
            }
            uVar8 = uVar8 - 1 & uVar8;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
                    /* try { // try from 005339e3 to 005339ea has its CatchHandler @ 00533b78 */
        FUN_00532ab0(param_2);
        (*(code *)PTR_memcpy_00713ae8)(local_118,&local_f8,200);
        return;
      }
    }
    else if (-1 < param_4) {
      if (param_4 == 0) {
        lVar13 = 1;
        lVar10 = *(long *)(pauVar18[-7] + 8);
      }
      else {
        lVar13 = (*(code *)PTR_malloc_00713ae0)(param_4);
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_4);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,param_3,param_4);
        lVar10 = *(long *)(pauVar18[-7] + 8);
      }
      if (0 < lVar10) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)pauVar18[-6]);
      }
      *(long *)(pauVar18[-7] + 8) = param_4;
      *(long *)pauVar18[-6] = lVar13;
      *(long *)(pauVar18[-6] + 8) = param_4;
      goto LAB_0053376d;
    }
LAB_005337df:
    FUN_006517d0();
    param_12 = param_14;
LAB_005337e4:
    lVar10 = 1;
    lVar13 = *(long *)pauVar18[-8];
  } while( true );
}

