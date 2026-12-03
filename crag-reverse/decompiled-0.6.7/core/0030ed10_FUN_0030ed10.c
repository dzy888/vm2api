// FUN_0030ed10

/* WARNING: Type propagation algorithm not settling */

void FUN_0030ed10(undefined8 *param_1,long *******param_2)

{
  long *******ppppppplVar1;
  byte bVar2;
  long ******pppppplVar3;
  code *pcVar4;
  undefined *puVar5;
  long *******ppppppplVar6;
  long *******ppppppplVar7;
  long *******ppppppplVar8;
  undefined8 uVar9;
  long ******pppppplVar10;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  undefined8 extraout_RDX_11;
  undefined8 extraout_RDX_12;
  undefined8 extraout_RDX_13;
  undefined8 extraout_RDX_14;
  undefined8 extraout_RDX_15;
  undefined8 extraout_RDX_16;
  undefined8 extraout_RDX_17;
  long *******extraout_RDX_18;
  long *******extraout_RDX_19;
  long *******extraout_RDX_20;
  long *******extraout_RDX_21;
  long *******ppppppplVar11;
  long *******unaff_RBP;
  long *******ppppppplVar12;
  long *******ppppppplVar13;
  ulong uVar14;
  long *******ppppppplVar15;
  long *******ppppppplVar16;
  long *******ppppppplVar17;
  long *******ppppppplVar18;
  long *******ppppppplVar19;
  long *******ppppppplVar20;
  long *******ppppppplVar21;
  undefined8 uVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  long *******local_2d0;
  long *******local_2c8;
  long *******local_2c0;
  long *******local_2b8;
  long *******local_2b0;
  long *******local_2a8;
  long *******local_268;
  long *******ppppppplStack_260;
  long *******local_258;
  long *******local_248;
  long *******ppppppplStack_240;
  long *******local_238;
  long *******local_210;
  long *******local_208;
  long *******local_200;
  undefined8 local_1f8;
  long *******ppppppplStack_1f0;
  long *******local_1e8;
  long *******ppppppplStack_1e0;
  long *******local_1d8;
  long *******ppppppplStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  long *******local_1b8;
  long *******ppppppplStack_1b0;
  long *******local_1a8;
  long *******ppppppplStack_1a0;
  long *******local_198;
  undefined1 local_189;
  long *******local_188;
  undefined1 local_180;
  long *******local_178;
  long *******ppppppplStack_170;
  long *******local_168;
  long *******ppppppplStack_160;
  long *******local_158;
  long *******ppppppplStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  long *******local_138;
  long *******ppppppplStack_130;
  long *******local_128;
  long *******ppppppplStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long *******local_88;
  long *******ppppppplStack_80;
  long *******local_78;
  long *******ppppppplStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long *******local_58;
  long *******ppppppplStack_50;
  long *******local_48;
  long *******ppppppplStack_40;
  
  ppppppplVar20 = (long *******)param_2[4];
  ppppppplVar8 = (long *******)param_2[5];
  if (ppppppplVar8 < ppppppplVar20) {
    ppppppplVar11 = (long *******)0x100002600;
    do {
      bVar2 = *(byte *)((long)param_2[3] + (long)ppppppplVar8);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        local_f0 = param_1;
        if (bVar2 != 0x5b) {
          if (bVar2 != 0x7b) {
            ppppppplVar20 = (long *******)FUN_004e21c0(param_2,&local_189,&DAT_00705558);
            goto LAB_003106e1;
          }
          ppppppplVar20 = param_2 + 9;
          *(char *)ppppppplVar20 = *(char *)ppppppplVar20 + -1;
          if (*(char *)ppppppplVar20 != '\0') {
            ppppppplVar18 = (long *******)0x5f7070615f747865;
            ppppppplVar20 = (long *******)0x7365786966657270;
            ppppppplVar16 = (long *******)0x616d695f656e696c;
            ppppppplVar19 = (long *******)0x695f656e696c6e69;
            ppppppplVar17 = (long *******)0x655f747865745f65;
            param_2[5] = (long ******)((long)ppppppplVar8 + 1);
            local_180 = 1;
            local_2d0 = (long *******)0xffffffffffffffff;
            local_108 = (long *******)0x6c6261646f636564;
            uStack_100 = &DAT_6d5f747865745f65;
            local_e8 = (long *******)0x5f656d696d5f7478;
            uStack_e0 = 0x7365786966657270;
            local_118 = (long *******)0x6c6261646f636564;
            uStack_110 = 0x615f747865745f65;
            local_98 = 0x5f7070615f747865;
            uStack_90 = 0x7365786966667573;
            local_a8 = 0x5f6465776f6c6c61;
            uStack_a0 = 0x695f656e696c6e69;
            local_b8 = 0x616d695f656e696c;
            uStack_b0 = 0x73656d696d5f6567;
            local_c8 = 0x6c6261646f636564;
            uStack_c0 = 0x655f747865745f65;
            local_d8 = 0x6178655f74786574;
            uStack_d0 = 0x73656d696d5f7463;
            local_200 = (long *******)0xffffffffffffffff;
            local_210 = (long *******)0xffffffffffffffff;
            local_208 = (long *******)0xffffffffffffffff;
            ppppppplVar12 = (long *******)&DAT_6d5f747865745f65;
            ppppppplVar8 = (long *******)0x5f656d696d5f7478;
            local_188 = param_2;
            goto LAB_0030ef8f;
          }
LAB_0031018e:
          local_1f8 = (long *******)0x18;
          goto LAB_0030ed78;
        }
        ppppppplVar11 = param_2 + 9;
        *(char *)ppppppplVar11 = *(char *)ppppppplVar11 + -1;
        if (*(char *)ppppppplVar11 == '\0') goto LAB_0031018e;
        param_2[5] = (long ******)((long)ppppppplVar8 + 1);
        local_180 = 1;
        local_188 = param_2;
        auVar32 = FUN_002cd4f0(&local_1f8,&local_188);
        if ((char)local_1f8 == '\x01') {
          local_2c8 = ppppppplStack_1f0;
LAB_0030f917:
          local_1f8 = ppppppplVar20;
          ppppppplVar11 = (long *******)0xffffffffffffffff;
          ppppppplVar8 = unaff_RBP;
          goto LAB_0030fdf2;
        }
        if (local_1f8._1_1_ != '\x01') {
          auVar32 = FUN_0064ece0(0,&PTR_s_struct_RawMedia_with_4_elements_00705338,&DAT_00704090);
          local_2c8 = auVar32._0_8_;
          goto LAB_0030f917;
        }
        auVar32 = FUN_002f9ff0(&local_1f8,local_188);
        ppppppplVar8 = local_1e8;
        ppppppplVar16 = ppppppplStack_1f0;
        ppppppplVar11 = local_1f8;
        local_2c8 = ppppppplStack_1f0;
        if (local_1f8 == (long *******)0xffffffffffffffff) goto LAB_0030f917;
                    /* try { // try from 0030f487 to 0030f6f4 has its CatchHandler @ 00310c28 */
        FUN_002cd4f0(&local_1f8,&local_188);
        if ((char)local_1f8 == '\x01') {
          local_2c8 = ppppppplStack_1f0;
          uVar9 = extraout_RDX_05;
          goto LAB_0030fd9f;
        }
        if (local_1f8._1_1_ == '\x01') {
          FUN_002f9ff0(&local_1f8,local_188);
          if (local_1f8 == (long *******)0xffffffffffffffff) {
            local_2c8 = ppppppplStack_1f0;
            ppppppplStack_1f0 = (long *******)0xffffffffffffffff;
            uVar9 = extraout_RDX_06;
            goto LAB_0030fd9f;
          }
          ppppppplVar20 = local_1f8;
          ppppppplVar17 = local_1e8;
          ppppppplVar18 = ppppppplStack_1f0;
        }
        else {
          ppppppplVar18 = (long *******)&DAT_00000008;
          ppppppplVar20 = (long *******)0x0;
          ppppppplVar17 = (long *******)0x0;
        }
        local_108 = ppppppplVar16;
                    /* try { // try from 0030f7f3 to 0030f842 has its CatchHandler @ 00310c19 */
        FUN_002cd4f0(&local_1f8,&local_188);
        if ((char)local_1f8 == '\x01') {
          uVar9 = extraout_RDX_08;
          goto LAB_0030fd34;
        }
        if (local_1f8._1_1_ == '\x01') {
          FUN_002f9ff0(&local_1f8,local_188);
          if (local_1f8 == (long *******)0xffffffffffffffff) {
            local_2d0 = ppppppplStack_1f0;
            uVar9 = extraout_RDX_09;
            goto LAB_0030fd39;
          }
          ppppppplVar16 = ppppppplStack_1f0;
          local_178 = local_1f8;
          ppppppplVar19 = local_1e8;
        }
        else {
          ppppppplVar16 = (long *******)&DAT_00000008;
          local_178 = (long *******)0x0;
          ppppppplVar19 = (long *******)0x0;
        }
                    /* try { // try from 0030f896 to 0030f8aa has its CatchHandler @ 00310bfa */
        ppppppplVar12 = (long *******)&local_1f8;
        ppppppplStack_170 = ppppppplVar16;
        local_168 = ppppppplVar19;
        local_e8 = local_178;
        auVar33 = FUN_002cd4f0();
        uVar9 = auVar33._8_8_;
        ppppppplVar15 = auVar33._0_8_;
        if ((char)local_1f8 == '\x01') {
          local_118 = ppppppplStack_1f0;
joined_r0x0030f8cd:
          if (ppppppplVar19 != (long *******)0x0) {
            ppppppplVar12 = ppppppplVar16 + 1;
            do {
              if (ppppppplVar12[-1] != (long ******)0x0) {
                (*(code *)PTR_free_00713af8)(*ppppppplVar12);
                uVar9 = extraout_RDX_10;
              }
              ppppppplVar12 = ppppppplVar12 + 3;
              ppppppplVar19 = (long *******)((long)ppppppplVar19 + -1);
            } while (ppppppplVar19 != (long *******)0x0);
          }
          if (local_e8 != (long *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppplVar16);
            uVar9 = extraout_RDX_12;
          }
          ppppppplStack_1f0 = local_118;
LAB_0030fd34:
          local_2d0 = ppppppplStack_1f0;
LAB_0030fd39:
          puVar5 = PTR_free_00713af8;
          if (ppppppplVar17 != (long *******)0x0) {
            ppppppplVar16 = ppppppplVar18 + 1;
            do {
              if (ppppppplVar16[-1] != (long ******)0x0) {
                (*(code *)puVar5)(*ppppppplVar16);
                uVar9 = extraout_RDX_13;
              }
              ppppppplVar16 = ppppppplVar16 + 3;
              ppppppplVar17 = (long *******)((long)ppppppplVar17 + -1);
            } while (ppppppplVar17 != (long *******)0x0);
          }
          if (ppppppplVar20 != (long *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppplVar18);
            uVar9 = extraout_RDX_14;
          }
          local_2c8 = local_2d0;
          ppppppplStack_1f0 = local_2d0;
          ppppppplVar16 = local_108;
LAB_0030fd9f:
          puVar5 = PTR_free_00713af8;
          auVar32._8_8_ = uVar9;
          auVar32._0_8_ = ppppppplStack_1f0;
          if (ppppppplVar8 != (long *******)0x0) {
            ppppppplVar17 = ppppppplVar16 + 1;
            ppppppplVar18 = ppppppplVar8;
            do {
              if (ppppppplVar17[-1] != (long ******)0x0) {
                auVar32 = (*(code *)puVar5)(*ppppppplVar17);
              }
              ppppppplVar17 = ppppppplVar17 + 3;
              ppppppplVar18 = (long *******)((long)ppppppplVar18 + -1);
              ppppppplVar8 = (long *******)0x0;
            } while (ppppppplVar18 != (long *******)0x0);
          }
          local_1f8 = ppppppplVar20;
          if (ppppppplVar11 != (long *******)0x0) {
            auVar32 = (*(code *)PTR_free_00713af8)(ppppppplVar16);
            local_1f8 = ppppppplVar20;
          }
          ppppppplVar11 = (long *******)0xffffffffffffffff;
        }
        else {
          if (local_1f8._1_1_ == '\x01') {
                    /* try { // try from 0030f93f to 0030f94b has its CatchHandler @ 00310bfa */
            FUN_002f9ff0(&local_1f8);
            local_118 = ppppppplStack_1f0;
            uVar9 = extraout_RDX_11;
            if (local_1f8 == (long *******)0xffffffffffffffff) goto joined_r0x0030f8cd;
            ppppppplVar15 = local_1e8;
            ppppppplVar12 = ppppppplStack_1f0;
          }
          else {
            local_1f8 = (long *******)0xffffffffffffffff;
          }
          bVar23 = local_1f8 == (long *******)0xffffffffffffffff;
          if (bVar23) {
            local_1f8 = (long *******)0x0;
          }
          if (bVar23) {
            ppppppplVar15 = (long *******)0x0;
            ppppppplVar12 = (long *******)&DAT_00000008;
          }
          auVar32._8_8_ = ppppppplVar12;
          auVar32._0_8_ = ppppppplVar15;
          local_268 = local_178;
          ppppppplStack_260 = ppppppplStack_170;
          local_258 = local_168;
          local_2c8 = local_108;
          local_248 = ppppppplVar20;
          ppppppplStack_240 = ppppppplVar18;
          local_238 = ppppppplVar17;
        }
LAB_0030fdf2:
        local_128 = auVar32._8_8_;
        ppppppplStack_120 = auVar32._0_8_;
        *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
        ppppppplStack_160 = local_248;
        local_158 = ppppppplStack_240;
        ppppppplStack_150 = local_238;
        local_148 = local_268;
        uStack_140 = ppppppplStack_260;
        local_138 = local_258;
        local_178 = ppppppplVar11;
        ppppppplStack_170 = local_2c8;
        local_168 = ppppppplVar8;
        ppppppplStack_130 = local_1f8;
                    /* try { // try from 0030fe65 to 0030fe6c has its CatchHandler @ 00310c4a */
        ppppppplVar8 = (long *******)FUN_004e2620(param_2);
        ppppppplVar20 = ppppppplStack_170;
        local_1a8 = local_128;
        ppppppplStack_1a0 = ppppppplStack_120;
        local_1b8 = local_138;
        ppppppplStack_1b0 = ppppppplStack_130;
        local_1c8 = (undefined4)local_148;
        uStack_1c4 = local_148._4_4_;
        uStack_1c0 = (undefined4)uStack_140;
        uStack_1bc = uStack_140._4_4_;
        local_1d8 = local_158;
        ppppppplStack_1d0 = ppppppplStack_150;
        local_1e8 = local_168;
        ppppppplStack_1e0 = ppppppplStack_160;
        local_1f8 = local_178;
        ppppppplStack_1f0 = ppppppplStack_170;
        local_198 = ppppppplVar8;
        if (local_178 != (long *******)0xffffffffffffffff) goto LAB_00310598;
        ppppppplVar11 = (long *******)0xffffffffffffffff;
        if (ppppppplVar8 != (long *******)0x0) {
          pppppplVar10 = *ppppppplVar8;
          if (pppppplVar10 != (long ******)0x1) goto LAB_00310631;
          pppppplVar10 = ppppppplVar8[1];
          if ((1 < ((uint)pppppplVar10 & 3) - 2) && (((ulong)pppppplVar10 & 3) != 0)) {
                    /* try { // try from 0030ff33 to 0030ff35 has its CatchHandler @ 00310ba1 */
            (**(code **)((long)pppppplVar10 + 0x17))((long)pppppplVar10 - 1);
          }
          goto LAB_00310669;
        }
        goto LAB_00310672;
      }
      ppppppplVar8 = (long *******)((long)ppppppplVar8 + 1);
      param_2[5] = (long ******)ppppppplVar8;
    } while (ppppppplVar20 != ppppppplVar8);
  }
  local_1f8 = (long *******)0x5;
