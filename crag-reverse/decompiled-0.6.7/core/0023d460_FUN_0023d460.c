// FUN_0023d460

/* WARNING: Type propagation algorithm not settling */

void FUN_0023d460(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 long *******param_5,long *******param_6)

{
  long ******pppppplVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  unkbyte9 Var5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  code *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
  long ******pppppplVar14;
  long *******ppppppplVar15;
  undefined1 *puVar16;
  long *******ppppppplVar17;
  undefined8 uVar18;
  long *******ppppppplVar19;
  undefined1 extraout_DL;
  undefined1 extraout_DL_07;
  undefined1 extraout_DL_08;
  undefined1 uVar20;
  undefined1 extraout_DL_00;
  undefined1 extraout_DL_01;
  undefined1 extraout_DL_02;
  undefined1 extraout_DL_03;
  undefined1 extraout_DL_04;
  undefined1 uVar21;
  undefined1 extraout_DL_05;
  undefined1 extraout_DL_06;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  long *******ppppppplVar22;
  long *******ppppppplVar23;
  long lVar24;
  byte bVar25;
  long *******unaff_RBP;
  long *******ppppppplVar26;
  ulong uVar27;
  undefined **ppuVar28;
  long *******ppppppplVar29;
  long *******in_R10;
  long *******in_R11;
  long *******unaff_R12;
  long *******ppppppplVar30;
  undefined8 *puVar31;
  undefined4 uVar32;
  long *******unaff_R14;
  long *******ppppppplVar33;
  long *******unaff_R15;
  bool bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  long *******local_268;
  long *******local_258;
  undefined1 local_241;
  long *******local_220;
  undefined8 local_218;
  long *******ppppppplStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  long *******local_1d8;
  long *******ppppppplStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  long *******local_1b0;
  undefined8 *local_1a8;
  undefined8 local_1a0;
  long *******ppppppplStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long *******local_160;
  long *******ppppppplStack_158;
  long *******local_150;
  long *******ppppppplStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined1 local_131;
  long *******local_130;
  long *******local_128;
  long *******local_120;
  long *******local_118;
  long *******local_110;
  long ******local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  long *******local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  long *******local_a8;
  long *******local_a0;
  long *******local_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  local_f0 = (undefined4)*param_2;
  uStack_ec = *(undefined4 *)((long)param_2 + 4);
  uStack_e8 = (undefined4)param_2[1];
  uStack_e4 = *(undefined4 *)((long)param_2 + 0xc);
  ppppppplVar19 = (long *******)param_2[1];
  local_e0 = (long *******)param_2[2];
  uStack_d8 = (undefined4)param_2[3];
  uStack_d4 = *(undefined4 *)((long)param_2 + 0x1c);
  local_108 = (long ******)0x0;
  local_100 = 1;
  local_f8 = 0;
  local_d0 = -0x80;
  if (local_e0 < ppppppplVar19) {
    do {
      bVar25 = *(byte *)(*param_2 + (long)local_e0);
      if ((0x20 < (ulong)bVar25) || ((0x100002600U >> ((ulong)bVar25 & 0x3f) & 1) == 0)) {
        local_1a8 = param_1;
        if (bVar25 != 0x5b) {
          if (bVar25 == 0x7b) {
            local_d0 = '\x7f';
            local_e0 = (long *******)((long)local_e0 + 1);
            local_98 = &local_108;
            local_90 = 1;
            local_b8 = 0;
            local_220 = (long *******)0xffffffffffffffff;
            local_c8 = 0;
            local_b0 = 0;
            local_130 = (long *******)0x0;
            local_c0 = 0;
            ppppppplVar19 = (long *******)0xffffffffffffffff;
            ppppppplVar17 = (long *******)0xffffffffffffffff;
            goto LAB_0023d5fb;
          }
                    /* try { // try from 0023e900 to 0023e91b has its CatchHandler @ 0023f37a */
          ppppppplVar23 = (long *******)FUN_004e30e0(&local_108,&local_131,&DAT_00705df8);
          param_1 = local_1a8;
          goto LAB_0023edd2;
        }
        local_d0 = '\x7f';
        local_e0 = (long *******)((long)local_e0 + 1);
        local_1a0 = &local_108;
        ppppppplStack_198 = (long *******)CONCAT71(ppppppplStack_198._1_7_,1);
                    /* try { // try from 0023dd61 to 0023dde7 has its CatchHandler @ 0023f37a */
        ppppppplVar17 = (long *******)&local_218;
        ppuVar28 = (undefined **)&local_1a0;
        ppppppplVar23 = (long *******)FUN_002cd610();
        uVar20 = extraout_DL;
        if ((char)local_218 == '\x01') goto LAB_0023dd7a;
        if (local_218._1_1_ == '\x01') {
          ppppppplVar17 = (long *******)&local_218;
          ppuVar28 = (undefined **)local_1a0;
          ppppppplVar23 = (long *******)FUN_003127c0();
          uVar20 = extraout_DL_00;
          if ((char)local_218 == '\x01') {
LAB_0023dd7a:
            ppppppplVar26 = param_5;
            ppppppplVar33 = in_R10;
            ppppppplVar30 = in_R11;
            goto LAB_0023de41;
          }
          uVar21 = local_218._1_1_;
          ppppppplVar17 = (long *******)&local_218;
          ppuVar28 = (undefined **)&local_1a0;
          ppppppplVar23 = (long *******)FUN_002cd610();
          uVar20 = extraout_DL_01;
          if ((char)local_218 == '\x01') goto LAB_0023dd7a;
          ppppppplVar17 = (long *******)0x1;
          ppppppplVar26 = param_5;
          ppppppplVar33 = in_R10;
          ppppppplVar30 = in_R11;
          if (local_218._1_1_ != '\x01') goto LAB_0023de2b;
          ppppppplVar17 = (long *******)&local_218;
          ppuVar28 = (undefined **)local_1a0;
          ppppppplVar23 = (long *******)FUN_003232a0();
          ppppppplVar22 = ppppppplStack_210;
          ppppppplVar15 = local_218;
          ppppppplVar26 = param_5;
          ppppppplVar33 = in_R10;
          ppppppplVar30 = in_R11;
          uVar20 = extraout_DL_02;
          if (local_218 == (long *******)0xffffffffffffffff) goto LAB_0023de41;
          ppppppplVar26 = (long *******)CONCAT44(uStack_204,local_208);
                    /* try { // try from 0023de02 to 0023de13 has its CatchHandler @ 0023f27e */
          ppppppplVar29 = (long *******)&local_218;
          ppuVar28 = (undefined **)&local_1a0;
          FUN_002cd610();
          if ((char)local_218 == '\x01') {
            ppppppplVar23 = ppppppplStack_210;
            uVar20 = extraout_DL_03;
LAB_0023f1fd:
            uVar21 = uVar20;
            local_218 = ppppppplVar19;
            ppppppplVar17 = ppppppplVar29;
            ppppppplVar26 = param_5;
            ppppppplVar33 = in_R10;
            ppppppplVar30 = in_R11;
            if (ppppppplVar15 != (long *******)0x0) {
              (*(code *)PTR_free_00713af8)();
              local_218 = ppppppplVar19;
              ppppppplVar17 = ppppppplVar22;
              ppppppplVar26 = param_5;
              ppppppplVar33 = in_R10;
              ppppppplVar30 = in_R11;
              unaff_R14 = ppppppplVar23;
              uVar21 = extraout_DL_08;
            }
            ppppppplVar15 = (long *******)0xffffffffffffffff;
            ppppppplVar22 = ppppppplVar23;
            ppppppplStack_158 = param_6;
            local_140 = (int)unaff_R14;
          }
          else {
            if (local_218._1_1_ != '\x01') {
                    /* try { // try from 0023e670 to 0023e687 has its CatchHandler @ 0023f27e */
              ppuVar28 = &PTR_s_record_00705308;
              ppppppplVar29 = (long *******)0x2;
              ppppppplVar23 = (long *******)FUN_0064ece0(2,&PTR_s_record_00705308,&DAT_00704090);
              uVar20 = extraout_DL_06;
              goto LAB_0023f1fd;
            }
                    /* try { // try from 0023e562 to 0023e56b has its CatchHandler @ 0023f27e */
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)local_1a0;
            FUN_003232a0();
            ppppppplVar23 = ppppppplStack_210;
            ppppppplVar17 = local_218;
            ppppppplVar19 = local_218;
            uVar20 = extraout_DL_05;
            if (local_218 == (long *******)0xffffffffffffffff) goto LAB_0023f1fd;
            ppppppplVar33 = (long *******)CONCAT44(uStack_204,local_208);
                    /* try { // try from 0023e593 to 0023e5a4 has its CatchHandler @ 0023f220 */
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)&local_1a0;
            FUN_002cd610();
            uVar13 = extraout_RDX;
            if ((char)local_218 == '\x01') {
LAB_0023e5b0:
              auVar6._8_8_ = uVar13;
              auVar6._0_8_ = ppppppplStack_210;
              Var5 = auVar6._0_9_;
LAB_0023f1e7:
              unaff_R15 = (long *******)Var5;
              uVar20 = (undefined1)((unkuint9)Var5 >> 0x40);
              if (ppppppplVar17 != (long *******)0x0) {
                (*(code *)PTR_free_00713af8)();
                ppppppplVar29 = ppppppplVar23;
                uVar20 = extraout_DL_07;
              }
              ppppppplVar23 = unaff_R15;
              goto LAB_0023f1fd;
            }
            ppppppplVar29 = (long *******)0x3;
            if (local_218._1_1_ != '\x01') goto LAB_0023f1d1;
            ppppppplVar29 = local_1a0;
                    /* try { // try from 0023e741 to 0023e830 has its CatchHandler @ 0023f220 */
            auVar37 = FUN_002f2db0();
            local_130 = auVar37._8_8_;
            auVar7._8_8_ = local_130;
            auVar7._0_8_ = local_130;
            Var5 = auVar7._0_9_;
            if ((auVar37._0_8_ & 1) != 0) goto LAB_0023f1e7;
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)&local_1a0;
            FUN_002cd610();
            uVar13 = extraout_RDX_00;
            if ((char)local_218 == '\x01') goto LAB_0023e5b0;
            ppppppplVar29 = (long *******)&DAT_00000004;
            if (local_218._1_1_ != '\x01') goto LAB_0023f1d1;
            ppppppplVar29 = local_1a0;
            auVar37 = FUN_00312dc0();
            ppppppplVar30 = auVar37._8_8_;
            auVar8._8_8_ = ppppppplVar30;
            auVar8._0_8_ = ppppppplVar30;
            Var5 = auVar8._0_9_;
            if ((auVar37._0_8_ & 1) != 0) goto LAB_0023f1e7;
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)&local_1a0;
            FUN_002cd610();
            uVar13 = extraout_RDX_01;
            if ((char)local_218 == '\x01') goto LAB_0023e5b0;
            ppppppplVar29 = (long *******)&DAT_00000005;
            if (local_218._1_1_ != '\x01') goto LAB_0023f1d1;
            ppppppplVar29 = local_1a0;
            auVar37 = FUN_00312dc0();
            unaff_RBP = auVar37._8_8_;
            auVar9._8_8_ = unaff_RBP;
            auVar9._0_8_ = unaff_RBP;
            Var5 = auVar9._0_9_;
            if ((auVar37._0_8_ & 1) != 0) goto LAB_0023f1e7;
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)&local_1a0;
            FUN_0032a9a0();
            uVar13 = extraout_RDX_02;
            if ((int)local_218 == 1) goto LAB_0023e5b0;
            if (local_218._4_4_ != 1) {
              ppppppplVar29 = (long *******)&DAT_00000006;
LAB_0023f1d1:
                    /* try { // try from 0023f1d1 to 0023f1e3 has its CatchHandler @ 0023f220 */
              ppuVar28 = &PTR_s_record_00705308;
              auVar37 = FUN_0064ece0(ppppppplVar29,&PTR_s_record_00705308,&DAT_00704090);
              Var5 = auVar37._0_9_;
              goto LAB_0023f1e7;
            }
            unaff_R14 = (long *******)((ulong)ppppppplStack_210 & 0xffffffff);
            uVar32 = SUB84(ppppppplStack_210,0);
            ppppppplVar29 = (long *******)&local_218;
            ppuVar28 = (undefined **)&local_1a0;
            FUN_00329d40();
            auVar10._8_8_ = extraout_RDX_03;
            auVar10._0_8_ = ppppppplStack_210;
            Var5 = auVar10._0_9_;
            ppppppplVar19 = local_218;
            if (local_218 == (long *******)0xfffffffffffffffe) goto LAB_0023f1e7;
            if (local_218 == (long *******)0xffffffffffffffff) {
              ppppppplVar29 = (long *******)&DAT_00000007;
              goto LAB_0023f1d1;
            }
            ppuVar28 = (undefined **)CONCAT44(uStack_204,local_208);
            ppppppplStack_158 = local_130;
            unaff_R15 = ppppppplStack_210;
            local_140 = uVar32;
          }
        }
        else {
          ppppppplVar17 = (long *******)0x0;
          ppppppplVar26 = param_5;
          ppppppplVar33 = in_R10;
          ppppppplVar30 = in_R11;
LAB_0023de2b:
                    /* try { // try from 0023de2b to 0023de3d has its CatchHandler @ 0023f37a */
          ppuVar28 = &PTR_s_record_00705308;
          ppppppplVar23 =
               (long *******)FUN_0064ece0(ppppppplVar17,&PTR_s_record_00705308,&DAT_00704090);
          ppppppplStack_210 = ppppppplVar23;
          uVar20 = extraout_DL_04;
LAB_0023de41:
          uVar21 = uVar20;
          local_218 = ppppppplVar19;
          ppppppplVar15 = (long *******)0xffffffffffffffff;
          ppppppplVar22 = ppppppplStack_210;
          ppppppplStack_158 = param_6;
          local_140 = (int)unaff_R14;
        }
        local_d0 = local_d0 + '\x01';
        uStack_13c = CONCAT31(uStack_13c._1_3_,uVar21);
                    /* try { // try from 0023debe to 0023deca has its CatchHandler @ 0023f2db */
        local_1a0 = ppppppplVar15;
        ppppppplStack_198 = ppppppplVar22;
        local_190 = ppppppplVar26;
        uStack_188 = ppppppplVar17;
        local_180 = ppppppplVar23;
        uStack_178 = ppppppplVar33;
        local_170 = local_218;
        uStack_168 = unaff_R15;
        local_160 = (long *******)ppuVar28;
        local_150 = ppppppplVar30;
        ppppppplStack_148 = unaff_RBP;
        ppppppplVar17 = (long *******)FUN_004e38d0(&local_108);
        ppppppplVar19 = local_1a0;
        local_1b8 = CONCAT44(uStack_13c,local_140);
        local_1c8 = local_150;
        uStack_1c0 = ppppppplStack_148;
        local_1d8 = local_160;
        ppppppplStack_1d0 = ppppppplStack_158;
        local_1e8 = (undefined4)local_170;
        uStack_1e4 = local_170._4_4_;
        uStack_1e0 = (undefined4)uStack_168;
        uStack_1dc = uStack_168._4_4_;
        local_1f8 = (undefined4)local_180;
        uStack_1f4 = local_180._4_4_;
        uStack_1f0 = (undefined4)uStack_178;
        uStack_1ec = uStack_178._4_4_;
        local_208 = (undefined4)local_190;
        uStack_204 = local_190._4_4_;
        uStack_200 = (undefined4)uStack_188;
        uStack_1fc = uStack_188._4_4_;
        local_218 = local_1a0;
        ppppppplStack_210 = ppppppplStack_198;
        local_1b0 = ppppppplVar17;
        if (local_1a0 == (long *******)0xffffffffffffffff) {
          ppppppplVar23 = ppppppplStack_198;
        }
        else {
          if (ppppppplVar17 == (long *******)0x0) goto LAB_0023ebba;
          if (local_1a0 != (long *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppplStack_198);
          }
          if (CONCAT44(uStack_1fc,uStack_200) != 0) {
            (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1f4,local_1f8));
          }
          puVar12 = PTR_free_00713af8;
          lVar2 = CONCAT44(uStack_1dc,uStack_1e0);
          if (local_1d8 != (long *******)0x0) {
            puVar31 = (undefined8 *)(lVar2 + 8);
            ppppppplVar23 = local_1d8;
            do {
              if (puVar31[-1] != 0) {
                (*(code *)puVar12)(*puVar31);
              }
              puVar31 = puVar31 + 4;
              ppppppplVar23 = (long *******)((long)ppppppplVar23 + -1);
            } while (ppppppplVar23 != (long *******)0x0);
          }
          if (CONCAT44(uStack_1e4,local_1e8) != 0) {
            (*(code *)PTR_free_00713af8)(lVar2);
          }
          ppppppplVar23 = ppppppplVar17;
        }
        param_1 = local_1a8;
        ppppppplVar26 = (long *******)0xffffffffffffffff;
        if (ppppppplVar17 != (long *******)0x0 && ppppppplVar19 == (long *******)0xffffffffffffffff)
        {
                    /* try { // try from 0023e00e to 0023e01a has its CatchHandler @ 0023f37a */
          FUN_00281080(&local_1b0);
        }
        goto LAB_0023ec68;
      }
      local_e0 = (long *******)((long)local_e0 + 1);
    } while (ppppppplVar19 != local_e0);
  }
  local_218 = (long *******)&DAT_00000005;
                    /* try { // try from 0023d509 to 0023d51a has its CatchHandler @ 0023f37a */
  uVar13 = FUN_004e2700(&local_108,&local_218);
  goto LAB_0023d51b;
