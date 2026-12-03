// FUN_004ed940

void FUN_004ed940(long param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined *puVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long unaff_RBX;
  long unaff_RBP;
  int iVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  byte local_260;
  byte local_258;
  long local_248;
  long local_240;
  int *local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  ulong uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  ulong uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  ulong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d0;
  undefined1 local_c4 [12];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (*(long *)(param_1 + 0x6f8) == -1) {
    return;
  }
  lVar12 = *(long *)(param_1 + 0x700);
  uVar3 = *(undefined8 *)(param_1 + 0x708);
  if (*(long *)(param_1 + 0x710) == -1) {
    if (*(long *)(param_1 + 0x130) == -1) {
      return;
    }
    plVar15 = (long *)(param_1 + 0x138);
    puVar10 = (undefined8 *)(param_1 + 0x140);
  }
  else {
    puVar10 = (undefined8 *)(param_1 + 0x720);
    plVar15 = (long *)(param_1 + 0x718);
  }
  lVar22 = *plVar15;
  uVar4 = *puVar10;
  LOCK();
  iVar2 = *param_2;
  if (iVar2 == 0) {
    *param_2 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    FUN_00694de0(param_2);
    unaff_RBX = lVar12;
    unaff_RBP = lVar22;
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if ((char)param_2[1] != '\0') {
LAB_004ed9fe:
      local_230 = param_2 + 1;
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)local_230 = 1;
      }
      goto LAB_004eda0e;
    }
    local_258 = 0;
