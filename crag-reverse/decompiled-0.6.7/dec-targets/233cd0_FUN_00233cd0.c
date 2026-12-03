// FUN_00233cd0

/* WARNING: Type propagation algorithm not settling */

void FUN_00233cd0(undefined8 *param_1,uint *param_2,int *param_3,undefined8 param_4,
                 ulong *******param_5,ulong *******param_6)

{
  byte bVar1;
  ulong ******ppppppuVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong *******pppppppuVar7;
  ulong *******pppppppuVar8;
  undefined8 uVar9;
  ulong *******pppppppuVar10;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  ulong *******unaff_RBP;
  ulong *******pppppppuVar11;
  ulong *******pppppppuVar12;
  ulong uVar13;
  ulong *******pppppppuVar14;
  ulong *******pppppppuVar15;
  ulong *******pppppppuVar16;
  ulong *******in_R10;
  ulong *******in_R11;
  ulong *******unaff_R12;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulong *******local_280;
  ulong *******local_278;
  ulong *******local_270;
  ulong *******local_268;
  ulong *******local_260;
  undefined8 local_258;
  ulong *******pppppppuStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  ulong *******local_218;
  ulong *******pppppppuStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  ulong *******local_1f8 [2];
  undefined1 local_1e1;
  ulong *******local_1e0;
  ulong *******local_1d8;
  ulong *******pppppppuStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulong *******local_198;
  ulong *******pppppppuStack_190;
  ulong *******local_188;
  ulong *******pppppppuStack_180;
  ulong *******local_178;
  ulong *******local_170;
  ulong ******local_168;
  undefined8 local_160;
  undefined8 local_158;
  uint *local_150;
  ulong *******local_148;
  ulong *******local_140;
  undefined8 uStack_138;
  char local_130;
  ulong *******local_128;
  ulong *******local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulong *******local_c8;
  ulong *******local_c0;
  ulong *******local_b8;
  ulong *******local_b0;
  int *local_a8;
  uint *local_a0;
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
  
  if (param_3 < (int *)0x4) goto LAB_00233e5f;
  pppppppuVar10 = (ulong *******)(ulong)*param_2;
  local_a8 = (int *)((long)pppppppuVar10 + 4);
  lVar17 = (long)param_3 - (long)local_a8;
  if (param_3 < local_a8) goto LAB_00233e5f;
  local_150 = param_2 + 1;
  local_168 = (ulong ******)0x0;
  local_140 = (ulong *******)0x0;
  uStack_138 = 0;
  local_160 = 1;
  local_158 = 0;
  local_130 = -0x80;
  local_148 = pppppppuVar10;
  local_a0 = param_2;
  if (pppppppuVar10 != (ulong *******)0x0) {
    do {
      bVar1 = *(byte *)((long)local_150 + (long)local_140);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          if (bVar1 != 0x7b) {
                    /* try { // try from 00234c47 to 00234c75 has its CatchHandler @ 00234f54 */
            pppppppuVar10 = (ulong *******)FUN_004e30e0(&local_168,&local_1e1,&DAT_00705d78);
            goto LAB_00234c66;
          }
          local_130 = '\x7f';
          local_140 = (ulong *******)((long)local_140 + 1);
          local_98 = &local_168;
          local_90 = 1;
          local_278 = (ulong *******)0xffffffffffffffff;
          local_260 = (ulong *******)0xfffffffffffffffe;
          local_268 = (ulong *******)0xfffffffffffffffe;
          local_270 = (ulong *******)0xfffffffffffffffe;
          local_280 = unaff_R12;
          goto LAB_00233ee1;
        }
        local_130 = '\x7f';
        local_140 = (ulong *******)((long)local_140 + 1);
        local_1d8 = &local_168;
        pppppppuStack_1d0 = (ulong *******)CONCAT71(pppppppuStack_1d0._1_7_,1);
                    /* try { // try from 002342e6 to 00234325 has its CatchHandler @ 00234f54 */
        pppppppuVar11 = (ulong *******)&local_258;
        local_268 = (ulong *******)&local_1d8;
        auVar18 = FUN_002cd610();
        if ((char)local_258 == '\x01') {
          pppppppuVar15 = param_5;
          local_260 = in_R10;
LAB_00234539:
          local_270 = pppppppuVar15;
          pppppppuVar7 = (ulong *******)0xffffffffffffffff;
          uStack_1b0 = param_6;
          local_198 = in_R11;
          pppppppuVar16 = pppppppuStack_250;
        }
        else {
          if (local_258._1_1_ != '\x01') {
            local_268 = (ulong *******)&PTR_s_struct_RingRespMeta_with_4_eleme_00705388;
            pppppppuVar11 = (ulong *******)0x0;
            auVar18 = FUN_0064ece0(0,&PTR_s_struct_RingRespMeta_with_4_eleme_00705388,&DAT_00704090)
            ;
            pppppppuStack_250 = auVar18._0_8_;
            pppppppuVar15 = param_5;
            local_260 = in_R10;
            goto LAB_00234539;
          }
          pppppppuVar11 = (ulong *******)&local_258;
          local_268 = local_1d8;
          auVar18 = FUN_003232a0();
          pppppppuVar16 = pppppppuStack_250;
          pppppppuVar7 = local_258;
          pppppppuVar15 = param_5;
          local_260 = in_R10;
          if (local_258 == (ulong *******)0xffffffffffffffff) goto LAB_00234539;
          pppppppuVar11 = (ulong *******)CONCAT44(uStack_244,local_248);
                    /* try { // try from 00234344 to 00234355 has its CatchHandler @ 00234efc */
          pppppppuVar15 = (ulong *******)&local_258;
          pppppppuVar14 = (ulong *******)&local_1d8;
          pppppppuVar8 = (ulong *******)FUN_002cd610();
          if ((char)local_258 == '\x01') {
            local_258 = pppppppuVar8;
            unaff_RBP = pppppppuStack_250;
LAB_00234a79:
            local_268 = pppppppuVar14;
            pppppppuVar11 = pppppppuVar15;
            local_270 = param_5;
            local_260 = in_R10;
            if (pppppppuVar7 != (ulong *******)0x0) {
              local_258 = (ulong *******)(*(code *)PTR_free_00713af8)();
              local_268 = pppppppuVar14;
              pppppppuVar11 = pppppppuVar16;
              local_270 = param_5;
              local_260 = in_R10;
            }
            auVar18._8_8_ = unaff_RBP;
            auVar18._0_8_ = local_258;
            pppppppuVar7 = (ulong *******)0xffffffffffffffff;
            uStack_1b0 = param_6;
            local_198 = in_R11;
            pppppppuVar16 = unaff_RBP;
          }
          else {
            if (local_258._1_1_ == '\x01') {
                    /* try { // try from 00234973 to 0023497c has its CatchHandler @ 00234efc */
              pppppppuVar15 = (ulong *******)&local_258;
              pppppppuVar14 = local_1d8;
              FUN_002f90e0();
              local_268 = local_258;
              unaff_RBP = pppppppuStack_250;
              if (local_258 == (ulong *******)0xfffffffffffffffe) goto LAB_00234a79;
              local_178 = (ulong *******)CONCAT44(uStack_244,local_248);
              pppppppuVar8 = pppppppuStack_250;
            }
            else {
              local_268 = (ulong *******)0xffffffffffffffff;
              pppppppuVar8 = unaff_RBP;
            }
                    /* try { // try from 002349ae to 002349ee has its CatchHandler @ 00234edf */
            pppppppuVar15 = (ulong *******)&local_258;
            pppppppuVar14 = (ulong *******)&local_1d8;
            FUN_002cd610();
            if ((char)local_258 == '\x01') {
              local_270 = pppppppuStack_250;
LAB_00234a63:
              if (0 < (long)local_268) {
                pppppppuStack_250 = (ulong *******)(*(code *)PTR_free_00713af8)();
                pppppppuVar15 = pppppppuVar8;
              }
              local_258 = pppppppuStack_250;
              unaff_RBP = local_270;
              goto LAB_00234a79;
            }
            if (local_258._1_1_ == '\x01') {
              pppppppuVar15 = (ulong *******)&local_258;
              pppppppuVar14 = local_1d8;
              FUN_002f90e0();
              local_270 = pppppppuStack_250;
              local_260 = local_258;
              pppppppuVar10 = local_258;
              if (local_258 == (ulong *******)0xfffffffffffffffe) goto LAB_00234a63;
              local_1e0 = (ulong *******)CONCAT44(uStack_244,local_248);
            }
            else {
              local_260 = (ulong *******)0xffffffffffffffff;
            }
                    /* try { // try from 00234a21 to 00234abc has its CatchHandler @ 00234e7a */
            pppppppuVar15 = (ulong *******)&local_258;
            pppppppuVar14 = (ulong *******)&local_1d8;
            uVar9 = FUN_002cd610();
            if ((char)local_258 == '\x01') {
              pppppppuVar12 = pppppppuStack_250;
LAB_00234a44:
              if (0 < (long)local_260) {
                local_260 = (ulong *******)(*(code *)PTR_free_00713af8)();
                pppppppuVar15 = local_270;
              }
              pppppppuStack_250 = local_260;
              local_270 = pppppppuVar12;
              goto LAB_00234a63;
            }
            if (local_258._1_1_ == '\x01') {
              pppppppuVar15 = (ulong *******)&local_258;
              pppppppuVar14 = local_1d8;
              FUN_002f90e0();
              pppppppuVar12 = pppppppuStack_250;
              if (local_258 == (ulong *******)0xfffffffffffffffe) goto LAB_00234a44;
              uVar9 = CONCAT44(uStack_244,local_248);
              unaff_RBP = pppppppuStack_250;
            }
            else {
              local_258 = (ulong *******)0xfffffffffffffffe;
              unaff_RBP = pppppppuVar8;
            }
            auVar18._8_8_ = pppppppuVar8;
            auVar18._0_8_ = uVar9;
            pppppppuVar10 = (ulong *******)0xffffffffffffffff;
            if (local_258 != (ulong *******)0xfffffffffffffffe) {
              pppppppuVar10 = local_258;
            }
            uStack_1b0 = local_178;
            local_198 = local_1e0;
          }
        }
        local_1b8 = auVar18._8_8_;
        pppppppuStack_180 = auVar18._0_8_;
        local_130 = local_130 + '\x01';
                    /* try { // try from 002345a7 to 002345b3 has its CatchHandler @ 00234f3a */
        local_1d8 = pppppppuVar7;
        pppppppuStack_1d0 = pppppppuVar16;
        local_1c8 = pppppppuVar11;
        uStack_1c0 = local_268;
        local_1a8 = local_260;
        uStack_1a0 = local_270;
        pppppppuStack_190 = pppppppuVar10;
        local_188 = unaff_RBP;
        local_1f8[0] = (ulong *******)FUN_004e38d0(&local_168);
        pppppppuVar10 = pppppppuStack_1d0;
        local_208 = local_188;
        uStack_200 = pppppppuStack_180;
        local_218 = local_198;
        pppppppuStack_210 = pppppppuStack_190;
        local_228 = (undefined4)local_1a8;
        uStack_224 = local_1a8._4_4_;
        uStack_220 = (undefined4)uStack_1a0;
        uStack_21c = uStack_1a0._4_4_;
        local_238 = (undefined4)local_1b8;
        uStack_234 = local_1b8._4_4_;
        uStack_230 = (undefined4)uStack_1b0;
        uStack_22c = uStack_1b0._4_4_;
        local_248 = (undefined4)local_1c8;
        uStack_244 = local_1c8._4_4_;
        uStack_240 = (undefined4)uStack_1c0;
        uStack_23c = uStack_1c0._4_4_;
        local_258 = local_1d8;
        pppppppuStack_250 = pppppppuStack_1d0;
        if (local_1d8 != (ulong *******)0xffffffffffffffff) goto LAB_0023461f;
        pppppppuVar11 = (ulong *******)0xffffffffffffffff;
        if (local_1f8[0] != (ulong *******)0x0) {
                    /* try { // try from 002346d8 to 002346e4 has its CatchHandler @ 00234f54 */
          FUN_00281080(local_1f8);
        }
        goto LAB_002346e5;
      }
      local_140 = (ulong *******)((long)local_140 + 1);
    } while (pppppppuVar10 != local_140);
  }
  local_258 = (ulong *******)&DAT_00000005;
                    /* try { // try from 00233da1 to 00233db2 has its CatchHandler @ 00234f54 */
  local_120 = (ulong *******)FUN_004e2700(&local_168,&local_258);