LAB_0023d5fb:
                    /* try { // try from 0023d5fb to 0023dd30 has its CatchHandler @ 0023f2f5 */
  ppppppplVar26 = (long *******)&local_98;
  FUN_002cd880(&local_218);
  ppppppplVar23 = local_98;
  ppppppplVar15 = local_118;
  ppppppplVar30 = local_128;
  ppppppplVar33 = ppppppplVar17;
  if ((char)local_218 == '\x01') goto LAB_0023e020;
  if (local_218._1_1_ == '\x01') {
    ppppppplVar26 = local_98 + 3;
    local_98[5] = (long ******)((long)local_98[5] + 1);
    ppppppplVar23[2] = (long ******)0x0;
    ppppppplVar30 = ppppppplVar26;
    FUN_00687f00(&local_218,ppppppplVar26,ppppppplVar23);
    ppppppplVar15 = ppppppplStack_210;
    if ((int)local_218 != 2) {
      ppppppplVar30 = (long *******)CONCAT44(uStack_204,local_208);
      switch(ppppppplVar30) {
      case (long *******)0x6:
        if (*(short *)((long)ppppppplStack_210 + 4) == 0x7265 &&
            *(int *)ppppppplStack_210 == 0x74736f72) {
          if (ppppppplVar19 != (long *******)0xffffffffffffffff) {
            local_1a0 = (long *******)0x16ae6d;
            ppppppplStack_198 = (long *******)&DAT_00000006;
            local_218 = (long *******)&local_1a0;
            ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e983 to 0023e99a has its CatchHandler @ 0023f2ac */
            ppppppplVar23 = (long *******)&local_218;
            local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
            bVar25 = 1;
            bVar34 = true;
            pcVar11 = (code *)PTR_free_00713af8;
            goto joined_r0x0023e9ad;
          }
          pppppplVar14 = ppppppplVar23[5];
          if (pppppplVar14 < ppppppplVar23[4]) {
            pppppplVar1 = *ppppppplVar26;
            while( true ) {
              uVar27 = (ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
              if (0x3a < uVar27) goto LAB_0023eebb;
              if ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0) break;
              pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
              ppppppplVar23[5] = pppppplVar14;
              if (ppppppplVar23[4] == pppppplVar14) goto LAB_0023e159;
            }
            if (uVar27 == 0x3a) {
              ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
              FUN_00302040(&local_1a0);
              if (local_1a0 != (long *******)0xffffffffffffffff) {
                local_258 = ppppppplStack_198;
                ppppppplVar19 = local_1a0;
                unaff_R12 = local_190;
                goto LAB_0023d5fb;
              }
              local_268 = ppppppplStack_198;
            }
            else {
LAB_0023eebb:
              local_218 = (long *******)&DAT_00000006;
              ppppppplVar26 = (long *******)&local_218;
              local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              ppppppplVar23 = ppppppplVar26;
            }
          }
          else {
LAB_0023e159:
            local_218 = (long *******)0x3;
                    /* try { // try from 0023e182 to 0023e192 has its CatchHandler @ 0023f2ac */
            ppppppplVar26 = (long *******)&local_218;
            local_268 = (long *******)FUN_004e2700(ppppppplVar23);
            ppppppplVar23 = ppppppplVar26;
          }
          bVar25 = 1;
          bVar34 = true;
          goto LAB_0023e9cb;
        }
        ppppppplVar30 = (long *******)&DAT_00000006;
        break;
      case (long *******)0x7:
        if (*(int *)((long)ppppppplStack_210 + 3) == 0x6e6f6973 &&
            *(int *)ppppppplStack_210 == 0x73726576) {
          if ((local_c0 & 1) == 0) {
            pppppplVar14 = ppppppplVar23[5];
            if (pppppplVar14 < ppppppplVar23[4]) {
              pppppplVar1 = *ppppppplVar26;
              while( true ) {
                uVar27 = (ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
                if (0x3a < uVar27) goto LAB_0023f0fc;
                if ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0) break;
                pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
                ppppppplVar23[5] = pppppplVar14;
                if (ppppppplVar23[4] == pppppplVar14) goto LAB_0023e26b;
              }
              if (uVar27 == 0x3a) {
                ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
                FUN_003127c0(&local_1a0);
                if ((char)local_1a0 != '\x01') {
                  local_241 = local_1a0._1_1_;
                  local_c0 = 1;
LAB_0023dc76:
                  goto LAB_0023d5fb;
                }
LAB_0023e3cb:
                local_268 = ppppppplStack_198;
                ppppppplVar26 = ppppppplVar23;
              }
              else {
LAB_0023f0fc:
                local_218 = (long *******)&DAT_00000006;
                    /* try { // try from 0023f105 to 0023f111 has its CatchHandler @ 0023f292 */
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              }
            }
            else {
LAB_0023e26b:
              local_218 = (long *******)0x3;
                    /* try { // try from 0023e274 to 0023e280 has its CatchHandler @ 0023f292 */
              ppppppplVar26 = (long *******)&local_218;
              local_268 = (long *******)FUN_004e2700(ppppppplVar23);
            }
LAB_0023e28f:
            ppppppplVar23 = ppppppplVar26;
            goto LAB_0023e4d9;
          }
          local_1a0 = (long *******)0x16a476;
          ppppppplStack_198 = (long *******)&DAT_00000007;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
        }
        else if (*(int *)((long)ppppppplStack_210 + 3) == 0x74637564 &&
                 *(int *)ppppppplStack_210 == 0x646f7270) {
          if (local_220 == (long *******)0xffffffffffffffff) {
            pppppplVar14 = ppppppplVar23[5];
            if (pppppplVar14 < ppppppplVar23[4]) {
              pppppplVar1 = *ppppppplVar26;
              while( true ) {
                uVar27 = (ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
                if (0x3a < uVar27) goto LAB_0023f181;
                if ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0) break;
                pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
                ppppppplVar23[5] = pppppplVar14;
                if (ppppppplVar23[4] == pppppplVar14) goto LAB_0023e2a8;
              }
              if (uVar27 == 0x3a) {
                ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
                FUN_003232a0(&local_1a0);
                if (local_1a0 != (long *******)0xffffffffffffffff) {
                  local_220 = local_1a0;
                  local_128 = ppppppplStack_198;
                  local_a8 = local_190;
                  goto LAB_0023dc76;
                }
                local_268 = ppppppplStack_198;
              }
              else {
LAB_0023f181:
                local_218 = (long *******)&DAT_00000006;
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
                ppppppplVar23 = ppppppplVar26;
              }
            }
            else {
LAB_0023e2a8:
              local_218 = (long *******)0x3;
                    /* try { // try from 0023e2d3 to 0023e351 has its CatchHandler @ 0023f2ac */
              ppppppplVar26 = (long *******)&local_218;
              local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              ppppppplVar23 = ppppppplVar26;
            }
            goto LAB_0023e356;
          }
          local_1a0 = (long *******)0x16a978;
          ppppppplStack_198 = (long *******)&DAT_00000007;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023f164 to 0023f1bf has its CatchHandler @ 0023f2ac */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
        }
        else {
          if (*(int *)((long)ppppppplStack_210 + 3) != 0x64695f74 ||
              *(int *)ppppppplStack_210 != 0x74736f68) {
            ppppppplVar30 = (long *******)&DAT_00000007;
            break;
          }
          if (ppppppplVar17 == (long *******)0xffffffffffffffff) {
            pppppplVar14 = ppppppplVar23[5];
            if (pppppplVar14 < ppppppplVar23[4]) {
              pppppplVar1 = *ppppppplVar26;
              while( true ) {
                uVar27 = (ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
                if (0x3a < uVar27) goto LAB_0023f0bd;
                if ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0) break;
                pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
                ppppppplVar23[5] = pppppplVar14;
                if (ppppppplVar23[4] == pppppplVar14) goto LAB_0023e21c;
              }
              if (uVar27 == 0x3a) {
                ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
                FUN_003232a0(&local_1a0);
                if (local_1a0 != (long *******)0xffffffffffffffff) {
                  local_118 = ppppppplStack_198;
                  local_a0 = local_190;
                  ppppppplVar17 = local_1a0;
                  goto LAB_0023d5fb;
                }
                local_268 = ppppppplStack_198;
              }
              else {
LAB_0023f0bd:
                local_218 = (long *******)&DAT_00000006;
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
                ppppppplVar23 = ppppppplVar26;
              }
            }
            else {
LAB_0023e21c:
              local_218 = (long *******)0x3;
              ppppppplVar26 = (long *******)&local_218;
              local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              ppppppplVar23 = ppppppplVar26;
            }
            ppppppplVar33 = (long *******)0xffffffffffffffff;
            goto LAB_0023e4d9;
          }
          local_1a0 = (long *******)0x16ae5c;
          ppppppplStack_198 = (long *******)&DAT_00000007;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023efcc to 0023f0f6 has its CatchHandler @ 0023f2ac */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
        }
LAB_0023e20e:
        goto LAB_0023e4d9;
      case (long *******)0x8:
        if (*ppppppplStack_210 == (long ******)0x6e6f697369766572) {
          if (local_130 != (long *******)0x0) {
            local_1a0 = (long *******)0x159708;
            ppppppplStack_198 = (long *******)&DAT_00000008;
            local_218 = (long *******)&local_1a0;
            ppppppplStack_210 = (long *******)&LAB_0062ad60;
            ppppppplVar23 = (long *******)&local_218;
            local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
            goto LAB_0023e20e;
          }
          pppppplVar14 = ppppppplVar23[5];
          if (pppppplVar14 < ppppppplVar23[4]) {
            pppppplVar1 = *ppppppplVar26;
            do {
              ppppppplVar26 = (long *******)(ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14)
              ;
              if ((long *******)0x3a < ppppppplVar26) {
LAB_0023dcf4:
                local_218 = (long *******)&DAT_00000006;
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
                goto LAB_0023d8c3;
              }
              if ((0x100002600U >> ((ulong)ppppppplVar26 & 0x3f) & 1) == 0) {
                if (ppppppplVar26 != (long *******)0x3a) goto LAB_0023dcf4;
                ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
                auVar36 = FUN_002f2db0(ppppppplVar23);
                goto LAB_0023da41;
              }
              pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
              ppppppplVar23[5] = pppppplVar14;
            } while (ppppppplVar23[4] != pppppplVar14);
          }
          local_218 = (long *******)0x3;
          ppppppplVar26 = (long *******)&local_218;
          local_268 = (long *******)FUN_004e2700(ppppppplVar23);
LAB_0023d8c3:
          auVar36._8_8_ = local_268;
          auVar36._0_8_ = 1;
LAB_0023da41:
          local_268 = auVar36._8_8_;
          if (auVar36._0_8_ == 1) goto LAB_0023e28f;
          local_130 = (long *******)0x1;
          goto LAB_0023d5fb;
        }
        ppppppplVar30 = (long *******)&DAT_00000008;
        break;
      case (long *******)0x9:
        if (*(char *)(ppppppplStack_210 + 1) != 't' ||
            *ppppppplStack_210 != (long ******)0x615f646575737369) {
          ppppppplVar30 = (long *******)&DAT_00000009;
          break;
        }
        if (local_b0 != 0) {
          local_1a0 = (long *******)0x16a9e4;
          ppppppplStack_198 = (long *******)&DAT_00000009;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023ee34 to 0023ef5e has its CatchHandler @ 0023f2ac */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
          goto LAB_0023e20e;
        }
        pppppplVar14 = ppppppplVar23[5];
        if (pppppplVar14 < ppppppplVar23[4]) {
          pppppplVar1 = *ppppppplVar26;
          do {
            ppppppplVar30 = (long *******)(ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
            if ((long *******)0x3a < ppppppplVar30) {
LAB_0023dcd1:
              local_218 = (long *******)&DAT_00000006;
              ppppppplVar30 = (long *******)&local_218;
              local_110 = (long *******)FUN_004e2700(ppppppplVar23);
              goto LAB_0023d7b6;
            }
            if ((0x100002600U >> ((ulong)ppppppplVar30 & 0x3f) & 1) == 0) {
              if (ppppppplVar30 != (long *******)0x3a) goto LAB_0023dcd1;
              ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
              auVar35 = FUN_00312dc0(ppppppplVar23);
              goto LAB_0023d9f9;
            }
            pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
            ppppppplVar23[5] = pppppplVar14;
          } while (ppppppplVar23[4] != pppppplVar14);
        }
        local_218 = (long *******)0x3;
        ppppppplVar30 = (long *******)&local_218;
        local_110 = (long *******)FUN_004e2700(ppppppplVar23);
LAB_0023d7b6:
        auVar35._8_8_ = local_110;
        auVar35._0_8_ = 1;
LAB_0023d9f9:
        local_110 = auVar35._8_8_;
        if (auVar35._0_8_ == 1) {
          local_268 = local_110;
          goto LAB_0023e4d2;
        }
        local_b0 = 1;
        goto LAB_0023d5fb;
      case (long *******)0xa:
        if (*(short *)(ppppppplStack_210 + 1) != 0x7461 ||
            *ppppppplStack_210 != (long ******)0x5f73657269707865) {
          if (*(short *)(ppppppplStack_210 + 1) == 0x7469 &&
              *ppppppplStack_210 == (long ******)0x6d696c5f746f6c73) {
            if ((int)local_b8 == 0) {
              pppppplVar14 = ppppppplVar23[5];
              if (pppppplVar14 < ppppppplVar23[4]) {
                pppppplVar1 = *ppppppplVar26;
                while( true ) {
                  uVar27 = (ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
                  if (0x3a < uVar27) goto LAB_0023ef64;
                  if ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0) break;
                  pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
                  ppppppplVar23[5] = pppppplVar14;
                  if (ppppppplVar23[4] == pppppplVar14) goto LAB_0023e1a7;
                }
                if (uVar27 == 0x3a) {
                  ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
                  FUN_00311e20(&local_1a0);
                  if ((int)local_1a0 == 1) goto LAB_0023e3cb;
                  local_138 = local_1a0._4_4_;
                  local_b8 = 1;
                  goto LAB_0023dc76;
                }
LAB_0023ef64:
                local_218 = (long *******)&DAT_00000006;
                    /* try { // try from 0023ef6d to 0023ef79 has its CatchHandler @ 0023f292 */
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              }
              else {
LAB_0023e1a7:
                local_218 = (long *******)0x3;
                    /* try { // try from 0023e1b0 to 0023e1bc has its CatchHandler @ 0023f292 */
                ppppppplVar26 = (long *******)&local_218;
                local_268 = (long *******)FUN_004e2700(ppppppplVar23);
              }
              goto LAB_0023e28f;
            }
            local_1a0 = (long *******)0x16ae63;
            ppppppplStack_198 = (long *******)&DAT_0000000a;
            local_218 = (long *******)&local_1a0;
            ppppppplStack_210 = (long *******)&LAB_0062ad60;
            ppppppplVar23 = (long *******)&local_218;
            local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
            goto LAB_0023e20e;
          }
          ppppppplVar30 = (long *******)&DAT_0000000a;
          break;
        }
        if (local_c8 != 0) {
          local_1a0 = (long *******)0x16a9f7;
          ppppppplStack_198 = (long *******)&DAT_0000000a;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161cc1);
          goto LAB_0023e20e;
        }
        pppppplVar14 = ppppppplVar23[5];
        if (pppppplVar14 < ppppppplVar23[4]) {
          pppppplVar1 = *ppppppplVar26;
          do {
            ppppppplVar30 = (long *******)(ulong)*(byte *)((long)pppppplVar1 + (long)pppppplVar14);
            if ((long *******)0x3a < ppppppplVar30) {
LAB_0023dd13:
              local_218 = (long *******)&DAT_00000006;
              ppppppplVar30 = (long *******)&local_218;
              local_120 = (long *******)FUN_004e2700(ppppppplVar23);
              goto LAB_0023db18;
            }
            if ((0x100002600U >> ((ulong)ppppppplVar30 & 0x3f) & 1) == 0) {
              if (ppppppplVar30 != (long *******)0x3a) goto LAB_0023dd13;
              ppppppplVar23[5] = (long ******)((long)pppppplVar14 + 1);
              auVar37 = FUN_00312dc0(ppppppplVar23);
              goto LAB_0023dca6;
            }
            pppppplVar14 = (long ******)((long)pppppplVar14 + 1);
            ppppppplVar23[5] = pppppplVar14;
          } while (ppppppplVar23[4] != pppppplVar14);
        }
        local_218 = (long *******)0x3;
        ppppppplVar30 = (long *******)&local_218;
        local_120 = (long *******)FUN_004e2700(ppppppplVar23);
LAB_0023db18:
        auVar37._8_8_ = local_120;
        auVar37._0_8_ = 1;
LAB_0023dca6:
        local_120 = auVar37._8_8_;
        if (auVar37._0_8_ == 1) {
          local_268 = local_120;
          goto LAB_0023e4d2;
        }
        local_c8 = 1;
        goto LAB_0023d5fb;
      }
                    /* try { // try from 0023e4b2 to 0023e4cc has its CatchHandler @ 0023f2ac */
      ppppppplVar15 =
           (long *******)FUN_0064ec80(ppppppplStack_210,ppppppplVar30,&PTR_s_version_00704e38,8);
    }
    local_268 = ppppppplVar15;
LAB_0023e4d2:
    ppppppplVar23 = ppppppplVar30;
  }
  else {
    if ((local_c0 & 1) == 0) {
      local_1a0 = (long *******)0x16a476;
      ppppppplStack_198 = (long *******)&DAT_00000007;
      local_218 = (long *******)&local_1a0;
      ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e1f6 to 0023e255 has its CatchHandler @ 0023f2ac */
      ppppppplVar23 = (long *******)&local_218;
      local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
      goto LAB_0023e20e;
    }
    if (local_220 != (long *******)0xffffffffffffffff) {
      bVar34 = ppppppplVar17 == (long *******)0xffffffffffffffff;
      if (bVar34) {
        local_1a0 = (long *******)0x16ae5c;
        ppppppplStack_198 = (long *******)&DAT_00000007;
        local_218 = (long *******)&local_1a0;
        ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e424 to 0023e440 has its CatchHandler @ 0023f238 */
        ppppppplVar23 = (long *******)&local_218;
        local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
      }
      else {
        if (((ulong)local_130 & 1) == 0) {
          local_1a0 = (long *******)0x159708;
          ppppppplStack_198 = (long *******)&DAT_00000008;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e47a to 0023e48e has its CatchHandler @ 0023f23d */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
        }
        else if ((local_b0 & 1) == 0) {
          local_1a0 = (long *******)0x16a9e4;
          ppppppplStack_198 = (long *******)&DAT_00000009;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e622 to 0023e636 has its CatchHandler @ 0023f23d */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
        }
        else if ((local_c8 & 1) == 0) {
          local_1a0 = (long *******)0x16a9f7;
          ppppppplStack_198 = (long *******)&DAT_0000000a;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e6c1 to 0023e723 has its CatchHandler @ 0023f23d */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
        }
        else if ((local_b8 & 1) == 0) {
          local_1a0 = (long *******)0x16ae63;
          ppppppplStack_198 = (long *******)&DAT_0000000a;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
        }
        else {
          if (ppppppplVar19 != (long *******)0xffffffffffffffff) {
            ppppppplStack_198 = local_128;
            ppppppplStack_148 = local_120;
            uStack_178 = local_a0;
            local_190 = local_a8;
            local_150 = local_110;
            local_180 = local_118;
            goto LAB_0023ea27;
          }
          local_1a0 = (long *******)0x16ae6d;
          ppppppplStack_198 = (long *******)&DAT_00000006;
          local_218 = (long *******)&local_1a0;
          ppppppplStack_210 = (long *******)&LAB_0062ad60;
                    /* try { // try from 0023e8b2 to 0023e8c6 has its CatchHandler @ 0023f23d */
          ppppppplVar23 = (long *******)&local_218;
          local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
        }
        if (ppppppplVar17 != (long *******)0x0) {
          (*(code *)PTR_free_00713af8)(ppppppplVar15);
        }
      }
      if (local_220 == (long *******)0x0) {
        local_220 = (long *******)0x0;
        bVar25 = 0;
      }
      else {
        (*(code *)PTR_free_00713af8)(ppppppplVar30);
        bVar25 = 0;
      }
      goto LAB_0023e4dc;
    }
    local_1a0 = (long *******)0x16a978;
    ppppppplStack_198 = (long *******)&DAT_00000007;
    local_218 = (long *******)&local_1a0;
    ppppppplStack_210 = (long *******)&LAB_0062ad60;
    ppppppplVar23 = (long *******)&local_218;
    local_268 = (long *******)FUN_00683ec0(&DAT_00161957);
LAB_0023e356:
    local_220 = (long *******)0xffffffffffffffff;
  }
