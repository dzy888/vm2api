// FUN_00306550

void FUN_00306550(undefined8 *param_1,ulong ******param_2,undefined8 param_3,undefined8 param_4,
                 ulong ******param_5)

{
  byte bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  ulong *****pppppuVar4;
  undefined8 uVar5;
  ulong ******ppppppuVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong ******ppppppuVar9;
  ulong ******ppppppuVar10;
  ulong ******ppppppuVar11;
  ulong ******ppppppuVar12;
  uint *puVar13;
  ulong ******ppppppuVar14;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  ulong ******ppppppuVar15;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  undefined **ppuVar16;
  ulong ******ppppppuVar17;
  long in_FS_OFFSET;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong ******local_1f8;
  ulong ******local_1f0;
  undefined1 local_1d9;
  undefined8 local_1d8;
  ulong ******ppppppuStack_1d0;
  ulong ******local_1c8;
  ulong ******ppppppuStack_1c0;
  ulong ******local_1b8;
  undefined8 uStack_1b0;
  ulong ******local_1a8;
  ulong ******local_1a0;
  ulong ******local_190;
  ulong ******local_188;
  ulong ******local_180;
  ulong ******local_178;
  ulong ******local_170;
  ulong ******local_168;
  ulong ******ppppppuStack_160;
  ulong ******local_158;
  ulong ******ppppppuStack_150;
  ulong ******local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  ulong ******local_130;
  ulong ******local_120;
  ulong ******local_118;
  ulong ******local_110;
  undefined8 *local_108;
  ulong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulong ******local_e8;
  ulong ******local_e0;
  ulong ******local_d8;
  undefined1 local_d0;
  ulong ******local_c8;
  ulong ******local_c0;
  ulong ******local_b8;
  ulong ******local_b0;
  ulong ******local_a8;
  ulong ******ppppppuStack_a0;
  ulong ******local_98;
  undefined1 local_90 [16];
  ulong ******local_80;
  undefined1 local_78;
  ulong ******local_70;
  ulong ******local_68;
  ulong ******local_60;
  ulong ******local_58;
  ulong ******ppppppuStack_50;
  undefined1 local_48 [16];
  
  pppppuVar4 = param_2[5];
  local_108 = param_1;
  if (pppppuVar4 < param_2[4]) {
    do {
      bVar1 = *(byte *)((long)param_2[3] + (long)pppppuVar4);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x7b) {
          ppppppuVar11 = (ulong ******)FUN_004e30e0(param_2,&local_1d9,&DAT_007055f8);
          goto LAB_0030785f;
        }
        ppppppuVar11 = param_2 + 7;
        *(char *)ppppppuVar11 = *(char *)ppppppuVar11 + -1;
        if (*(char *)ppppppuVar11 == '\0') {
          local_1d8 = (ulong ******)0x18;
          goto LAB_003065ac;
        }
        param_2[5] = (ulong *****)((long)pppppuVar4 + 1);
        local_d0 = 1;
        local_d8 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_90 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_90 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_90._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_90._0_8_ + 1;
        local_b0 = (ulong ******)&DAT_00152dd0;
        local_a8 = (ulong ******)0x0;
        ppppppuStack_a0 = (ulong ******)0x0;
        local_98 = (ulong ******)0x0;
        goto LAB_0030666b;
      }
      pppppuVar4 = (ulong *****)((long)pppppuVar4 + 1);
      param_2[5] = pppppuVar4;
    } while (param_2[4] != pppppuVar4);
  }
  local_1d8 = (ulong ******)0x5;
LAB_003065ac:
  uVar5 = FUN_004e2700(param_2,&local_1d8);
  goto LAB_00307867;
LAB_00306c56:
  auVar23._8_8_ = auVar18._8_8_;
  auVar23._0_8_ = local_118;
  ppppppuVar14 = (ulong ******)CONCAT71((int7)((ulong)puVar13 >> 8),1);
  bVar2 = false;
  ppppppuVar15 = ppppppuVar12;
  ppppppuVar12 = auVar18._0_8_;
LAB_00306c5f:
  local_118 = auVar23._0_8_;
  puVar8 = (undefined1 *)((long)local_1f0 + -1);
  ppppppuVar9 = (ulong ******)
                CONCAT71((int7)((ulong)puVar8 >> 8),puVar8 < (undefined1 *)0xfffffffffffffffe);
  if ((puVar8 < (undefined1 *)0xfffffffffffffffe & (byte)ppppppuVar14) != 0) {
    ppppppuVar6 = local_190;
    auVar18 = (*(code *)PTR_free_00713af8)();
    auVar23._8_8_ = auVar18._8_8_;
    auVar23._0_8_ = local_118;
    ppppppuVar9 = auVar18._0_8_;
  }
LAB_00306c7d:
  local_118 = auVar23._0_8_;
  local_1f8 = (ulong ******)0xffffffffffffffff;
  if (!bVar2) {
    if ((undefined1 *)0x1 < (undefined1 *)((long)ppppppuVar10 + 1)) {
      ppppppuVar6 = local_120;
      auVar18 = (*(code *)PTR_free_00713af8)();
      auVar23._8_8_ = auVar18._8_8_;
      auVar23._0_8_ = local_118;
      ppppppuVar9 = auVar18._0_8_;
    }
  }
