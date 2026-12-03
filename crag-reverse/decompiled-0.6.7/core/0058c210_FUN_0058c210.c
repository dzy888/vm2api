// FUN_0058c210

void FUN_0058c210(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  bool bVar21;
  long local_1d0;
  ulong local_1c8;
  long local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  long local_188;
  undefined8 *local_180;
  long local_178;
  ulong local_170;
  long local_168;
  ulong local_160;
  undefined8 *local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  long local_128;
  undefined8 uStack_120;
  ulong local_110;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined1 local_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined2 local_6b;
  undefined1 local_69;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [24];
  
  local_178 = CONCAT44(local_178._4_4_,param_3);
  local_158 = param_1;
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
  }
  local_110 = DAT_007153a0;
  local_108 = DAT_007153a0;
  lVar10 = param_2[2];
  if (lVar10 == 0) {
LAB_0058c629:
    local_158[1] = 0;
    *local_158 = 2;
    return;
  }
  puVar14 = (undefined8 *)param_2[1];
  lVar11 = 0;
  local_1c8 = 0;
  do {
    if ((*(char *)(puVar14 + lVar11 * 4) == '\x05') &&
       (lVar16 = puVar14[lVar11 * 4 + 1], lVar16 != 0)) {
      local_1b8 = puVar14[lVar11 * 4 + 2];
      lVar13 = local_1b8;
      local_188 = lVar16;
      while( true ) {
        local_180 = (undefined8 *)(ulong)*(ushort *)(lVar16 + 0x272);
        lVar18 = (ulong)((uint)*(ushort *)(lVar16 + 0x272) * 8) * 3;
        uVar20 = 0xffffffffffffffff;
        lVar19 = lVar16 + 0x168;
        do {
          puVar7 = local_180;
          if (lVar18 == 0) goto joined_r0x0058c379;
          uVar12 = *(ulong *)(lVar19 + 0x10);
          lVar15 = uVar12 - 4;
          if (3 < uVar12) {
            uVar12 = 4;
          }
          iVar6 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar19 + 8),uVar12);
          lVar15 = -lVar15;
          if (iVar6 != 0) {
            lVar15 = (long)iVar6;
          }
          uVar20 = uVar20 + 1;
          lVar18 = lVar18 + -0x18;
          lVar19 = lVar19 + 0x18;
        } while ((char)((0 < lVar15) - (lVar15 < 0)) == '\x01');
        puVar7 = (undefined8 *)uVar20;
        if (0 < lVar15 == lVar15 < 0) break;
joined_r0x0058c379:
        if (lVar13 == 0) goto LAB_0058c293;
        lVar13 = lVar13 + -1;
        lVar16 = *(long *)(lVar16 + 0x278 + (long)puVar7 * 8);
      }
      if (((*(char *)(lVar16 + uVar20 * 0x20) == '\x03') &&
          (lVar16 = lVar16 + uVar20 * 0x20, *(long *)(lVar16 + 0x18) == 4)) &&
         (lVar13 = local_188, **(int **)(lVar16 + 0x10) == 0x74786574)) goto LAB_0058c3dd;
    }
