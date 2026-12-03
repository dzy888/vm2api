// FUN_0023be20

/* WARNING: Removing unreachable block (ram,0x0023d16e) */

void FUN_0023be20(undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 long ****param_5,long ****param_6)

{
  byte bVar1;
  long ***ppplVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  long ***ppplVar9;
  long ****pppplVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  long ****pppplVar15;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined4 uVar16;
  long ****unaff_RBP;
  ulong uVar17;
  long ****pppplVar18;
  undefined **ppuVar19;
  long ****pppplVar20;
  long ****unaff_R13;
  long ****pppplVar21;
  long ****unaff_R14;
  long ****pppplVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [12];
  undefined1 auVar28 [12];
  undefined1 local_1e9;
  long ****local_1e8;
  long ****local_1e0;
  undefined8 local_1d8;
  long ****pppplStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  long ****local_188;
  undefined8 local_180;
  long ****pppplStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long ****local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_12c;
  long ****local_128;
  long ****local_120;
  long ****local_118;
  undefined1 local_109;
  long ****local_108;
  long ****local_100;
  long ****local_f8;
  long ****local_f0;
  long ***local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long ****local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char local_b0;
  ulong local_a8;
  long ****local_a0;
  long ****local_98;
  long ****local_90;
  long ****local_88;
  undefined1 local_80;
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
  
  local_d0 = (undefined4)*param_2;
  uStack_cc = *(undefined4 *)((long)param_2 + 4);
  uStack_c8 = (undefined4)param_2[1];
  uStack_c4 = *(undefined4 *)((long)param_2 + 0xc);
  pppplVar22 = (long ****)param_2[1];
  local_c0 = (long ****)param_2[2];
  uStack_b8 = (undefined4)param_2[3];
  uStack_b4 = *(undefined4 *)((long)param_2 + 0x1c);
  local_e8 = (long ***)0x0;
  local_e0 = 1;
  local_d8 = 0;
  local_b0 = -0x80;
  if (local_c0 < pppplVar22) {
    do {
      bVar1 = *(byte *)(*param_2 + (long)local_c0);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          if (bVar1 != 0x7b) {
                    /* try { // try from 0023cf4f to 0023cf7d has its CatchHandler @ 0023d43a */
            pppplVar22 = (long ****)FUN_004e30e0(&local_e8,&local_109,&DAT_00705e78);
            goto LAB_0023cf6e;
          }
          local_b0 = '\x7f';
          local_c0 = (long ****)((long)local_c0 + 1);
          local_88 = &local_e8;
          local_80 = 1;
          local_a8 = 0;
          local_1e0 = (long ****)0xffffffffffffffff;
          local_108 = (long ****)((ulong)local_108 & 0xffffffff00000000);
          local_f8 = (long ****)0x0;
          local_120 = (long ****)0x0;
          local_118 = (long ****)0x0;
          local_a0 = pppplVar22;
          pppplVar22 = (long ****)0xffffffffffffffff;
          goto LAB_0023bfa9;
        }
        local_b0 = '\x7f';
        local_c0 = (long ****)((long)local_c0 + 1);
        local_180 = &local_e8;
        pppplStack_178 = (long ****)CONCAT71(pppplStack_178._1_7_,1);
                    /* try { // try from 0023c59d to 0023c617 has its CatchHandler @ 0023d43a */
        pppplVar21 = (long ****)&local_1d8;
        ppuVar19 = (undefined **)&local_180;
        auVar27 = FUN_002cd610();
        uVar13 = SUB81(pppplVar22,0);
        if ((char)local_1d8 == '\x01') goto LAB_0023c5b3;
        if (local_1d8._1_1_ == '\x01') {
          pppplVar21 = (long ****)&local_1d8;
          ppuVar19 = (undefined **)local_180;
          auVar27 = FUN_003127c0();
          uVar13 = SUB81(pppplVar22,0);
          if ((char)local_1d8 == '\x01') {
LAB_0023c5b3:
            goto LAB_0023c66e;
          }
          uVar14 = local_1d8._1_1_;
          pppplVar21 = (long ****)&local_1d8;
          ppuVar19 = (undefined **)&local_180;
          auVar27 = FUN_002cd610();
          uVar13 = SUB81(pppplVar22,0);
          if ((char)local_1d8 == '\x01') goto LAB_0023c5b3;
          pppplVar21 = (long ****)0x1;
          if (local_1d8._1_1_ != '\x01') goto LAB_0023c658;
          pppplVar21 = (long ****)&local_1d8;
          ppuVar19 = (undefined **)local_180;
          auVar27 = FUN_003232a0();
          pppplVar18 = pppplStack_1d0;
          pppplVar15 = local_1d8;
          uVar13 = (char)pppplVar22;
          if (local_1d8 == (long ****)0xffffffffffffffff) goto LAB_0023c66e;
          pppplVar21 = (long ****)CONCAT44(uStack_1c4,local_1c8);
                    /* try { // try from 0023c632 to 0023c640 has its CatchHandler @ 0023d391 */
          pppplVar10 = (long ****)&local_1d8;
          ppuVar19 = (undefined **)&local_180;
          FUN_002cd610();
          auVar28._8_4_ = extraout_EDX;
          auVar28._0_8_ = pppplStack_1d0;
          if ((char)local_1d8 == '\x01') {
LAB_0023d2f3:
            uVar16 = auVar28._8_4_;
            uVar14 = SUB81(pppplVar22,0);
            if (pppplVar15 == (long ****)0x0) {
              pppplVar21 = pppplVar10;
            }
            else {
              (*(code *)PTR_free_00713af8)();
              pppplVar21 = pppplVar18;
              uVar16 = extraout_EDX_02;
            }
            auVar27._8_4_ = uVar16;
            auVar27._0_8_ = auVar28._0_8_;
            pppplVar15 = (long ****)0xffffffffffffffff;
            uStack_168 = (long ****)ppuVar19;
            uStack_158 = param_5;
            local_150 = param_6;
            pppplVar18 = auVar28._0_8_;
          }
          else {
            if (local_1d8._1_1_ != '\x01') {
                    /* try { // try from 0023ccf0 to 0023cd07 has its CatchHandler @ 0023d391 */
              ppuVar19 = &PTR_s_record_00705308;
              pppplVar10 = (long ****)0x2;
              auVar28 = FUN_0064ece0(2,&PTR_s_record_00705308,&DAT_00704090);
              goto LAB_0023d2f3;
            }
                    /* try { // try from 0023cc4d to 0023cc56 has its CatchHandler @ 0023d391 */
            pppplVar10 = (long ****)&local_1d8;
            ppuVar19 = (undefined **)local_180;
            FUN_003232a0();
            auVar28._8_4_ = extraout_EDX_00;
            auVar28._0_8_ = pppplStack_1d0;
            local_118 = local_1d8;
            pppplVar22 = local_1d8;
            if (local_1d8 == (long ****)0xffffffffffffffff) goto LAB_0023d2f3;
            local_120 = pppplStack_1d0;
            local_f8 = (long ****)CONCAT44(uStack_1c4,local_1c8);
                    /* try { // try from 0023cc88 to 0023cc96 has its CatchHandler @ 0023d325 */
            pppplVar10 = (long ****)&local_1d8;
            ppuVar19 = (undefined **)&local_180;
            FUN_002cd610();
            uVar8 = extraout_RDX;
            if ((char)local_1d8 == '\x01') {
LAB_0023cca2:
              auVar4._8_8_ = uVar8;
              auVar4._0_8_ = pppplStack_1d0;
              auVar27 = auVar4._0_12_;
LAB_0023d2d7:
              unaff_R13 = auVar27._0_8_;
              uVar16 = auVar27._8_4_;
              if (local_118 != (long ****)0x0) {
                pppplVar10 = local_120;
                (*(code *)PTR_free_00713af8)();
                uVar16 = extraout_EDX_01;
              }
              auVar28._8_4_ = uVar16;
              auVar28._0_8_ = unaff_R13;
              goto LAB_0023d2f3;
            }
            pppplVar10 = (long ****)0x3;
            if (local_1d8._1_1_ != '\x01') {
LAB_0023d2c1:
                    /* try { // try from 0023d2c1 to 0023d2d3 has its CatchHandler @ 0023d325 */
              ppuVar19 = &PTR_s_record_00705308;
              auVar26 = FUN_0064ece0(pppplVar10,&PTR_s_record_00705308,&DAT_00704090);
              auVar27 = auVar26._0_12_;
              goto LAB_0023d2d7;
            }
            pppplVar10 = local_180;
                    /* try { // try from 0023cddb to 0023ce87 has its CatchHandler @ 0023d325 */
            auVar26 = FUN_002f2db0();
            local_108 = auVar26._8_8_;
            auVar5._8_8_ = local_108;
            auVar5._0_8_ = local_108;
            auVar27 = auVar5._0_12_;
            if ((auVar26._0_8_ & 1) != 0) goto LAB_0023d2d7;
            pppplVar10 = (long ****)&local_1d8;
            ppuVar19 = (undefined **)&local_180;
            FUN_002cd610();
            uVar8 = extraout_RDX_00;
            if ((char)local_1d8 == '\x01') goto LAB_0023cca2;
            pppplVar10 = (long ****)&DAT_00000004;
            if (local_1d8._1_1_ != '\x01') goto LAB_0023d2c1;
            pppplVar10 = local_180;
            auVar26 = FUN_00312dc0();
            unaff_RBP = auVar26._8_8_;
            auVar6._8_8_ = unaff_RBP;
            auVar6._0_8_ = unaff_RBP;
            auVar27 = auVar6._0_12_;
            if ((auVar26._0_8_ & 1) != 0) goto LAB_0023d2d7;
            pppplVar10 = (long ****)&local_1d8;
            ppuVar19 = (undefined **)&local_180;
            FUN_002cd610();
            uVar8 = extraout_RDX_01;
            if ((char)local_1d8 == '\x01') goto LAB_0023cca2;
            pppplVar10 = (long ****)&DAT_00000005;
            if (local_1d8._1_1_ != '\x01') goto LAB_0023d2c1;
            pppplVar10 = local_180;
            auVar26 = FUN_00312dc0();
            unaff_R13 = auVar26._8_8_;
            auVar7._8_8_ = unaff_R13;
            auVar7._0_8_ = unaff_R13;
            auVar27 = auVar7._0_12_;
            if ((auVar26._0_8_ & 1) != 0) goto LAB_0023d2d7;
            pppplVar10 = (long ****)&local_1d8;
            ppuVar19 = (undefined **)&local_180;
            FUN_0032a9a0();
            uVar8 = extraout_RDX_02;
            if ((int)local_1d8 == 1) goto LAB_0023cca2;
            if (local_1d8._4_1_ == '\0') {
              pppplVar10 = (long ****)&DAT_00000006;
              goto LAB_0023d2c1;
            }
            auVar27._8_4_ = (int)pppplStack_1d0;
            auVar27._0_8_ = local_120;
            uStack_168 = local_118;
            uStack_158 = local_f8;
            local_150 = local_108;
          }
        }
        else {
          pppplVar21 = (long ****)0x0;
LAB_0023c658:
                    /* try { // try from 0023c658 to 0023c66a has its CatchHandler @ 0023d43a */
          ppuVar19 = &PTR_s_record_00705308;
          auVar27 = FUN_0064ece0(pppplVar21,&PTR_s_record_00705308,&DAT_00704090);
          pppplStack_1d0 = auVar27._0_8_;
LAB_0023c66e:
          uVar14 = uVar13;
          pppplVar15 = (long ****)0xffffffffffffffff;
          uStack_168 = (long ****)ppuVar19;
          uStack_158 = param_5;
          local_150 = param_6;
          pppplVar18 = pppplStack_1d0;
        }
        uStack_138 = auVar27._8_4_;
        local_160 = auVar27._0_8_;
        local_b0 = local_b0 + '\x01';
        uStack_134 = CONCAT31(uStack_134._1_3_,uVar14);
                    /* try { // try from 0023c6cf to 0023c6db has its CatchHandler @ 0023d3de */
        local_180 = pppplVar15;
        pppplStack_178 = pppplVar18;
        local_170 = pppplVar21;
        uStack_148 = unaff_RBP;
        local_140 = unaff_R13;
        local_188 = (long ****)FUN_004e38d0(&local_e8);
        pppplVar22 = pppplStack_178;
        uStack_190 = CONCAT44(uStack_134,uStack_138);
        local_198 = local_140;
        local_1a8 = (undefined4)local_150;
        uStack_1a4 = local_150._4_4_;
        uStack_1a0 = (undefined4)uStack_148;
        uStack_19c = uStack_148._4_4_;
        local_1b8 = (undefined4)local_160;
        uStack_1b4 = local_160._4_4_;
        uStack_1b0 = (undefined4)uStack_158;
        uStack_1ac = uStack_158._4_4_;
        local_1c8 = (undefined4)local_170;
        uStack_1c4 = local_170._4_4_;
        uStack_1c0 = (undefined4)uStack_168;
        uStack_1bc = uStack_168._4_4_;
        local_1d8 = local_180;
        pppplStack_1d0 = pppplStack_178;
        if (local_180 != (long ****)0xffffffffffffffff) goto LAB_0023ca86;
        pppplVar21 = (long ****)0xffffffffffffffff;
        if (local_188 != (long ****)0x0) {
                    /* try { // try from 0023c746 to 0023c74f has its CatchHandler @ 0023d43a */
          FUN_00281080(&local_188);
        }
        goto LAB_0023cb10;
      }
      local_c0 = (long ****)((long)local_c0 + 1);
    } while (pppplVar22 != local_c0);
  }
  local_1d8 = (long ****)&DAT_00000005;
                    /* try { // try from 0023bec9 to 0023beda has its CatchHandler @ 0023d43a */
  uVar8 = FUN_004e2700(&local_e8,&local_1d8);
  goto LAB_0023bedb;