LAB_00306ca1:
  local_1a8 = auVar23._8_8_;
  local_118 = auVar23._0_8_;
  *(char *)(ppppppuVar11 + 7) = *(char *)(ppppppuVar11 + 7) + '\x01';
  local_1d8 = local_1f8;
  ppppppuStack_1c0 = local_1f0;
  ppppppuStack_1d0 = ppppppuVar12;
  local_1c8 = ppppppuVar9;
  local_1b8 = ppppppuVar6;
  uStack_1b0 = ppppppuVar14;
  local_1a0 = ppppppuVar15;
  local_190 = ppppppuVar6;
                    /* try { // try from 00306cdf to 00306ce6 has its CatchHandler @ 00307a52 */
  ppppppuVar10 = (ulong ******)FUN_004e3830(ppppppuVar11);
  local_158 = local_1a0;
  local_168 = uStack_1b0;
  ppppppuStack_160 = local_1a8;
  if (local_1f8 == (ulong ******)0xffffffffffffffff) {
    local_1f8 = (ulong ******)0xffffffffffffffff;
    if (ppppppuVar10 == (ulong ******)0x0) {
      ppppppuVar9 = local_188;
      ppppppuVar6 = local_180;
      ppppppuVar15 = local_178;
    }
    else {
      if (*ppppppuVar10 == (ulong *****)0x1) {
        pppppuVar4 = ppppppuVar10[1];
        if ((1 < ((uint)pppppuVar4 & 3) - 2) && (((ulong)pppppuVar4 & 3) != 0)) {
                    /* try { // try from 00307111 to 00307113 has its CatchHandler @ 0030795c */
          (**(code **)((long)pppppuVar4 + 0x17))((long)pppppuVar4 - 1);
        }
      }
      else if ((*ppppppuVar10 == (ulong *****)0x0) && (ppppppuVar10[2] != (ulong *****)0x0)) {
        (*(code *)PTR_free_00713af8)(ppppppuVar10[1]);
      }
      (*(code *)PTR_free_00713af8)(ppppppuVar10);
      ppppppuVar9 = local_188;
      ppppppuVar6 = local_180;
      ppppppuVar15 = local_178;
    }
  }
  else if (ppppppuVar10 == (ulong ******)0x0) {
    local_e8 = local_1a0;
    local_f8 = uStack_1b0;
    uStack_f0 = local_1a8;
    ppppppuVar6 = local_1f0;
    ppppppuVar15 = local_190;
  }
  else {
    if (local_1f8 != (ulong ******)0x0) {
      (*(code *)PTR_free_00713af8)(ppppppuVar12);
    }
    local_1f8 = (ulong ******)0xffffffffffffffff;
    if (local_1f0 != (ulong ******)0x0) {
      (*(code *)PTR_free_00713af8)(local_190);
    }
    ppppppuVar9 = local_188;
    ppppppuVar6 = local_180;
    ppppppuVar15 = local_178;
    ppppppuVar12 = ppppppuVar10;
  }
  auVar3._8_8_ = ppppppuVar6;
  auVar3._0_8_ = ppppppuVar15;
LAB_0030713a:
  if (local_1f8 == (ulong ******)0xffffffffffffffff) {
LAB_003078fc:
    ppppppuVar10 = local_170;
    ppppppuVar11 = (ulong ******)FUN_0021b8c0(ppppppuVar12,ppppppuVar11);
    local_70 = ppppppuVar10;
LAB_003076ae:
    if (local_70 != (ulong ******)0x0) {
      (*(code *)PTR_free_00713af8)(local_110);
    }
    goto LAB_003076c4;
  }
  local_130 = local_e8;
  uStack_140 = (undefined4)local_f8;
  uStack_13c = local_f8._4_4_;
  uStack_138 = (undefined4)uStack_f0;
  uStack_134 = uStack_f0._4_4_;
  local_f8 = local_170;
  uStack_f0 = local_110;
  local_e8 = local_b8;
                    /* try { // try from 003071cd to 003071f1 has its CatchHandler @ 00307a84 */
  local_188 = ppppppuVar9;
  local_180 = auVar3._8_8_;
  local_178 = auVar3._0_8_;
  local_168 = local_1f8;
  ppppppuStack_160 = ppppppuVar12;
  local_158 = ppppppuVar9;
  ppppppuStack_150 = auVar3._8_8_;
  local_148 = auVar3._0_8_;
  FUN_004c9d40(&local_1d8,&local_b0,&local_f8,&local_168);
  if (local_1d8 != (ulong ******)0xffffffffffffffff) {
    if (local_1d8 != (ulong ******)0x0) {
      (*(code *)PTR_free_00713af8)(ppppppuStack_1d0);
    }
    if (ppppppuStack_1c0 != (ulong ******)0x0) {
      (*(code *)PTR_free_00713af8)(local_1b8);
    }
  }