LAB_0058c293:
    lVar11 = lVar11 + 1;
  } while (lVar11 != lVar10);
  local_100 = local_1c8;
  if (local_1c8 <= local_110) goto LAB_0058c629;
  if (((char)local_178 != '\0') && (DAT_007153bc != '\0')) {
    local_1b0 = &local_100;
    uStack_1a8 = (long *)&LAB_00659a30;
    uStack_1a0 = &local_108;
    uStack_198 = (long *)&LAB_00659a30;
    FUN_00651c70(local_48,&DAT_00162b41,&local_1b0);
    FUN_0021b680(local_c8,400,&DAT_0016ca2b,0x14,local_48);
    local_158[10] = local_78;
    *(undefined2 *)(local_158 + 0xb) = local_70;
    *(undefined2 *)((long)local_158 + 0x5a) = 0;
    *(undefined1 *)((long)local_158 + 0x5c) = 7;
    *(undefined2 *)((long)local_158 + 0x5d) = local_6b;
    *(undefined1 *)((long)local_158 + 0x5f) = local_69;
    local_158[8] = local_88;
    local_158[9] = uStack_80;
    local_158[6] = local_98;
    local_158[7] = uStack_90;
    local_158[4] = local_a8;
    local_158[5] = uStack_a0;
    local_158[2] = 1;
    local_158[3] = local_100;
    *local_158 = 1;
    local_158[1] = local_108;
    return;
  }
  local_150 = 0;
  local_148 = 8;
  local_140 = 0;
  local_170 = 0;
  local_168 = 8;
  local_160 = 0;
  param_2[2] = 0;
  puVar7 = puVar14 + lVar10 * 4;
  local_190 = 0;
  local_1c8 = 8;
  local_1b8 = 0;
  uStack_1a8 = puVar7;
  uStack_1a0 = (ulong *)param_2;
  uStack_198 = (long *)lVar10;
  do {
    local_68 = *puVar14;
    uStack_60 = puVar14[1];
    local_58 = puVar14[2];
    uStack_50 = puVar14[3];
    local_138 = *(undefined4 *)puVar14;
    uStack_134 = *(undefined4 *)((long)puVar14 + 4);
    uStack_130 = (undefined4)puVar14[1];
    uStack_12c = *(undefined4 *)((long)puVar14 + 0xc);
    lVar10 = puVar14[1];
    local_1d0 = puVar14[2];
    uStack_120 = puVar14[3];
    puVar14 = puVar14 + 4;
    local_128 = local_1d0;
    if (((char)local_138 == '\x05') && (local_188 = lVar10, lVar10 != 0)) {
      lVar11 = local_1d0;
      while( true ) {
        local_180 = (undefined8 *)(ulong)*(ushort *)(lVar10 + 0x272);
        lVar16 = (ulong)((uint)*(ushort *)(lVar10 + 0x272) * 8) * 3;
        uVar20 = 0xffffffffffffffff;
        lVar13 = lVar10 + 0x168;
        do {
          puVar1 = local_180;
          if (lVar16 == 0) goto joined_r0x0058c7f9;
          uVar12 = *(ulong *)(lVar13 + 0x10);
          lVar18 = uVar12 - 4;
          if (3 < uVar12) {
            uVar12 = 4;
          }
          iVar6 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar13 + 8),uVar12);
          lVar18 = -lVar18;
          if (iVar6 != 0) {
            lVar18 = (long)iVar6;
          }
          uVar20 = uVar20 + 1;
          lVar16 = lVar16 + -0x18;
          lVar13 = lVar13 + 0x18;
        } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
        puVar1 = (undefined8 *)uVar20;
        if (0 < lVar18 == lVar18 < 0) break;
joined_r0x0058c7f9:
        if (lVar11 == 0) goto LAB_0058c940;
        lVar11 = lVar11 + -1;
        lVar10 = *(long *)(lVar10 + 0x278 + (long)puVar1 * 8);
      }
      if (((*(char *)(lVar10 + uVar20 * 0x20) == '\x03') &&
          (lVar10 = lVar10 + uVar20 * 0x20, *(long *)(lVar10 + 0x18) == 4)) &&
         (**(int **)(lVar10 + 0x10) == 0x74786574)) {
        lVar10 = local_188;
        goto LAB_0058c842;
      }
    }
LAB_0058c940:
    uVar20 = local_160;
    if (local_160 == local_170) {
                    /* try { // try from 0058c94f to 0058c958 has its CatchHandler @ 0058cedf */
      FUN_00685770(&local_170);
    }
    lVar10 = uVar20 * 0x20;
    puVar1 = (undefined8 *)(local_168 + 0x10 + lVar10);
    *puVar1 = local_58;
    puVar1[1] = uStack_50;
    puVar8 = (undefined4 *)(local_168 + lVar10);
    *puVar8 = (undefined4)local_68;
    puVar8[1] = local_68._4_4_;
    puVar8[2] = (undefined4)uStack_60;
    puVar8[3] = uStack_60._4_4_;
    local_160 = uVar20 + 1;