LAB_0023e4d9:
  bVar34 = true;
  bVar25 = 1;
  goto LAB_0023e4dc;
LAB_0023e020:
  local_268 = ppppppplStack_210;
  bVar34 = true;
  bVar25 = 1;
  ppppppplVar23 = ppppppplVar26;
LAB_0023e4dc:
  pcVar11 = (code *)PTR_free_00713af8;
  if (ppppppplVar19 != (long *******)0xffffffffffffffff) {
joined_r0x0023e9ad:
    PTR_free_00713af8 = pcVar11;
    if (unaff_R12 != (long *******)0x0) {
      ppppppplVar26 = local_258 + 1;
      ppppppplVar30 = unaff_R12;
      do {
        if (ppppppplVar26[-1] != (long ******)0x0) {
          (*pcVar11)(*ppppppplVar26);
        }
        ppppppplVar26 = ppppppplVar26 + 4;
        ppppppplVar30 = (long *******)((long)ppppppplVar30 + -1);
        unaff_R12 = (long *******)0x0;
      } while (ppppppplVar30 != (long *******)0x0);
    }
    if (ppppppplVar19 != (long *******)0x0) {
      (*(code *)PTR_free_00713af8)(local_258);
    }
  }
LAB_0023e9cb:
  local_258 = ppppppplVar23;
  if ((bool)(bVar34 & (long *******)((long)ppppppplVar33 + -1) < (long *******)0xfffffffffffffffe))
  {
    (*(code *)PTR_free_00713af8)(local_118);
    local_258 = ppppppplVar23;
  }
  puVar16 = (undefined1 *)((long)local_220 + -1);
  local_220 = (long *******)0xffffffffffffffff;
  if ((bool)(bVar25 & puVar16 < (undefined1 *)0xfffffffffffffffe)) {
    (*(code *)PTR_free_00713af8)(local_128);
  }
  ppppppplStack_198 = local_268;
  ppppppplStack_148 = param_5;
  uStack_178 = param_6;
  local_190 = in_R10;
  local_150 = in_R11;
  local_180 = (long *******)((long)ppppppplVar33 + -1);
