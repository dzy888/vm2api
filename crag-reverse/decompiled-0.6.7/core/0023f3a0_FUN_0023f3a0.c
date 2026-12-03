// FUN_0023f3a0

/* WARNING: Type propagation algorithm not settling */

void FUN_0023f3a0(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 ulong *******param_5,ulong *******param_6)

{
  ulong ******ppppppuVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  unkbyte9 Var5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  ulong *******pppppppuVar16;
  ulong *******pppppppuVar17;
  ulong *******pppppppuVar18;
  undefined1 extraout_DL;
  undefined1 extraout_DL_07;
  undefined1 extraout_DL_08;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 extraout_DL_00;
  undefined1 extraout_DL_01;
  undefined1 extraout_DL_02;
  undefined1 extraout_DL_03;
  undefined1 extraout_DL_04;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined1 extraout_DL_05;
  undefined1 extraout_DL_06;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  undefined8 extraout_RDX_10;
  undefined8 extraout_RDX_11;
  ulong *******unaff_RBP;
  ulong *******pppppppuVar19;
  ulong *******pppppppuVar20;
  undefined **ppuVar21;
  ulong *******pppppppuVar22;
  ulong *******in_R10;
  ulong *******in_R11;
  byte bVar23;
  ulong *******pppppppuVar24;
  ulong *******unaff_R15;
  bool bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  ulong *******local_248;
  ulong *******local_240;
  ulong *******local_238;
  undefined1 local_229;
  undefined8 local_228;
  ulong *******pppppppuStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  ulong *******local_1e8;
  ulong *******pppppppuStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulong *******local_1c0 [2];
  undefined8 local_1b0;
  ulong *******pppppppuStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  ulong *******local_170;
  ulong *******pppppppuStack_168;
  ulong *******local_160;
  ulong *******pppppppuStack_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  ulong *******local_148;
  ulong *******local_140;
  undefined1 local_131;
  ulong *******local_130;
  ulong *******local_128;
  ulong *******local_120;
  ulong *******local_118;
  ulong *******local_110;
  ulong *******local_108;
  ulong *******local_100;
  ulong *******local_f8;
  ulong ******local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulong *******local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char local_b8;
  ulong *******local_b0;
  ulong *******local_a8;
  ulong *******local_a0;
  ulong *******local_98;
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
  
  local_d8 = (undefined4)*param_2;
  uStack_d4 = *(undefined4 *)((long)param_2 + 4);
  uStack_d0 = (undefined4)param_2[1];
  uStack_cc = *(undefined4 *)((long)param_2 + 0xc);
  pppppppuVar17 = (ulong *******)param_2[1];
  local_c8 = (ulong *******)param_2[2];
  uStack_c0 = (undefined4)param_2[3];
  uStack_bc = *(undefined4 *)((long)param_2 + 0x1c);
  local_f0 = (ulong ******)0x0;
  local_e8 = 1;
  local_e0 = 0;
  local_b8 = -0x80;
  if (local_c8 < pppppppuVar17) {
    do {
      bVar23 = *(byte *)(*param_2 + (long)local_c8);
      if ((0x20 < (ulong)bVar23) || ((0x100002600U >> ((ulong)bVar23 & 0x3f) & 1) == 0)) {
        if (bVar23 != 0x5b) {
          if (bVar23 != 0x7b) {
                    /* try { // try from 002406a9 to 002406d7 has its CatchHandler @ 00240bd6 */
            pppppppuVar17 = (ulong *******)FUN_004e30e0(&local_f0,&local_131,&DAT_00705e38);
            goto LAB_002406c8;
          }
          local_b8 = '\x7f';
          local_c8 = (ulong *******)((long)local_c8 + 1);
          local_98 = &local_f0;
          local_90 = 1;
          local_240 = (ulong *******)0xffffffffffffffff;
          local_130 = (ulong *******)0x0;
          local_248 = (ulong *******)0xffffffffffffffff;
          local_238 = (ulong *******)0xffffffffffffffff;
          local_118 = (ulong *******)0x0;
          local_148 = (ulong *******)0x0;
          local_140 = (ulong *******)0x0;
          goto LAB_0023f530;
        }
        local_b8 = '\x7f';
        local_c8 = (ulong *******)((long)local_c8 + 1);
        local_1b0 = &local_f0;
        pppppppuStack_1a8 = (ulong *******)CONCAT71(pppppppuStack_1a8._1_7_,1);
                    /* try { // try from 0023fb66 to 0023fbec has its CatchHandler @ 00240bd6 */
        pppppppuVar19 = (ulong *******)&local_228;
        ppuVar21 = (undefined **)&local_1b0;
        local_190 = (ulong *******)FUN_002cd610();
        local_150 = extraout_DL;
        if ((char)local_228 == '\x01') goto LAB_0023fb7f;
        if (local_228._1_1_ == '\x01') {
          pppppppuVar19 = (ulong *******)&local_228;
          ppuVar21 = (undefined **)local_1b0;
          local_190 = (ulong *******)FUN_003127c0();
          local_150 = extraout_DL_00;
          if ((char)local_228 == '\x01') {
LAB_0023fb7f:
            pppppppuVar18 = param_5;
            pppppppuVar22 = in_R11;
            goto LAB_0023fc45;
          }
          uVar11 = local_228._1_1_;
          pppppppuVar19 = (ulong *******)&local_228;
          ppuVar21 = (undefined **)&local_1b0;
          local_190 = (ulong *******)FUN_002cd610();
          local_150 = extraout_DL_01;
          if ((char)local_228 == '\x01') goto LAB_0023fb7f;
          pppppppuVar19 = (ulong *******)0x1;
          pppppppuVar18 = param_5;
          pppppppuVar22 = in_R11;
          if (local_228._1_1_ != '\x01') goto LAB_0023fc2f;
          pppppppuVar19 = (ulong *******)&local_228;
          ppuVar21 = (undefined **)local_1b0;
          local_190 = (ulong *******)FUN_003232a0();
          pppppppuVar20 = pppppppuStack_220;
          pppppppuVar24 = local_228;
          pppppppuVar18 = param_5;
          pppppppuVar22 = in_R11;
          local_150 = extraout_DL_02;
          if (local_228 == (ulong *******)0xffffffffffffffff) goto LAB_0023fc45;
          pppppppuVar18 = (ulong *******)CONCAT44(uStack_214,local_218);
                    /* try { // try from 0023fc06 to 0023fc17 has its CatchHandler @ 00240abc */
          pppppppuVar19 = (ulong *******)&local_228;
          ppuVar21 = (undefined **)&local_1b0;
          FUN_002cd610();
          if ((char)local_228 == '\x01') {
            pppppppuVar16 = pppppppuStack_220;
            local_150 = extraout_DL_03;
LAB_00240a4f:
            local_228 = pppppppuVar17;
            pppppppuVar18 = param_5;
            pppppppuVar22 = in_R11;
            if (pppppppuVar24 != (ulong *******)0x0) {
              (*(code *)PTR_free_00713af8)();
              local_228 = pppppppuVar17;
              pppppppuVar19 = pppppppuVar20;
              pppppppuVar18 = param_5;
              pppppppuVar22 = in_R11;
              unaff_R15 = pppppppuVar16;
              local_150 = extraout_DL_08;
            }
            pppppppuVar24 = (ulong *******)0xffffffffffffffff;
            local_190 = pppppppuVar16;
            uStack_198 = pppppppuVar19;
            pppppppuStack_168 = param_6;
            uStack_188 = in_R10;
            pppppppuVar20 = pppppppuVar16;
          }
          else {
            if (local_228._1_1_ != '\x01') {
                    /* try { // try from 00240453 to 0024046a has its CatchHandler @ 00240abc */
              ppuVar21 = &PTR_s_record_00705308;
              pppppppuVar19 = (ulong *******)0x2;
              pppppppuVar16 = (ulong *******)FUN_0064ece0(2,&PTR_s_record_00705308,&DAT_00704090);
              local_150 = extraout_DL_06;
              goto LAB_00240a4f;
            }
                    /* try { // try from 002403a7 to 002403b0 has its CatchHandler @ 00240abc */
            pppppppuVar19 = (ulong *******)&local_228;
            ppuVar21 = (undefined **)local_1b0;
            FUN_003232a0();
            local_140 = local_228;
            pppppppuVar16 = pppppppuStack_220;
            pppppppuVar17 = local_228;
            local_150 = extraout_DL_05;
            if (local_228 == (ulong *******)0xffffffffffffffff) goto LAB_00240a4f;
            local_148 = pppppppuStack_220;
            local_118 = (ulong *******)CONCAT44(uStack_214,local_218);
                    /* try { // try from 002403e2 to 002403f3 has its CatchHandler @ 00240a85 */
            pppppppuVar19 = (ulong *******)&local_228;
            ppuVar21 = (undefined **)&local_1b0;
            FUN_002cd610();
            uVar12 = extraout_RDX_06;
            if ((char)local_228 == '\x01') {
LAB_002403ff:
              auVar6._8_8_ = uVar12;
              auVar6._0_8_ = pppppppuStack_220;
              Var5 = auVar6._0_9_;
              goto LAB_00240a33;
            }
            pppppppuVar19 = (ulong *******)0x3;
            if (local_228._1_1_ != '\x01') {
LAB_00240a1d:
                    /* try { // try from 00240a1d to 00240a2f has its CatchHandler @ 00240a85 */
              ppuVar21 = &PTR_s_record_00705308;
              auVar29 = FUN_0064ece0(pppppppuVar19,&PTR_s_record_00705308,&DAT_00704090);
              Var5 = auVar29._0_9_;
              goto LAB_00240a33;
            }
            pppppppuVar19 = local_1b0;
                    /* try { // try from 002404ff to 002405c1 has its CatchHandler @ 00240a85 */
            auVar29 = FUN_002f2db0();
            local_130 = auVar29._8_8_;
            auVar7._8_8_ = local_130;
            auVar7._0_8_ = local_130;
            Var5 = auVar7._0_9_;
            if ((auVar29._0_8_ & 1) != 0) goto LAB_00240a33;
            pppppppuVar19 = (ulong *******)&local_228;
            ppuVar21 = (undefined **)&local_1b0;
            FUN_002cd610();
            uVar12 = extraout_RDX_07;
            if ((char)local_228 == '\x01') goto LAB_002403ff;
            pppppppuVar19 = (ulong *******)&DAT_00000004;
            if (local_228._1_1_ != '\x01') goto LAB_00240a1d;
            pppppppuVar19 = local_1b0;
            auVar29 = FUN_00312dc0();
            pppppppuVar22 = auVar29._8_8_;
            auVar8._8_8_ = pppppppuVar22;
            auVar8._0_8_ = pppppppuVar22;
            Var5 = auVar8._0_9_;
            if ((auVar29._0_8_ & 1) != 0) goto LAB_00240a33;
            pppppppuVar19 = (ulong *******)&local_228;
            ppuVar21 = (undefined **)&local_1b0;
            FUN_002cd610();
            uVar12 = extraout_RDX_08;
            if ((char)local_228 == '\x01') goto LAB_002403ff;
            pppppppuVar19 = (ulong *******)&DAT_00000005;
            if (local_228._1_1_ != '\x01') goto LAB_00240a1d;
            pppppppuVar19 = local_1b0;
            auVar29 = FUN_00312dc0();
            unaff_RBP = auVar29._8_8_;
            auVar9._8_8_ = unaff_RBP;
            auVar9._0_8_ = unaff_RBP;
            Var5 = auVar9._0_9_;
            if ((auVar29._0_8_ & 1) != 0) {
LAB_00240a33:
              pppppppuVar16 = (ulong *******)Var5;
              local_150 = (undefined1)((unkuint9)Var5 >> 0x40);
              if (local_140 != (ulong *******)0x0) {
                pppppppuVar19 = local_148;
                (*(code *)PTR_free_00713af8)();
                local_150 = extraout_DL_07;
              }
              unaff_R15 = pppppppuVar16;
              goto LAB_00240a4f;
            }
            pppppppuVar19 = (ulong *******)&local_228;
            ppuVar21 = (undefined **)&local_1b0;
            FUN_00329dc0();
            auVar10._8_8_ = extraout_RDX_09;
            auVar10._0_8_ = pppppppuStack_220;
            Var5 = auVar10._0_9_;
            pppppppuVar17 = local_228;
            if (local_228 == (ulong *******)0xfffffffffffffffe) goto LAB_00240a33;
            if (local_228 == (ulong *******)0xffffffffffffffff) {
              pppppppuVar19 = (ulong *******)&DAT_00000006;
              goto LAB_00240a1d;
            }
            ppuVar21 = (undefined **)CONCAT44(uStack_214,local_218);
            local_190 = local_148;
            uStack_198 = local_140;
            pppppppuStack_168 = local_130;
            uStack_188 = local_118;
            unaff_R15 = pppppppuStack_220;
            local_150 = uVar11;
          }
        }
        else {
          pppppppuVar19 = (ulong *******)0x0;
          pppppppuVar18 = param_5;
          pppppppuVar22 = in_R11;
LAB_0023fc2f:
                    /* try { // try from 0023fc2f to 0023fc41 has its CatchHandler @ 00240bd6 */
          ppuVar21 = &PTR_s_record_00705308;
          local_190 = (ulong *******)
                      FUN_0064ece0(pppppppuVar19,&PTR_s_record_00705308,&DAT_00704090);
          pppppppuStack_220 = local_190;
          local_150 = extraout_DL_04;
LAB_0023fc45:
          local_228 = pppppppuVar17;
          pppppppuVar24 = (ulong *******)0xffffffffffffffff;
          uStack_198 = pppppppuVar19;
          pppppppuStack_168 = param_6;
          uStack_188 = in_R10;
          pppppppuVar20 = pppppppuStack_220;
        }
        local_b8 = local_b8 + '\x01';
                    /* try { // try from 0023fcba to 0023fcc6 has its CatchHandler @ 00240b57 */
        local_1b0 = pppppppuVar24;
        pppppppuStack_1a8 = pppppppuVar20;
        local_1a0 = pppppppuVar18;
        local_180 = local_228;
        uStack_178 = unaff_R15;
        local_170 = (ulong *******)ppuVar21;
        local_160 = pppppppuVar22;
        pppppppuStack_158 = unaff_RBP;
        local_1c0[0] = (ulong *******)FUN_004e38d0(&local_f0);
        pppppppuVar17 = pppppppuStack_1a8;
        local_1c8 = CONCAT71(uStack_14f,local_150);
        local_1d8 = local_160;
        uStack_1d0 = pppppppuStack_158;
        local_1e8 = local_170;
        pppppppuStack_1e0 = pppppppuStack_168;
        local_1f8 = (undefined4)local_180;
        uStack_1f4 = local_180._4_4_;
        uStack_1f0 = (undefined4)uStack_178;
        uStack_1ec = uStack_178._4_4_;
        local_208 = (undefined4)local_190;
        uStack_204 = local_190._4_4_;
        uStack_200 = (undefined4)uStack_188;
        uStack_1fc = uStack_188._4_4_;
        local_218 = (undefined4)local_1a0;
        uStack_214 = local_1a0._4_4_;
        uStack_210 = (undefined4)uStack_198;
        uStack_20c = uStack_198._4_4_;
        local_228 = local_1b0;
        pppppppuStack_220 = pppppppuStack_1a8;
        if (local_1b0 != (ulong *******)0xffffffffffffffff) goto LAB_00240062;
        pppppppuVar19 = (ulong *******)0xffffffffffffffff;
        if (local_1c0[0] != (ulong *******)0x0) {
                    /* try { // try from 0023fd54 to 0023fd60 has its CatchHandler @ 00240bd6 */
          FUN_00281080(local_1c0);
        }
        goto LAB_0024011f;
      }
      local_c8 = (ulong *******)((long)local_c8 + 1);
    } while (pppppppuVar17 != local_c8);
  }
  local_228 = (ulong *******)&DAT_00000005;
                    /* try { // try from 0023f449 to 0023f45a has its CatchHandler @ 00240bd6 */
  uVar12 = FUN_004e2700(&local_f0,&local_228);
  goto LAB_0023f45b;
LAB_0023f530:
                    /* try { // try from 0023f530 to 0023f57b has its CatchHandler @ 00240b6e */
  pppppppuVar18 = (ulong *******)&local_98;
  pppppppuVar22 = (ulong *******)&local_228;
  FUN_002cd880();
  pppppppuVar19 = local_98;
  auVar31._8_8_ = local_f8;
  auVar31._0_8_ = local_a8;
  auVar29._8_8_ = extraout_RDX;
  auVar29._0_8_ = local_108;
  pppppppuVar24 = local_248;
  if ((char)local_228 == '\x01') goto LAB_0023fd66;
  if (local_228._1_1_ != '\x01') {
    if (((ulong)local_140 & 1) == 0) {
      local_1b0 = (ulong *******)0x16a476;
      pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
      local_228 = (ulong *******)&local_1b0;
      pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0023fe9e to 0023feef has its CatchHandler @ 00240b1f */
      pppppppuVar22 = (ulong *******)&DAT_00161957;
      pppppppuVar20 = (ulong *******)&local_228;
      auVar29 = FUN_00683ec0();
      goto LAB_0023feb8;
    }
    if (local_238 != (ulong *******)0xffffffffffffffff) {
      bVar25 = local_248 == (ulong *******)0xffffffffffffffff;
      if (bVar25) {
        local_1b0 = (ulong *******)0x16ae5c;
        pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
        local_228 = (ulong *******)&local_1b0;
        pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 00240331 to 00240341 has its CatchHandler @ 00240aa3 */
        pppppppuVar19 = (ulong *******)&DAT_00161957;
        pppppppuVar20 = (ulong *******)&local_228;
        auVar33 = FUN_00683ec0();
      }
      else {
        if (((ulong)local_148 & 1) == 0) {
          local_1b0 = (ulong *******)0x159708;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000008;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0024037e to 0024038e has its CatchHandler @ 00240ad0 */
          pppppppuVar19 = (ulong *******)&DAT_00161957;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar33 = FUN_00683ec0();
        }
        else if (((ulong)local_118 & 1) == 0) {
          local_1b0 = (ulong *******)0x16a9e4;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000009;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0024043d to 0024044d has its CatchHandler @ 00240ad0 */
          pppppppuVar19 = (ulong *******)&DAT_00161957;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar33 = FUN_00683ec0();
        }
        else if (((ulong)local_130 & 1) == 0) {
          local_1b0 = (ulong *******)0x16a9f7;
          pppppppuStack_1a8 = (ulong *******)&DAT_0000000a;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 002404d1 to 002404e1 has its CatchHandler @ 00240ad0 */
          pppppppuVar19 = (ulong *******)&DAT_00161957;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar33 = FUN_00683ec0();
        }
        else {
          if (local_240 != (ulong *******)0xffffffffffffffff) {
            local_190 = local_128;
            pppppppuStack_168 = local_100;
            local_170 = local_a0;
            uStack_188 = local_b0;
            local_160 = local_108;
            pppppppuStack_158 = local_110;
            pppppppuVar19 = local_120;
            goto LAB_0023ff61;
          }
          local_1b0 = (ulong *******)0x16ae78;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000006;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0024064c to 0024065c has its CatchHandler @ 00240ad0 */
          pppppppuVar19 = (ulong *******)&DAT_00161957;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar33 = FUN_00683ec0();
        }
        uVar12 = auVar33._0_8_;
        if (local_248 != (ulong *******)0x0) {
          pppppppuVar19 = local_128;
          (*(code *)PTR_free_00713af8)();
          auVar33._8_8_ = extraout_RDX_10;
          auVar33._0_8_ = uVar12;
        }
      }
      auVar27._8_8_ = auVar33._8_8_;
      auVar27._0_8_ = local_100;
      pppppppuVar18 = auVar33._0_8_;
      if (local_238 == (ulong *******)0x0) {
        local_238 = (ulong *******)0x0;
        bVar23 = 0;
      }
      else {
        pppppppuVar19 = local_120;
        (*(code *)PTR_free_00713af8)();
        auVar27._8_8_ = extraout_RDX_11;
        auVar27._0_8_ = local_100;
        bVar23 = 0;
      }
      goto LAB_0023fefd;
    }
    local_1b0 = (ulong *******)0x16a978;
    pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
    local_228 = (ulong *******)&local_1b0;
    pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0024027e to 00240297 has its CatchHandler @ 00240b1f */
    pppppppuVar22 = (ulong *******)&DAT_00161957;
    pppppppuVar18 = (ulong *******)&local_228;
    auVar32 = FUN_00683ec0();
LAB_0024029b:
    auVar29._8_8_ = auVar32._8_8_;
    auVar29._0_8_ = local_108;
    local_238 = (ulong *******)0xffffffffffffffff;
    pppppppuVar19 = pppppppuVar18;
    pppppppuVar18 = auVar32._0_8_;
    goto LAB_0023fefa;
  }
  pppppppuVar18 = local_98 + 3;
  local_98[5] = (ulong ******)((long)local_98[5] + 1);
  pppppppuVar19[2] = (ulong ******)0x0;
  pppppppuVar20 = pppppppuVar18;
  pppppppuVar22 = (ulong *******)&local_228;
  FUN_00687f00(&local_228,pppppppuVar18,pppppppuVar19);
  auVar30._8_8_ = extraout_RDX_00;
  auVar30._0_8_ = pppppppuStack_220;
  if ((int)local_228 != 2) {
    pppppppuVar20 = (ulong *******)CONCAT44(uStack_214,local_218);
    switch(pppppppuVar20) {
    case (ulong *******)0x6:
      pppppppuVar17 = (ulong *******)(ulong)(*(uint *)pppppppuStack_220 ^ 0x6e617267);
      if (*(short *)((long)pppppppuStack_220 + 4) == 0x7374 &&
          (*(uint *)pppppppuStack_220 ^ 0x6e617267) == 0) {
        if (local_240 != (ulong *******)0xffffffffffffffff) {
          local_1b0 = (ulong *******)0x16ae78;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000006;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0024071b to 002408bf has its CatchHandler @ 00240b1f */
          pppppppuVar19 = (ulong *******)&DAT_00161cc1;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar34 = FUN_00683ec0();
          pppppppuVar18 = auVar34._0_8_;
          bVar23 = 1;
          bVar25 = true;
          pppppppuVar22 = local_f8;
          goto joined_r0x00240748;
        }
        pppppppuVar17 = (ulong *******)pppppppuVar19[4];
        pppppppuVar22 = (ulong *******)pppppppuVar19[5];
        if (pppppppuVar22 < pppppppuVar17) {
          ppppppuVar1 = *pppppppuVar18;
          while( true ) {
            uVar13 = (ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22);
            if (0x3a < uVar13) goto LAB_0024089f;
            if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
            pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
            pppppppuVar19[5] = (ulong ******)pppppppuVar22;
            if (pppppppuVar17 == pppppppuVar22) goto LAB_0023fe1f;
          }
          if (uVar13 == 0x3a) {
            pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f817 to 0023f826 has its CatchHandler @ 00240b32 */
            pppppppuVar18 = (ulong *******)&local_1b0;
            FUN_00302ab0();
            auVar28._8_8_ = extraout_RDX_01;
            auVar28._0_8_ = pppppppuStack_1a8;
            local_f8 = pppppppuStack_1a8;
            pppppppuVar17 = pppppppuStack_1a8;
            pppppppuVar20 = pppppppuVar19;
            pppppppuVar19 = pppppppuVar18;
            if (local_1b0 != (ulong *******)0xffffffffffffffff) {
              local_a0 = local_1a0;
              local_240 = local_1b0;
              pppppppuVar17 = local_1a0;
              goto LAB_0023f530;
            }
          }
          else {
LAB_0024089f:
            local_228 = (ulong *******)&DAT_00000006;
            pppppppuVar20 = (ulong *******)&local_228;
            auVar28 = FUN_004e2700();
          }
        }
        else {
LAB_0023fe1f:
          local_228 = (ulong *******)0x3;
                    /* try { // try from 0023fe2f to 0023fe3f has its CatchHandler @ 00240b1f */
          pppppppuVar20 = (ulong *******)&local_228;
          auVar28 = FUN_004e2700();
        }
        bVar23 = 1;
        bVar25 = true;
        goto LAB_0023ff1b;
      }
      pppppppuVar20 = (ulong *******)&DAT_00000006;
      break;
    case (ulong *******)0x7:
      pppppppuVar17 = (ulong *******)(ulong)(*(uint *)pppppppuStack_220 ^ 0x73726576);
      if (*(int *)((long)pppppppuStack_220 + 3) == 0x6e6f6973 &&
          (*(uint *)pppppppuStack_220 ^ 0x73726576) == 0) {
        if (((ulong)local_140 & 1) == 0) {
          pppppppuVar17 = (ulong *******)pppppppuVar19[4];
          pppppppuVar22 = (ulong *******)pppppppuVar19[5];
          if (pppppppuVar22 < pppppppuVar17) {
            ppppppuVar1 = *pppppppuVar18;
            while( true ) {
              uVar13 = (ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22);
              if (0x3a < uVar13) goto LAB_002408c5;
              if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
              pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
              pppppppuVar19[5] = (ulong ******)pppppppuVar22;
              if (pppppppuVar17 == pppppppuVar22) goto LAB_0023fe52;
            }
            if (uVar13 == 0x3a) {
              pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f874 to 0023f883 has its CatchHandler @ 00240b6e */
              pppppppuVar22 = (ulong *******)&local_1b0;
              FUN_003127c0();
              auVar29._8_8_ = extraout_RDX_02;
              auVar29._0_8_ = local_108;
              if ((char)local_1b0 == '\x01') {
                pppppppuVar18 = pppppppuStack_1a8;
                goto LAB_0023fefa;
              }
              local_229 = local_1b0._1_1_;
              local_140 = (ulong *******)0x1;
              goto LAB_0023f530;
            }
LAB_002408c5:
            local_228 = (ulong *******)&DAT_00000006;
                    /* try { // try from 002408ce to 002408da has its CatchHandler @ 00240b0d */
            pppppppuVar20 = (ulong *******)&local_228;
            auVar29 = FUN_004e2700();
            pppppppuVar22 = pppppppuVar19;
          }
          else {
LAB_0023fe52:
            local_228 = (ulong *******)0x3;
                    /* try { // try from 0023fe5b to 0023fe67 has its CatchHandler @ 00240b0d */
            pppppppuVar20 = (ulong *******)&local_228;
            auVar29 = FUN_004e2700();
            pppppppuVar22 = pppppppuVar19;
          }
        }
        else {
          local_1b0 = (ulong *******)0x16a476;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
          pppppppuVar22 = (ulong *******)&DAT_00161cc1;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar29 = FUN_00683ec0();
        }
      }
      else {
        pppppppuVar17 = (ulong *******)(ulong)(*(uint *)pppppppuStack_220 ^ 0x646f7270);
        if (*(int *)((long)pppppppuStack_220 + 3) != 0x74637564 ||
            (*(uint *)pppppppuStack_220 ^ 0x646f7270) != 0) {
          pppppppuVar17 = (ulong *******)(ulong)(*(uint *)pppppppuStack_220 ^ 0x74736f68);
          if (*(int *)((long)pppppppuStack_220 + 3) != 0x64695f74 ||
              (*(uint *)pppppppuStack_220 ^ 0x74736f68) != 0) {
            pppppppuVar20 = (ulong *******)&DAT_00000007;
            break;
          }
          if (local_248 != (ulong *******)0xffffffffffffffff) {
            local_1b0 = (ulong *******)0x16ae5c;
            pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
            local_228 = (ulong *******)&local_1b0;
            pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
            pppppppuVar22 = (ulong *******)&DAT_00161cc1;
            pppppppuVar20 = (ulong *******)&local_228;
            auVar29 = FUN_00683ec0();
            goto LAB_0023feb8;
          }
          pppppppuVar17 = (ulong *******)pppppppuVar19[4];
          pppppppuVar24 = (ulong *******)pppppppuVar19[5];
          pppppppuVar22 = pppppppuVar19;
          if (pppppppuVar24 < pppppppuVar17) {
            ppppppuVar1 = *pppppppuVar18;
            while( true ) {
              uVar13 = (ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar24);
              if (0x3a < uVar13) goto LAB_002409f1;
              if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
              pppppppuVar24 = (ulong *******)((long)pppppppuVar24 + 1);
              pppppppuVar19[5] = (ulong ******)pppppppuVar24;
              if (pppppppuVar17 == pppppppuVar24) goto LAB_002408e0;
            }
            if (uVar13 != 0x3a) {
LAB_002409f1:
              local_228 = (ulong *******)&DAT_00000006;
              pppppppuVar19 = (ulong *******)&local_228;
              auVar35 = FUN_004e2700();
              goto LAB_00240902;
            }
            pppppppuVar19[5] = (ulong ******)((long)pppppppuVar24 + 1);
                    /* try { // try from 0023fa8d to 0023fa9c has its CatchHandler @ 00240a72 */
            pppppppuVar22 = (ulong *******)&local_1b0;
            FUN_003232a0();
            auVar35._8_8_ = extraout_RDX_03;
            auVar35._0_8_ = pppppppuStack_1a8;
            pppppppuVar17 = local_1b0;
            if (local_1b0 != (ulong *******)0xffffffffffffffff) {
              local_b0 = local_1a0;
              local_128 = pppppppuStack_1a8;
              local_248 = local_1b0;
              pppppppuVar17 = local_1b0;
              goto LAB_0023f530;
            }
          }
          else {
LAB_002408e0:
            local_228 = (ulong *******)0x3;
                    /* try { // try from 002408f0 to 00240a12 has its CatchHandler @ 00240b1f */
            pppppppuVar19 = (ulong *******)&local_228;
            auVar35 = FUN_004e2700();
LAB_00240902:
          }
          pppppppuVar18 = auVar35._0_8_;
          auVar29._8_8_ = auVar35._8_8_;
          auVar29._0_8_ = local_108;
          pppppppuVar24 = (ulong *******)0xffffffffffffffff;
          goto LAB_0023fefa;
        }
        if (local_238 == (ulong *******)0xffffffffffffffff) {
          pppppppuVar17 = (ulong *******)pppppppuVar19[4];
          pppppppuVar22 = (ulong *******)pppppppuVar19[5];
          if (pppppppuVar17 <= pppppppuVar22) {
LAB_00240470:
            local_228 = (ulong *******)0x3;
                    /* try { // try from 00240482 to 00240497 has its CatchHandler @ 00240b1f */
            pppppppuVar18 = (ulong *******)&local_228;
            auVar32 = FUN_004e2700();
            pppppppuVar22 = pppppppuVar19;
            goto LAB_0024029b;
          }
          ppppppuVar1 = *pppppppuVar18;
          while( true ) {
            uVar13 = (ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22);
            if (0x3a < uVar13) goto LAB_00240971;
            if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
            pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
            pppppppuVar19[5] = (ulong ******)pppppppuVar22;
            if (pppppppuVar17 == pppppppuVar22) goto LAB_00240470;
          }
          if (uVar13 == 0x3a) {
            pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f9d0 to 0023f9df has its CatchHandler @ 00240aa8 */
            pppppppuVar22 = (ulong *******)&local_1b0;
            FUN_003232a0();
            auVar32._8_8_ = local_1b0;
            auVar32._0_8_ = pppppppuStack_1a8;
            local_238 = local_1b0;
            pppppppuVar18 = pppppppuVar19;
            if (local_1b0 != (ulong *******)0xffffffffffffffff) {
              local_a8 = local_1a0;
              local_120 = pppppppuStack_1a8;
              pppppppuVar17 = local_1a0;
              goto LAB_0023f530;
            }
          }
          else {
LAB_00240971:
            local_228 = (ulong *******)&DAT_00000006;
            pppppppuVar18 = (ulong *******)&local_228;
            auVar32 = FUN_004e2700();
            pppppppuVar22 = pppppppuVar19;
          }
          goto LAB_0024029b;
        }
        local_1b0 = (ulong *******)0x16a978;
        pppppppuStack_1a8 = (ulong *******)&DAT_00000007;
        local_228 = (ulong *******)&local_1b0;
        pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
        pppppppuVar22 = (ulong *******)&DAT_00161cc1;
        pppppppuVar20 = (ulong *******)&local_228;
        auVar29 = FUN_00683ec0();
      }
LAB_0023feb8:
      pppppppuVar18 = auVar29._0_8_;
      auVar29._8_8_ = auVar29._8_8_;
      auVar29._0_8_ = local_108;
      pppppppuVar19 = pppppppuVar20;
      goto LAB_0023fefa;
    case (ulong *******)0x8:
      pppppppuVar17 = (ulong *******)0x6e6f697369766572;
      if (*pppppppuStack_220 == (ulong ******)0x6e6f697369766572) {
        if (local_148 != (ulong *******)0x0) {
          local_1b0 = (ulong *******)0x159708;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000008;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
          pppppppuVar22 = (ulong *******)&DAT_00161cc1;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar29 = FUN_00683ec0();
          goto LAB_0023feb8;
        }
        pppppppuVar17 = (ulong *******)pppppppuVar19[4];
        pppppppuVar22 = (ulong *******)pppppppuVar19[5];
        if (pppppppuVar22 < pppppppuVar17) {
          ppppppuVar1 = *pppppppuVar18;
          do {
            pppppppuVar20 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22)
            ;
            if ((ulong *******)0x3a < pppppppuVar20) {
LAB_0023fb1a:
              local_228 = (ulong *******)&DAT_00000006;
              pppppppuVar20 = (ulong *******)&local_228;
                    /* try { // try from 0023fb23 to 0023fb35 has its CatchHandler @ 00240b40 */
              auVar27 = FUN_004e2700();
              goto LAB_0023f79b;
            }
            if ((0x100002600U >> ((ulong)pppppppuVar20 & 0x3f) & 1) == 0) {
              if (pppppppuVar20 != (ulong *******)0x3a) goto LAB_0023fb1a;
              pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f934 to 0023f943 has its CatchHandler @ 00240b40 */
              auVar29 = FUN_002f2db0();
              auVar27._8_8_ = auVar29._8_8_;
              auVar27._0_8_ = auVar29._8_8_;
              uVar13 = auVar29._0_8_;
              goto LAB_0023f944;
            }
            pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
            pppppppuVar19[5] = (ulong ******)pppppppuVar22;
          } while (pppppppuVar17 != pppppppuVar22);
        }
        local_228 = (ulong *******)0x3;
        pppppppuVar20 = (ulong *******)&local_228;
                    /* try { // try from 0023f788 to 0023f79a has its CatchHandler @ 00240b40 */
        auVar27 = FUN_004e2700();
LAB_0023f79b:
        uVar13 = 1;
LAB_0023f944:
        local_100 = auVar27._0_8_;
        if ((uVar13 & 1) != 0) {
          bVar25 = true;
          bVar23 = 1;
          pppppppuVar18 = local_100;
          goto LAB_0023fefd;
        }
        local_148 = (ulong *******)0x1;
        goto LAB_0023f530;
      }
      pppppppuVar20 = (ulong *******)&DAT_00000008;
      break;
    case (ulong *******)0x9:
      pppppppuVar17 = (ulong *******)((ulong)*pppppppuStack_220 ^ 0x615f646575737369);
      if (*(char *)(pppppppuStack_220 + 1) == 't' && pppppppuVar17 == (ulong *******)0x0) {
        if (local_118 != (ulong *******)0x0) {
          local_1b0 = (ulong *******)0x16a9e4;
          pppppppuStack_1a8 = (ulong *******)&DAT_00000009;
          local_228 = (ulong *******)&local_1b0;
          pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
          pppppppuVar22 = (ulong *******)&DAT_00161cc1;
          pppppppuVar20 = (ulong *******)&local_228;
          auVar29 = FUN_00683ec0();
          goto LAB_0023feb8;
        }
        pppppppuVar17 = (ulong *******)pppppppuVar19[4];
        pppppppuVar22 = (ulong *******)pppppppuVar19[5];
        if (pppppppuVar22 < pppppppuVar17) {
          ppppppuVar1 = *pppppppuVar18;
          do {
            pppppppuVar18 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22)
            ;
            if ((ulong *******)0x3a < pppppppuVar18) {
LAB_0023fad8:
              local_228 = (ulong *******)&DAT_00000006;
              pppppppuVar18 = (ulong *******)&local_228;
                    /* try { // try from 0023fae1 to 0023faf3 has its CatchHandler @ 00240b3e */
              auVar29 = FUN_004e2700();
              goto LAB_0023f690;
            }
            if ((0x100002600U >> ((ulong)pppppppuVar18 & 0x3f) & 1) == 0) {
              if (pppppppuVar18 != (ulong *******)0x3a) goto LAB_0023fad8;
              pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f8be to 0023f8cd has its CatchHandler @ 00240b3e */
              auVar31 = FUN_00312dc0();
              auVar29._8_8_ = auVar31._8_8_;
              auVar29._0_8_ = auVar31._8_8_;
              uVar13 = auVar31._0_8_;
              pppppppuVar22 = pppppppuVar19;
              goto LAB_0023f8ce;
            }
            pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
            pppppppuVar19[5] = (ulong ******)pppppppuVar22;
          } while (pppppppuVar17 != pppppppuVar22);
        }
        local_228 = (ulong *******)0x3;
        pppppppuVar18 = (ulong *******)&local_228;
                    /* try { // try from 0023f67d to 0023f68f has its CatchHandler @ 00240b3e */
        auVar29 = FUN_004e2700();
LAB_0023f690:
        uVar13 = 1;
        pppppppuVar22 = pppppppuVar19;
LAB_0023f8ce:
        local_108 = auVar29._0_8_;
        if ((uVar13 & 1) != 0) {
          pppppppuVar19 = pppppppuVar18;
          pppppppuVar18 = local_108;
          goto LAB_0023fefa;
        }
        local_118 = (ulong *******)0x1;
        goto LAB_0023f530;
      }
      pppppppuVar20 = (ulong *******)&DAT_00000009;
      break;
    case (ulong *******)0xa:
      pppppppuVar17 = (ulong *******)((ulong)*pppppppuStack_220 ^ 0x5f73657269707865);
      if (*(short *)(pppppppuStack_220 + 1) != 0x7461 || pppppppuVar17 != (ulong *******)0x0) {
        pppppppuVar20 = (ulong *******)&DAT_0000000a;
        break;
      }
      if (local_130 != (ulong *******)0x0) {
        local_1b0 = (ulong *******)0x16a9f7;
        pppppppuStack_1a8 = (ulong *******)&DAT_0000000a;
        local_228 = (ulong *******)&local_1b0;
        pppppppuStack_220 = (ulong *******)&LAB_0062ad60;
        pppppppuVar22 = (ulong *******)&DAT_00161cc1;
        pppppppuVar20 = (ulong *******)&local_228;
        auVar29 = FUN_00683ec0();
        goto LAB_0023feb8;
      }
      pppppppuVar17 = (ulong *******)pppppppuVar19[4];
      pppppppuVar22 = (ulong *******)pppppppuVar19[5];
      if (pppppppuVar22 < pppppppuVar17) {
        ppppppuVar1 = *pppppppuVar18;
        do {
          pppppppuVar18 = (ulong *******)(ulong)*(byte *)((long)ppppppuVar1 + (long)pppppppuVar22);
          if ((ulong *******)0x3a < pppppppuVar18) {
LAB_0023faf9:
            local_228 = (ulong *******)&DAT_00000006;
            pppppppuVar18 = (ulong *******)&local_228;
                    /* try { // try from 0023fb02 to 0023fb14 has its CatchHandler @ 00240b3c */
            auVar26 = FUN_004e2700();
            goto LAB_0023f71e;
          }
          if ((0x100002600U >> ((ulong)pppppppuVar18 & 0x3f) & 1) == 0) {
            if (pppppppuVar18 != (ulong *******)0x3a) goto LAB_0023faf9;
            pppppppuVar19[5] = (ulong ******)((long)pppppppuVar22 + 1);
                    /* try { // try from 0023f8f9 to 0023f908 has its CatchHandler @ 00240b3c */
            auVar29 = FUN_00312dc0();
            auVar26._8_8_ = auVar29._8_8_;
            auVar26._0_8_ = auVar29._8_8_;
            uVar13 = auVar29._0_8_;
            pppppppuVar22 = pppppppuVar19;
            goto LAB_0023f909;
          }
          pppppppuVar22 = (ulong *******)((long)pppppppuVar22 + 1);
          pppppppuVar19[5] = (ulong ******)pppppppuVar22;
        } while (pppppppuVar17 != pppppppuVar22);
      }
      local_228 = (ulong *******)0x3;
      pppppppuVar18 = (ulong *******)&local_228;
                    /* try { // try from 0023f70b to 0023f71d has its CatchHandler @ 00240b3c */
      auVar26 = FUN_004e2700();
LAB_0023f71e:
      uVar13 = 1;
      pppppppuVar22 = pppppppuVar19;
LAB_0023f909:
      auVar29._8_8_ = auVar26._8_8_;
      auVar29._0_8_ = local_108;
      local_110 = auVar26._0_8_;
      if ((uVar13 & 1) == 0) goto code_r0x0023f911;
      pppppppuVar19 = pppppppuVar18;
      pppppppuVar18 = local_110;
      goto LAB_0023fefa;
    }
    pppppppuVar17 = (ulong *******)&DAT_00000007;
    pppppppuVar22 = pppppppuStack_220;
    auVar30 = FUN_0064ec80(pppppppuStack_220,pppppppuVar20,&PTR_s_version_00704ed8);
  }
  auVar29._8_8_ = auVar30._8_8_;
  auVar29._0_8_ = local_108;
  pppppppuVar19 = pppppppuVar20;
  pppppppuVar18 = auVar30._0_8_;
  goto LAB_0023fefa;