LAB_0030ed78:
  uVar9 = FUN_004e1800(param_2,&local_1f8);
  goto LAB_0030ed88;
LAB_0030ef8f:
LAB_0030efa0:
                    /* try { // try from 0030efa0 to 0030f1a3 has its CatchHandler @ 00310c64 */
  ppppppplVar15 = (long *******)&local_1f8;
  ppppppplVar13 = (long *******)&local_188;
  FUN_002cd730();
  ppppppplVar21 = local_188;
  auVar33._8_8_ = extraout_RDX;
  auVar33._0_8_ = ppppppplStack_1f0;
  if ((char)local_1f8 == '\x01') goto LAB_0030f785;
  if (local_1f8._1_1_ != '\x01') {
    if (local_2d0 == (long *******)0xffffffffffffffff) {
      local_178 = (long *******)0x16aab7;
      ppppppplStack_170 = (long *******)&DAT_0000001a;
      local_1f8 = (long *******)&local_178;
      ppppppplStack_1f0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0030f765 to 0030f778 has its CatchHandler @ 00310c0c */
      ppppppplVar15 = (long *******)&DAT_00161957;
      ppppppplVar21 = (long *******)&local_1f8;
      ppppppplVar16 = local_2c8;
      auVar33 = FUN_00683ec0();
      goto LAB_0030f779;
    }
    local_158 = local_2a8;
    if (local_208 == (long *******)0xffffffffffffffff) {
      local_208 = (long *******)0x0;
      local_158 = (long *******)&DAT_00000008;
      local_2c0 = (long *******)0x0;
    }
    if (local_210 == (long *******)0xffffffffffffffff) {
      local_210 = (long *******)0x0;
      local_2b0 = (long *******)&DAT_00000008;
      local_2c8 = (long *******)0x0;
    }
    if (local_200 == (long *******)0xffffffffffffffff) {
      local_200 = (long *******)0x0;
      local_2b8 = (long *******)&DAT_00000008;
      ppppppplVar20 = (long *******)0x0;
    }
    goto LAB_003104b3;
  }
  ppppppplVar1 = local_188 + 3;
  local_188[5] = (long ******)((long)local_188[5] + 1);
  local_188[2] = (long ******)0x0;
  ppppppplVar15 = (long *******)&local_1f8;
  ppppppplVar13 = ppppppplVar1;
  FUN_00686fa0(ppppppplVar15,ppppppplVar1,local_188);
  auVar33._8_8_ = extraout_RDX_00;
  auVar33._0_8_ = ppppppplStack_1f0;
  if (local_1f8 == (long *******)0x2) {
LAB_0030f4bc:
    goto LAB_0030f785;
  }
  if (local_1e8 == (long *******)&DAT_0000001c) {
    auVar31[0] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == (char)local_e8);
    auVar31[1] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == local_e8._1_1_);
    auVar31[2] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == local_e8._2_1_);
    auVar31[3] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == local_e8._3_1_);
    auVar31[4] = -(*(char *)(ppppppplStack_1f0 + 2) == local_e8._4_1_);
    auVar31[5] = -(*(char *)((long)ppppppplStack_1f0 + 0x11) == local_e8._5_1_);
    auVar31[6] = -(*(char *)((long)ppppppplStack_1f0 + 0x12) == local_e8._6_1_);
    auVar31[7] = -(*(char *)((long)ppppppplStack_1f0 + 0x13) == local_e8._7_1_);
    auVar31[8] = -(*(char *)((long)ppppppplStack_1f0 + 0x14) == (char)uStack_e0);
    auVar31[9] = -(*(char *)((long)ppppppplStack_1f0 + 0x15) == uStack_e0._1_1_);
    auVar31[10] = -(*(char *)((long)ppppppplStack_1f0 + 0x16) == uStack_e0._2_1_);
    auVar31[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0x17) == uStack_e0._3_1_);
    auVar31[0xc] = -(*(char *)(ppppppplStack_1f0 + 3) == uStack_e0._4_1_);
    auVar31[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0x19) == uStack_e0._5_1_);
    auVar31[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0x1a) == uStack_e0._6_1_);
    auVar31[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0x1b) == uStack_e0._7_1_);
    auVar27[0] = -(*(char *)ppppppplStack_1f0 == (char)local_108);
    auVar27[1] = -(*(char *)((long)ppppppplStack_1f0 + 1) == local_108._1_1_);
    auVar27[2] = -(*(char *)((long)ppppppplStack_1f0 + 2) == local_108._2_1_);
    auVar27[3] = -(*(char *)((long)ppppppplStack_1f0 + 3) == local_108._3_1_);
    auVar27[4] = -(*(char *)((long)ppppppplStack_1f0 + 4) == local_108._4_1_);
    auVar27[5] = -(*(char *)((long)ppppppplStack_1f0 + 5) == local_108._5_1_);
    auVar27[6] = -(*(char *)((long)ppppppplStack_1f0 + 6) == local_108._6_1_);
    auVar27[7] = -(*(char *)((long)ppppppplStack_1f0 + 7) == local_108._7_1_);
    auVar27[8] = -(*(char *)(ppppppplStack_1f0 + 1) == (char)uStack_100);
    auVar27[9] = -(*(char *)((long)ppppppplStack_1f0 + 9) == uStack_100._1_1_);
    auVar27[10] = -(*(char *)((long)ppppppplStack_1f0 + 10) == uStack_100._2_1_);
    auVar27[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == uStack_100._3_1_);
    auVar27[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == uStack_100._4_1_);
    auVar27[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == uStack_100._5_1_);
    auVar27[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == uStack_100._6_1_);
    auVar27[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == uStack_100._7_1_);
    auVar27 = auVar27 & auVar31;
    if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff) {
      if (local_208 != (long *******)0xffffffffffffffff) {
        local_178 = (long *******)0x16aad1;
        ppppppplStack_170 = (long *******)&DAT_0000001c;
        local_1f8 = (long *******)&local_178;
        ppppppplStack_1f0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 00310283 to 00310296 has its CatchHandler @ 00310c0c */
        ppppppplVar15 = (long *******)&DAT_00161cc1;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_00683ec0();
        goto LAB_003108a8;
      }
      pppppplVar10 = ppppppplVar21[5];
      if (pppppplVar10 < ppppppplVar21[4]) {
        pppppplVar3 = *ppppppplVar1;
        while( true ) {
          uVar14 = (ulong)*(byte *)((long)pppppplVar3 + (long)pppppplVar10);
          if (0x3a < uVar14) goto LAB_00310a21;
          if ((0x100002600U >> (uVar14 & 0x3f) & 1) == 0) break;
          pppppplVar10 = (long ******)((long)pppppplVar10 + 1);
          ppppppplVar21[5] = pppppplVar10;
          if (ppppppplVar21[4] == pppppplVar10) goto LAB_0030faa7;
        }
        if (uVar14 == 0x3a) {
          ppppppplVar21[5] = (long ******)((long)pppppplVar10 + 1);
                    /* try { // try from 0030f279 to 0030f288 has its CatchHandler @ 00310bdd */
          ppppppplVar15 = (long *******)&local_178;
          FUN_002f9ff0();
          auVar33._8_8_ = extraout_RDX_02;
          auVar33._0_8_ = ppppppplStack_170;
          if (local_178 == (long *******)0xffffffffffffffff) {
            local_208 = (long *******)0xffffffffffffffff;
            ppppppplVar13 = ppppppplVar21;
            goto LAB_0030f785;
          }
          local_2a8 = ppppppplStack_170;
          local_2c0 = local_168;
          local_208 = local_178;
          goto LAB_0030efa0;
        }
LAB_00310a21:
        local_1f8 = (long *******)&DAT_00000006;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        ppppppplVar15 = ppppppplVar21;
      }
      else {
LAB_0030faa7:
        local_1f8 = (long *******)0x3;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        ppppppplVar15 = ppppppplVar21;
      }
      local_208 = (long *******)0xffffffffffffffff;
      ppppppplVar11 = local_2d0;
      goto LAB_0030f785;
    }
  }
  else {
    if (local_1e8 == (long *******)&DAT_0000001b) {
      auVar30[0] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == (char)local_98);
      auVar30[1] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == local_98._1_1_);
      auVar30[2] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == local_98._2_1_);
      auVar30[3] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == local_98._3_1_);
      auVar30[4] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == local_98._4_1_);
      auVar30[5] = -(*(char *)(ppppppplStack_1f0 + 2) == local_98._5_1_);
      auVar30[6] = -(*(char *)((long)ppppppplStack_1f0 + 0x11) == local_98._6_1_);
      auVar30[7] = -(*(char *)((long)ppppppplStack_1f0 + 0x12) == local_98._7_1_);
      auVar30[8] = -(*(char *)((long)ppppppplStack_1f0 + 0x13) == (char)uStack_90);
      auVar30[9] = -(*(char *)((long)ppppppplStack_1f0 + 0x14) == uStack_90._1_1_);
      auVar30[10] = -(*(char *)((long)ppppppplStack_1f0 + 0x15) == uStack_90._2_1_);
      auVar30[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0x16) == uStack_90._3_1_);
      auVar30[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0x17) == uStack_90._4_1_);
      auVar30[0xd] = -(*(char *)(ppppppplStack_1f0 + 3) == uStack_90._5_1_);
      auVar30[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0x19) == uStack_90._6_1_);
      auVar30[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0x1a) == uStack_90._7_1_);
      auVar26[0] = -(*(char *)ppppppplStack_1f0 == (char)local_118);
      auVar26[1] = -(*(char *)((long)ppppppplStack_1f0 + 1) == local_118._1_1_);
      auVar26[2] = -(*(char *)((long)ppppppplStack_1f0 + 2) == local_118._2_1_);
      auVar26[3] = -(*(char *)((long)ppppppplStack_1f0 + 3) == local_118._3_1_);
      auVar26[4] = -(*(char *)((long)ppppppplStack_1f0 + 4) == local_118._4_1_);
      auVar26[5] = -(*(char *)((long)ppppppplStack_1f0 + 5) == local_118._5_1_);
      auVar26[6] = -(*(char *)((long)ppppppplStack_1f0 + 6) == local_118._6_1_);
      auVar26[7] = -(*(char *)((long)ppppppplStack_1f0 + 7) == local_118._7_1_);
      auVar26[8] = -(*(char *)(ppppppplStack_1f0 + 1) == (char)uStack_110);
      auVar26[9] = -(*(char *)((long)ppppppplStack_1f0 + 9) == uStack_110._1_1_);
      auVar26[10] = -(*(char *)((long)ppppppplStack_1f0 + 10) == uStack_110._2_1_);
      auVar26[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == uStack_110._3_1_);
      auVar26[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == uStack_110._4_1_);
      auVar26[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == uStack_110._5_1_);
      auVar26[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == uStack_110._6_1_);
      auVar26[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == uStack_110._7_1_);
      auVar26 = auVar26 & auVar30;
      if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0030f19c;
      if (local_200 != (long *******)0xffffffffffffffff) {
        local_178 = (long *******)0x16ab07;
        ppppppplStack_170 = (long *******)&DAT_0000001b;
        local_1f8 = (long *******)&local_178;
        ppppppplStack_1f0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 00310361 to 00310374 has its CatchHandler @ 00310b97 */
        ppppppplVar15 = (long *******)&DAT_00161cc1;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_00683ec0();
        pcVar4 = (code *)PTR_free_00713af8;
        goto joined_r0x00310383;
      }
      pppppplVar10 = ppppppplVar21[5];
      ppppppplVar6 = local_210;
      ppppppplVar7 = local_208;
      if (ppppppplVar21[4] <= pppppplVar10) {
LAB_0030fb71:
        local_1f8 = (long *******)0x3;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        puVar5 = PTR_free_00713af8;
        ppppppplVar11 = local_2d0;
        goto joined_r0x0030fc33;
      }
      pppppplVar3 = *ppppppplVar1;
      while( true ) {
        uVar14 = (ulong)*(byte *)((long)pppppplVar3 + (long)pppppplVar10);
        if (0x3a < uVar14) goto LAB_00310966;
        if ((0x100002600U >> (uVar14 & 0x3f) & 1) == 0) break;
        pppppplVar10 = (long ******)((long)pppppplVar10 + 1);
        ppppppplVar21[5] = pppppplVar10;
        if (ppppppplVar21[4] == pppppplVar10) goto LAB_0030fb71;
      }
      if (uVar14 != 0x3a) {
LAB_00310966:
        local_1f8 = (long *******)&DAT_00000006;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        puVar5 = PTR_free_00713af8;
        ppppppplVar11 = local_2d0;
        goto joined_r0x0030fc33;
      }
      ppppppplVar21[5] = (long ******)((long)pppppplVar10 + 1);
                    /* try { // try from 0030f20f to 0030f21e has its CatchHandler @ 00310bc9 */
      ppppppplVar15 = (long *******)&local_178;
      FUN_002f9ff0();
      auVar33._8_8_ = extraout_RDX_01;
      auVar33._0_8_ = ppppppplStack_170;
      ppppppplVar13 = ppppppplVar21;
      ppppppplVar21 = ppppppplVar15;
      puVar5 = PTR_free_00713af8;
      if (local_178 == (long *******)0xffffffffffffffff) goto joined_r0x0030fc33;
      local_2b8 = ppppppplStack_170;
      local_200 = local_178;
      ppppppplVar20 = local_168;
      goto LAB_0030efa0;
    }
    if (local_1e8 != (long *******)&DAT_0000001a) goto LAB_0030f19c;
    auVar28[0] = -(*(char *)((long)ppppppplStack_1f0 + 10) == (char)local_b8);
    auVar28[1] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == local_b8._1_1_);
    auVar28[2] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == local_b8._2_1_);
    auVar28[3] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == local_b8._3_1_);
    auVar28[4] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == local_b8._4_1_);
    auVar28[5] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == local_b8._5_1_);
    auVar28[6] = -(*(char *)(ppppppplStack_1f0 + 2) == local_b8._6_1_);
    auVar28[7] = -(*(char *)((long)ppppppplStack_1f0 + 0x11) == local_b8._7_1_);
    auVar28[8] = -(*(char *)((long)ppppppplStack_1f0 + 0x12) == (char)uStack_b0);
    auVar28[9] = -(*(char *)((long)ppppppplStack_1f0 + 0x13) == uStack_b0._1_1_);
    auVar28[10] = -(*(char *)((long)ppppppplStack_1f0 + 0x14) == uStack_b0._2_1_);
    auVar28[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0x15) == uStack_b0._3_1_);
    auVar28[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0x16) == uStack_b0._4_1_);
    auVar28[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0x17) == uStack_b0._5_1_);
    auVar28[0xe] = -(*(char *)(ppppppplStack_1f0 + 3) == uStack_b0._6_1_);
    auVar28[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0x19) == uStack_b0._7_1_);
    auVar24[0] = -(*(char *)ppppppplStack_1f0 == (char)local_a8);
    auVar24[1] = -(*(char *)((long)ppppppplStack_1f0 + 1) == local_a8._1_1_);
    auVar24[2] = -(*(char *)((long)ppppppplStack_1f0 + 2) == local_a8._2_1_);
    auVar24[3] = -(*(char *)((long)ppppppplStack_1f0 + 3) == local_a8._3_1_);
    auVar24[4] = -(*(char *)((long)ppppppplStack_1f0 + 4) == local_a8._4_1_);
    auVar24[5] = -(*(char *)((long)ppppppplStack_1f0 + 5) == local_a8._5_1_);
    auVar24[6] = -(*(char *)((long)ppppppplStack_1f0 + 6) == local_a8._6_1_);
    auVar24[7] = -(*(char *)((long)ppppppplStack_1f0 + 7) == local_a8._7_1_);
    auVar24[8] = -(*(char *)(ppppppplStack_1f0 + 1) == (char)uStack_a0);
    auVar24[9] = -(*(char *)((long)ppppppplStack_1f0 + 9) == uStack_a0._1_1_);
    auVar24[10] = -(*(char *)((long)ppppppplStack_1f0 + 10) == uStack_a0._2_1_);
    auVar24[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == uStack_a0._3_1_);
    auVar24[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == uStack_a0._4_1_);
    auVar24[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == uStack_a0._5_1_);
    auVar24[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == uStack_a0._6_1_);
    auVar24[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == uStack_a0._7_1_);
    auVar24 = auVar24 & auVar28;
    if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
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
                (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) == 0xffff) goto LAB_0030f346;
    auVar29[0] = -(*(char *)((long)ppppppplStack_1f0 + 10) == (char)local_d8);
    auVar29[1] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == local_d8._1_1_);
    auVar29[2] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == local_d8._2_1_);
    auVar29[3] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == local_d8._3_1_);
    auVar29[4] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == local_d8._4_1_);
    auVar29[5] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == local_d8._5_1_);
    auVar29[6] = -(*(char *)(ppppppplStack_1f0 + 2) == local_d8._6_1_);
    auVar29[7] = -(*(char *)((long)ppppppplStack_1f0 + 0x11) == local_d8._7_1_);
    auVar29[8] = -(*(char *)((long)ppppppplStack_1f0 + 0x12) == (char)uStack_d0);
    auVar29[9] = -(*(char *)((long)ppppppplStack_1f0 + 0x13) == uStack_d0._1_1_);
    auVar29[10] = -(*(char *)((long)ppppppplStack_1f0 + 0x14) == uStack_d0._2_1_);
    auVar29[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0x15) == uStack_d0._3_1_);
    auVar29[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0x16) == uStack_d0._4_1_);
    auVar29[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0x17) == uStack_d0._5_1_);
    auVar29[0xe] = -(*(char *)(ppppppplStack_1f0 + 3) == uStack_d0._6_1_);
    auVar29[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0x19) == uStack_d0._7_1_);
    auVar25[0] = -(*(char *)ppppppplStack_1f0 == (char)local_c8);
    auVar25[1] = -(*(char *)((long)ppppppplStack_1f0 + 1) == local_c8._1_1_);
    auVar25[2] = -(*(char *)((long)ppppppplStack_1f0 + 2) == local_c8._2_1_);
    auVar25[3] = -(*(char *)((long)ppppppplStack_1f0 + 3) == local_c8._3_1_);
    auVar25[4] = -(*(char *)((long)ppppppplStack_1f0 + 4) == local_c8._4_1_);
    auVar25[5] = -(*(char *)((long)ppppppplStack_1f0 + 5) == local_c8._5_1_);
    auVar25[6] = -(*(char *)((long)ppppppplStack_1f0 + 6) == local_c8._6_1_);
    auVar25[7] = -(*(char *)((long)ppppppplStack_1f0 + 7) == local_c8._7_1_);
    auVar25[8] = -(*(char *)(ppppppplStack_1f0 + 1) == (char)uStack_c0);
    auVar25[9] = -(*(char *)((long)ppppppplStack_1f0 + 9) == uStack_c0._1_1_);
    auVar25[10] = -(*(char *)((long)ppppppplStack_1f0 + 10) == uStack_c0._2_1_);
    auVar25[0xb] = -(*(char *)((long)ppppppplStack_1f0 + 0xb) == uStack_c0._3_1_);
    auVar25[0xc] = -(*(char *)((long)ppppppplStack_1f0 + 0xc) == uStack_c0._4_1_);
    auVar25[0xd] = -(*(char *)((long)ppppppplStack_1f0 + 0xd) == uStack_c0._5_1_);
    auVar25[0xe] = -(*(char *)((long)ppppppplStack_1f0 + 0xe) == uStack_c0._6_1_);
    auVar25[0xf] = -(*(char *)((long)ppppppplStack_1f0 + 0xf) == uStack_c0._7_1_);
    auVar25 = auVar25 & auVar29;
    if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) == 0xffff) {
      if (local_210 != (long *******)0xffffffffffffffff) {
        local_178 = (long *******)0x16aaed;
        ppppppplStack_170 = (long *******)&DAT_0000001a;
        local_1f8 = (long *******)&local_178;
        ppppppplStack_1f0 = (long *******)&LAB_0062ad60;
        ppppppplVar15 = (long *******)&DAT_00161cc1;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_00683ec0();
        goto LAB_003108a8;
      }
      pppppplVar10 = ppppppplVar21[5];
      if (pppppplVar10 < ppppppplVar21[4]) {
        pppppplVar3 = *ppppppplVar1;
        while( true ) {
          uVar14 = (ulong)*(byte *)((long)pppppplVar3 + (long)pppppplVar10);
          if (0x3a < uVar14) goto LAB_00310adc;
          if ((0x100002600U >> (uVar14 & 0x3f) & 1) == 0) break;
          pppppplVar10 = (long ******)((long)pppppplVar10 + 1);
          ppppppplVar21[5] = pppppplVar10;
          if (ppppppplVar21[4] == pppppplVar10) goto LAB_0030fc3e;
        }
        if (uVar14 == 0x3a) {
          ppppppplVar21[5] = (long ******)((long)pppppplVar10 + 1);
                    /* try { // try from 0030f2e8 to 0030f2f7 has its CatchHandler @ 00310bb5 */
          ppppppplVar15 = (long *******)&local_178;
          FUN_002f9ff0();
          auVar33._8_8_ = extraout_RDX_03;
          auVar33._0_8_ = ppppppplStack_170;
          if (local_178 == (long *******)0xffffffffffffffff) {
            local_210 = (long *******)0xffffffffffffffff;
            ppppppplVar13 = ppppppplVar21;
            goto LAB_0030f785;
          }
          local_2b0 = ppppppplStack_170;
          local_2c8 = local_168;
          local_210 = local_178;
          goto LAB_0030efa0;
        }
LAB_00310adc:
        local_1f8 = (long *******)&DAT_00000006;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        ppppppplVar15 = ppppppplVar21;
      }
      else {
LAB_0030fc3e:
        local_1f8 = (long *******)0x3;
        ppppppplVar13 = (long *******)&local_1f8;
        auVar33 = FUN_004e1800();
        ppppppplVar15 = ppppppplVar21;
      }
      local_210 = (long *******)0xffffffffffffffff;
      ppppppplVar11 = local_2d0;
      goto LAB_0030f785;
    }
  }