LAB_00233db3:
  local_128 = (ulong *******)0xffffffffffffffff;
LAB_00233dc7:
  pppppppuVar11 = (ulong *******)0xffffffffffffffff;
  if (local_168 != (ulong ******)0x0) {
LAB_00233dd9:
    (*(code *)PTR_free_00713af8)(local_160);
    goto LAB_00233de7;
  }
  goto LAB_00233e52;
LAB_00233ee1:
                    /* try { // try from 00233ee1 to 00233ff4 has its CatchHandler @ 00234f5c */
  pppppppuVar11 = (ulong *******)&local_258;
  pppppppuVar7 = (ulong *******)&local_98;
  FUN_002cd880();
  pppppppuVar15 = local_98;
  auVar19._8_8_ = extraout_RDX;
  auVar19._0_8_ = pppppppuStack_250;
  if ((char)local_258 == '\x01') {
    goto LAB_00234370;
  }
  if (local_258._1_1_ != '\x01') {
    if (local_278 != (ulong *******)0xffffffffffffffff) {
      if (local_270 == (ulong *******)0xfffffffffffffffe) {
        local_270 = (ulong *******)0xffffffffffffffff;
      }
      auVar19._8_8_ = local_270;
      auVar19._0_8_ = local_280;
      if (local_268 == (ulong *******)0xfffffffffffffffe) {
        local_268 = (ulong *******)0xffffffffffffffff;
      }
      if (local_260 == (ulong *******)0xfffffffffffffffe) {
        local_260 = (ulong *******)0xffffffffffffffff;
      }
      local_1b8 = local_1e0;
      uStack_1a0 = local_178;
      local_188 = local_170;
      local_198 = local_b0;
      uStack_1b0 = local_c8;
      pppppppuStack_180 = local_b8;
      local_280 = local_c0;
      goto LAB_002343e4;
    }
    local_1d8 = (ulong *******)0x16a7f2;
    pppppppuStack_1d0 = (ulong *******)&DAT_0000000a;
    local_258 = (ulong *******)&local_1d8;
    pppppppuStack_250 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0023493f to 00234954 has its CatchHandler @ 00234ef5 */
    pppppppuVar11 = (ulong *******)&DAT_00161957;
    pppppppuVar15 = (ulong *******)&local_258;
    auVar19 = FUN_00683ec0();
LAB_00234958:
    local_278 = (ulong *******)0xffffffffffffffff;
    goto LAB_0023437a;
  }
  pppppppuVar16 = local_98 + 3;
  local_98[5] = (ulong ******)((long)local_98[5] + 1);
  pppppppuVar15[2] = (ulong ******)0x0;
  pppppppuVar11 = (ulong *******)&local_258;
  pppppppuVar7 = pppppppuVar16;
  FUN_00687f00(pppppppuVar11,pppppppuVar16,pppppppuVar15);
  auVar19._8_8_ = extraout_RDX_00;
  auVar19._0_8_ = pppppppuStack_250;
  pppppppuVar10 = local_258;
  if (local_258 == (ulong *******)0x2) goto LAB_00234370;
  lVar3 = CONCAT44(uStack_244,local_248);
  pppppppuVar11 = pppppppuVar15;
  if (lVar3 == 4) {
    if (*(int *)pppppppuStack_250 == 0x6c6f6f74) {
      if (local_268 != (ulong *******)0xfffffffffffffffe) {
        local_1d8 = (ulong *******)&DAT_00158b34;
        pppppppuStack_1d0 = (ulong *******)&DAT_00000004;
        pppppppuStack_250 = (ulong *******)&LAB_0062ad60;
        pppppppuVar11 = (ulong *******)&DAT_00161cc1;
        pppppppuVar15 = (ulong *******)&local_258;
        local_258 = (ulong *******)&local_1d8;
        auVar19 = FUN_00683ec0();
        goto LAB_0023437a;
      }
      pppppppuVar10 = (ulong *******)pppppppuVar15[4];
      pppppppuVar7 = (ulong *******)pppppppuVar15[5];
      if (pppppppuVar7 < pppppppuVar10) {
        ppppppuVar2 = *pppppppuVar16;
        while( true ) {
          uVar13 = (ulong)*(byte *)((long)ppppppuVar2 + (long)pppppppuVar7);
          if (0x3a < uVar13) goto LAB_00234dc9;
          if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
          pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
          pppppppuVar15[5] = (ulong ******)pppppppuVar7;
          if (pppppppuVar10 == pppppppuVar7) goto LAB_00234adb;
        }
        if (uVar13 == 0x3a) {
          pppppppuVar15[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 00234265 to 00234274 has its CatchHandler @ 00234ece */
          pppppppuVar11 = (ulong *******)&local_1d8;
          FUN_002f90e0();
          auVar19._8_8_ = extraout_RDX_04;
          auVar19._0_8_ = pppppppuStack_1d0;
          local_268 = local_1d8;
          if (local_1d8 == (ulong *******)0xfffffffffffffffe) {
            local_268 = (ulong *******)0xfffffffffffffffe;
            goto LAB_0023437a;
          }
          local_b0 = local_1c8;
          local_178 = pppppppuStack_1d0;
          goto LAB_00233ee1;
        }
LAB_00234dc9:
        local_258 = (ulong *******)&DAT_00000006;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      else {
LAB_00234adb:
        local_258 = (ulong *******)0x3;
                    /* try { // try from 00234aed to 00234ba7 has its CatchHandler @ 00234ef5 */
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      local_268 = (ulong *******)0xfffffffffffffffe;
      goto LAB_0023437a;
    }
  }
  else if (lVar3 == 0xb) {
    pppppppuVar10 =
         (ulong *******)
         (*(ulong *)((long)pppppppuStack_250 + 3) ^ 0x64695f746e656761 |
         (ulong)*pppppppuStack_250 ^ 0x746e656761627573);
    if (pppppppuVar10 == (ulong *******)0x0) {
      if (local_260 != (ulong *******)0xfffffffffffffffe) {
        local_1d8 = (ulong *******)0x16a7de;
        pppppppuStack_1d0 = (ulong *******)&DAT_0000000b;
        local_258 = (ulong *******)&local_1d8;
        pppppppuStack_250 = (ulong *******)&LAB_0062ad60;
        pppppppuVar11 = (ulong *******)&DAT_00161cc1;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_00683ec0();
        goto LAB_0023437a;
      }
      pppppppuVar10 = (ulong *******)pppppppuVar15[4];
      pppppppuVar11 = (ulong *******)pppppppuVar15[5];
      if (pppppppuVar11 < pppppppuVar10) {
        ppppppuVar2 = *pppppppuVar16;
        while( true ) {
          uVar13 = (ulong)*(byte *)((long)ppppppuVar2 + (long)pppppppuVar11);
          if (0x3a < uVar13) goto LAB_00234df7;
          if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
          pppppppuVar11 = (ulong *******)((long)pppppppuVar11 + 1);
          pppppppuVar15[5] = (ulong ******)pppppppuVar11;
          if (pppppppuVar10 == pppppppuVar11) goto LAB_00234b15;
        }
        if (uVar13 == 0x3a) {
          pppppppuVar15[5] = (ulong ******)((long)pppppppuVar11 + 1);
                    /* try { // try from 002341fd to 0023420c has its CatchHandler @ 00234eb4 */
          pppppppuVar11 = (ulong *******)&local_1d8;
          FUN_002f90e0();
          auVar19._8_8_ = extraout_RDX_03;
          auVar19._0_8_ = pppppppuStack_1d0;
          local_170 = pppppppuStack_1d0;
          local_260 = local_1d8;
          pppppppuVar16 = pppppppuStack_1d0;
          pppppppuVar10 = local_1d8;
          pppppppuVar7 = pppppppuVar15;
          if (local_1d8 == (ulong *******)0xfffffffffffffffe) goto joined_r0x00234b4d;
          local_b8 = local_1c8;
          goto LAB_00233ee1;
        }
LAB_00234df7:
        local_258 = (ulong *******)&DAT_00000006;
        pppppppuVar7 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      else {
LAB_00234b15:
        local_258 = (ulong *******)0x3;
        pppppppuVar7 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      pppppppuVar16 = auVar19._0_8_;
      pppppppuVar11 = pppppppuVar15;
      goto joined_r0x00234b4d;
    }
  }
  else if (lVar3 == 10) {
    if (*(short *)(pppppppuStack_250 + 1) == 0x6469 &&
        *pppppppuStack_250 == (ulong ******)0x5f74736575716572) {
      if (local_278 != (ulong *******)0xffffffffffffffff) {
        local_1d8 = (ulong *******)0x16a7f2;
        pppppppuStack_1d0 = (ulong *******)&DAT_0000000a;
        local_258 = (ulong *******)&local_1d8;
        pppppppuStack_250 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 00234caf to 00234e74 has its CatchHandler @ 00234ef5 */
        pppppppuVar11 = (ulong *******)&DAT_00161cc1;
        pppppppuVar15 = (ulong *******)&local_258;
        pppppppuVar10 = local_278;
        auVar19 = FUN_00683ec0();
        goto LAB_0023437a;
      }
      pppppppuVar10 = (ulong *******)pppppppuVar15[4];
      pppppppuVar7 = (ulong *******)pppppppuVar15[5];
      if (pppppppuVar7 < pppppppuVar10) {
        ppppppuVar2 = *pppppppuVar16;
        while( true ) {
          uVar13 = (ulong)*(byte *)((long)ppppppuVar2 + (long)pppppppuVar7);
          if (0x3a < uVar13) goto LAB_00234e25;
          if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
          pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
          pppppppuVar15[5] = (ulong ******)pppppppuVar7;
          if (pppppppuVar10 == pppppppuVar7) goto LAB_00234b58;
        }
        if (uVar13 == 0x3a) {
          pppppppuVar15[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 00234064 to 00234073 has its CatchHandler @ 00234ea3 */
          pppppppuVar11 = (ulong *******)&local_1d8;
          FUN_003232a0();
          auVar19._8_8_ = extraout_RDX_01;
          auVar19._0_8_ = pppppppuStack_1d0;
          local_278 = local_1d8;
          if (local_1d8 == (ulong *******)0xffffffffffffffff) goto LAB_00234958;
          local_c0 = local_1c8;
          local_280 = pppppppuStack_1d0;
          goto LAB_00233ee1;
        }
LAB_00234e25:
        local_258 = (ulong *******)&DAT_00000006;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      else {
LAB_00234b58:
        local_258 = (ulong *******)0x3;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      goto LAB_00234958;
    }
    pppppppuVar10 =
         (ulong *******)
         ((ulong)*(ushort *)(pppppppuStack_250 + 1) ^ 0x6469 |
         (ulong)*pppppppuStack_250 ^ 0x5f74706d65747461);
    if (pppppppuVar10 == (ulong *******)0x0) {
      if (local_270 != (ulong *******)0xfffffffffffffffe) {
        local_1d8 = (ulong *******)0x16a7bf;
        pppppppuStack_1d0 = (ulong *******)&DAT_0000000a;
        local_258 = (ulong *******)&local_1d8;
        pppppppuStack_250 = (ulong *******)&LAB_0062ad60;
        pppppppuVar11 = (ulong *******)&DAT_00161cc1;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_00683ec0();
        goto LAB_0023437a;
      }
      pppppppuVar10 = (ulong *******)pppppppuVar15[4];
      pppppppuVar7 = (ulong *******)pppppppuVar15[5];
      if (pppppppuVar7 < pppppppuVar10) {
        ppppppuVar2 = *pppppppuVar16;
        while( true ) {
          uVar13 = (ulong)*(byte *)((long)ppppppuVar2 + (long)pppppppuVar7);
          if (0x3a < uVar13) goto LAB_00234e4c;
          if ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0) break;
          pppppppuVar7 = (ulong *******)((long)pppppppuVar7 + 1);
          pppppppuVar15[5] = (ulong ******)pppppppuVar7;
          if (pppppppuVar10 == pppppppuVar7) goto LAB_00234b7f;
        }
        if (uVar13 == 0x3a) {
          pppppppuVar15[5] = (ulong ******)((long)pppppppuVar7 + 1);
                    /* try { // try from 00234108 to 00234117 has its CatchHandler @ 00234e92 */
          pppppppuVar11 = (ulong *******)&local_1d8;
          FUN_002f90e0();
          auVar19._8_8_ = extraout_RDX_02;
          auVar19._0_8_ = pppppppuStack_1d0;
          local_270 = local_1d8;
          if (local_1d8 == (ulong *******)0xfffffffffffffffe) {
            local_270 = (ulong *******)0xfffffffffffffffe;
            goto LAB_0023437a;
          }
          local_c8 = local_1c8;
          local_1e0 = pppppppuStack_1d0;
          goto LAB_00233ee1;
        }
LAB_00234e4c:
        local_258 = (ulong *******)&DAT_00000006;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      else {
LAB_00234b7f:
        local_258 = (ulong *******)0x3;
        pppppppuVar15 = (ulong *******)&local_258;
        auVar19 = FUN_004e2700();
      }
      local_270 = (ulong *******)0xfffffffffffffffe;
      goto LAB_0023437a;
    }
  }
  auVar19 = FUN_00329580();
  pppppppuVar11 = pppppppuVar15;
  if (auVar19._0_8_ != 0) goto LAB_00234370;
  goto LAB_00233ee1;
LAB_00234370:
  pppppppuVar15 = pppppppuVar7;
LAB_0023437a:
  pppppppuVar16 = auVar19._0_8_;
  if ((undefined1 *)((long)local_260 + -1) < (undefined1 *)0xfffffffffffffffd) {
    pppppppuVar11 = local_170;
    (*(code *)PTR_free_00713af8)();
    auVar19._8_8_ = extraout_RDX_05;
    auVar19._0_8_ = pppppppuVar16;
    pppppppuVar7 = pppppppuVar15;
joined_r0x00234b4d:
    pppppppuVar15 = pppppppuVar7;
    if ((undefined1 *)((long)local_268 + -1) < (undefined1 *)0xfffffffffffffffd) goto LAB_002344fc;
LAB_002343ac:
    pppppppuVar16 = auVar19._0_8_;
    local_268 = pppppppuVar15;
    local_260 = param_5;
    pppppppuVar15 = local_1e0;
  }
  else {
    if ((undefined1 *)0xfffffffffffffffc < (undefined1 *)((long)local_268 + -1)) goto LAB_002343ac;
LAB_002344fc:
    pppppppuVar11 = local_178;
    (*(code *)PTR_free_00713af8)();
    auVar19._8_8_ = extraout_RDX_07;
    auVar19._0_8_ = pppppppuVar16;
    local_268 = pppppppuVar15;
    local_260 = param_5;
    pppppppuVar15 = local_1e0;
  }
  local_1e0 = pppppppuVar15;
  if ((undefined1 *)((long)local_270 + -1) < (undefined1 *)0xfffffffffffffffd) {
    (*(code *)PTR_free_00713af8)();
    auVar19._8_8_ = extraout_RDX_06;
    auVar19._0_8_ = pppppppuVar16;
    pppppppuVar11 = pppppppuVar15;
  }
  uVar9 = auVar19._0_8_;
  local_1b8 = (ulong *******)((long)local_278 + -1);
  local_278 = (ulong *******)0xffffffffffffffff;
  uStack_1a0 = pppppppuVar10;
  local_188 = pppppppuVar11;
  local_198 = param_6;
  uStack_1b0 = in_R10;
  pppppppuStack_180 = in_R11;
  if (local_1b8 < (ulong *******)0xfffffffffffffffe) {
    pppppppuVar11 = local_280;
    auVar18 = (*(code *)PTR_free_00713af8)();
    auVar19._8_8_ = auVar18._8_8_;
    auVar19._0_8_ = uVar9;
    local_1b8 = auVar18._0_8_;
    uStack_1a0 = pppppppuVar10;
    local_188 = pppppppuVar11;
    local_198 = param_6;
    uStack_1b0 = in_R10;
    pppppppuStack_180 = in_R11;
  }
LAB_002343e4:
  uStack_1c0 = auVar19._8_8_;
  pppppppuStack_1d0 = auVar19._0_8_;
  local_130 = local_130 + '\x01';
                    /* try { // try from 0023444b to 00234457 has its CatchHandler @ 00234f25 */
  local_1d8 = local_278;
  local_1c8 = local_280;
  local_1a8 = local_268;
  pppppppuStack_190 = local_260;
  local_1f8[0] = (ulong *******)FUN_004e3830(&local_168);
  pppppppuVar10 = pppppppuStack_1d0;
  local_208 = local_188;
  uStack_200 = pppppppuStack_180;
  local_218 = local_198;
  pppppppuStack_210 = pppppppuStack_190;
  local_228 = (undefined4)local_1a8;
  uStack_224 = local_1a8._4_4_;
  uStack_220 = (undefined4)uStack_1a0;
  uStack_21c = uStack_1a0._4_4_;
  local_238 = (undefined4)local_1b8;
  uStack_234 = local_1b8._4_4_;
  uStack_230 = (undefined4)uStack_1b0;
  uStack_22c = uStack_1b0._4_4_;
  local_248 = (undefined4)local_1c8;
  uStack_244 = local_1c8._4_4_;
  uStack_240 = (undefined4)uStack_1c0;
  uStack_23c = uStack_1c0._4_4_;
  local_258 = local_1d8;
  pppppppuStack_250 = pppppppuStack_1d0;
  if (local_1d8 == (ulong *******)0xffffffffffffffff) {
    pppppppuVar11 = (ulong *******)0xffffffffffffffff;
    if (local_1f8[0] != (ulong *******)0x0) {
                    /* try { // try from 002344d8 to 00234535 has its CatchHandler @ 00234f54 */
      FUN_00281080(local_1f8);
    }
  }
  else {
LAB_0023461f:
    pppppppuVar10 = local_1f8[0];
    pppppppuStack_250 = pppppppuStack_1d0;
    local_258 = local_1d8;
    local_218 = local_198;
    pppppppuStack_210 = pppppppuStack_190;
    local_208 = local_188;
    uStack_200 = pppppppuStack_180;
    if (local_1f8[0] == (ulong *******)0x0) {
      local_88 = CONCAT44(uStack_244,local_248);
      uStack_80 = CONCAT44(uStack_23c,uStack_240);
      local_78 = CONCAT44(uStack_234,local_238);
      uStack_70 = CONCAT44(uStack_22c,uStack_230);
      local_68 = CONCAT44(uStack_224,local_228);
      uStack_60 = CONCAT44(uStack_21c,uStack_220);
      local_58 = local_198;
      uStack_50 = pppppppuStack_190;
      local_208._0_4_ = SUB84(local_188,0);
      local_208._4_4_ = (undefined4)((ulong)local_188 >> 0x20);
      uStack_200._0_4_ = SUB84(pppppppuStack_180,0);
      uStack_200._4_4_ = (undefined4)((ulong)pppppppuStack_180 >> 0x20);
      local_48 = (undefined4)local_208;
      uStack_44 = local_208._4_4_;
      uStack_40 = (undefined4)uStack_200;
      uStack_3c = uStack_200._4_4_;
      pppppppuVar11 = local_1d8;
      pppppppuVar10 = pppppppuStack_1d0;
    }
    else {
      if (local_1d8 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuStack_1d0);
      }
      if (0 < CONCAT44(uStack_23c,uStack_240)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_234,local_238));
      }
      if (0 < CONCAT44(uStack_224,local_228)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_21c,uStack_220));
      }
      if (0 < (long)pppppppuStack_210) {
        (*(code *)PTR_free_00713af8)(local_208);
      }
      pppppppuVar11 = (ulong *******)0xffffffffffffffff;
    }
  }
LAB_002346e5:
  pppppppuVar15 = uStack_50;
  uVar6 = uStack_60;
  lVar5 = local_68;
  uVar9 = local_78;
  lVar3 = uStack_80;
  if (pppppppuVar11 == (ulong *******)0xffffffffffffffff) {
LAB_00234c66:
    local_120 = (ulong *******)FUN_0021b8c0(pppppppuVar10,&local_168);
    goto LAB_00233db3;
  }
  uVar4 = CONCAT44(uStack_44,local_48);
  local_d0 = CONCAT44(uStack_3c,uStack_40);
  uStack_e8 = (undefined4)local_58;
  uStack_e4 = local_58._4_4_;
  local_e0 = (undefined4)uStack_50;
  uStack_dc = uStack_50._4_4_;
  uStack_f8 = (undefined4)local_68;
  uStack_f4 = local_68._4_4_;
  local_f0 = (undefined4)uStack_60;
  uStack_ec = uStack_60._4_4_;
  uStack_108 = (undefined4)local_78;
  uStack_104 = local_78._4_4_;
  local_100 = (undefined4)uStack_70;
  uStack_fc = uStack_70._4_4_;
  uStack_118 = (undefined4)local_88;
  uStack_114 = local_88._4_4_;
  local_110 = (undefined4)uStack_80;
  uStack_10c = uStack_80._4_4_;
  local_128 = pppppppuVar11;
  local_120 = pppppppuVar10;
  uStack_d8 = uVar4;
  if (local_140 < local_148) {
    do {
      pppppppuVar7 = (ulong *******)((long)local_140 + 1);
      uVar13 = (ulong)*(byte *)((long)local_150 + -1 + (long)pppppppuVar7);
      if ((0x20 < uVar13) || ((0x100002600U >> (uVar13 & 0x3f) & 1) == 0)) {
        local_258 = (ulong *******)0x16;
                    /* try { // try from 00234894 to 002348a5 has its CatchHandler @ 00234f10 */
        local_120 = (ulong *******)FUN_004e2700(&local_168,&local_258);
        local_128 = (ulong *******)0xffffffffffffffff;
        if (pppppppuVar11 != (ulong *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppuVar10);
        }
        if (0 < lVar3) {
          (*(code *)PTR_free_00713af8)(uVar9);
        }
        if (0 < lVar5) {
          (*(code *)PTR_free_00713af8)(uVar6);
        }
        if (0 < (long)pppppppuVar15) {
          (*(code *)PTR_free_00713af8)(uVar4);
        }
        goto LAB_00233dc7;
      }
      local_140 = pppppppuVar7;
    } while (pppppppuVar7 != local_148);
  }
  if (local_168 != (ulong ******)0x0) goto LAB_00233dd9;
LAB_00233de7:
  if (pppppppuVar11 != (ulong *******)0xffffffffffffffff) {
    param_1[0xb] = local_d0;
    param_1[9] = CONCAT44(uStack_dc,local_e0);
    param_1[10] = uStack_d8;
    param_1[7] = CONCAT44(uStack_ec,local_f0);
    param_1[8] = CONCAT44(uStack_e4,uStack_e8);
    param_1[5] = CONCAT44(uStack_fc,local_100);
    param_1[6] = CONCAT44(uStack_f4,uStack_f8);
    param_1[3] = CONCAT44(uStack_10c,local_110);
    param_1[4] = CONCAT44(uStack_104,uStack_108);
    param_1[1] = local_120;
    param_1[2] = CONCAT44(uStack_114,uStack_118);
    *param_1 = pppppppuVar11;
    param_1[0xc] = (undefined1 *)((long)local_a0 + (long)local_a8);
    param_1[0xd] = lVar17;
    return;
  }
LAB_00233e52:
  FUN_00248960(&local_128);
LAB_00233e5f:
  *param_1 = 0xffffffffffffffff;
  return;
}