LAB_004eda91:
    local_230 = param_2 + 1;
    lVar11 = FUN_004db810(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x12),lVar12,
                          uVar3);
    if (lVar11 == 0) {
      local_248 = -1;
    }
    else {
      local_248 = *(long *)(lVar11 + 0x40);
      if (local_248 == 0) {
        unaff_RBX = 1;
      }
      else {
        uVar21 = *(undefined8 *)(lVar11 + 0x38);
        unaff_RBX = (*(code *)PTR_malloc_00713ae0)(local_248);
        if (unaff_RBX == 0) {
                    /* try { // try from 004ee561 to 004ee56d has its CatchHandler @ 004ee593 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_248);
        }
        (*(code *)PTR_memcpy_00713ae8)(unaff_RBX,uVar21,local_248);
      }
      unaff_RBP = *(long *)(lVar11 + 0xa0) + *(long *)(lVar11 + 0x270);
    }
    if (((local_258 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)local_230 = 1;
    }
    LOCK();
    iVar2 = *param_2;
    *param_2 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
    }
    if (local_248 == -1) goto LAB_004eda1c;
  }
  else {
    local_258 = FUN_00694c00();
    if ((char)param_2[1] == '\0') {
      local_258 = local_258 ^ 1;
      unaff_RBX = lVar12;
      unaff_RBP = lVar22;
      goto LAB_004eda91;
    }
    if (local_258 != 0) goto LAB_004ed9fe;
LAB_004eda0e:
    LOCK();
    iVar2 = *param_2;
    *param_2 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
    }
LAB_004eda1c:
    local_248 = *(long *)(param_1 + 0x6f0);
    if (local_248 == 0) {
      unaff_RBX = 1;
      local_248 = 0;
      unaff_RBP = 0;
    }
    else {
      uVar21 = *(undefined8 *)(param_1 + 0x6e8);
      unaff_RBX = (*(code *)PTR_malloc_00713ae0)(local_248);
      if (unaff_RBX == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_248);
      }
      (*(code *)PTR_memcpy_00713ae8)(unaff_RBX,uVar21,local_248);
      unaff_RBP = 0;
    }
  }
  local_230 = param_2 + 1;
  uVar21 = *(undefined8 *)(param_1 + 0x6a0);
  uVar5 = *(undefined8 *)(param_1 + 0x6a8);
                    /* try { // try from 004edb78 to 004edb99 has its CatchHandler @ 004ee614 */
  FUN_005942f0(&local_228,*(undefined8 *)(param_1 + 0x6d0),*(undefined8 *)(param_1 + 0x6d8),uVar21,
               uVar5,lVar22,uVar4,unaff_RBX,local_248,unaff_RBP);
  if (local_228 == -1) goto LAB_004ee31c;
  local_148 = local_1c8;
  local_158 = local_1d8;
  uStack_150 = uStack_1d0;
  local_168 = CONCAT44(uStack_1e4,local_1e8);
  uStack_160 = uStack_1e0;
  local_178 = (undefined4)local_1f8;
  uStack_174 = local_1f8._4_4_;
  uStack_170 = (undefined4)uStack_1f0;
  uStack_16c = uStack_1f0._4_4_;
  local_188 = (undefined4)local_208;
  uStack_184 = local_208._4_4_;
  uStack_180 = (undefined4)uStack_200;
  uStack_17c = uStack_200._4_4_;
  local_198 = (undefined4)local_218;
  uStack_194 = local_218._4_4_;
  uStack_190 = uStack_210;
  uStack_18c = uStack_20c;
  local_1a8 = (undefined4)local_228;
  uStack_1a4 = local_228._4_4_;
  uStack_1a0 = (undefined4)uStack_220;
  uStack_19c = uStack_220._4_4_;
  LOCK();
  iVar2 = *param_2;
  if (iVar2 == 0) {
    *param_2 = 1;
  }
  UNLOCK();
  if (iVar2 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004edc2c;
LAB_004ee455:
    local_260 = FUN_00694c00();
    local_260 = local_260 ^ 1;
  }
  else {
    FUN_00694de0(param_2);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_004ee455;
LAB_004edc2c:
    local_260 = 0;
  }
  iVar2 = *local_230;
  if ((char)iVar2 == '\0') {
    local_58 = local_148;
    local_68 = local_158;
    uStack_60 = uStack_150;
    local_78 = local_168;
    uStack_70 = uStack_160;
    local_88 = local_178;
    uStack_84 = uStack_174;
    uStack_80 = uStack_170;
    uStack_7c = uStack_16c;
    local_98 = local_188;
    uStack_94 = uStack_184;
    uStack_90 = uStack_180;
    uStack_8c = uStack_17c;
    local_a8 = local_198;
    uStack_a4 = uStack_194;
    uStack_a0 = uStack_190;
    uStack_9c = uStack_18c;
    local_b8 = local_1a8;
    uStack_b4 = uStack_1a4;
    uStack_b0 = uStack_1a0;
    uStack_ac = uStack_19c;
    lVar12 = FUN_004dbc20(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x12),lVar12,
                          uVar3);
    if (lVar12 != 0) {
      lVar22 = CONCAT44(uStack_8c,uStack_90);
      local_d0 = uVar21;
      if (lVar22 == 0) {
        local_240 = 1;
      }
      else {
        uVar3 = CONCAT44(uStack_94,local_98);
        local_240 = (*(code *)PTR_malloc_00713ae0)();
        if (local_240 == 0) {
                    /* try { // try from 004ee570 to 004ee581 has its CatchHandler @ 004ee58e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar22);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_240,uVar3,lVar22);
      }
      lVar11 = *(long *)(lVar12 + 0x158);
      lVar18 = *(long *)(lVar12 + 0x160);
      lVar17 = *(long *)(lVar12 + 0x170);
      uVar23 = *(undefined4 *)(lVar12 + 0x168);
      uVar24 = *(undefined4 *)(lVar12 + 0x16c);
      uVar25 = *(undefined4 *)(lVar12 + 0x170);
      uVar26 = *(undefined4 *)(lVar12 + 0x174);
      uVar3 = *(undefined8 *)(lVar12 + 0x178);
      lVar6 = *(long *)(lVar12 + 0x180);
      lVar16 = *(long *)(lVar12 + 0x188);
      lVar20 = *(long *)(lVar12 + 400);
      local_118 = *(undefined8 *)(lVar12 + 0x1b8);
      local_128 = *(undefined8 *)(lVar12 + 0x1a8);
      uStack_120 = *(undefined8 *)(lVar12 + 0x1b0);
      local_138 = *(ulong *)(lVar12 + 0x198);
      uStack_130 = *(ulong *)(lVar12 + 0x1a0);
      *(ulong *)(lVar12 + 0x158) = CONCAT44(uStack_1a4,local_1a8);
      *(ulong *)(lVar12 + 0x160) = CONCAT44(uStack_19c,uStack_1a0);
      *(undefined4 *)(lVar12 + 0x168) = local_198;
      *(undefined4 *)(lVar12 + 0x16c) = uStack_194;
      *(undefined4 *)(lVar12 + 0x170) = uStack_190;
      *(undefined4 *)(lVar12 + 0x174) = uStack_18c;
      *(undefined4 *)(lVar12 + 0x178) = local_188;
      *(undefined4 *)(lVar12 + 0x17c) = uStack_184;
      *(undefined4 *)(lVar12 + 0x180) = uStack_180;
      *(undefined4 *)(lVar12 + 0x184) = uStack_17c;
      *(undefined4 *)(lVar12 + 0x188) = local_178;
      *(undefined4 *)(lVar12 + 0x18c) = uStack_174;
      *(undefined4 *)(lVar12 + 400) = uStack_170;
      *(undefined4 *)(lVar12 + 0x194) = uStack_16c;
      *(undefined8 *)(lVar12 + 0x198) = local_168;
      *(ulong *)(lVar12 + 0x1a0) = uStack_160;
      *(undefined4 *)(lVar12 + 0x1a8) = (undefined4)local_158;
      *(undefined4 *)(lVar12 + 0x1ac) = local_158._4_4_;
      *(undefined4 *)(lVar12 + 0x1b0) = (undefined4)uStack_150;
      *(undefined4 *)(lVar12 + 0x1b4) = uStack_150._4_4_;
      *(undefined8 *)(lVar12 + 0x1b8) = local_148;
      if (lVar11 == -1) {
        local_228 = -1;
      }
      else if ((lVar6 == lVar22) &&
              (local_1c0 = lVar16, local_1b8 = lVar20, local_1b0 = lVar17, local_48 = uVar23,
              uStack_44 = uVar24, uStack_40 = uVar25, uStack_3c = uVar26,
              iVar9 = (*(code *)PTR_bcmp_00713b08)(uVar3,local_240,lVar22), lVar16 = local_1c0,
              lVar20 = local_1b8, uVar23 = local_48, uVar24 = uStack_44, uVar25 = uStack_40,
              uVar26 = uStack_3c, iVar9 == 0)) {
        if (lVar11 != 0) {
          (*(code *)PTR_free_00713af8)(lVar18);
        }
        if (local_1b0 != 0) {
          (*(code *)PTR_free_00713af8)(uVar3);
        }
        if (local_1c0 != 0) {
          (*(code *)PTR_free_00713af8)(local_1b8);
        }
        local_228 = -1;
      }
      else {
        local_218 = CONCAT44(uVar24,uVar23);
        local_1e8 = (uint)local_138;
        uStack_1e4 = local_138._4_4_;
        uStack_1e0 = uStack_130;
        local_1d8 = local_128;
        uStack_1d0 = uStack_120;
        local_1c8 = local_118;
        local_228 = lVar11;
        uStack_220 = lVar18;
        uStack_210 = uVar25;
        uStack_20c = uVar26;
        local_208 = uVar3;
        uStack_200 = lVar6;
        local_1f8 = lVar16;
        uStack_1f0 = lVar20;
      }
                    /* try { // try from 004edf27 to 004edf81 has its CatchHandler @ 004ee5c2 */
      lVar11 = local_228;
      FUN_00657e90(local_c4);
      FUN_004956f0(&local_138,local_c4);
      if (*(long *)(lVar12 + 0x60) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar12 + 0x68));
      }
      *(undefined8 *)(lVar12 + 0x70) = local_128;
      *(uint *)(lVar12 + 0x60) = (uint)local_138;
      *(undefined4 *)(lVar12 + 100) = local_138._4_4_;
      *(undefined4 *)(lVar12 + 0x68) = (undefined4)uStack_130;
      *(undefined4 *)(lVar12 + 0x6c) = uStack_130._4_4_;
      FUN_00657e90(&local_138);
      uVar21 = local_d0;
      iVar19 = (int)(uint)local_138 >> 0xd;
      iVar9 = iVar19 + -1;
      iVar14 = 0;
      if (iVar19 < 1) {
        iVar14 = (1U - iVar19) / 400 + 1;
        iVar9 = iVar9 + iVar14 * 400;
        iVar14 = iVar14 * -0x23ab1;
      }
      lVar17 = (uStack_130 & 0xffffffff) / 1000000 +
               ((long)(int)(((((uint)local_138 >> 4 & 0x1ff) + iVar14) - iVar9 / 100) +
                            (iVar9 * 0x5b5 >> 2) + (iVar9 / 100 >> 2) + -0xaf93b) * 0x15180 +
               (local_138 >> 0x20)) * 1000;
      lVar18 = 0;
      if (0 < lVar17) {
        lVar18 = lVar17;
      }
      *(long *)(lVar12 + 0x260) = lVar18;
      local_e8 = uStack_1d0;
      uStack_e0 = local_1c8;
      local_f8 = uStack_1e0;
      uStack_f0 = local_1d8;
      local_108 = (undefined4)uStack_1f0;
      uStack_104 = uStack_1f0._4_4_;
      uStack_100 = local_1e8;
      uStack_fc = uStack_1e4;
      local_118 = uStack_200;
      uStack_110 = (undefined4)local_1f8;
      uStack_10c = local_1f8._4_4_;
      local_128 = CONCAT44(uStack_20c,uStack_210);
      uStack_120 = local_208;
      local_138 = uStack_220;
      uStack_130 = local_218;
      if (lVar22 != 0) {
        (*(code *)PTR_free_00713af8)(local_240);
      }
      if (lVar11 != -1) {
        uStack_1d0 = local_e8;
        local_1c8 = uStack_e0;
        uStack_1e0 = local_f8;
        local_1d8 = uStack_f0;
        uStack_1f0 = CONCAT44(uStack_104,local_108);
        local_1e8 = uStack_100;
        uStack_1e4 = uStack_fc;
        uStack_200 = local_118;
        local_1f8 = CONCAT44(uStack_10c,uStack_110);
        uStack_210 = (undefined4)local_128;
        uStack_20c = local_128._4_4_;
        local_208 = uStack_120;
        uStack_220 = local_138;
        local_218 = uStack_130;
        lVar22 = *(long *)(param_2 + 0x18);
        local_228 = lVar11;
        if (lVar22 == *(long *)(param_2 + 0x14)) {
                    /* try { // try from 004ee10f to 004ee117 has its CatchHandler @ 004ee584 */
          FUN_004ea320(param_2 + 0x14);
        }
        lVar11 = *(long *)(param_2 + 0x16);
        lVar18 = lVar22 * 0x68;
        *(undefined8 *)(lVar11 + 0x60 + lVar18) = local_1c8;
        puVar10 = (undefined8 *)(lVar11 + 0x50 + lVar18);
        *puVar10 = local_1d8;
        puVar10[1] = uStack_1d0;
        puVar10 = (undefined8 *)(lVar11 + 0x40 + lVar18);
        *puVar10 = CONCAT44(uStack_1e4,local_1e8);
        puVar10[1] = uStack_1e0;
        plVar15 = (long *)(lVar11 + 0x30 + lVar18);
        *plVar15 = local_1f8;
        plVar15[1] = uStack_1f0;
        puVar10 = (undefined8 *)(lVar11 + 0x20 + lVar18);
        *puVar10 = local_208;
        puVar10[1] = uStack_200;
        plVar15 = (long *)(lVar11 + 0x10 + lVar18);
        *plVar15 = local_218;
        plVar15[1] = CONCAT44(uStack_20c,uStack_210);
        puVar1 = (undefined4 *)(lVar11 + lVar18);
        *puVar1 = (undefined4)local_228;
        puVar1[1] = local_228._4_4_;
        puVar1[2] = (undefined4)uStack_220;
        puVar1[3] = uStack_220._4_4_;
        *(long *)(param_2 + 0x18) = lVar22 + 1;
      }
    }
                    /* try { // try from 004ee175 to 004ee19d has its CatchHandler @ 004ee5ab */
    uVar13 = FUN_004db9e0(param_2 + 2);
    if (((uVar13 != 0) && (1 < ((uint)uVar13 & 3) - 2)) && ((uVar13 & 3) != 0)) {
      (**(code **)(uVar13 + 0x17))(uVar13 - 1);
    }
    if (lVar12 == 0) {
      if (CONCAT44(uStack_b4,local_b8) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_ac,uStack_b0));
      }
      if (CONCAT44(uStack_9c,uStack_a0) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_94,local_98));
      }
      if (CONCAT44(uStack_84,local_88) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_7c,uStack_80));
      }
    }
    local_218 = *(long *)(param_2 + 0x18);
    local_228 = *(long *)(param_2 + 0x14);
    uStack_220 = *(long *)(param_2 + 0x16);
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 8;
    param_2[0x17] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    if (((local_260 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)local_230 = 1;
    }
    LOCK();
    iVar9 = *param_2;
    *param_2 = 0;
    UNLOCK();
    if (iVar9 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
    }
  }
  else {
    if (((local_260 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)local_230 = 1;
    }
    LOCK();
    iVar9 = *param_2;
    *param_2 = 0;
    UNLOCK();
    if (iVar9 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,param_2,0x81,1);
    }
    local_228 = 0;
    uStack_220 = 8;
    local_218 = 0;
  }
  lVar22 = local_218;
  lVar12 = uStack_220;
                    /* try { // try from 004ee252 to 004ee264 has its CatchHandler @ 004ee5f1 */
  FUN_0058f310(uVar21,uVar5,uStack_220,local_218);
  puVar7 = PTR_free_00713af8;
  if (lVar22 != 0) {
    puVar10 = (undefined8 *)(lVar12 + 0x38);
    do {
      if (puVar10[-7] != 0) {
        (*(code *)puVar7)(puVar10[-6]);
      }
      if (puVar10[-4] != 0) {
        (*(code *)puVar7)(puVar10[-3]);
      }
      if (puVar10[-1] != 0) {
        (*(code *)puVar7)(*puVar10);
      }
      puVar10 = puVar10 + 0xd;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
  }
  if (local_228 != 0) {
    (*(code *)PTR_free_00713af8)(lVar12);
  }
  if ((char)iVar2 != '\0') {
    if (CONCAT44(uStack_1a4,local_1a8) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_19c,uStack_1a0));
    }
    if (CONCAT44(uStack_18c,uStack_190) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_184,local_188));
    }
    if (CONCAT44(uStack_174,local_178) != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_16c,uStack_170));
    }
  }
LAB_004ee31c:
  if (local_248 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(unaff_RBX);
  return;
}