LAB_0023bfa9:
                    /* try { // try from 0023bfa9 to 0023bff4 has its CatchHandler @ 0023d3f2 */
  pppplVar10 = local_1e8;
  pppplVar18 = (long ****)&local_88;
  pppplVar21 = (long ****)&local_1d8;
  FUN_002cd880();
  pppplVar15 = local_88;
  pppplVar20 = local_128;
  if ((char)local_1d8 == '\x01') goto LAB_0023c755;
  if (local_1d8._1_1_ != '\x01') {
    if (((ulong)local_118 & 1) == 0) {
      local_180 = (long ****)0x16a476;
      pppplStack_178 = (long ****)&DAT_00000007;
      local_1d8 = (long ****)&local_180;
      pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023c88c to 0023c936 has its CatchHandler @ 0023d3bd */
      pppplVar15 = (long ****)&DAT_00161957;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_00683ec0();
      goto LAB_0023c96d;
    }
    if (pppplVar22 != (long ****)0xffffffffffffffff) {
      bVar23 = local_1e0 == (long ****)0xffffffffffffffff;
      if (bVar23) {
        local_180 = (long ****)0x16ae5c;
        pppplStack_178 = (long ****)&DAT_00000007;
        local_1d8 = (long ****)&local_180;
        pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023cc27 to 0023cc37 has its CatchHandler @ 0023d343 */
        pppplVar21 = (long ****)&DAT_00161957;
        pppplVar18 = (long ****)&local_1d8;
        local_1e8 = (long ****)FUN_00683ec0();
      }
      else {
        if (((ulong)local_120 & 1) == 0) {
          local_180 = (long ****)0x159708;
          pppplStack_178 = (long ****)&DAT_00000008;
          local_1d8 = (long ****)&local_180;
          pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023ccda to 0023ccea has its CatchHandler @ 0023d35a */
          pppplVar21 = (long ****)&DAT_00161957;
          pppplVar18 = (long ****)&local_1d8;
          local_1e8 = (long ****)FUN_00683ec0();
        }
        else if (((ulong)local_f8 & 1) == 0) {
          local_180 = (long ****)0x16a9e4;
          pppplStack_178 = (long ****)&DAT_00000009;
          local_1d8 = (long ****)&local_180;
          pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023cd3b to 0023cd4b has its CatchHandler @ 0023d35a */
          pppplVar21 = (long ****)&DAT_00161957;
          pppplVar18 = (long ****)&local_1d8;
          local_1e8 = (long ****)FUN_00683ec0();
        }
        else if ((local_a8 & 1) == 0) {
          local_180 = (long ****)0x16a9f7;
          pppplStack_178 = (long ****)&DAT_0000000a;
          local_1d8 = (long ****)&local_180;
          pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023cdb0 to 0023cdc0 has its CatchHandler @ 0023d35a */
          pppplVar21 = (long ****)&DAT_00161957;
          pppplVar18 = (long ****)&local_1d8;
          local_1e8 = (long ****)FUN_00683ec0();
        }
        else {
          if (((ulong)local_108 & 1) != 0) {
            local_1e8 = local_100;
            local_140 = local_f0;
            uStack_158 = local_98;
            param_5 = local_a0;
            param_6 = local_90;
            local_160 = local_128;
            uStack_138 = local_12c;
            goto LAB_0023c9c4;
          }
          local_180 = (long ****)0x16ae63;
          pppplStack_178 = (long ****)&DAT_0000000a;
          local_1d8 = (long ****)&local_180;
          pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023ceff to 0023cf0f has its CatchHandler @ 0023d35a */
          pppplVar21 = (long ****)&DAT_00161957;
          pppplVar18 = (long ****)&local_1d8;
          local_1e8 = (long ****)FUN_00683ec0();
        }
        unaff_R14 = pppplVar20;
        if (local_1e0 != (long ****)0x0) {
          (*(code *)PTR_free_00713af8)();
          pppplVar21 = pppplVar20;
          unaff_R14 = local_1e8;
        }
      }
      pppplVar20 = (long ****)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
      if (pppplVar22 == (long ****)0x0) {
        pppplVar22 = (long ****)0x0;
      }
      else {
        pppplVar21 = local_100;
        (*(code *)PTR_free_00713af8)();
      }
      goto LAB_0023c970;
    }
    local_180 = (long ****)0x16a978;
    pppplStack_178 = (long ****)&DAT_00000007;
    local_1d8 = (long ****)&local_180;
    pppplStack_1d0 = (long ****)&LAB_0062ad60;
    pppplVar15 = (long ****)&DAT_00161957;
    pppplVar18 = (long ****)&local_1d8;
    local_1e8 = (long ****)FUN_00683ec0();
    pppplVar22 = (long ****)0xffffffffffffffff;
    goto LAB_0023c96d;
  }
  unaff_R14 = local_88 + 3;
  local_88[5] = (long ***)((long)local_88[5] + 1);
  pppplVar15[2] = (long ***)0x0;
  pppplVar18 = unaff_R14;
  pppplVar21 = (long ****)&local_1d8;
  FUN_00687f00(&local_1d8,unaff_R14,pppplVar15);
  pppplVar10 = pppplStack_1d0;
  if ((int)local_1d8 == 2) {
LAB_0023c8da:
    bVar23 = true;
    pppplVar20 = (long ****)0x0;
    local_1e8 = pppplVar10;
    goto LAB_0023c970;
  }
  pppplVar18 = (long ****)CONCAT44(uStack_1c4,local_1c8);
  switch(pppplVar18) {
  case (long ****)0x7:
    if (!(*(int *)((long)pppplStack_1d0 + 3) == 0x6e6f6973 && *(int *)pppplStack_1d0 == 0x73726576))
    {
      if (*(int *)((long)pppplStack_1d0 + 3) == 0x74637564 && *(int *)pppplStack_1d0 == 0x646f7270)
      {
        if (pppplVar22 == (long ****)0xffffffffffffffff) {
          ppplVar9 = pppplVar15[5];
          if (ppplVar9 < pppplVar15[4]) {
            ppplVar2 = *unaff_R14;
            while( true ) {
              uVar17 = (ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
              if (0x3a < uVar17) goto LAB_0023d21f;
              if ((0x100002600U >> (uVar17 & 0x3f) & 1) == 0) break;
              ppplVar9 = (long ***)((long)ppplVar9 + 1);
              pppplVar15[5] = ppplVar9;
              if (pppplVar15[4] == ppplVar9) goto LAB_0023cd51;
            }
            if (uVar17 == 0x3a) {
              pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c47a to 0023c486 has its CatchHandler @ 0023d348 */
              pppplVar22 = (long ****)&local_180;
              FUN_003232a0();
              pppplVar10 = pppplStack_178;
              pppplVar18 = pppplVar15;
              pppplVar15 = pppplVar22;
              if (local_180 != (long ****)0xffffffffffffffff) {
                local_100 = pppplStack_178;
                local_a0 = local_170;
                pppplVar22 = local_180;
                goto LAB_0023bfa9;
              }
            }
            else {
LAB_0023d21f:
              local_1d8 = (long ****)&DAT_00000006;
              pppplVar18 = (long ****)&local_1d8;
              pppplVar10 = (long ****)FUN_004e2700();
            }
          }
          else {
LAB_0023cd51:
            local_1d8 = (long ****)0x3;
                    /* try { // try from 0023cd5a to 0023cd72 has its CatchHandler @ 0023d3bd */
            pppplVar18 = (long ****)&local_1d8;
            pppplVar10 = (long ****)FUN_004e2700();
          }
          pppplVar22 = (long ****)0xffffffffffffffff;
          pppplVar21 = pppplVar15;
          goto LAB_0023c8da;
        }
        local_180 = (long ****)0x16a978;
        pppplStack_178 = (long ****)&DAT_00000007;
        local_1d8 = (long ****)&local_180;
        pppplStack_1d0 = (long ****)&LAB_0062ad60;
        pppplVar15 = (long ****)&DAT_00161cc1;
        pppplVar18 = (long ****)&local_1d8;
        local_1e8 = (long ****)FUN_00683ec0();
      }
      else {
        if (*(int *)((long)pppplStack_1d0 + 3) != 0x64695f74 || *(int *)pppplStack_1d0 != 0x74736f68
           ) {
          pppplVar18 = (long ****)&DAT_00000007;
          goto switchD_0023c026_default;
        }
        if (local_1e0 == (long ****)0xffffffffffffffff) {
          ppplVar9 = pppplVar15[5];
          pppplVar21 = pppplVar15;
          if (ppplVar9 < pppplVar15[4]) {
            ppplVar2 = *unaff_R14;
            while( true ) {
              uVar17 = (ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
              if (0x3a < uVar17) goto LAB_0023d297;
              if ((0x100002600U >> (uVar17 & 0x3f) & 1) == 0) break;
              ppplVar9 = (long ***)((long)ppplVar9 + 1);
              pppplVar15[5] = ppplVar9;
              if (pppplVar15[4] == ppplVar9) goto LAB_0023d11f;
            }
            if (uVar17 == 0x3a) {
              pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c524 to 0023c530 has its CatchHandler @ 0023d31b */
              pppplVar21 = (long ****)&local_180;
              FUN_003232a0();
              local_128 = pppplStack_178;
              if (local_180 != (long ****)0xffffffffffffffff) {
                local_98 = local_170;
                local_1e0 = local_180;
                goto LAB_0023bfa9;
              }
            }
            else {
LAB_0023d297:
              local_1d8 = (long ****)&DAT_00000006;
              pppplVar15 = (long ****)&local_1d8;
              local_128 = (long ****)FUN_004e2700();
            }
          }
          else {
LAB_0023d11f:
            local_1d8 = (long ****)0x3;
                    /* try { // try from 0023d12f to 0023d2b6 has its CatchHandler @ 0023d3bd */
            pppplVar15 = (long ****)&local_1d8;
            local_128 = (long ****)FUN_004e2700();
          }
          pppplVar20 = (long ****)0x0;
          local_1e8 = local_128;
          pppplVar10 = local_128;
          goto LAB_0023c9a8;
        }
        local_180 = (long ****)0x16ae5c;
        pppplStack_178 = (long ****)&DAT_00000007;
        local_1d8 = (long ****)&local_180;
        pppplStack_1d0 = (long ****)&LAB_0062ad60;
        pppplVar15 = (long ****)&DAT_00161cc1;
        pppplVar18 = (long ****)&local_1d8;
        local_1e8 = (long ****)FUN_00683ec0();
      }
      goto LAB_0023c96d;
    }
    if (((ulong)local_118 & 1) != 0) {
      local_180 = (long ****)0x16a476;
      pppplStack_178 = (long ****)&DAT_00000007;
      local_1d8 = (long ****)&local_180;
      pppplStack_1d0 = (long ****)&LAB_0062ad60;
                    /* try { // try from 0023cfd3 to 0023d0e3 has its CatchHandler @ 0023d3bd */
      pppplVar15 = (long ****)&DAT_00161cc1;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_00683ec0();
      goto LAB_0023c96d;
    }
    ppplVar9 = pppplVar15[5];
    if (pppplVar15[4] <= ppplVar9) {
LAB_0023c823:
      local_1d8 = (long ****)0x3;
                    /* try { // try from 0023c82c to 0023c850 has its CatchHandler @ 0023d3a5 */
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_004e2700();
      break;
    }
    ppplVar2 = *unaff_R14;
    while( true ) {
      uVar17 = (ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
      if (0x3a < uVar17) goto LAB_0023d0e9;
      if ((0x100002600U >> (uVar17 & 0x3f) & 1) == 0) break;
      ppplVar9 = (long ***)((long)ppplVar9 + 1);
      pppplVar15[5] = ppplVar9;
      if (pppplVar15[4] == ppplVar9) goto LAB_0023c823;
    }
    if (uVar17 == 0x3a) {
      pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c114 to 0023c120 has its CatchHandler @ 0023d3f2 */
      pppplVar21 = (long ****)&local_180;
      FUN_003127c0();
      if ((char)local_180 != '\x01') {
        local_1e9 = local_180._1_1_;
        local_118 = (long ****)0x1;
        goto LAB_0023bfa9;
      }
      local_1e8 = pppplStack_178;
      pppplVar18 = pppplVar15;
      pppplVar15 = pppplVar21;
    }
    else {
LAB_0023d0e9:
      local_1d8 = (long ****)&DAT_00000006;
                    /* try { // try from 0023d0f2 to 0023d119 has its CatchHandler @ 0023d3a5 */
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_004e2700();
    }
    break;
  case (long ****)0x8:
    if (*pppplStack_1d0 != (long ***)0x6e6f697369766572) {
      pppplVar18 = (long ****)&DAT_00000008;
      goto switchD_0023c026_default;
    }
    if (local_120 == (long ****)0x0) {
      ppplVar9 = pppplVar15[5];
      if (ppplVar9 < pppplVar15[4]) {
        ppplVar2 = *unaff_R14;
        do {
          pppplVar18 = (long ****)(ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
          if ((long ****)0x3a < pppplVar18) {
LAB_0023c17b:
            local_1d8 = (long ****)&DAT_00000006;
            pppplVar18 = (long ****)&local_1d8;
            local_1e8 = (long ****)FUN_004e2700();
            goto LAB_0023c0f9;
          }
          if ((0x100002600U >> ((ulong)pppplVar18 & 0x3f) & 1) == 0) {
            if (pppplVar18 != (long ****)0x3a) goto LAB_0023c17b;
            pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c151 to 0023c193 has its CatchHandler @ 0023d3bb */
            auVar24 = FUN_002f2db0();
            goto LAB_0023c161;
          }
          ppplVar9 = (long ***)((long)ppplVar9 + 1);
          pppplVar15[5] = ppplVar9;
        } while (pppplVar15[4] != ppplVar9);
      }
      local_1d8 = (long ****)0x3;
      pppplVar18 = (long ****)&local_1d8;
                    /* try { // try from 0023c0e9 to 0023c0f8 has its CatchHandler @ 0023d3bb */
      local_1e8 = (long ****)FUN_004e2700();
LAB_0023c0f9:
      auVar24._8_8_ = local_1e8;
      auVar24._0_8_ = 1;
LAB_0023c161:
      local_1e8 = auVar24._8_8_;
      if ((auVar24._0_8_ & 1) == 0) {
        local_120 = (long ****)0x1;
        goto LAB_0023bfa9;
      }
    }
    else {
      local_180 = (long ****)0x159708;
      pppplStack_178 = (long ****)&DAT_00000008;
      local_1d8 = (long ****)&local_180;
      pppplStack_1d0 = (long ****)&LAB_0062ad60;
      pppplVar15 = (long ****)&DAT_00161cc1;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_00683ec0();
    }
    goto LAB_0023c96d;
  case (long ****)0x9:
    if (!(*(char *)(pppplStack_1d0 + 1) == 't' && *pppplStack_1d0 == (long ***)0x615f646575737369))
    {
      pppplVar18 = (long ****)&DAT_00000009;
      goto switchD_0023c026_default;
    }
    if (local_f8 == (long ****)0x0) {
      ppplVar9 = pppplVar15[5];
      if (ppplVar9 < pppplVar15[4]) {
        ppplVar2 = *unaff_R14;
        do {
          pppplVar18 = (long ****)(ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
          if ((long ****)0x3a < pppplVar18) {
LAB_0023c3d4:
            local_1d8 = (long ****)&DAT_00000006;
            pppplVar18 = (long ****)&local_1d8;
                    /* try { // try from 0023c3dd to 0023c3e7 has its CatchHandler @ 0023d3b9 */
            uVar8 = FUN_004e2700();
            goto LAB_0023c2a0;
          }
          if ((0x100002600U >> ((ulong)pppplVar18 & 0x3f) & 1) == 0) {
            if (pppplVar18 != (long ****)0x3a) goto LAB_0023c3d4;
            pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c305 to 0023c30c has its CatchHandler @ 0023d3b9 */
            auVar25 = FUN_00312dc0();
            goto LAB_0023c313;
          }
          ppplVar9 = (long ***)((long)ppplVar9 + 1);
          pppplVar15[5] = ppplVar9;
        } while (pppplVar15[4] != ppplVar9);
      }
      local_1d8 = (long ****)0x3;
      pppplVar18 = (long ****)&local_1d8;
                    /* try { // try from 0023c295 to 0023c29f has its CatchHandler @ 0023d3b9 */
      uVar8 = FUN_004e2700();
LAB_0023c2a0:
      auVar25._8_8_ = uVar8;
      auVar25._0_8_ = 1;
LAB_0023c313:
      if ((auVar25._0_8_ & 1) != 0) {
        bVar23 = true;
        pppplVar20 = (long ****)0x0;
        pppplVar21 = pppplVar15;
        local_1e8 = auVar25._8_8_;
        goto LAB_0023c970;
      }
      local_f8 = (long ****)0x1;
      local_90 = auVar25._8_8_;
      goto LAB_0023bfa9;
    }
    local_180 = (long ****)0x16a9e4;
    pppplStack_178 = (long ****)&DAT_00000009;
    local_1d8 = (long ****)&local_180;
    pppplStack_1d0 = (long ****)&LAB_0062ad60;
    pppplVar15 = (long ****)&DAT_00161cc1;
    pppplVar18 = (long ****)&local_1d8;
    local_1e8 = (long ****)FUN_00683ec0();
    goto LAB_0023c96d;
  case (long ****)0xa:
    if (*(short *)(pppplStack_1d0 + 1) == 0x7461 && *pppplStack_1d0 == (long ***)0x5f73657269707865)
    {
      if (local_a8 != 0) {
        local_180 = (long ****)0x16a9f7;
        pppplStack_178 = (long ****)&DAT_0000000a;
        local_1d8 = (long ****)&local_180;
        pppplStack_1d0 = (long ****)&LAB_0062ad60;
        pppplVar15 = (long ****)&DAT_00161cc1;
        pppplVar18 = (long ****)&local_1d8;
        local_1e8 = (long ****)FUN_00683ec0();
        goto LAB_0023c96d;
      }
      ppplVar9 = pppplVar15[5];
      if (ppplVar9 < pppplVar15[4]) {
        ppplVar2 = *unaff_R14;
        do {
          pppplVar18 = (long ****)(ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
          if ((long ****)0x3a < pppplVar18) {
LAB_0023c3ed:
            local_1d8 = (long ****)&DAT_00000006;
            pppplVar18 = (long ****)&local_1d8;
                    /* try { // try from 0023c3f6 to 0023c408 has its CatchHandler @ 0023d38f */
            local_f0 = (long ****)FUN_004e2700();
            goto LAB_0023c390;
          }
          if ((0x100002600U >> ((ulong)pppplVar18 & 0x3f) & 1) == 0) {
            if (pppplVar18 != (long ****)0x3a) goto LAB_0023c3ed;
            pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
            auVar26 = FUN_00312dc0();
            goto LAB_0023c3ba;
          }
          ppplVar9 = (long ***)((long)ppplVar9 + 1);
          pppplVar15[5] = ppplVar9;
        } while (pppplVar15[4] != ppplVar9);
      }
      local_1d8 = (long ****)0x3;
      pppplVar18 = (long ****)&local_1d8;
                    /* try { // try from 0023c37d to 0023c3b6 has its CatchHandler @ 0023d38f */
      local_f0 = (long ****)FUN_004e2700();
LAB_0023c390:
      auVar26._8_8_ = local_f0;
      auVar26._0_8_ = 1;
LAB_0023c3ba:
      local_f0 = auVar26._8_8_;
      if ((auVar26._0_8_ & 1) == 0) goto code_r0x0023c3c2;
      bVar23 = true;
      pppplVar20 = (long ****)0x0;
      local_1e8 = local_f0;
      pppplVar21 = pppplVar15;
      goto LAB_0023c970;
    }
    if (*(short *)(pppplStack_1d0 + 1) != 0x7469 || *pppplStack_1d0 != (long ***)0x6d696c5f746f6c73)
    {
      pppplVar18 = (long ****)&DAT_0000000a;
      goto switchD_0023c026_default;
    }
    if ((int)local_108 != 0) {
      local_180 = (long ****)0x16ae63;
      pppplStack_178 = (long ****)&DAT_0000000a;
      local_1d8 = (long ****)&local_180;
      pppplStack_1d0 = (long ****)&LAB_0062ad60;
      pppplVar15 = (long ****)&DAT_00161cc1;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_00683ec0();
      goto LAB_0023c96d;
    }
    ppplVar9 = pppplVar15[5];
    if (ppplVar9 < pppplVar15[4]) {
      ppplVar2 = *unaff_R14;
      while( true ) {
        uVar17 = (ulong)*(byte *)((long)ppplVar2 + (long)ppplVar9);
        if (0x3a < uVar17) goto LAB_0023d104;
        if ((0x100002600U >> (uVar17 & 0x3f) & 1) == 0) break;
        ppplVar9 = (long ***)((long)ppplVar9 + 1);
        pppplVar15[5] = ppplVar9;
        if (pppplVar15[4] == ppplVar9) goto LAB_0023c83b;
      }
      if (uVar17 == 0x3a) {
        pppplVar15[5] = (long ***)((long)ppplVar9 + 1);
                    /* try { // try from 0023c2be to 0023c2ca has its CatchHandler @ 0023d3b7 */
        pppplVar21 = (long ****)&local_180;
        FUN_00311e20();
        if ((int)local_180 == 1) {
          local_1e8 = pppplStack_178;
          pppplVar18 = pppplVar15;
          pppplVar15 = pppplVar21;
          goto LAB_0023c96d;
        }
        local_12c = local_180._4_4_;
        local_108 = (long ****)CONCAT44(local_108._4_4_,1);
        goto LAB_0023bfa9;
      }
LAB_0023d104:
      local_1d8 = (long ****)&DAT_00000006;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_004e2700();
    }
    else {
LAB_0023c83b:
      local_1d8 = (long ****)0x3;
      pppplVar18 = (long ****)&local_1d8;
      local_1e8 = (long ****)FUN_004e2700();
    }
    break;
  default:
switchD_0023c026_default:
    pppplVar21 = pppplStack_1d0;
    pppplVar10 = (long ****)FUN_0064ec80(pppplStack_1d0,pppplVar18,&PTR_s_version_00704fd8,7);
    goto LAB_0023c8da;
  }
LAB_0023c96d:
  bVar23 = true;
  pppplVar20 = (long ****)0x0;
  pppplVar21 = pppplVar15;
  goto LAB_0023c970;
code_r0x0023c3c2:
  local_a8 = 1;
  goto LAB_0023bfa9;
LAB_0023c755:
  local_1e8 = pppplStack_1d0;
  bVar23 = true;
  pppplVar20 = (long ****)0x0;
LAB_0023c970:
  puVar11 = (undefined1 *)((long)local_1e0 + -1);
  pppplVar10 = (long ****)
               CONCAT71((int7)((ulong)puVar11 >> 8),puVar11 < (undefined1 *)0xfffffffffffffffe);
  pppplVar15 = pppplVar18;
  if ((bool)(puVar11 < (undefined1 *)0xfffffffffffffffe & bVar23)) {
    pppplVar21 = local_128;
    pppplVar10 = (long ****)(*(code *)PTR_free_00713af8)();
    pppplVar15 = pppplVar18;
  }
  uVar16 = local_12c;
  if ((char)pppplVar20 == '\0') {
LAB_0023c9a8:
    uVar16 = local_12c;
    if ((undefined1 *)0x1 < (undefined1 *)((long)pppplVar22 + 1)) {
      pppplVar21 = local_100;
      pppplVar10 = (long ****)(*(code *)PTR_free_00713af8)();
    }
  }
  pppplVar22 = (long ****)0xffffffffffffffff;
  local_140 = pppplVar15;
  uStack_158 = pppplVar21;
  local_160 = pppplVar20;
  uStack_138 = uVar16;
LAB_0023c9c4:
  local_b0 = local_b0 + '\x01';
  pppplStack_178 = local_1e8;
  uStack_168 = local_1e0;
  uStack_134 = CONCAT31(uStack_134._1_3_,local_1e9);
                    /* try { // try from 0023ca28 to 0023ca34 has its CatchHandler @ 0023d3cf */
  local_180 = pppplVar22;
  local_170 = param_5;
  local_150 = pppplVar10;
  uStack_148 = param_6;
  local_188 = (long ****)FUN_004e3830(&local_e8);
  pppplVar22 = pppplStack_178;
  uStack_190 = CONCAT44(uStack_134,uStack_138);
  local_198 = local_140;
  local_1a8 = (undefined4)local_150;
  uStack_1a4 = local_150._4_4_;
  uStack_1a0 = (undefined4)uStack_148;
  uStack_19c = uStack_148._4_4_;
  local_1b8 = (undefined4)local_160;
  uStack_1b4 = local_160._4_4_;
  uStack_1b0 = (undefined4)uStack_158;
  uStack_1ac = uStack_158._4_4_;
  local_1c8 = (undefined4)local_170;
  uStack_1c4 = local_170._4_4_;
  uStack_1c0 = (undefined4)uStack_168;
  uStack_1bc = uStack_168._4_4_;
  local_1d8 = local_180;
  pppplStack_1d0 = pppplStack_178;
  if (local_180 == (long ****)0xffffffffffffffff) {
    pppplVar21 = (long ****)0xffffffffffffffff;
    if (local_188 != (long ****)0x0) {
                    /* try { // try from 0023cb06 to 0023cb0f has its CatchHandler @ 0023d43a */
      FUN_00281080(&local_188);
    }
  }
  else {
LAB_0023ca86:
    pppplVar22 = local_188;
    local_1d8 = local_180;
    pppplStack_1d0 = pppplStack_178;
    local_198 = local_140;
    if (local_188 == (long ****)0x0) {
      local_78 = CONCAT44(uStack_1c4,local_1c8);
      uStack_70 = CONCAT44(uStack_1bc,uStack_1c0);
      local_68 = CONCAT44(uStack_1b4,local_1b8);
      uStack_60 = CONCAT44(uStack_1ac,uStack_1b0);
      local_58 = CONCAT44(uStack_1a4,local_1a8);
      uStack_50 = CONCAT44(uStack_19c,uStack_1a0);
      local_198._0_4_ = SUB84(local_140,0);
      local_198._4_4_ = (undefined4)((ulong)local_140 >> 0x20);
      local_48 = (undefined4)local_198;
      uStack_44 = local_198._4_4_;
      uStack_40 = (undefined4)uStack_190;
      uStack_3c = uStack_190._4_4_;
      pppplVar21 = local_180;
      pppplVar22 = pppplStack_178;
    }
    else {
      if (local_180 != (long ****)0x0) {
        (*(code *)PTR_free_00713af8)(pppplStack_178);
      }
      if (CONCAT44(uStack_1bc,uStack_1c0) != 0) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_1b4,local_1b8));
      }
      pppplVar21 = (long ****)0xffffffffffffffff;
    }
  }
LAB_0023cb10:
  if (pppplVar21 != (long ****)0xffffffffffffffff) {
    *(undefined4 *)(param_1 + 8) = local_48;
    *(undefined4 *)((long)param_1 + 0x44) = uStack_44;
    *(undefined4 *)(param_1 + 9) = uStack_40;
    *(undefined4 *)((long)param_1 + 0x4c) = uStack_3c;
    *(undefined4 *)(param_1 + 6) = (undefined4)local_58;
    *(undefined4 *)((long)param_1 + 0x34) = local_58._4_4_;
    *(undefined4 *)(param_1 + 7) = (undefined4)uStack_50;
    *(undefined4 *)((long)param_1 + 0x3c) = uStack_50._4_4_;
    *(undefined4 *)(param_1 + 4) = (undefined4)local_68;
    *(undefined4 *)((long)param_1 + 0x24) = local_68._4_4_;
    *(undefined4 *)(param_1 + 5) = (undefined4)uStack_60;
    *(undefined4 *)((long)param_1 + 0x2c) = uStack_60._4_4_;
    *(undefined4 *)(param_1 + 2) = (undefined4)local_78;
    *(undefined4 *)((long)param_1 + 0x14) = local_78._4_4_;
    *(undefined4 *)(param_1 + 3) = (undefined4)uStack_70;
    *(undefined4 *)((long)param_1 + 0x1c) = uStack_70._4_4_;
    *param_1 = pppplVar21;
    param_1[1] = pppplVar22;
    if (local_c0 < (long ****)CONCAT44(uStack_c4,uStack_c8)) {
      lVar3 = param_1[3];
      uVar8 = param_1[4];
      do {
        pppplVar15 = (long ****)((long)local_c0 + 1);
        uVar17 = (ulong)*(byte *)(CONCAT44(uStack_cc,local_d0) + -1 + (long)pppplVar15);
        if ((0x20 < uVar17) || ((0x100002600U >> (uVar17 & 0x3f) & 1) == 0)) {
          local_1d8 = (long ****)0x16;
                    /* try { // try from 0023cbb7 to 0023cbc8 has its CatchHandler @ 0023d3a7 */
          uVar12 = FUN_004e2700(&local_e8,&local_1d8);
          param_1[1] = uVar12;
          *param_1 = 0xffffffffffffffff;
          if (pppplVar21 != (long ****)0x0) {
            (*(code *)PTR_free_00713af8)(pppplVar22);
          }
          if (lVar3 != 0) {
            (*(code *)PTR_free_00713af8)(uVar8);
          }
          break;
        }
        local_c0 = pppplVar15;
      } while (pppplVar15 != (long ****)CONCAT44(uStack_c4,uStack_c8));
    }
    goto LAB_0023bee6;
  }
LAB_0023cf6e:
  uVar8 = FUN_0021b8c0(pppplVar22,&local_e8);
LAB_0023bedb:
  param_1[1] = uVar8;
  *param_1 = 0xffffffffffffffff;
LAB_0023bee6:
  if (local_e8 != (long ***)0x0) {
    (*(code *)PTR_free_00713af8)(local_e0);
  }
  return;
}