LAB_0023ea27:
  local_d0 = local_d0 + '\x01';
  local_1a0 = local_220;
  uStack_13c = CONCAT31(uStack_13c._1_3_,local_241);
                    /* try { // try from 0023eaa6 to 0023eab2 has its CatchHandler @ 0023f2c6 */
  uStack_188 = ppppppplVar17;
  local_170 = ppppppplVar19;
  uStack_168 = local_258;
  local_160 = unaff_R12;
  ppppppplStack_158 = local_268;
  local_140 = local_138;
  ppppppplVar17 = (long *******)FUN_004e3830(&local_108);
  ppppppplVar19 = local_1a0;
  local_1b8 = CONCAT44(uStack_13c,local_140);
  local_1c8 = local_150;
  uStack_1c0 = ppppppplStack_148;
  local_1d8 = local_160;
  ppppppplStack_1d0 = ppppppplStack_158;
  local_1e8 = (undefined4)local_170;
  uStack_1e4 = local_170._4_4_;
  uStack_1e0 = (undefined4)uStack_168;
  uStack_1dc = uStack_168._4_4_;
  local_1f8 = (undefined4)local_180;
  uStack_1f4 = local_180._4_4_;
  uStack_1f0 = (undefined4)uStack_178;
  uStack_1ec = uStack_178._4_4_;
  local_208 = (undefined4)local_190;
  uStack_204 = local_190._4_4_;
  uStack_200 = (undefined4)uStack_188;
  uStack_1fc = uStack_188._4_4_;
  local_218 = local_1a0;
  ppppppplStack_210 = ppppppplStack_198;
  local_1b0 = ppppppplVar17;
  if (local_1a0 == (long *******)0xffffffffffffffff) {
    ppppppplVar23 = ppppppplStack_198;
LAB_0023ec43:
    param_1 = local_1a8;
    ppppppplVar26 = (long *******)0xffffffffffffffff;
    if (ppppppplVar17 != (long *******)0x0 && ppppppplVar19 == (long *******)0xffffffffffffffff) {
                    /* try { // try from 0023ec5b to 0023ec67 has its CatchHandler @ 0023f37a */
      FUN_00281080(&local_1b0);
    }
  }
  else {
    if (ppppppplVar17 != (long *******)0x0) {
      if (local_1a0 != (long *******)0x0) {
        (*(code *)PTR_free_00713af8)(ppppppplStack_198);
      }
      if (CONCAT44(uStack_1fc,uStack_200) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1f4,local_1f8));
      }
      puVar12 = PTR_free_00713af8;
      lVar2 = CONCAT44(uStack_1dc,uStack_1e0);
      if (local_1d8 != (long *******)0x0) {
        puVar31 = (undefined8 *)(lVar2 + 8);
        ppppppplVar23 = local_1d8;
        do {
          if (puVar31[-1] != 0) {
            (*(code *)puVar12)(*puVar31);
          }
          puVar31 = puVar31 + 4;
          ppppppplVar23 = (long *******)((long)ppppppplVar23 + -1);
        } while (ppppppplVar23 != (long *******)0x0);
      }
      if (CONCAT44(uStack_1e4,local_1e8) != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
      ppppppplVar23 = ppppppplVar17;
      goto LAB_0023ec43;
    }
