// FUN_004e55d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e55d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  char *pcVar11;
  char cVar12;
  long lVar13;
  char *pcVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  uint uVar21;
  undefined8 *puVar22;
  long *plVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  bool bVar27;
  undefined8 uVar28;
  long lVar29;
  long unaff_R15;
  long *local_1c0;
  undefined8 local_1b8;
  long *plStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  long *local_198 [2];
  undefined8 local_188;
  char *local_180;
  long *local_178;
  undefined8 local_168;
  undefined1 auStack_160 [16];
  uint uStack_150;
  undefined4 uStack_14c;
  uint local_148;
  undefined1 local_141;
  char *local_140;
  long *plStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  ulong local_120;
  ulong local_118;
  undefined8 local_110;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  undefined8 uStack_f0;
  char local_e8;
  ulong local_e0;
  long local_d8;
  undefined8 *local_d0;
  uint local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  ulong local_68;
  ulong local_60;
  ulong *local_58;
  undefined1 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  
  FUN_006c1ed0(&local_88,param_2,param_3,"continuation-receipts.json",0x1a);
  if (local_78 == 0) {
    lVar13 = 1;
  }
  else {
    lVar13 = (*(code *)PTR_malloc_00713ae0)(local_78);
    if (lVar13 == 0) {
                    /* try { // try from 004e656c to 004e657d has its CatchHandler @ 004e6630 */
      local_188 = local_80;
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_78);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar13,local_80,local_78);
  }
  local_c0 = local_78;
  local_b0 = local_78;
  local_90 = 0x80;
  uStack_a8 = (char *)0x0;
  uStack_a0 = (long *)&DAT_00000008;
  uStack_98 = 0;
                    /* try { // try from 004e5687 to 004e5699 has its CatchHandler @ 004e66af */
  uStack_b8 = lVar13;
  FUN_006d2cd0(&local_70,local_80,local_78);
  local_d8 = local_70;
  uVar28 = local_80;
  local_d0 = param_1;
  if (local_70 != -1) {
    local_108 = local_68;
    local_100 = local_60;
    local_120 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_118 = 1;
    local_110 = 0;
    local_e8 = -0x80;
    local_e0 = local_68;
    if (local_60 != 0) {
      do {
        bVar2 = *(byte *)(local_68 + local_f8);
        if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
          local_188 = local_80;
          if (bVar2 != 0x5b) {
            if (bVar2 != 0x7b) {
                    /* try { // try from 004e6407 to 004e643a has its CatchHandler @ 004e6638 */
              plVar16 = (long *)FUN_004e30e0(&local_120,&local_141,&DAT_00705a98);
              goto LAB_004e6426;
            }
            local_e8 = '\x7f';
            local_f8 = local_f8 + 1;
            local_58 = &local_120;
            local_50 = 1;
            local_148 = 0;
            pcVar14 = (char *)0xffffffffffffffff;
            goto LAB_004e5be0;
          }
          local_e8 = '\x7f';
          local_f8 = local_f8 + 1;
          local_168 = (char *)&local_120;
          auStack_160[0] = 1;
                    /* try { // try from 004e5ef3 to 004e5fc0 has its CatchHandler @ 004e6638 */
          FUN_002cd610(&local_1b8,&local_168);
          uVar28 = extraout_RDX;
          uVar15 = local_68;
          if ((char)local_1b8 == '\x01') goto LAB_004e5f09;
          if (local_1b8._1_1_ == '\x01') {
            FUN_002f2ae0(&local_1b8,local_168);
            uVar28 = extraout_RDX_00;
            if ((int)local_1b8 == 1) {
LAB_004e5f09:
              auStack_160._8_8_ = uVar28;
              auStack_160._0_8_ = plStack_1b0;
              uVar21 = (uint)uVar15;
              goto LAB_004e5fc1;
            }
            uVar21 = local_1b8._4_4_;
            uVar15 = (ulong)local_1b8._4_4_;
            FUN_002cd610(&local_1b8,&local_168);
            uVar28 = extraout_RDX_01;
            if ((char)local_1b8 == '\x01') goto LAB_004e5f09;
            uVar28 = 1;
            local_68 = uVar15;
            if (local_1b8._1_1_ != '\x01') goto LAB_004e5fae;
            FUN_002fb8a0(&local_1b8,local_168);
            auStack_160._8_8_ = extraout_RDX_02;
            auStack_160._0_8_ = plStack_1b0;
            if (local_1b8 == (char *)0xffffffffffffffff) goto LAB_004e5fc1;
            auStack_160._12_4_ = uStack_1a4;
            auStack_160._8_4_ = local_1a8;
          }
          else {
            uVar28 = 0;
LAB_004e5fae:
            uVar21 = (uint)local_68;
            auStack_160 = FUN_0064ece0(uVar28,&PTR_s_struct_PersistedReceipts_with_2_e_007051e8,
                                       &DAT_00704090);
LAB_004e5fc1:
            local_1b8 = (char *)0xffffffffffffffff;
          }
          local_e8 = local_e8 + '\x01';
                    /* try { // try from 004e5fe2 to 004e5fee has its CatchHandler @ 004e65e3 */
          local_168 = local_1b8;
          uStack_150 = uVar21;
          plVar17 = (long *)FUN_004e38d0(&local_120);
          pcVar14 = local_168;
          uVar28 = auStack_160._8_8_;
          plVar16 = (long *)auStack_160._0_8_;
          local_1a8 = auStack_160._8_4_;
          uStack_1a4 = auStack_160._12_4_;
          uStack_1a0 = uStack_150;
          uStack_19c = uStack_14c;
          local_1b8 = local_168;
          plStack_1b0 = (long *)auStack_160._0_8_;
          local_198[0] = plVar17;
          if (local_168 == (char *)0xffffffffffffffff) {
            pcVar14 = (char *)0xffffffffffffffff;
            if (plVar17 != (long *)0x0) {
                    /* try { // try from 004e606e to 004e60e4 has its CatchHandler @ 004e6638 */
              FUN_00281080(local_198);
            }
            goto LAB_004e62ad;
          }
          if (plVar17 == (long *)0x0) goto LAB_004e627e;
          if (uVar28 != 0) {
            auVar5 = auStack_160;
            do {
              lVar13 = auVar5._0_8_;
              FUN_0027e190(lVar13);
              lVar19 = auVar5._8_8_ + -1;
              auVar5._8_8_ = lVar19;
              auVar5._0_8_ = lVar13 + 0xd8;
            } while (lVar19 != 0);
          }
          goto LAB_004e6264;
        }
        local_f8 = local_f8 + 1;
      } while (local_60 != local_f8);
    }
    local_1b8 = &DAT_00000005;
                    /* try { // try from 004e5762 to 004e5773 has its CatchHandler @ 004e6638 */
    plStack_138 = (long *)FUN_004e2700(&local_120,&local_1b8);
    goto LAB_004e5774;
  }
  uVar21 = (uint)local_68 & 3;
  switch(uVar21) {
  case 0:
    cVar12 = *(char *)(local_68 + 0x10);
    break;
  case 1:
    cVar12 = *(char *)(local_68 + 0x1f);
    break;
  case 2:
                    /* try { // try from 004e5af8 to 004e5b81 has its CatchHandler @ 004e65f7 */
    cVar12 = (**(code **)(PTR_PTR_00715df0 + 8))(local_68 >> 0x20);
    break;
  case 3:
    cVar12 = (char)(local_68 >> 0x20);
  }
  if (cVar12 != '\0') {
    *(ulong *)((long)local_d0 + 8) = local_68;
    *local_d0 = 0xffffffffffffffff;
    if (local_78 != 0) {
      (*(code *)PTR_free_00713af8)(lVar13);
    }
    if (local_88 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_80);
    return;
  }
  auVar4._8_8_ = auStack_160._8_8_;
  auVar4._0_8_ = auStack_160._0_8_;
  if ((1 < uVar21 - 2) && (auStack_160 = auVar4, (local_68 & 3) != 0)) {
    (**(code **)(local_68 + 0x17))(local_68 - 1);
  }
  goto LAB_004e5e00;