code_r0x0023f911:
  local_130 = (ulong *******)0x1;
  goto LAB_0023f530;
LAB_0023fd66:
  pppppppuVar19 = pppppppuVar18;
  pppppppuVar18 = pppppppuStack_220;
LAB_0023fefa:
  local_108 = auVar29._0_8_;
  auVar27._8_8_ = auVar29._8_8_;
  auVar27._0_8_ = local_100;
  bVar25 = true;
  bVar23 = 1;
  pppppppuVar20 = pppppppuVar19;
  pppppppuVar19 = pppppppuVar22;
LAB_0023fefd:
  auVar34._8_8_ = auVar27._8_8_;
  auVar34._0_8_ = pppppppuVar18;
  auVar28._8_8_ = auVar27._8_8_;
  auVar28._0_8_ = pppppppuVar18;
  local_100 = auVar27._0_8_;
  pppppppuVar22 = local_f8;
  if (local_240 != (ulong *******)0xffffffffffffffff) {
joined_r0x00240748:
    auVar28 = auVar34;
    local_f8 = pppppppuVar22;
    if (local_240 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)();
      auVar28._8_8_ = extraout_RDX_04;
      auVar28._0_8_ = pppppppuVar18;
      pppppppuVar19 = pppppppuVar22;
    }
  }