LAB_0023ebba:
    local_88 = CONCAT44(uStack_204,local_208);
    uStack_80 = CONCAT44(uStack_1fc,uStack_200);
    local_78 = CONCAT44(uStack_1f4,local_1f8);
    uStack_70 = CONCAT44(uStack_1ec,uStack_1f0);
    local_68 = CONCAT44(uStack_1e4,local_1e8);
    uStack_60 = CONCAT44(uStack_1dc,uStack_1e0);
    local_58 = local_160;
    uStack_50 = ppppppplStack_158;
    local_1c8._0_4_ = SUB84(local_150,0);
    local_1c8._4_4_ = (undefined4)((ulong)local_150 >> 0x20);
    uStack_1c0._0_4_ = SUB84(ppppppplStack_148,0);
    uStack_1c0._4_4_ = (undefined4)((ulong)ppppppplStack_148 >> 0x20);
    local_48 = (undefined4)local_1c8;
    uStack_44 = local_1c8._4_4_;
    uStack_40 = (undefined4)uStack_1c0;
    uStack_3c = uStack_1c0._4_4_;
    local_38 = local_1b8;
    param_1 = local_1a8;
    ppppppplVar26 = local_1a0;
    ppppppplVar23 = ppppppplStack_198;
    local_218 = local_1a0;
    ppppppplStack_210 = ppppppplStack_198;
    local_1d8 = local_160;
    ppppppplStack_1d0 = ppppppplStack_158;
    local_1c8 = local_150;
    uStack_1c0 = ppppppplStack_148;
  }