LAB_004e5be0:
                    /* try { // try from 004e5be0 to 004e5cd7 has its CatchHandler @ 004e6642 */
  lVar13 = unaff_R15;
  FUN_002cd880(&local_1b8,&local_58);
  puVar10 = local_58;
  plVar16 = plStack_1b0;
  pcVar11 = pcVar14;
  plVar17 = local_1c0;
  if ((char)local_1b8 != '\x01') {
    if (local_1b8._1_1_ != '\x01') {
      local_178 = local_1c0;
      if ((local_148 & 1) == 0) {
        local_168 = "version";
        auStack_160._0_8_ = &DAT_00000007;
        local_1b8 = (char *)&local_168;
        plStack_1b0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004e6146 to 004e6156 has its CatchHandler @ 004e65a1 */
        local_180 = pcVar14;
        plVar16 = (long *)FUN_00683ec0(&DAT_00161957,&local_1b8);
        pcVar11 = local_180;
        plVar17 = local_178;
        goto joined_r0x004e615e;
      }
      auStack_160._0_8_ = local_1c0;
      local_180 = pcVar14;
      if (pcVar14 != (char *)0xffffffffffffffff) goto LAB_004e61de;
      local_168 = &DAT_001595a8;
      auStack_160._0_8_ = 8;
      local_1b8 = (char *)&local_168;
      plStack_1b0 = (long *)&LAB_0062ad60;
      auStack_160._0_8_ = FUN_00683ec0(&DAT_00161957,&local_1b8);
      goto LAB_004e60e8;
    }
    puVar1 = local_58 + 3;
    local_58[5] = local_58[5] + 1;
    puVar10[2] = 0;
    FUN_00687f00(&local_1b8,puVar1,puVar10);
    plVar16 = plStack_1b0;
    plVar17 = local_1c0;
    if (local_1b8 == (char *)0x2) goto joined_r0x004e615e;
    unaff_R15 = lVar13;
    if (CONCAT44(uStack_1a4,local_1a8) == 8) {
      if (*plStack_1b0 != 0x7374706965636572) goto LAB_004e5cd0;
      if (pcVar14 != (char *)0xffffffffffffffff) {
        local_178 = local_1c0;
        local_168 = &DAT_001595a8;
        auStack_160._0_8_ = &DAT_00000008;
        local_1b8 = (char *)&local_168;
        plStack_1b0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004e6483 to 004e6493 has its CatchHandler @ 004e6580 */
        local_180 = pcVar14;
        plVar16 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_1b8);
        goto joined_r0x004e619c;
      }
      uVar15 = puVar10[5];
      if (uVar15 < puVar10[4]) {
        uVar26 = *puVar1;
        while( true ) {
          uVar25 = (ulong)*(byte *)(uVar26 + uVar15);
          if (0x3a < uVar25) goto LAB_004e6532;
          if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) break;
          uVar15 = uVar15 + 1;
          puVar10[5] = uVar15;
          if (puVar10[4] == uVar15) goto LAB_004e63b9;
        }
        if (uVar25 == 0x3a) goto code_r0x004e5d88;
LAB_004e6532:
        local_178 = local_1c0;
        local_1b8 = &DAT_00000006;
                    /* try { // try from 004e6553 to 004e6566 has its CatchHandler @ 004e65a1 */
        local_180 = pcVar14;
        auStack_160._0_8_ = FUN_004e2700(puVar10,&local_1b8);
      }
      else {
LAB_004e63b9:
        local_178 = local_1c0;
        local_1b8 = (char *)0x3;
                    /* try { // try from 004e63da to 004e63ed has its CatchHandler @ 004e65a1 */
        local_180 = pcVar14;
        auStack_160._0_8_ = FUN_004e2700(puVar10,&local_1b8);
      }
      goto LAB_004e60e8;
    }
    if ((CONCAT44(uStack_1a4,local_1a8) == 7) &&
       (*(int *)((long)plStack_1b0 + 3) == 0x6e6f6973 && (int)*plStack_1b0 == 0x73726576)) {
      if (local_148 != 0) {
        local_178 = local_1c0;
        local_168 = "version";
        auStack_160._0_8_ = &DAT_00000007;
        local_1b8 = (char *)&local_168;
        plStack_1b0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004e64f2 to 004e6502 has its CatchHandler @ 004e65a1 */
        local_180 = pcVar14;
        plVar16 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_1b8);
        pcVar11 = local_180;
        plVar17 = local_178;
        goto joined_r0x004e615e;
      }
      uVar15 = puVar10[5];
      if (uVar15 < puVar10[4]) {
        uVar26 = *puVar1;
        while( true ) {
          uVar25 = (ulong)*(byte *)(uVar26 + uVar15);
          if (0x3a < uVar25) goto LAB_004e6517;
          if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) break;
          uVar15 = uVar15 + 1;
          puVar10[5] = uVar15;
          if (puVar10[4] == uVar15) goto LAB_004e6162;
        }
        if (uVar25 == 0x3a) {
          puVar10[5] = uVar15 + 1;
                    /* try { // try from 004e5cff to 004e5d0b has its CatchHandler @ 004e659c */
          FUN_002f2ae0(&local_168,puVar10);
          plVar16 = (long *)auStack_160._0_8_;
          plVar17 = local_1c0;
          if ((int)local_168 != 1) {
            local_c4 = local_168._4_4_;
            local_148 = 1;
            goto LAB_004e5be0;
          }
        }
        else {
LAB_004e6517:
          local_1b8 = &DAT_00000006;
                    /* try { // try from 004e6520 to 004e652c has its CatchHandler @ 004e6588 */
          plVar16 = (long *)FUN_004e2700(puVar10,&local_1b8);
          plVar17 = local_1c0;
        }
      }
      else {
LAB_004e6162:
        local_1b8 = (char *)0x3;
                    /* try { // try from 004e616b to 004e6177 has its CatchHandler @ 004e6588 */
        plVar16 = (long *)FUN_004e2700(puVar10,&local_1b8);
        plVar17 = local_1c0;
      }
    }
    else {
LAB_004e5cd0:
      plVar16 = (long *)FUN_00329580(puVar10);
      plVar17 = local_1c0;
      if (plVar16 == (long *)0x0) goto LAB_004e5be0;
    }
  }