LAB_0023ff1b:
  uVar12 = auVar28._8_8_;
  if ((bool)((undefined1 *)((long)pppppppuVar24 + -1) < (undefined1 *)0xfffffffffffffffe & bVar25))
  {
    pppppppuVar19 = local_128;
    (*(code *)PTR_free_00713af8)();
    uVar12 = extraout_RDX_05;
  }
  puVar14 = (undefined1 *)((long)local_238 + -1);
  auVar31._1_7_ = (int7)((ulong)puVar14 >> 8);
  auVar31[0] = puVar14 < (undefined1 *)0xfffffffffffffffe;
  auVar31._8_8_ = uVar12;
  local_238 = (ulong *******)0xffffffffffffffff;
  local_190 = pppppppuVar17;
  pppppppuStack_168 = pppppppuVar20;
  local_170 = pppppppuVar19;
  uStack_188 = param_5;
  local_160 = param_6;
  pppppppuStack_158 = in_R10;
  pppppppuVar19 = auVar28._0_8_;
  if ((bool)(bVar23 & puVar14 < (undefined1 *)0xfffffffffffffffe)) {
    pppppppuVar18 = local_120;
    auVar31 = (*(code *)PTR_free_00713af8)();
    local_190 = pppppppuVar17;
    pppppppuStack_168 = pppppppuVar20;
    local_170 = pppppppuVar18;
    uStack_188 = param_5;
    local_160 = param_6;
    pppppppuStack_158 = in_R10;
  }