LAB_0023ec68:
  if (ppppppplVar26 != (long *******)0xffffffffffffffff) {
    param_1[0xc] = local_38;
    param_1[10] = CONCAT44(uStack_44,local_48);
    param_1[0xb] = CONCAT44(uStack_3c,uStack_40);
    *(undefined4 *)(param_1 + 8) = (undefined4)local_58;
    *(undefined4 *)((long)param_1 + 0x44) = local_58._4_4_;
    *(undefined4 *)(param_1 + 9) = (undefined4)uStack_50;
    *(undefined4 *)((long)param_1 + 0x4c) = uStack_50._4_4_;
    *(undefined4 *)(param_1 + 6) = (undefined4)local_68;
    *(undefined4 *)((long)param_1 + 0x34) = local_68._4_4_;
    *(undefined4 *)(param_1 + 7) = (undefined4)uStack_60;
    *(undefined4 *)((long)param_1 + 0x3c) = uStack_60._4_4_;
    *(undefined4 *)(param_1 + 4) = (undefined4)local_78;
    *(undefined4 *)((long)param_1 + 0x24) = local_78._4_4_;
    *(undefined4 *)(param_1 + 5) = (undefined4)uStack_70;
    *(undefined4 *)((long)param_1 + 0x2c) = uStack_70._4_4_;
    *(undefined4 *)(param_1 + 2) = (undefined4)local_88;
    *(undefined4 *)((long)param_1 + 0x14) = local_88._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)uStack_80;
    *(undefined4 *)((long)param_1 + 0x1c) = uStack_80._4_4_;
    *param_1 = ppppppplVar26;
    param_1[1] = ppppppplVar23;
    if (local_e0 < (long *******)CONCAT44(uStack_e4,uStack_e8)) {
      lVar2 = local_1a8[3];
      uVar13 = local_1a8[4];
      lVar3 = local_1a8[6];
      lVar4 = local_1a8[7];
      lVar24 = local_1a8[8];
      do {
        ppppppplVar19 = (long *******)((long)local_e0 + 1);
        uVar27 = (ulong)*(byte *)(CONCAT44(uStack_ec,local_f0) + -1 + (long)ppppppplVar19);
        if ((0x20 < uVar27) || ((0x100002600U >> (uVar27 & 0x3f) & 1) == 0)) {
          local_218 = (long *******)0x16;
                    /* try { // try from 0023ed4a to 0023ed5b has its CatchHandler @ 0023f297 */
          uVar18 = FUN_004e2700(&local_108,&local_218);
          local_1a8[1] = uVar18;
          *local_1a8 = 0xffffffffffffffff;
          if (ppppppplVar26 != (long *******)0x0) {
            (*(code *)PTR_free_00713af8)(ppppppplVar23);
          }
          if (lVar2 != 0) {
            (*(code *)PTR_free_00713af8)(uVar13);
          }
          puVar12 = PTR_free_00713af8;
          if (lVar24 != 0) {
            puVar31 = (undefined8 *)(lVar4 + 8);
            do {
              if (puVar31[-1] != 0) {
                (*(code *)puVar12)(*puVar31);
              }
              puVar31 = puVar31 + 4;
              lVar24 = lVar24 + -1;
            } while (lVar24 != 0);
          }
          if (lVar3 != 0) {
            (*(code *)PTR_free_00713af8)(lVar4);
          }
          break;
        }
        local_e0 = ppppppplVar19;
      } while (ppppppplVar19 != (long *******)CONCAT44(uStack_e4,uStack_e8));
    }
    goto LAB_0023d526;
  }
LAB_0023edd2:
                    /* try { // try from 0023edd2 to 0023ede1 has its CatchHandler @ 0023f37a */
  uVar13 = FUN_0021b8c0(ppppppplVar23,&local_108);
LAB_0023d51b:
  param_1[1] = uVar13;
  *param_1 = 0xffffffffffffffff;
LAB_0023d526:
  if (local_108 != (long ******)0x0) {
    (*(code *)PTR_free_00713af8)(local_100);
  }
  return;
}