LAB_0058c991:
  } while (puVar14 != puVar7);
                    /* try { // try from 0058ca1f to 0058ca4f has its CatchHandler @ 0058ce99 */
  local_1b0 = puVar7;
  FUN_00251350(&local_1b0);
  lVar10 = local_148;
  FUN_00242c80(&local_1b0,local_148,local_1b8,&DAT_0018d314,1);
  puVar7 = uStack_1a8;
  local_188 = lVar10;
                    /* try { // try from 0058ca64 to 0058ca7f has its CatchHandler @ 0058ce92 */
  local_180 = local_1b0;
  FUN_00565a10(&local_1b0,uStack_1a8,uStack_1a0,local_110);
  lVar10 = (long)uStack_198;
  plVar4 = (long *)uStack_1a0;
  puVar1 = uStack_1a8;
  puVar14 = local_1b0;
  local_e0 = 0;
  local_d0 = 0;
  puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar8 == (undefined4 *)0x0) {
LAB_0058cde6:
                    /* try { // try from 0058cde6 to 0058cdf4 has its CatchHandler @ 0058ce9e */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *puVar8 = 0x65707974;
  local_f8 = 4;
  local_e8 = 4;
  local_f0 = puVar8;
  plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(4);
  if (plVar9 == (long *)0x0) {
                    /* try { // try from 0058cdf7 to 0058ce05 has its CatchHandler @ 0058ce84 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *(undefined4 *)plVar9 = 0x74786574;
  local_1b0 = (ulong *)CONCAT71(local_1b0._1_7_,3);
  uStack_1a8 = (long *)&DAT_00000004;
  uStack_198 = (long *)0x4;
                    /* try { // try from 0058cb2e to 0058cb4f has its CatchHandler @ 0058ce82 */
  uStack_1a0 = (ulong *)plVar9;
  FUN_00553560(&local_138,&local_e0,&local_f8,&local_1b0);
  if ((char)local_138 != -1) {
                    /* try { // try from 0058cb5a to 0058cb66 has its CatchHandler @ 0058ce9e */
    FUN_00281130(&local_138);
  }
  puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar8 == (undefined4 *)0x0) goto LAB_0058cde6;
  *puVar8 = 0x74786574;
  local_f8 = 4;
  local_e8 = 4;
  local_f0 = puVar8;
  if (plVar4 == (long *)0x0) {
    lVar11 = 1;
  }
  else {
    lVar11 = (*(code *)PTR_malloc_00713ae0)(plVar4);
    if (lVar11 == 0) {
                    /* try { // try from 0058ce08 to 0058ce14 has its CatchHandler @ 0058ce7e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,plVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,puVar1,plVar4);
  }
  local_1b0 = (ulong *)CONCAT71(local_1b0._1_7_,3);
  uStack_1a8 = plVar4;
  uStack_198 = plVar4;
                    /* try { // try from 0058cbe9 to 0058cc0a has its CatchHandler @ 0058ce80 */
  uStack_1a0 = (ulong *)lVar11;
  FUN_00553560(&local_138,&local_e0,&local_f8,&local_1b0);
  if ((char)local_138 != -1) {
                    /* try { // try from 0058cc15 to 0058cc21 has its CatchHandler @ 0058ce9e */
    FUN_00281130(&local_138);
  }
  uStack_1a8._0_4_ = (undefined4)local_e0;
  uStack_1a8._4_4_ = local_e0._4_4_;
  uStack_1a0._0_4_ = uStack_d8;
  uStack_1a0._4_4_ = uStack_d4;
  uStack_198 = (long *)local_d0;
  local_1b0 = (ulong *)CONCAT71(local_1b0._1_7_,5);
  lVar11 = param_2[2];
  if (lVar11 == *param_2) {
                    /* try { // try from 0058cc4f to 0058cc56 has its CatchHandler @ 0058ce68 */
    FUN_00685770(param_2);
  }
  uVar12 = local_160;
  lVar13 = local_168;
  uVar20 = local_170;
  lVar16 = param_2[1];
  puVar8 = (undefined4 *)(lVar16 + 0x10 + lVar11 * 0x20);
  *puVar8 = (undefined4)uStack_1a0;
  puVar8[1] = uStack_1a0._4_4_;
  puVar8[2] = (undefined4)uStack_198;
  puVar8[3] = uStack_198._4_4_;
  puVar8 = (undefined4 *)(lVar16 + lVar11 * 0x20);
  *puVar8 = (undefined4)local_1b0;
  puVar8[1] = local_1b0._4_4_;
  puVar8[2] = (undefined4)uStack_1a8;
  puVar8[3] = uStack_1a8._4_4_;
  lVar11 = lVar11 + 1;
  param_2[2] = lVar11;
  lVar16 = local_160 * 0x20;
  uStack_198 = (long *)(local_168 + lVar16);
  local_1b0 = (ulong *)local_168;
  uStack_1a0 = (ulong *)local_170;
  uStack_1a8 = (long *)local_168;
  if ((ulong)(*param_2 - lVar11) < local_160) {
                    /* try { // try from 0058cdbf to 0058cddc has its CatchHandler @ 0058ce26 */
    FUN_002ca600(param_2,lVar11,local_160,8,0x20);
    lVar11 = param_2[2];
  }
  else if (local_160 == 0) goto LAB_0058cce2;
  (*(code *)PTR_memcpy_00713ae8)(lVar11 * 0x20 + param_2[1],lVar13,lVar16);
LAB_0058cce2:
  param_2[2] = lVar11 + uVar12;
  if (uVar20 != 0) {
    (*(code *)PTR_free_00713af8)(lVar13);
  }
  puVar5 = local_180;
  lVar11 = local_188;
  local_158[1] = lVar10;
  *local_158 = 2;
  if (puVar14 != (undefined8 *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar1);
  }
  if (puVar5 != (undefined8 *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar7);
  }
  puVar3 = PTR_free_00713af8;
  if (local_1b8 != 0) {
    puVar14 = (undefined8 *)(lVar11 + 8);
    do {
      if (puVar14[-1] != 0) {
        (*(code *)puVar3)(*puVar14);
      }
      puVar14 = puVar14 + 3;
      local_1b8 = local_1b8 + -1;
    } while (local_1b8 != 0);
  }
  if (local_150 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar11);
  return;
LAB_0058c3dd:
  uVar2 = *(ushort *)(lVar13 + 0x272);
  lVar16 = (ulong)((uint)uVar2 * 8) * 3;
  uVar20 = 0xffffffffffffffff;
  lVar18 = lVar13 + 0x168;
  do {
    if (lVar16 == 0) {
      uVar20 = (ulong)uVar2;
      goto LAB_0058c47d;
    }
    uVar12 = *(ulong *)(lVar18 + 0x10);
    lVar19 = uVar12 - 4;
    if (3 < uVar12) {
      uVar12 = 4;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar18 + 8),uVar12);
    lVar19 = -lVar19;
    if (iVar6 != 0) {
      lVar19 = (long)iVar6;
    }
    uVar20 = uVar20 + 1;
    lVar16 = lVar16 + -0x18;
    lVar18 = lVar18 + 0x18;
  } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
  if (0 < lVar19 == lVar19 < 0) {
    if (*(char *)(lVar13 + uVar20 * 0x20) == '\x03') {
      local_1c8 = local_1c8 + *(long *)(lVar13 + uVar20 * 0x20 + 0x18);
    }
    goto LAB_0058c293;
  }
LAB_0058c47d:
  bVar21 = local_1b8 == 0;
  local_1b8 = local_1b8 + -1;
  if (bVar21) goto LAB_0058c293;
  lVar13 = *(long *)(lVar13 + 0x278 + uVar20 * 8);
  goto LAB_0058c3dd;
LAB_0058c842:
  uVar2 = *(ushort *)(lVar10 + 0x272);
  lVar11 = (ulong)((uint)uVar2 * 8) * 3;
  uVar20 = 0xffffffffffffffff;
  lVar16 = lVar10 + 0x168;
  do {
    if (lVar11 == 0) {
      uVar20 = (ulong)uVar2;
      goto LAB_0058c8cf;
    }
    uVar12 = *(ulong *)(lVar16 + 0x10);
    lVar13 = uVar12 - 4;
    if (3 < uVar12) {
      uVar12 = 4;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)("text",*(undefined8 *)(lVar16 + 8),uVar12);
    lVar13 = -lVar13;
    if (iVar6 != 0) {
      lVar13 = (long)iVar6;
    }
    uVar20 = uVar20 + 1;
    lVar11 = lVar11 + -0x18;
    lVar16 = lVar16 + 0x18;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  if (0 < lVar13 == lVar13 < 0) {
    if (*(char *)(lVar10 + uVar20 * 0x20) == '\x03') {
      lVar10 = lVar10 + uVar20 * 0x20;
      lVar11 = *(long *)(lVar10 + 0x18);
      if (lVar11 < 0) {
        uVar17 = 0;
LAB_0058cd99:
        local_1b0 = puVar14;
                    /* try { // try from 0058cda3 to 0058cdac has its CatchHandler @ 0058cf00 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar17,local_178);
      }
      if (lVar11 == 0) {
        lVar10 = 1;
      }
      else {
        uVar17 = *(undefined8 *)(lVar10 + 0x10);
        lVar10 = FUN_0064f820(lVar11,1);
        if (lVar10 == 0) {
          uVar17 = 1;
          local_178 = lVar11;
          goto LAB_0058cd99;
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar17,lVar11);
      }
      if (local_1b8 == local_150) {
                    /* try { // try from 0058c9b8 to 0058c9c4 has its CatchHandler @ 0058ce3c */
        FUN_006b2570(&local_150);
        local_1c8 = local_148;
      }
      *(long *)(local_1c8 + local_1b8 * 0x18) = lVar11;
      *(long *)(local_1c8 + 8 + local_1b8 * 0x18) = lVar10;
      *(long *)(local_1c8 + 0x10 + local_1b8 * 0x18) = lVar11;
      local_1b8 = local_1b8 + 1;
                    /* try { // try from 0058ca03 to 0058ca0f has its CatchHandler @ 0058ce5b */
      local_178 = lVar10;
      local_140 = local_1b8;
      FUN_00281130(&local_138);
      goto LAB_0058c991;
    }
    goto LAB_0058c940;
  }
LAB_0058c8cf:
  bVar21 = local_1d0 == 0;
  local_1d0 = local_1d0 + -1;
  if (bVar21) goto LAB_0058c940;
  lVar10 = *(long *)(lVar10 + 0x278 + uVar20 * 8);
  goto LAB_0058c842;
}