joined_r0x004e615e:
  local_178 = plVar17;
  local_180 = pcVar11;
  if (pcVar14 != (char *)0xffffffffffffffff) {
joined_r0x004e619c:
    if (lVar13 != 0) {
      plVar17 = local_1c0;
      lVar19 = lVar13;
      do {
        FUN_0027e190(plVar17);
        plVar17 = plVar17 + 0x1b;
        lVar19 = lVar19 + -1;
        lVar13 = 0;
      } while (lVar19 != 0);
    }
    if (pcVar14 != (char *)0x0) {
      (*(code *)PTR_free_00713af8)(local_1c0);
    }
  }
  auStack_160._0_8_ = plVar16;
  pcVar14 = (char *)0xffffffffffffffff;
  goto LAB_004e61de;
code_r0x004e5d88:
  puVar10[5] = uVar15 + 1;
                    /* try { // try from 004e5d90 to 004e5d9c has its CatchHandler @ 004e658d */
  FUN_002fb8a0(&local_168,puVar10);
  local_1c0 = (long *)auStack_160._0_8_;
  unaff_R15 = auStack_160._8_8_;
  pcVar14 = local_168;
  if (local_168 == (char *)0xffffffffffffffff) goto LAB_004e60e8;
  goto LAB_004e5be0;