LAB_0030f19c:
  auVar33 = FUN_00328fa0();
  ppppppplVar15 = ppppppplVar21;
  if (auVar33._0_8_ != 0) goto LAB_0030f4bc;
  goto LAB_0030efa0;
LAB_0030f346:
  if (local_2d0 != (long *******)0xffffffffffffffff) {
    local_178 = (long *******)0x16aab7;
    ppppppplStack_170 = (long *******)&DAT_0000001a;
    local_1f8 = (long *******)&local_178;
    ppppppplStack_1f0 = (long *******)&LAB_0062ad60;
                    /* try { // try from 003107b6 to 00310b91 has its CatchHandler @ 00310c0c */
    ppppppplVar15 = (long *******)&DAT_00161cc1;
    ppppppplVar13 = (long *******)&local_1f8;
    auVar33 = FUN_00683ec0();
LAB_003108a8:
    ppppppplVar11 = local_2d0;
    goto LAB_0030f785;
  }
  pppppplVar10 = ppppppplVar21[5];
  ppppppplVar15 = ppppppplVar21;
  if (pppppplVar10 < ppppppplVar21[4]) {
    pppppplVar3 = *ppppppplVar1;
    while( true ) {
      uVar14 = (ulong)*(byte *)((long)pppppplVar3 + (long)pppppplVar10);
      if (0x3a < uVar14) goto LAB_003108b0;
      if ((0x100002600U >> (uVar14 & 0x3f) & 1) == 0) break;
      pppppplVar10 = (long ******)((long)pppppplVar10 + 1);
      ppppppplVar21[5] = pppppplVar10;
      if (ppppppplVar21[4] == pppppplVar10) goto LAB_0030f9f1;
    }
    if (uVar14 == 0x3a) {
      ppppppplVar21[5] = (long ******)((long)pppppplVar10 + 1);
                    /* try { // try from 0030f39d to 0030f3ac has its CatchHandler @ 00310bee */
      ppppppplVar15 = (long *******)&local_178;
      FUN_002f9ff0();
      auVar33._8_8_ = extraout_RDX_04;
      auVar33._0_8_ = ppppppplStack_170;
      if (local_178 == (long *******)0xffffffffffffffff) goto LAB_0030f77c;
      local_2d0 = local_178;
      ppppppplVar12 = ppppppplStack_170;
      ppppppplVar8 = local_168;
      goto LAB_0030ef8f;
    }
LAB_003108b0:
    local_1f8 = (long *******)&DAT_00000006;
    ppppppplVar21 = (long *******)&local_1f8;
    auVar33 = FUN_004e1800();
  }
  else {
LAB_0030f9f1:
    local_1f8 = (long *******)0x3;
                    /* try { // try from 0030fa8f to 0030fcf3 has its CatchHandler @ 00310c0c */
    ppppppplVar21 = (long *******)&local_1f8;
    auVar33 = FUN_004e1800();
  }