LAB_0030666b:
  ppppppuVar10 = (ulong ******)&local_168;
  ppuVar16 = &PTR_s_struct_ResponseBinding_with_4_el_00705208;
                    /* try { // try from 0030666b to 0030666f has its CatchHandler @ 00307a84 */
  FUN_00325a40(&local_70,&local_d8);
  ppppppuVar11 = local_d8;
  local_110 = local_68;
  if (local_70 != (ulong ******)0xfffffffffffffffe) {
    local_170 = local_70;
    if (local_70 != (ulong ******)0xffffffffffffffff) {
      puVar13 = (uint *)local_d8[4];
      ppppppuVar6 = (ulong ******)local_d8[5];
      if (ppppppuVar6 < puVar13) {
        local_b8 = local_60;
        while( true ) {
          uVar7 = (ulong)*(byte *)((long)local_d8[3] + (long)ppppppuVar6);
          if (0x3a < uVar7) goto LAB_003078c2;
          if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) break;
          ppppppuVar6 = (ulong ******)((long)ppppppuVar6 + 1);
          local_d8[5] = (ulong *****)ppppppuVar6;
          if ((ulong ******)puVar13 == ppppppuVar6) goto LAB_00307786;
        }
        if (uVar7 != 0x3a) {
LAB_003078c2:
          local_1d8 = (ulong ******)&DAT_00000006;
                    /* try { // try from 003078cb to 00307954 has its CatchHandler @ 00307a68 */
          ppppppuVar11 = (ulong ******)FUN_004e2700(local_d8,&local_1d8);
          goto LAB_003076ae;
        }
        ppppppuVar6 = (ulong ******)((long)ppppppuVar6 + 1);
        local_d8[5] = (ulong *****)ppppppuVar6;
        if (puVar13 <= ppppppuVar6) {
LAB_00307690:
          local_1d8 = (ulong ******)&DAT_00000005;
                    /* try { // try from 00307699 to 003076ad has its CatchHandler @ 00307a68 */
          ppppppuVar11 = (ulong ******)FUN_004e2700(local_d8,&local_1d8);
          goto LAB_003076ae;
        }
        while( true ) {
          bVar1 = *(byte *)((long)local_d8[3] + (long)ppppppuVar6);
          if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
          ppppppuVar6 = (ulong ******)((long)ppppppuVar6 + 1);
          local_d8[5] = (ulong *****)ppppppuVar6;
          if ((ulong ******)puVar13 == ppppppuVar6) goto LAB_00307690;
        }
        if (bVar1 == 0x5b) {
          ppppppuVar15 = local_d8 + 7;
          *(char *)ppppppuVar15 = *(char *)ppppppuVar15 + -1;
          if (*(char *)ppppppuVar15 == '\0') {
            local_1d8 = (ulong ******)&DAT_00000018;
            ppppppuVar11 = (ulong ******)FUN_004e2700(local_d8,&local_1d8);
            goto LAB_003076ae;
          }
          local_d8[5] = (ulong *****)((long)ppppppuVar6 + 1);
          local_168 = local_d8;
          ppppppuStack_160 = (ulong ******)CONCAT71(ppppppuStack_160._1_7_,1);
                    /* try { // try from 00306bcd to 00306c07 has its CatchHandler @ 00307a66 */
          ppppppuVar6 = (ulong ******)&local_1d8;
          auVar20 = FUN_002cd610();
          if ((char)local_1d8 == '\x01') {
LAB_00306e32:
            ppppppuVar9 = (ulong ******)puVar13;
            ppppppuVar15 = (ulong ******)0xffffffffffffffff;
            uStack_1b0 = ppppppuVar10;
            ppppppuVar12 = ppppppuStack_1d0;
          }
          else {
            if (local_1d8._1_1_ != '\x01') {
                    /* try { // try from 00306e1e to 00306e2e has its CatchHandler @ 00307a66 */
              ppppppuVar6 = (ulong ******)0x0;
              auVar20 = FUN_0064ece0(0,&PTR_s_struct_ResponseBinding_with_4_el_00705208,
                                     &DAT_00704090);
              ppppppuStack_1d0 = auVar20._0_8_;
              ppppppuVar10 = (ulong ******)ppuVar16;
              goto LAB_00306e32;
            }
            ppppppuVar6 = (ulong ******)&local_1d8;
            ppppppuVar10 = local_168;
            auVar20 = FUN_003232a0();
            ppppppuVar9 = local_1c8;
            ppppppuVar12 = ppppppuStack_1d0;
            ppppppuVar15 = local_1d8;
            if (local_1d8 == (ulong ******)0xffffffffffffffff) goto LAB_00306e32;
                    /* try { // try from 00306c26 to 00306c37 has its CatchHandler @ 00307a18 */
            ppppppuVar10 = (ulong ******)&local_1d8;
            ppppppuVar6 = (ulong ******)&local_168;
            FUN_002cd610();
            if ((char)local_1d8 == '\x01') {
              auVar24._8_8_ = extraout_RDX_03;
              auVar24._0_8_ = ppppppuStack_1d0;
              ppuVar16 = (undefined **)ppppppuVar6;
LAB_00307450:
              uVar5 = auVar24._8_8_;
              local_1f8 = auVar24._0_8_;
              ppppppuVar9 = (ulong ******)puVar13;
              ppppppuVar6 = ppppppuVar10;
              if (ppppppuVar15 != (ulong ******)0x0) {
                (*(code *)PTR_free_00713af8)();
                ppppppuVar9 = (ulong ******)puVar13;
                uVar5 = extraout_RDX_10;
                ppppppuVar6 = ppppppuVar12;
              }
              auVar20._8_8_ = uVar5;
              auVar20._0_8_ = local_1f8;
              ppppppuVar15 = (ulong ******)0xffffffffffffffff;
              uStack_1b0 = (ulong ******)ppuVar16;
              ppppppuVar12 = local_1f8;
            }
            else {
              if (local_1d8._1_1_ != '\x01') {
                    /* try { // try from 003072fd to 00307314 has its CatchHandler @ 00307a18 */
                ppppppuVar10 = (ulong ******)0x1;
                auVar24 = FUN_0064ece0(1,&PTR_s_struct_ResponseBinding_with_4_el_00705208,
                                       &DAT_00704090);
                goto LAB_00307450;
              }
                    /* try { // try from 003070a1 to 003070aa has its CatchHandler @ 00307a18 */
              ppppppuVar10 = (ulong ******)&local_1d8;
              ppuVar16 = (undefined **)local_168;
              FUN_003232a0();
              ppppppuVar17 = ppppppuStack_1d0;
              ppppppuVar14 = local_1d8;
              auVar20._8_8_ = local_1d8;
              auVar20._0_8_ = ppppppuStack_1d0;
              auVar24._8_8_ = extraout_RDX_04;
              auVar24._0_8_ = ppppppuStack_1d0;
              if (local_1d8 == (ulong ******)0xffffffffffffffff) goto LAB_00307450;
              local_190 = local_1c8;
                    /* try { // try from 003070cd to 003070de has its CatchHandler @ 00307967 */
              ppppppuVar10 = (ulong ******)&local_1d8;
              ppuVar16 = (undefined **)&local_168;
              FUN_002cd610();
              uVar5 = extraout_RDX_05;
              if ((char)local_1d8 == '\x01') {
LAB_003070ea:
                auVar24._8_8_ = uVar5;
                auVar24._0_8_ = ppppppuStack_1d0;
LAB_00307434:
                param_5 = auVar24._0_8_;
                if (ppppppuVar14 != (ulong ******)0x0) {
                  ppppppuVar6 = param_5;
                  (*(code *)PTR_free_00713af8)();
                  auVar24._8_8_ = extraout_RDX_09;
                  auVar24._0_8_ = param_5;
                  ppppppuVar10 = ppppppuVar17;
                  param_5 = ppppppuVar6;
                }
                goto LAB_00307450;
              }
              ppppppuVar10 = (ulong ******)0x2;
              if (local_1d8._1_1_ != '\x01') {
LAB_0030741e:
                ppuVar16 = &PTR_s_struct_ResponseBinding_with_4_el_00705208;
                auVar24 = FUN_0064ece0(ppppppuVar10,&PTR_s_struct_ResponseBinding_with_4_el_00705208
                                       ,&DAT_00704090);
                goto LAB_00307434;
              }
              ppppppuVar10 = local_168;
                    /* try { // try from 003073b3 to 00307430 has its CatchHandler @ 00307967 */
              auVar23 = FUN_002f2db0();
              ppppppuVar6 = auVar23._8_8_;
              auVar24._8_8_ = ppppppuVar6;
              auVar24._0_8_ = ppppppuVar6;
              if ((auVar23._0_8_ & 1) != 0) goto LAB_00307434;
              ppppppuVar10 = (ulong ******)&local_1d8;
              ppuVar16 = (undefined **)&local_168;
              FUN_002cd610();
              uVar5 = extraout_RDX_08;
              if ((char)local_1d8 == '\x01') goto LAB_003070ea;
              ppppppuVar10 = (ulong ******)0x3;
              if (local_1d8._1_1_ != '\x01') goto LAB_0030741e;
              ppppppuVar10 = local_168;
              auVar23 = FUN_002f2db0();
              param_5 = auVar23._8_8_;
              auVar24._8_8_ = param_5;
              auVar24._0_8_ = param_5;
              if ((auVar23._0_8_ & 1) != 0) goto LAB_00307434;
              uStack_1b0 = local_190;
            }
          }
          local_1f8 = ppppppuVar15;
          *(char *)(ppppppuVar11 + 7) = *(char *)(ppppppuVar11 + 7) + '\x01';
          local_1d8 = local_1f8;
          ppppppuStack_1d0 = ppppppuVar12;
          local_1c8 = ppppppuVar9;
          ppppppuStack_1c0 = auVar20._8_8_;
          local_1b8 = auVar20._0_8_;
          local_1a8 = ppppppuVar6;
          local_1a0 = param_5;
                    /* try { // try from 00306e72 to 00306e79 has its CatchHandler @ 00307a40 */
          ppppppuVar10 = (ulong ******)FUN_004e38d0(ppppppuVar11);
          auVar3._8_8_ = local_180;
          auVar3._0_8_ = local_178;
          local_158 = local_1a0;
          local_168 = uStack_1b0;
          ppppppuStack_160 = local_1a8;
          if (local_1f8 == (ulong ******)0xffffffffffffffff) {
            local_1f8 = (ulong ******)0xffffffffffffffff;
            if (ppppppuVar10 == (ulong ******)0x0) {
              ppppppuVar9 = local_188;
            }
            else {
              if (*ppppppuVar10 == (ulong *****)0x1) {
                pppppuVar4 = ppppppuVar10[1];
                if ((1 < ((uint)pppppuVar4 & 3) - 2) && (((ulong)pppppuVar4 & 3) != 0)) {
                    /* try { // try from 00307064 to 00307066 has its CatchHandler @ 0030795a */
                  (**(code **)((long)pppppuVar4 + 0x17))((long)pppppuVar4 - 1);
                }
              }
              else if ((*ppppppuVar10 == (ulong *****)0x0) && (ppppppuVar10[2] != (ulong *****)0x0))
              {
                (*(code *)PTR_free_00713af8)(ppppppuVar10[1]);
              }
              (*(code *)PTR_free_00713af8)(ppppppuVar10);
              auVar3._8_8_ = local_180;
              auVar3._0_8_ = local_178;
              ppppppuVar9 = local_188;
            }
          }
          else if (ppppppuVar10 == (ulong ******)0x0) {
            local_e8 = local_1a0;
            local_f8 = uStack_1b0;
            uStack_f0 = local_1a8;
            auVar3 = auVar20;
          }
          else {
            if (local_1f8 != (ulong ******)0x0) {
              (*(code *)PTR_free_00713af8)(ppppppuVar12);
            }
            if (auVar20._8_8_ != (ulong ******)0x0) {
              (*(code *)PTR_free_00713af8)(auVar20._0_8_);
            }
            auVar3._8_8_ = local_180;
            auVar3._0_8_ = local_178;
            local_1f8 = (ulong ******)0xffffffffffffffff;
            ppppppuVar9 = local_188;
            ppppppuVar12 = ppppppuVar10;
          }
          goto LAB_0030713a;
        }
        if (bVar1 == 0x7b) {
          ppppppuVar10 = local_d8 + 7;
          *(char *)ppppppuVar10 = *(char *)ppppppuVar10 + -1;
          if (*(char *)ppppppuVar10 != '\0') {
            local_d8[5] = (ulong *****)((long)ppppppuVar6 + 1);
            local_80 = local_d8;
            local_78 = 1;
            local_1f0 = (ulong ******)0xffffffffffffffff;
            ppppppuVar10 = (ulong ******)0xffffffffffffffff;
            bVar2 = false;
            local_100 = 0;
            local_190 = (ulong ******)ppuVar16;
LAB_003067b0:
                    /* try { // try from 003067b0 to 003067ff has its CatchHandler @ 00307a89 */
            ppppppuVar6 = (ulong ******)&local_1d8;
            ppppppuVar12 = (ulong ******)&local_80;
            FUN_002cd880();
            ppppppuVar15 = local_80;
            ppppppuVar14 = local_190;
            auVar23._8_8_ = local_118;
            auVar23._0_8_ = local_118;
            auVar18._8_8_ = extraout_RDX;
            auVar18._0_8_ = ppppppuStack_1d0;
            if ((char)local_1d8 == '\x01') {
              goto LAB_00306c56;
            }
            if (local_1d8._1_1_ != '\x01') {
              if (ppppppuVar10 != (ulong ******)0xffffffffffffffff) {
                if (local_1f0 == (ulong ******)0xffffffffffffffff) {
                  local_168 = (ulong ******)0x16a588;
                  ppppppuStack_160 = (ulong ******)&DAT_0000000f;
                  local_1d8 = (ulong ******)&local_168;
                  ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                    /* try { // try from 00307299 to 003072a9 has its CatchHandler @ 003079ab */
                  ppppppuVar6 = (ulong ******)&DAT_00161957;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar22 = FUN_00683ec0();
                }
                else {
                  if (bVar2) {
                    if ((local_100 & 1) != 0) {
                      ppppppuVar9 = local_c0;
                      ppppppuVar14 = local_c8;
                      ppppppuVar15 = local_e0;
                      ppppppuVar6 = local_190;
                      ppppppuVar12 = local_120;
                      local_1f8 = ppppppuVar10;
                      goto LAB_00306ca1;
                    }
                    local_168 = (ulong ******)0x16a5c6;
                    ppppppuStack_160 = (ulong ******)&DAT_0000000c;
                    local_1d8 = (ulong ******)&local_168;
                    ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                    /* try { // try from 00307352 to 00307362 has its CatchHandler @ 003079b9 */
                    ppppppuVar6 = (ulong ******)&DAT_00161957;
                    ppppppuVar15 = (ulong ******)&local_1d8;
                    auVar23 = FUN_00683ec0();
                  }
                  else {
                    local_168 = (ulong ******)&DAT_001595b0;
                    ppppppuStack_160 = (ulong ******)&DAT_00000008;
                    local_1d8 = (ulong ******)&local_168;
                    ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                    /* try { // try from 003072ea to 003072fa has its CatchHandler @ 003079b9 */
                    ppppppuVar6 = (ulong ******)&DAT_00161957;
                    ppppppuVar15 = (ulong ******)&local_1d8;
                    auVar23 = FUN_00683ec0();
                  }
                  uVar5 = auVar23._8_8_;
                  if (local_1f0 != (ulong ******)0x0) {
                    (*(code *)PTR_free_00713af8)();
                    uVar5 = extraout_RDX_06;
                    ppppppuVar6 = ppppppuVar14;
                  }
                  auVar22._8_8_ = uVar5;
                  auVar22._0_8_ = auVar23._0_8_;
                }
                uVar5 = auVar22._8_8_;
                bVar2 = true;
                if (ppppppuVar10 == (ulong ******)0x0) {
                  ppppppuVar10 = (ulong ******)0x0;
                }
                else {
                  ppppppuVar6 = local_120;
                  (*(code *)PTR_free_00713af8)();
                  uVar5 = extraout_RDX_07;
                }
                auVar23._8_8_ = uVar5;
                auVar23._0_8_ = local_118;
                ppppppuVar14 = (ulong ******)(ulong)(local_1f0 == (ulong ******)0xffffffffffffffff);
                ppppppuVar12 = auVar22._0_8_;
                goto LAB_00306c5f;
              }
              local_168 = (ulong ******)0x16a597;
              ppppppuStack_160 = (ulong ******)&DAT_0000000a;
              local_1d8 = (ulong ******)&local_168;
              ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                    /* try { // try from 0030701d to 00307032 has its CatchHandler @ 00307a03 */
              ppppppuVar6 = (ulong ******)&DAT_00161957;
              ppppppuVar15 = (ulong ******)&local_1d8;
              auVar21 = FUN_00683ec0();
LAB_00307036:
              auVar23._8_8_ = auVar21._8_8_;
              auVar23._0_8_ = local_118;
              ppppppuVar14 = (ulong ******)CONCAT71((int7)((ulong)puVar13 >> 8),1);
              ppppppuVar10 = (ulong ******)0xffffffffffffffff;
              bVar2 = false;
              ppppppuVar12 = auVar21._0_8_;
              goto LAB_00306c5f;
            }
            ppppppuVar9 = local_80 + 3;
            local_80[5] = (ulong *****)((long)local_80[5] + 1);
            local_80[2] = (ulong *****)0x0;
            ppppppuVar6 = (ulong ******)&local_1d8;
            ppppppuVar12 = ppppppuVar9;
            FUN_00687f00(ppppppuVar6,ppppppuVar9,local_80);
            auVar18._8_8_ = extraout_RDX_00;
            auVar18._0_8_ = ppppppuStack_1d0;
            if ((int)local_1d8 == 2) goto LAB_00306c56;
            puVar13 = &switchD_00306831::switchdataD_00157c1c;
            ppppppuVar6 = ppppppuVar15;
            switch(local_1c8) {
            case (ulong ******)0x8:
              if (*ppppppuStack_1d0 == (ulong *****)0x7165735f6e727574) {
                if (bVar2) {
                  local_168 = (ulong ******)&DAT_001595b0;
                  ppppppuStack_160 = (ulong ******)&DAT_00000008;
                  local_1d8 = (ulong ******)&local_168;
                  ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                  ppppppuVar6 = (ulong ******)&DAT_00161cc1;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar18 = FUN_00683ec0();
LAB_00307636:
                  auVar23._8_8_ = auVar18._8_8_;
                  auVar23._0_8_ = local_118;
                  ppppppuVar14 = (ulong ******)CONCAT71((int7)((ulong)puVar13 >> 8),1);
                  bVar2 = false;
                  ppppppuVar12 = auVar18._0_8_;
                  goto LAB_00306c5f;
                }
                puVar13 = (uint *)ppppppuVar15[4];
                ppppppuVar6 = (ulong ******)ppppppuVar15[5];
                if (ppppppuVar6 < puVar13) {
                  pppppuVar4 = *ppppppuVar9;
                  do {
                    ppppppuVar12 = (ulong ******)
                                   (ulong)*(byte *)((long)pppppuVar4 + (long)ppppppuVar6);
                    if ((ulong ******)0x3a < ppppppuVar12) {
LAB_00306a4a:
                      local_1d8 = (ulong ******)&DAT_00000006;
                    /* try { // try from 00306a53 to 00306a67 has its CatchHandler @ 003079a1 */
                      ppppppuVar12 = (ulong ******)&local_1d8;
                      auVar23 = FUN_004e2700();
                      goto LAB_003068a5;
                    }
                    if ((0x100002600U >> ((ulong)ppppppuVar12 & 0x3f) & 1) == 0) {
                      if (ppppppuVar12 != (ulong ******)0x3a) goto LAB_00306a4a;
                      ppppppuVar15[5] = (ulong *****)((long)ppppppuVar6 + 1);
                    /* try { // try from 00306a01 to 00306a10 has its CatchHandler @ 003079a1 */
                      auVar18 = FUN_002f2db0();
                      auVar23._8_8_ = auVar18._8_8_;
                      auVar23._0_8_ = auVar18._8_8_;
                      uVar7 = auVar18._0_8_;
                      ppppppuVar6 = ppppppuVar15;
                      goto LAB_00306a15;
                    }
                    ppppppuVar6 = (ulong ******)((long)ppppppuVar6 + 1);
                    ppppppuVar15[5] = (ulong *****)ppppppuVar6;
                  } while ((ulong ******)puVar13 != ppppppuVar6);
                }
                local_1d8 = (ulong ******)0x3;
                    /* try { // try from 00306890 to 003068a4 has its CatchHandler @ 003079a1 */
                ppppppuVar12 = (ulong ******)&local_1d8;
                auVar23 = FUN_004e2700();
LAB_003068a5:
                uVar7 = 1;
                ppppppuVar6 = ppppppuVar15;
LAB_00306a15:
                local_118 = auVar23._0_8_;
                if ((uVar7 & 1) != 0) {
                  ppppppuVar14 = (ulong ******)CONCAT71((int7)((ulong)puVar13 >> 8),1);
                  bVar2 = false;
                  ppppppuVar15 = ppppppuVar12;
                  ppppppuVar12 = local_118;
                  goto LAB_00306c5f;
                }
                bVar2 = true;
                goto LAB_003067b0;
              }
              break;
            case (ulong ******)0xa:
              puVar13 = (uint *)((ulong)*(ushort *)(ppppppuStack_1d0 + 1) ^ 0x6469 |
                                (ulong)*ppppppuStack_1d0 ^ 0x5f746e756f636361);
              if ((ulong ******)puVar13 == (ulong ******)0x0) {
                if (ppppppuVar10 != (ulong ******)0xffffffffffffffff) {
                  local_168 = (ulong ******)0x16a597;
                  ppppppuStack_160 = (ulong ******)&DAT_0000000a;
                  local_1d8 = (ulong ******)&local_168;
                  ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                  ppppppuVar6 = (ulong ******)&DAT_00161cc1;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  puVar13 = (uint *)ppppppuVar10;
                  auVar18 = FUN_00683ec0();
                  goto LAB_00307636;
                }
                puVar13 = (uint *)ppppppuVar15[4];
                ppppppuVar10 = (ulong ******)ppppppuVar15[5];
                if (puVar13 <= ppppppuVar10) {
LAB_0030749d:
                  local_1d8 = (ulong ******)0x3;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar21 = FUN_004e2700();
                  goto LAB_00307036;
                }
                pppppuVar4 = *ppppppuVar9;
                while( true ) {
                  uVar7 = (ulong)*(byte *)((long)pppppuVar4 + (long)ppppppuVar10);
                  if (0x3a < uVar7) goto LAB_00307643;
                  if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) break;
                  ppppppuVar10 = (ulong ******)((long)ppppppuVar10 + 1);
                  ppppppuVar15[5] = (ulong *****)ppppppuVar10;
                  if ((ulong ******)puVar13 == ppppppuVar10) goto LAB_0030749d;
                }
                if (uVar7 == 0x3a) {
                  ppppppuVar15[5] = (ulong *****)((long)ppppppuVar10 + 1);
                    /* try { // try from 00306ac5 to 00306ad4 has its CatchHandler @ 0030798c */
                  ppppppuVar6 = (ulong ******)&local_168;
                  FUN_003232a0();
                  auVar21._8_8_ = extraout_RDX_01;
                  auVar21._0_8_ = ppppppuStack_160;
                  if (local_168 != (ulong ******)0xffffffffffffffff) {
                    local_c0 = local_158;
                    local_120 = ppppppuStack_160;
                    ppppppuVar10 = local_168;
                    goto LAB_003067b0;
                  }
                }
                else {
LAB_00307643:
                  local_1d8 = (ulong ******)&DAT_00000006;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar21 = FUN_004e2700();
                }
                goto LAB_00307036;
              }
              break;
            case (ulong ******)0xc:
              puVar13 = (uint *)((ulong)*(uint *)(ppppppuStack_1d0 + 1) ^ 0x736d5f64 |
                                (ulong)*ppppppuStack_1d0 ^ 0x6573755f7473616c);
              if ((ulong ******)puVar13 == (ulong ******)0x0) {
                if (local_100 != 0) {
                  local_168 = (ulong ******)0x16a5c6;
                  ppppppuStack_160 = (ulong ******)&DAT_0000000c;
                  local_1d8 = (ulong ******)&local_168;
                  ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                  ppppppuVar6 = (ulong ******)&DAT_00161cc1;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar18 = FUN_00683ec0();
                  goto LAB_00307636;
                }
                puVar13 = (uint *)ppppppuVar15[4];
                ppppppuVar6 = (ulong ******)ppppppuVar15[5];
                if (ppppppuVar6 < puVar13) {
                  pppppuVar4 = *ppppppuVar9;
                  do {
                    ppppppuVar12 = (ulong ******)
                                   (ulong)*(byte *)((long)pppppuVar4 + (long)ppppppuVar6);
                    if ((ulong ******)0x3a < ppppppuVar12) {
LAB_00306a2c:
                      local_1d8 = (ulong ******)&DAT_00000006;
                    /* try { // try from 00306a35 to 00306a44 has its CatchHandler @ 003079a6 */
                      ppppppuVar12 = (ulong ******)&local_1d8;
                      uVar5 = FUN_004e2700();
                      goto LAB_00306934;
                    }
                    if ((0x100002600U >> ((ulong)ppppppuVar12 & 0x3f) & 1) == 0) {
                      if (ppppppuVar12 != (ulong ******)0x3a) goto LAB_00306a2c;
                      ppppppuVar15[5] = (ulong *****)((long)ppppppuVar6 + 1);
                    /* try { // try from 003069c6 to 003069cd has its CatchHandler @ 003079a6 */
                      auVar19 = FUN_002f2db0();
                      ppppppuVar6 = ppppppuVar15;
                      goto LAB_003069d2;
                    }
                    ppppppuVar6 = (ulong ******)((long)ppppppuVar6 + 1);
                    ppppppuVar15[5] = (ulong *****)ppppppuVar6;
                  } while ((ulong ******)puVar13 != ppppppuVar6);
                }
                local_1d8 = (ulong ******)0x3;
                    /* try { // try from 00306924 to 00306933 has its CatchHandler @ 003079a6 */
                ppppppuVar12 = (ulong ******)&local_1d8;
                uVar5 = FUN_004e2700();
LAB_00306934:
                auVar19._8_8_ = uVar5;
                auVar19._0_8_ = 1;
                ppppppuVar6 = ppppppuVar15;
LAB_003069d2:
                local_e0 = auVar19._8_8_;
                auVar23._8_8_ = local_e0;
                auVar23._0_8_ = local_118;
                if ((auVar19._0_8_ & 1) != 0) {
                  ppppppuVar14 = (ulong ******)CONCAT71((int7)((ulong)puVar13 >> 8),1);
                  bVar2 = false;
                  ppppppuVar15 = ppppppuVar12;
                  ppppppuVar12 = local_e0;
                  goto LAB_00306c5f;
                }
                local_100 = 1;
                goto LAB_003067b0;
              }
              break;
            case (ulong ******)0xf:
              puVar13 = (uint *)(*(ulong *)((long)ppppppuStack_1d0 + 7) ^ 0x64695f6e6f697461 |
                                (ulong)*ppppppuStack_1d0 ^ 0x61737265766e6f63);
              if ((ulong ******)puVar13 == (ulong ******)0x0) {
                if (local_1f0 != (ulong ******)0xffffffffffffffff) {
                  local_168 = (ulong ******)0x16a588;
                  ppppppuStack_160 = (ulong ******)&DAT_0000000f;
                  local_1d8 = (ulong ******)&local_168;
                  ppppppuStack_1d0 = (ulong ******)&LAB_0062ad60;
                  ppppppuVar6 = (ulong ******)&DAT_00161cc1;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar18 = FUN_00683ec0();
                  goto LAB_00307636;
                }
                ppppppuVar14 = (ulong ******)ppppppuVar15[4];
                ppppppuVar12 = (ulong ******)ppppppuVar15[5];
                if (ppppppuVar12 < ppppppuVar14) {
                  pppppuVar4 = *ppppppuVar9;
                  while( true ) {
                    uVar7 = (ulong)*(byte *)((long)pppppuVar4 + (long)ppppppuVar12);
                    if (0x3a < uVar7) goto LAB_0030766a;
                    if ((0x100002600U >> (uVar7 & 0x3f) & 1) == 0) break;
                    ppppppuVar12 = (ulong ******)((long)ppppppuVar12 + 1);
                    ppppppuVar15[5] = (ulong *****)ppppppuVar12;
                    if (ppppppuVar14 == ppppppuVar12) goto LAB_00307471;
                  }
                  if (uVar7 == 0x3a) {
                    ppppppuVar15[5] = (ulong *****)((long)ppppppuVar12 + 1);
                    /* try { // try from 00306b62 to 00306b71 has its CatchHandler @ 00307982 */
                    ppppppuVar6 = (ulong ******)&local_168;
                    FUN_003232a0();
                    auVar23._8_8_ = extraout_RDX_02;
                    auVar23._0_8_ = local_118;
                    if (local_168 == (ulong ******)0xffffffffffffffff) {
                      bVar2 = false;
                      ppppppuVar9 = local_168;
                      ppppppuVar12 = ppppppuStack_160;
                      goto LAB_00306c7d;
                    }
                    local_c8 = local_158;
                    local_1f0 = local_168;
                    puVar13 = (uint *)local_158;
                    local_190 = ppppppuStack_160;
                    goto LAB_003067b0;
                  }
LAB_0030766a:
                  local_1d8 = (ulong ******)&DAT_00000006;
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar18 = FUN_004e2700();
                }
                else {
LAB_00307471:
                  local_1d8 = (ulong ******)0x3;
                    /* try { // try from 00307481 to 0030768a has its CatchHandler @ 00307a03 */
                  ppppppuVar15 = (ulong ******)&local_1d8;
                  auVar18 = FUN_004e2700();
                }
                auVar23._8_8_ = auVar18._8_8_;
                auVar23._0_8_ = local_118;
                bVar2 = false;
                ppppppuVar9 = auVar18._0_8_;
                ppppppuVar12 = auVar18._0_8_;
                goto LAB_00306c7d;
              }
            }
                    /* try { // try from 003069a0 to 003069a7 has its CatchHandler @ 00307a89 */
            auVar18 = FUN_00329580();
            ppppppuVar6 = ppppppuVar15;
            if (auVar18._0_8_ != 0) goto LAB_00306c56;
            goto LAB_003067b0;
          }
          local_1d8 = (ulong ******)&DAT_00000018;
          ppppppuVar11 = (ulong ******)FUN_004e2700(local_d8,&local_1d8);
          goto LAB_003076ae;
        }
        ppppppuVar12 = (ulong ******)FUN_004e30e0(local_d8,&local_1d9,&DAT_00705ad8);
        goto LAB_003078fc;
      }