LAB_0023ff61:
  uStack_178 = auVar31._8_8_;
  local_1a0 = auVar31._0_8_;
  local_b8 = local_b8 + '\x01';
  uStack_198 = local_248;
  local_180 = local_240;
  local_150 = local_229;
                    /* try { // try from 0023ffdd to 0023ffe9 has its CatchHandler @ 00240b42 */
  local_1b0 = local_238;
  pppppppuStack_1a8 = pppppppuVar19;
  local_1c0[0] = (ulong *******)FUN_004e3830(&local_f0);
  pppppppuVar17 = pppppppuStack_1a8;
  local_1c8 = CONCAT71(uStack_14f,local_150);
  local_1d8 = local_160;
  uStack_1d0 = pppppppuStack_158;
  local_1e8 = local_170;
  pppppppuStack_1e0 = pppppppuStack_168;
  local_1f8 = (undefined4)local_180;
  uStack_1f4 = local_180._4_4_;
  uStack_1f0 = (undefined4)uStack_178;
  uStack_1ec = uStack_178._4_4_;
  local_208 = (undefined4)local_190;
  uStack_204 = local_190._4_4_;
  uStack_200 = (undefined4)uStack_188;
  uStack_1fc = uStack_188._4_4_;
  local_218 = (undefined4)local_1a0;
  uStack_214 = local_1a0._4_4_;
  uStack_210 = (undefined4)uStack_198;
  uStack_20c = uStack_198._4_4_;
  local_228 = local_1b0;
  pppppppuStack_220 = pppppppuStack_1a8;
  if (local_1b0 == (ulong *******)0xffffffffffffffff) {
    pppppppuVar19 = (ulong *******)0xffffffffffffffff;
    if (local_1c0[0] != (ulong *******)0x0) {
                    /* try { // try from 00240112 to 0024011e has its CatchHandler @ 00240bd6 */
      FUN_00281080(local_1c0);
    }
  }
  else {
LAB_00240062:
    pppppppuVar17 = local_1c0[0];
    local_228 = local_1b0;
    pppppppuStack_220 = pppppppuStack_1a8;
    local_1e8 = local_170;
    pppppppuStack_1e0 = pppppppuStack_168;
    local_1d8 = local_160;
    uStack_1d0 = pppppppuStack_158;
    if (local_1c0[0] == (ulong *******)0x0) {
      local_88 = CONCAT44(uStack_214,local_218);
      uStack_80 = CONCAT44(uStack_20c,uStack_210);
      local_78 = CONCAT44(uStack_204,local_208);
      uStack_70 = CONCAT44(uStack_1fc,uStack_200);
      local_68 = CONCAT44(uStack_1f4,local_1f8);
      uStack_60 = CONCAT44(uStack_1ec,uStack_1f0);
      local_58 = local_170;
      uStack_50 = pppppppuStack_168;
      local_1d8._0_4_ = SUB84(local_160,0);
      local_1d8._4_4_ = (undefined4)((ulong)local_160 >> 0x20);
      uStack_1d0._0_4_ = SUB84(pppppppuStack_158,0);
      uStack_1d0._4_4_ = (undefined4)((ulong)pppppppuStack_158 >> 0x20);
      local_48 = (undefined4)local_1d8;
      uStack_44 = local_1d8._4_4_;
      uStack_40 = (undefined4)uStack_1d0;
      uStack_3c = uStack_1d0._4_4_;
      local_38 = local_1c8;
      pppppppuVar19 = local_1b0;
      pppppppuVar17 = pppppppuStack_1a8;
    }
    else {
      if (local_1b0 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuStack_1a8);
      }
      if (CONCAT44(uStack_20c,uStack_210) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_204,local_208));
      }
      if (CONCAT44(uStack_1f4,local_1f8) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1ec,uStack_1f0));
      }
      pppppppuVar19 = (ulong *******)0xffffffffffffffff;
    }
  }