code_r0x004e6321:
  local_f8 = uVar15;
  if (uVar15 == local_100) goto joined_r0x004e6347;
  goto LAB_004e6310;
LAB_004e60e8:
  pcVar14 = (char *)0xffffffffffffffff;
LAB_004e61de:
  local_e8 = local_e8 + '\x01';
  uStack_150 = local_c4;
                    /* try { // try from 004e61ff to 004e620b has its CatchHandler @ 004e65d1 */
  local_168 = pcVar14;
  auStack_160._8_8_ = lVar13;
  plVar17 = (long *)FUN_004e3830(&local_120);
  plVar16 = (long *)auStack_160._0_8_;
  pcVar14 = local_168;
  auVar3._8_8_ = auStack_160._8_8_;
  auVar3._0_8_ = auStack_160._0_8_;
  local_1a8 = auStack_160._8_4_;
  uStack_1a4 = auStack_160._12_4_;
  uStack_1a0 = uStack_150;
  uStack_19c = uStack_14c;
  local_1b8 = local_168;
  plStack_1b0 = (long *)auStack_160._0_8_;
  local_198[0] = plVar17;
  auStack_160 = auVar3;
  if (local_168 == (char *)0xffffffffffffffff) {
    pcVar14 = (char *)0xffffffffffffffff;
    if (plVar17 != (long *)0x0) {
                    /* try { // try from 004e62a3 to 004e62ac has its CatchHandler @ 004e6638 */
      FUN_00281080(local_198);
    }
  }
  else if (plVar17 == (long *)0x0) {
LAB_004e627e:
    local_48 = local_1a8;
    uStack_44 = uStack_1a4;
    uStack_40 = uStack_150;
    uStack_3c = uStack_19c;
    plVar16 = (long *)auStack_160._0_8_;
    pcVar14 = local_168;
    local_1b8 = local_168;
    plStack_1b0 = (long *)auStack_160._0_8_;
    uStack_1a0 = uStack_150;
  }
  else {
    if (auStack_160._8_8_ != 0) {
      plVar23 = (long *)auStack_160._0_8_;
      lVar13 = auStack_160._8_8_;
      do {
        FUN_0027e190(plVar23);
        plVar23 = plVar23 + 0x1b;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
LAB_004e6264:
    if (pcVar14 != (char *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar16);
    }
    plVar16 = plVar17;
    pcVar14 = (char *)0xffffffffffffffff;
  }
LAB_004e62ad:
  if (pcVar14 == (char *)0xffffffffffffffff) {
LAB_004e6426:
    uVar28 = local_188;
    plStack_138 = (long *)FUN_0021b8c0(plVar16,&local_120);
LAB_004e5774:
    local_140 = (char *)0xffffffffffffffff;
  }
  else {
    local_130 = local_48;
    uStack_12c = uStack_44;
    uStack_128 = uStack_40;
    uStack_124 = uStack_3c;
    plStack_138 = plVar16;
    local_140 = pcVar14;
    uVar28 = local_188;
    if (local_f8 < local_100) {
      lVar13 = CONCAT44(uStack_44,local_48);
LAB_004e6310:
      uVar15 = local_f8 + 1;
      uVar26 = (ulong)*(byte *)((local_108 - 1) + uVar15);
      if ((uVar26 < 0x21) && ((0x100002600U >> (uVar26 & 0x3f) & 1) != 0)) goto code_r0x004e6321;
      local_1b8 = (char *)0x16;
                    /* try { // try from 004e635b to 004e636c has its CatchHandler @ 004e65ac */
      plStack_138 = (long *)FUN_004e2700(&local_120,&local_1b8);
      local_140 = (char *)0xffffffffffffffff;
      if (lVar13 != 0) {
        plVar17 = plVar16;
        do {
          FUN_0027e190(plVar17);
          plVar17 = plVar17 + 0x1b;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      uVar28 = local_188;
      if (pcVar14 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar16);
      }
    }
  }
joined_r0x004e6347:
  if (local_120 != 0) {
    (*(code *)PTR_free_00713af8)(local_118);
  }
  plVar16 = plStack_138;
  pcVar14 = local_140;
  if (local_140 == (char *)0xffffffffffffffff) {
    if (*plStack_138 == 1) {
      uVar15 = plStack_138[1];
      if ((1 < ((uint)uVar15 & 3) - 2) && ((uVar15 & 3) != 0)) {
                    /* try { // try from 004e5ddb to 004e5ddd has its CatchHandler @ 004e65c1 */
        (**(code **)(uVar15 + 0x17))(uVar15 - 1);
      }
    }
    else if ((*plStack_138 == 0) && (plStack_138[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plStack_138[1]);
    }
LAB_004e5dde:
    (*(code *)PTR_free_00713af8)(plVar16);
  }
  else {
    if (uStack_128 == 1) {
                    /* try { // try from 004e57c1 to 004e57d2 has its CatchHandler @ 004e660d */
      local_188 = uVar28;
      FUN_00657e90(&local_120);
      plVar16 = uStack_a0;
      iVar24 = (int)(uint)local_120 >> 0xd;
      iVar20 = iVar24 + -1;
      iVar18 = 0;
      if (iVar24 < 1) {
        iVar18 = (1U - iVar24) / 400 + 1;
        iVar20 = iVar20 + iVar18 * 400;
        iVar18 = iVar18 * -0x23ab1;
      }
      lVar19 = (local_118 & 0xffffffff) / 1000000 +
               ((long)(int)(((((uint)local_120 >> 4 & 0x1ff) + iVar18) - iVar20 / 100) +
                            (iVar20 * 0x5b5 >> 2) + (iVar20 / 100 >> 2) + -0xaf93b) * 0x15180 +
               (local_120 >> 0x20)) * 1000;
      lVar13 = 0;
      if (0 < lVar19) {
        lVar13 = lVar19;
      }
      if (uStack_98 != 0) {
        plVar17 = uStack_a0;
        lVar19 = uStack_98;
        do {
          FUN_0027e190(plVar17);
          plVar17 = plVar17 + 0x1b;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      if (uStack_a8 != (char *)0x0) {
        (*(code *)PTR_free_00713af8)(plVar16);
      }
      plVar16 = plStack_138;
      uStack_98 = CONCAT44(uStack_12c,local_130);
      uStack_a8 = local_140;
      uStack_a0 = plStack_138;
      if (uStack_98 == 0) {
        bVar27 = false;
      }
      else {
        lVar19 = uStack_98 * 0xd8;
        lVar29 = 0;
        bVar27 = false;
        do {
          if (*(char *)((long)plVar16 + lVar29 + 0xd5) == '\0') {
            if (*(char *)((long)plVar16 + lVar29 + 0xd4) == '\0') {
              *(undefined1 *)((long)plVar16 + lVar29 + 0xd5) = 2;
              *(undefined4 *)((long)plVar16 + lVar29 + 0xd0) = 0x1f70001;
              uVar28 = 0x10;
              pcVar14 = (char *)(*(code *)PTR_malloc_00713ae0)(0x10);
              uVar8 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._12_4_;
              uVar7 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._8_4_;
              uVar6 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._4_4_;
              if (pcVar14 == (char *)0x0) goto LAB_004e6508;
              *(undefined4 *)pcVar14 = s_daemon_restartedClaude_Haiku_4_5_00154aa0._0_4_;
              *(undefined4 *)(pcVar14 + 4) = uVar6;
              *(undefined4 *)(pcVar14 + 8) = uVar7;
              *(undefined4 *)(pcVar14 + 0xc) = uVar8;
              if (0 < *(long *)((long)plVar16 + lVar29 + 0x78)) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)plVar16 + lVar29 + 0x80));
              }
              *(undefined8 *)((long)plVar16 + lVar29 + 0x78) = 0x10;
              uVar28 = 0x10;
            }
            else {
              *(undefined1 *)((long)plVar16 + lVar29 + 0xd5) = 3;
              *(undefined4 *)((long)plVar16 + lVar29 + 0xd0) = 0x1990001;
              uVar28 = 0x1b;
              pcVar14 = (char *)(*(code *)PTR_malloc_00713ae0)(0x1b);
              uVar9 = s_put_nonretryable_0016d34e._8_8_;
              if (pcVar14 == (char *)0x0) {
LAB_004e6508:
                    /* try { // try from 004e6508 to 004e6514 has its CatchHandler @ 004e66b9 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,uVar28);
              }
              *(ulong *)(pcVar14 + 0xb) =
                   CONCAT35(s_put_nonretryable_0016d34e._5_3_,
                            CONCAT41(s_put_nonretryable_0016d34e._1_4_,
                                     s_put_nonretryable_0016d34e[0]));
              *(undefined8 *)(pcVar14 + 0x13) = uVar9;
              uVar8 = s_put_nonretryable_0016d34e._1_4_;
              uVar7 = ram0x0016d34b;
              uVar6 = s_partial_out_0016d343._4_4_;
              *(undefined4 *)pcVar14 = s_partial_out_0016d343._0_4_;
              *(undefined4 *)(pcVar14 + 4) = uVar6;
              *(undefined4 *)(pcVar14 + 8) = uVar7;
              *(undefined4 *)(pcVar14 + 0xc) = uVar8;
              if (0 < *(long *)((long)plVar16 + lVar29 + 0x78)) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)plVar16 + lVar29 + 0x80));
              }
              *(undefined8 *)((long)plVar16 + lVar29 + 0x78) = 0x1b;
              uVar28 = 0x1b;
            }
            *(char **)((long)plVar16 + lVar29 + 0x80) = pcVar14;
            *(undefined8 *)((long)plVar16 + lVar29 + 0x88) = uVar28;
            *(long *)((long)plVar16 + lVar29 + 200) = lVar13;
            bVar27 = true;
          }
          lVar29 = lVar29 + 0xd8;
        } while (lVar19 != lVar29);
      }
      if (local_d8 != 0) {
        (*(code *)PTR_free_00713af8)(local_e0);
      }
      puVar22 = local_d0;
      uVar28 = local_188;
      if (bVar27) {
                    /* try { // try from 004e5e90 to 004e5ec8 has its CatchHandler @ 004e66af */
        uVar15 = FUN_004e8560(&local_c0);
        if (uVar15 != 0) {
          if ((1 < ((uint)uVar15 & 3) - 2) && ((uVar15 & 3) != 0)) {
            (**(code **)(uVar15 + 0x17))(uVar15 - 1);
          }
        }
      }
      goto LAB_004e5e08;
    }
    lVar13 = CONCAT44(uStack_12c,local_130);
    if (lVar13 != 0) {
      plVar17 = plStack_138;
      do {
        FUN_0027e190(plVar17);
        plVar17 = plVar17 + 0x1b;
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
    }
    if (pcVar14 != (char *)0x0) goto LAB_004e5dde;
  }
  if (local_d8 != 0) {
    (*(code *)PTR_free_00713af8)(local_e0);
  }
LAB_004e5e00:
  puVar22 = local_d0;
LAB_004e5e08:
  puVar22[6] = local_90;
  *(undefined4 *)(puVar22 + 4) = (undefined4)uStack_a0;
  *(undefined4 *)((long)puVar22 + 0x24) = uStack_a0._4_4_;
  *(undefined4 *)(puVar22 + 5) = (undefined4)uStack_98;
  *(undefined4 *)((long)puVar22 + 0x2c) = uStack_98._4_4_;
  *(undefined4 *)(puVar22 + 2) = (undefined4)local_b0;
  *(undefined4 *)((long)puVar22 + 0x14) = local_b0._4_4_;
  *(undefined4 *)(puVar22 + 3) = (undefined4)uStack_a8;
  *(undefined4 *)((long)puVar22 + 0x1c) = uStack_a8._4_4_;
  *(undefined4 *)puVar22 = (undefined4)local_c0;
  *(undefined4 *)((long)puVar22 + 4) = local_c0._4_4_;
  *(undefined4 *)(puVar22 + 1) = (undefined4)uStack_b8;
  *(undefined4 *)((long)puVar22 + 0xc) = uStack_b8._4_4_;
  if (local_88 != 0) {
    (*(code *)PTR_free_00713af8)(uVar28);
  }
  return;
}