LAB_00307786:
      local_1d8 = (ulong ******)0x3;
                    /* try { // try from 0030778f to 003077a3 has its CatchHandler @ 00307a68 */
      ppppppuVar11 = (ulong ******)FUN_004e2700(local_d8,&local_1d8);
      goto LAB_003076ae;
    }
    local_58 = ppppppuStack_a0;
    ppppppuStack_50 = local_98;
    local_168 = local_b0;
    ppppppuStack_160 = local_a8;
    local_48 = local_90;
    goto LAB_003076d3;
  }
  ppppppuVar11 = local_68;
LAB_003076c4:
  FUN_0024cd70(&local_b0);
  local_168 = (ulong ******)0x0;
  ppppppuStack_160 = ppppppuVar11;
LAB_003076d3:
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_158 = local_58;
  ppppppuStack_150 = ppppppuStack_50;
  local_148 = (ulong ******)local_48._0_8_;
  uStack_140 = local_48._8_4_;
  uStack_13c = local_48._12_4_;
                    /* try { // try from 00307707 to 0030770e has its CatchHandler @ 00307a6d */
  ppppppuVar10 = (ulong ******)FUN_004e3830(param_2);
  ppppppuVar11 = ppppppuStack_160;
  local_1b8 = local_148;
  uStack_1b0 = (ulong ******)CONCAT44(uStack_13c,uStack_140);
  local_1c8 = local_158;
  ppppppuStack_1c0 = ppppppuStack_150;
  local_1d8 = local_168;
  ppppppuStack_1d0 = ppppppuStack_160;
  local_1a8 = ppppppuVar10;
  if (local_168 == (ulong ******)0x0) {
    if (ppppppuVar10 != (ulong ******)0x0) {
      if (*ppppppuVar10 == (ulong *****)0x1) {
        pppppuVar4 = ppppppuVar10[1];
        if ((1 < ((uint)pppppuVar4 & 3) - 2) && (((ulong)pppppuVar4 & 3) != 0)) {
                    /* try { // try from 00307850 to 00307852 has its CatchHandler @ 00307a2c */
          (**(code **)((long)pppppuVar4 + 0x17))((long)pppppuVar4 - 1);
        }
      }
      else if ((*ppppppuVar10 == (ulong *****)0x0) && (ppppppuVar10[2] != (ulong *****)0x0)) {
        (*(code *)PTR_free_00713af8)(ppppppuVar10[1]);
      }
      (*(code *)PTR_free_00713af8)(ppppppuVar10);
      goto LAB_0030785c;
    }
  }
  else {
    if (ppppppuVar10 == (ulong ******)0x0) {
      local_108[4] = local_148;
      local_108[5] = uStack_1b0;
      local_108[2] = local_158;
      local_108[3] = ppppppuStack_150;
      *local_108 = local_168;
      local_108[1] = ppppppuStack_160;
      return;
    }
    FUN_0024cd70(&local_1d8);
    ppppppuVar11 = ppppppuVar10;
LAB_0030785c:
  }
LAB_0030785f:
  uVar5 = FUN_0021b8c0(ppppppuVar11,param_2);
LAB_00307867:
  local_108[1] = uVar5;
  *local_108 = 0;
  return;
}