LAB_0024011f:
  if (pppppppuVar19 != (ulong *******)0xffffffffffffffff) {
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
    *param_1 = pppppppuVar19;
    param_1[1] = pppppppuVar17;
    if (local_c8 < (ulong *******)CONCAT44(uStack_cc,uStack_d0)) {
      lVar2 = param_1[3];
      uVar12 = param_1[4];
      lVar3 = param_1[6];
      uVar4 = param_1[7];
      do {
        pppppppuVar18 = (ulong *******)((long)local_c8 + 1);
        uVar13 = (ulong)*(byte *)(CONCAT44(uStack_d4,local_d8) + -1 + (long)pppppppuVar18);
        if ((0x20 < uVar13) || ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0)) {
          local_228 = (ulong *******)0x16;
                    /* try { // try from 002401ef to 00240200 has its CatchHandler @ 00240b0f */
          uVar15 = FUN_004e2700(&local_f0,&local_228);
          param_1[1] = uVar15;
          *param_1 = 0xffffffffffffffff;
          if (pppppppuVar19 != (ulong *******)0x0) {
            (*(code *)PTR_free_00713af8)(pppppppuVar17);
          }
          if (lVar2 != 0) {
            (*(code *)PTR_free_00713af8)(uVar12);
          }
          if (lVar3 != 0) {
            (*(code *)PTR_free_00713af8)(uVar4);
          }
          break;
        }
        local_c8 = pppppppuVar18;
      } while (pppppppuVar18 != (ulong *******)CONCAT44(uStack_cc,uStack_d0));
    }
    goto LAB_0023f466;
  }
LAB_002406c8:
  uVar12 = FUN_0021b8c0(pppppppuVar17,&local_f0);
LAB_0023f45b:
  param_1[1] = uVar12;
  *param_1 = 0xffffffffffffffff;
LAB_0023f466:
  if (local_f0 != (ulong ******)0x0) {
    (*(code *)PTR_free_00713af8)(local_e8);
  }
  return;
}