LAB_0030f779:
  ppppppplVar11 = (long *******)0xffffffffffffffff;
LAB_0030f77c:
  local_2d0 = (long *******)0xffffffffffffffff;
  ppppppplVar13 = ppppppplVar21;
LAB_0030f785:
  pcVar4 = (code *)PTR_free_00713af8;
  ppppppplVar21 = ppppppplVar15;
  puVar5 = PTR_free_00713af8;
  ppppppplVar6 = local_210;
  ppppppplVar7 = local_208;
  if (local_200 != (long *******)0xffffffffffffffff) {
joined_r0x00310383:
    PTR_free_00713af8 = pcVar4;
    if (ppppppplVar20 != (long *******)0x0) {
      uVar9 = auVar33._8_8_;
      uVar22 = auVar33._0_8_;
      ppppppplVar11 = local_2b8 + 1;
      ppppppplVar21 = ppppppplVar20;
      do {
        if (ppppppplVar11[-1] != (long ******)0x0) {
          ppppppplVar15 = (long *******)*ppppppplVar11;
          (*pcVar4)();
          uVar9 = extraout_RDX_07;
        }
        auVar33._8_8_ = uVar9;
        auVar33._0_8_ = uVar22;
        ppppppplVar11 = ppppppplVar11 + 3;
        ppppppplVar21 = (long *******)((long)ppppppplVar21 + -1);
        ppppppplVar20 = (long *******)0x0;
      } while (ppppppplVar21 != (long *******)0x0);
    }
    uVar9 = auVar33._0_8_;
    ppppppplVar21 = ppppppplVar15;
    puVar5 = PTR_free_00713af8;
    ppppppplVar6 = local_210;
    ppppppplVar7 = local_208;
    if (local_200 != (long *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      auVar33._8_8_ = extraout_RDX_15;
      auVar33._0_8_ = uVar9;
      ppppppplVar21 = local_2b8;
      puVar5 = PTR_free_00713af8;
    }
  }
joined_r0x0030fc33:
  local_2b8 = ppppppplVar11;
  local_200 = ppppppplVar19;
  local_210 = ppppppplVar18;
  local_208 = ppppppplVar17;
  PTR_free_00713af8 = puVar5;
  if (ppppppplVar6 != (long *******)0xffffffffffffffff) {
    uVar9 = auVar33._8_8_;
    uVar22 = auVar33._0_8_;
    if (local_2c8 != (long *******)0x0) {
      local_2b8 = local_2b0 + 1;
      do {
        if (local_2b8[-1] != (long ******)0x0) {
          ppppppplVar21 = (long *******)*local_2b8;
          (*(code *)puVar5)();
          uVar9 = extraout_RDX_16;
        }
        local_2b8 = local_2b8 + 3;
        local_2c8 = (long *******)((long)local_2c8 + -1);
        ppppppplVar20 = (long *******)puVar5;
      } while (local_2c8 != (long *******)0x0);
    }
    auVar33._8_8_ = uVar9;
    auVar33._0_8_ = uVar22;
    if (ppppppplVar6 != (long *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      auVar33._8_8_ = extraout_RDX_17;
      ppppppplVar21 = local_2b0;
    }
  }
  puVar5 = PTR_free_00713af8;
  local_158 = auVar33._8_8_;
  local_2c8 = ppppppplVar16;
  if (ppppppplVar7 != (long *******)0xffffffffffffffff) {
    if (local_2c0 != (long *******)0x0) {
      local_2b8 = local_2a8 + 1;
      do {
        if (local_2b8[-1] != (long ******)0x0) {
          ppppppplVar21 = (long *******)*local_2b8;
          (*(code *)puVar5)();
          local_158 = extraout_RDX_18;
        }
        local_2b8 = local_2b8 + 3;
        local_2c0 = (long *******)((long)local_2c0 + -1);
        ppppppplVar20 = (long *******)puVar5;
      } while (local_2c0 != (long *******)0x0);
    }
    local_2c8 = ppppppplVar16;
    if (ppppppplVar7 != (long *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      local_158 = extraout_RDX_19;
      ppppppplVar21 = local_2a8;
      local_2c8 = ppppppplVar16;
    }
  }
  local_2c0 = ppppppplVar13;
  puVar5 = PTR_free_00713af8;
  local_2b0 = ppppppplVar21;
  if (local_2d0 != (long *******)0xffffffffffffffff) {
    if (ppppppplVar8 != (long *******)0x0) {
      local_2b8 = ppppppplVar12 + 1;
      ppppppplVar11 = ppppppplVar8;
      do {
        if (local_2b8[-1] != (long ******)0x0) {
          ppppppplVar21 = (long *******)*local_2b8;
          (*(code *)puVar5)();
          local_158 = extraout_RDX_20;
        }
        local_2b8 = local_2b8 + 3;
        ppppppplVar11 = (long *******)((long)ppppppplVar11 + -1);
        ppppppplVar8 = (long *******)0x0;
        ppppppplVar20 = (long *******)puVar5;
      } while (ppppppplVar11 != (long *******)0x0);
    }
    local_2b0 = ppppppplVar21;
    if (local_2d0 != (long *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      local_158 = extraout_RDX_21;
      local_2b0 = ppppppplVar12;
    }
  }
  local_2d0 = (long *******)0xffffffffffffffff;
  ppppppplVar12 = auVar33._0_8_;
LAB_003104b3:
  *(char *)(param_2 + 9) = *(char *)(param_2 + 9) + '\x01';
  local_178 = local_2d0;
  ppppppplStack_170 = ppppppplVar12;
  local_168 = ppppppplVar8;
  ppppppplStack_160 = local_208;
  ppppppplStack_150 = local_2c0;
  local_148 = local_210;
  uStack_140 = local_2b0;
  local_138 = local_2c8;
  ppppppplStack_130 = local_200;
  local_128 = local_2b8;
  ppppppplStack_120 = ppppppplVar20;
                    /* try { // try from 00310517 to 0031051e has its CatchHandler @ 00310c35 */
  ppppppplVar8 = (long *******)FUN_004e2580(param_2);
  ppppppplVar20 = ppppppplStack_170;
  local_1a8 = local_128;
  ppppppplStack_1a0 = ppppppplStack_120;
  local_1b8 = local_138;
  ppppppplStack_1b0 = ppppppplStack_130;
  local_1c8 = (undefined4)local_148;
  uStack_1c4 = local_148._4_4_;
  uStack_1c0 = (undefined4)uStack_140;
  uStack_1bc = uStack_140._4_4_;
  local_1d8 = local_158;
  ppppppplStack_1d0 = ppppppplStack_150;
  local_1e8 = local_168;
  ppppppplStack_1e0 = ppppppplStack_160;
  local_1f8 = local_178;
  ppppppplStack_1f0 = ppppppplStack_170;
  local_198 = ppppppplVar8;
  if (local_178 == (long *******)0xffffffffffffffff) {
    ppppppplVar11 = (long *******)0xffffffffffffffff;
    if (ppppppplVar8 != (long *******)0x0) {
      pppppplVar10 = *ppppppplVar8;
      if (pppppplVar10 == (long ******)0x1) {
        pppppplVar10 = ppppppplVar8[1];
        if ((1 < ((uint)pppppplVar10 & 3) - 2) && (((ulong)pppppplVar10 & 3) != 0)) {
                    /* try { // try from 00310666 to 00310668 has its CatchHandler @ 00310b9f */
          (**(code **)((long)pppppplVar10 + 0x17))((long)pppppplVar10 - 1);
        }
      }
      else {
LAB_00310631:
        ppppppplVar20 = ppppppplStack_170;
        ppppppplVar8 = local_198;
        local_1f8 = local_178;
        ppppppplStack_1f0 = ppppppplStack_170;
        local_1e8 = local_168;
        ppppppplStack_1e0 = ppppppplStack_160;
        local_1d8 = local_158;
        ppppppplStack_1d0 = ppppppplStack_150;
        local_1b8 = local_138;
        ppppppplStack_1b0 = ppppppplStack_130;
        local_1a8 = local_128;
        ppppppplStack_1a0 = ppppppplStack_120;
        if ((pppppplVar10 == (long ******)0x0) && (local_198[2] != (long ******)0x0)) {
          (*(code *)PTR_free_00713af8)(local_198[1]);
        }
      }
LAB_00310669:
      ppppppplVar11 = (long *******)0xffffffffffffffff;
      (*(code *)PTR_free_00713af8)(ppppppplVar8);
    }
  }
  else {
LAB_00310598:
    ppppppplVar20 = local_198;
    ppppppplStack_1f0 = ppppppplStack_170;
    local_1f8 = local_178;
    local_1e8 = local_168;
    ppppppplStack_1e0 = ppppppplStack_160;
    local_1d8 = local_158;
    ppppppplStack_1d0 = ppppppplStack_150;
    local_1b8 = local_138;
    ppppppplStack_1b0 = ppppppplStack_130;
    local_1a8 = local_128;
    ppppppplStack_1a0 = ppppppplStack_120;
    if (local_198 == (long *******)0x0) {
      local_88 = local_168;
      ppppppplStack_80 = ppppppplStack_160;
      local_78 = local_158;
      ppppppplStack_70 = ppppppplStack_150;
      local_68 = CONCAT44(uStack_1c4,local_1c8);
      uStack_60 = CONCAT44(uStack_1bc,uStack_1c0);
      local_58 = local_138;
      ppppppplStack_50 = ppppppplStack_130;
      local_48 = local_128;
      ppppppplStack_40 = ppppppplStack_120;
      ppppppplVar11 = local_178;
      ppppppplVar20 = ppppppplStack_170;
    }
    else {
      FUN_002803a0(&local_1f8);
      ppppppplVar11 = (long *******)0xffffffffffffffff;
    }
  }
LAB_00310672:
  param_1 = local_f0;
  if (ppppppplVar11 != (long *******)0xffffffffffffffff) {
    local_f0[10] = local_48;
    local_f0[0xb] = ppppppplStack_40;
    local_f0[8] = local_58;
    local_f0[9] = ppppppplStack_50;
    local_f0[6] = local_68;
    local_f0[7] = uStack_60;
    local_f0[4] = local_78;
    local_f0[5] = ppppppplStack_70;
    local_f0[2] = local_88;
    local_f0[3] = ppppppplStack_80;
    *local_f0 = ppppppplVar11;
    local_f0[1] = ppppppplVar20;
    return;
  }
LAB_003106e1:
  uVar9 = FUN_0021b870(ppppppplVar20,param_2);
LAB_0030ed88:
  param_1[1] = uVar9;
  *param_1 = 0xffffffffffffffff;
  return;
}

