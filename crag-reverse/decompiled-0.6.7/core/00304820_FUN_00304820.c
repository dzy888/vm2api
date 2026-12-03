// FUN_00304820

/* WARNING: Type propagation algorithm not settling */

void FUN_00304820(undefined8 *param_1,undefined1 (*param_2) [16],undefined8 param_3,
                 undefined8 param_4,undefined1 (*param_5) [16],undefined1 (*param_6) [16])

{
  char *pcVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 (**ppauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 *puVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  uint *puVar18;
  long lVar19;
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
  undefined1 (*pauVar20) [16];
  byte bVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  char cVar24;
  undefined1 (*in_R10) [16];
  undefined1 (*in_R11) [16];
  undefined1 (*pauVar25) [16];
  uint uVar26;
  undefined1 (*unaff_R13) [16];
  undefined1 (*pauVar27) [16];
  long in_FS_OFFSET;
  byte bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 (*local_2e0) [16];
  undefined1 (*local_2d8) [16];
  undefined1 (*local_2d0) [16];
  undefined1 (*local_2c8) [16];
  undefined1 local_2b9;
  undefined1 (*local_2b8) [16];
  undefined1 (*local_2b0) [16];
  undefined1 local_2a8 [16];
  undefined1 (*local_290) [16];
  undefined1 (*local_288) [16];
  undefined1 (*local_280) [16];
  undefined1 (*local_278) [16];
  long local_270;
  undefined1 (*local_268) [16];
  undefined8 local_260;
  undefined1 (*local_258) [16];
  undefined1 (*local_250) [16];
  undefined1 (*pauStack_248) [16];
  undefined1 local_240 [16];
  undefined1 (*local_230) [16];
  undefined1 (*local_228) [16];
  undefined1 (*local_220) [16];
  undefined1 (*pauStack_218) [16];
  undefined1 (*local_210) [16];
  undefined1 (*pauStack_208) [16];
  char local_200;
  undefined7 uStack_1ff;
  undefined1 local_1f8 [16];
  undefined1 (*local_1e8) [16];
  undefined1 (*pauStack_1e0) [16];
  undefined8 local_1d8;
  undefined1 local_1c8 [16];
  undefined1 (*local_1b8) [16];
  undefined1 (*pauStack_1b0) [16];
  undefined1 (*local_1a8) [16];
  long local_1a0;
  undefined1 (*local_198) [16];
  undefined8 *local_190;
  undefined1 (*local_188) [16];
  undefined1 (*local_180) [16];
  undefined1 (*local_178) [16];
  undefined1 local_170;
  undefined1 (*local_168) [16];
  undefined1 local_160 [16];
  undefined1 (*local_150) [16];
  undefined1 local_148 [16];
  undefined1 (*local_138) [16];
  undefined1 (*pauStack_130) [16];
  undefined1 (*local_128) [16];
  undefined1 (*local_120) [16];
  undefined1 (*local_118) [16];
  undefined1 (*local_110) [16];
  long local_108;
  undefined1 (*local_100) [16];
  undefined1 (*pauStack_f8) [16];
  undefined1 (*local_f0) [16];
  long lStack_e8;
  undefined1 (*local_e0) [16];
  undefined1 (*pauStack_d8) [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 (*local_c0) [16];
  undefined1 (*pauStack_b8) [16];
  undefined1 (*local_b0) [16];
  undefined1 (*pauStack_a8) [16];
  undefined8 local_a0;
  undefined1 (*local_98) [16];
  undefined1 (*pauStack_90) [16];
  undefined1 (*local_88) [16];
  undefined1 (*pauStack_80) [16];
  undefined8 local_78;
  undefined1 (*local_68) [16];
  undefined1 (*pauStack_60) [16];
  undefined1 local_58 [16];
  undefined1 (*local_48) [16];
  undefined1 (*pauStack_40) [16];
  
  uVar15 = *(ulong *)param_2[2];
  uVar10 = *(ulong *)(param_2[2] + 8);
  local_190 = param_1;
  if (uVar10 < uVar15) {
    lVar19 = *(long *)(param_2[1] + 8);
    do {
      bVar21 = *(byte *)(lVar19 + uVar10);
      if ((0x20 < (ulong)bVar21) || ((0x100002600U >> ((ulong)bVar21 & 0x3f) & 1) == 0)) {
        if (bVar21 != 0x7b) {
          pauVar16 = (undefined1 (*) [16])FUN_004e30e0(param_2,&local_2b9,&DAT_007055d8);
          goto LAB_0030625a;
        }
        pcVar1 = param_2[3] + 8;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_260 = (undefined1 (*) [16])0x18;
          goto LAB_0030487f;
        }
        *(ulong *)(param_2[2] + 8) = uVar10 + 1;
        local_170 = 1;
        local_198 = param_2;
        local_178 = param_2;
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_148 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_148 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_148._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_148._0_8_ + 1;
        pauVar27 = (undefined1 (*) [16])&DAT_00152dd0;
        local_168 = (undefined1 (*) [16])&DAT_00152dd0;
        local_160 = (undefined1  [16])0x0;
        local_150 = (undefined1 (*) [16])0x0;
        pauVar17 = (undefined1 (*) [16])0x0;
        goto LAB_0030493e;
      }
      uVar10 = uVar10 + 1;
      *(ulong *)(param_2[2] + 8) = uVar10;
    } while (uVar15 != uVar10);
  }
  local_260 = (undefined1 (*) [16])0x5;
LAB_0030487f:
  uVar11 = FUN_004e2700(param_2,&local_260);
  goto LAB_00306265;
LAB_00304d2e:
  uVar15 = (ulong)(byte)(*pauVar27)[lVar19];
  if (0x3a < uVar15) goto LAB_00305e10;
  if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) goto LAB_00304e36;
  pauVar27 = (undefined1 (*) [16])(*pauVar27 + 1);
  *(undefined1 (**) [16])(pauVar22[2] + 8) = pauVar27;
  if ((undefined1 (*) [16])puVar18 == pauVar27) goto LAB_00305b07;
  goto LAB_00304d2e;
LAB_00304e36:
  if (uVar15 == 0x3a) {
    *(undefined1 **)(pauVar22[2] + 8) = *pauVar27 + 1;
                    /* try { // try from 00304e47 to 00304e56 has its CatchHandler @ 00306391 */
    pauVar27 = &local_1f8;
    FUN_002f90e0();
    auVar36._8_8_ = extraout_RDX_04;
    auVar36._0_8_ = local_1f8._8_8_;
    local_2e0 = (undefined1 (*) [16])local_1f8._8_8_;
    local_2a8._0_8_ = local_1f8._0_8_;
    pauVar20 = (undefined1 (*) [16])local_1f8._0_8_;
    pauVar17 = (undefined1 (*) [16])local_1f8._8_8_;
    pauVar23 = local_188;
    if ((undefined1 (*) [16])local_1f8._0_8_ == (undefined1 (*) [16])0xfffffffffffffffe)
    goto joined_r0x00305bbb;
    local_180 = local_1e8;
    puVar18 = (uint *)local_1f8._0_8_;
    goto LAB_00304a68;
  }
LAB_00305e10:
  local_260 = (undefined1 (*) [16])&DAT_00000006;
  local_2a8._0_8_ = 0xfffffffffffffffe;
  pauVar17 = (undefined1 (*) [16])&local_260;
  auVar36 = FUN_004e2700();
LAB_00305b2c:
  pauVar27 = pauVar22;
  goto LAB_00304f73;
LAB_00305b07:
  local_260 = (undefined1 (*) [16])0x3;
  local_2a8._0_8_ = 0xfffffffffffffffe;
  pauVar17 = (undefined1 (*) [16])&local_260;
  auVar36 = FUN_004e2700();
  goto LAB_00305b2c;
code_r0x00304c58:
  local_1c8[0] = local_1f8[1];
  goto LAB_00304a80;
LAB_00304cbd:
  if (local_2d0 == (undefined1 (*) [16])0xfffffffffffffffe) {
    puVar18 = *(uint **)pauVar22[2];
    pauVar20 = *(undefined1 (**) [16])(pauVar22[2] + 8);
    if (pauVar20 < puVar18) {
      lVar19 = *(long *)*pauVar17;
      while( true ) {
        uVar15 = (ulong)(byte)(*pauVar20)[lVar19];
        if (0x3a < uVar15) goto LAB_00305de6;
        if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) break;
        pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
        *(undefined1 (**) [16])(pauVar22[2] + 8) = pauVar20;
        if ((undefined1 (*) [16])puVar18 == pauVar20) goto LAB_00305acc;
      }
      if (uVar15 == 0x3a) {
        *(undefined1 **)(pauVar22[2] + 8) = *pauVar20 + 1;
                    /* try { // try from 00304de5 to 00304df4 has its CatchHandler @ 003063ab */
        FUN_002f90e0(local_1f8);
        auVar36._8_8_ = extraout_RDX_03;
        auVar36._0_8_ = local_1f8._8_8_;
        local_2d0 = (undefined1 (*) [16])local_1f8._0_8_;
        pauVar17 = pauVar22;
        if ((undefined1 (*) [16])local_1f8._0_8_ != (undefined1 (*) [16])0xfffffffffffffffe) {
          local_1a8 = local_1e8;
          local_188 = (undefined1 (*) [16])local_1f8._8_8_;
          goto LAB_00304a68;
        }
      }
      else {
LAB_00305de6:
        local_260 = (undefined1 (*) [16])&DAT_00000006;
                    /* try { // try from 00305dfb to 00305e34 has its CatchHandler @ 0030637f */
        pauVar17 = (undefined1 (*) [16])&local_260;
        auVar36 = FUN_004e2700(pauVar22);
      }
    }
    else {
LAB_00305acc:
      local_260 = (undefined1 (*) [16])0x3;
                    /* try { // try from 00305ae1 to 00305b58 has its CatchHandler @ 0030637f */
      pauVar17 = (undefined1 (*) [16])&local_260;
      auVar36 = FUN_004e2700(pauVar22);
    }
    local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
    pauVar22 = pauVar17;
  }
  else {
    local_1f8._8_8_ = 0xe;
    local_1f8._0_8_ = "validation_url";
    local_260 = &local_1f8;
    local_258 = (undefined1 (*) [16])&LAB_0062ad60;
    pauVar17 = (undefined1 (*) [16])&local_260;
    auVar36 = FUN_00683ec0(&DAT_00161cc1);
LAB_00305b8b:
    pauVar22 = pauVar17;
  }
  goto LAB_00304f5f;
LAB_00304c8c:
  uVar15 = (ulong)(byte)(*pauVar20)[lVar19];
  if (0x3a < uVar15) goto LAB_00305d9b;
  if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) goto LAB_00304d5f;
  pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
  *(undefined1 (**) [16])(pauVar22[2] + 8) = pauVar20;
  if ((undefined1 (*) [16])puVar18 == pauVar20) goto LAB_00305b34;
  goto LAB_00304c8c;
LAB_00304d5f:
  if (uVar15 != 0x3a) {
LAB_00305d9b:
    local_1f8._0_8_ = 6;
    pauVar17 = &local_1f8;
    auVar36 = FUN_004e2700(pauVar22);
    pauVar22 = pauVar17;
    goto LAB_00305b59;
  }
  *(undefined1 **)(pauVar22[2] + 8) = *pauVar20 + 1;
                    /* try { // try from 00304d70 to 00304d7f has its CatchHandler @ 003063bc */
  FUN_00303910(&local_260);
  auVar36._8_8_ = extraout_RDX_02;
  auVar36._0_8_ = local_258;
  local_2d8 = local_260;
  puVar18 = (uint *)local_260;
  if (local_260 != (undefined1 (*) [16])0x0) {
    local_1b8 = local_250;
    pauStack_1b0 = pauStack_248;
    local_120 = (undefined1 (*) [16])local_240._0_8_;
    local_128 = (undefined1 (*) [16])local_240._8_8_;
    unaff_R13 = local_258;
    goto LAB_00304a68;
  }
  goto LAB_00305b5c;
LAB_00305b34:
  local_1f8._0_8_ = 3;
  pauVar17 = &local_1f8;
  auVar36 = FUN_004e2700(pauVar22);
  pauVar22 = pauVar17;
LAB_00305b59:
LAB_00305b5c:
  local_2d8 = (undefined1 (*) [16])0x0;
LAB_00304f5f:
  uVar11 = auVar36._0_8_;
  pauVar17 = pauVar22;
  if (local_2a8._0_8_ - 1 < 0xfffffffffffffffd) {
    (*(code *)PTR_free_00713af8)();
    auVar36._8_8_ = extraout_RDX_06;
    auVar36._0_8_ = uVar11;
    pauVar17 = pauVar22;
    pauVar27 = local_2e0;
  }
LAB_00304f73:
  pauVar22 = pauVar17;
  pauVar20 = (undefined1 (*) [16])puVar18;
  pauVar17 = auVar36._0_8_;
  pauVar23 = local_188;
joined_r0x00305bbb:
  puVar14 = local_2d0[-1] + 0xf;
  local_188 = pauVar23;
  if (puVar14 < (undefined1 *)0xfffffffffffffffd) {
    auVar37 = (*(code *)PTR_free_00713af8)();
    auVar36._8_8_ = auVar37._8_8_;
    auVar36._0_8_ = pauVar17;
    puVar14 = auVar37._0_8_;
    pauVar27 = pauVar23;
  }
  uVar11 = auVar36._8_8_;
  auVar6._8_8_ = uVar11;
  auVar6._0_8_ = puVar14;
  auVar38._8_8_ = uVar11;
  auVar38._0_8_ = puVar14;
  local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
  if (((local_2d8 != (undefined1 (*) [16])0x0) &&
      (auVar38 = auVar6, unaff_R13 != (undefined1 (*) [16])0x0)) &&
     (auVar38._0_8_ = (long)unaff_R13 * 0x20, (long)unaff_R13 * 0x21 != -0x31)) {
    pauVar27 = local_2d8 + (long)unaff_R13 * -2 + -2;
    auVar38 = (*(code *)PTR_free_00713af8)();
  }
  pauVar25 = in_R11;
  pauVar17 = auVar36._0_8_;
LAB_00305391:
  pauVar23 = auVar38._8_8_;
  local_240._8_8_ = auVar38._0_8_;
  pauVar16[3][8] = pauVar16[3][8] + '\x01';
  local_2a8._0_8_ = pauVar22;
  local_220 = local_48;
  pauStack_218 = pauStack_40;
  local_200 = (char)in_R10;
  local_260 = local_2d0;
  local_258 = pauVar17;
  local_250 = param_5;
  pauStack_248 = pauVar22;
  local_240._0_8_ = pauVar27;
  local_230 = pauVar23;
  local_228 = pauVar20;
  local_210 = param_6;
  pauStack_208 = pauVar25;
  local_1a8 = param_5;
  local_180 = (undefined1 (*) [16])local_240._8_8_;
                    /* try { // try from 0030541b to 00305422 has its CatchHandler @ 0030644c */
  pauVar13 = (undefined1 (*) [16])FUN_004e3830(pauVar16);
  local_1d8 = CONCAT71(uStack_1ff,local_200);
  local_1e8 = local_210;
  pauStack_1e0 = pauStack_208;
  local_1f8._8_8_ = pauStack_218;
  local_1f8._0_8_ = local_220;
  local_2e0 = pauVar27;
  local_2d8 = pauVar23;
  local_2c8 = unaff_R13;
  if (local_2d0 == (undefined1 (*) [16])0xfffffffffffffffe) {
    if (pauVar13 != (undefined1 (*) [16])0x0) {
      lVar19 = *(long *)*pauVar13;
      if (lVar19 == 1) {
        uVar15 = *(ulong *)(*pauVar13 + 8);
        if ((1 < ((uint)uVar15 & 3) - 2) && ((uVar15 & 3) != 0)) {
                    /* try { // try from 00305576 to 00305578 has its CatchHandler @ 00306386 */
          (**(code **)(uVar15 + 0x17))(uVar15 - 1);
        }
      }
      else {
LAB_00305470:
        local_1e8 = local_210;
        pauStack_1e0 = pauStack_208;
        if (lVar19 == 0) {
          if (*(long *)pauVar13[1] != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)(*pauVar13 + 8));
          }
        }
      }
LAB_00305579:
      (*(code *)PTR_free_00713af8)(pauVar13);
    }
  }
  else {
    uVar11 = local_2a8._0_8_;
    if (pauVar13 == (undefined1 (*) [16])0x0) {
      local_88 = local_210;
      pauStack_80 = pauStack_208;
      local_98 = local_220;
      pauStack_90 = pauStack_218;
      pauVar22 = local_1a8;
      lVar19 = local_2a8._0_8_;
      in_R11 = local_180;
      local_78 = local_1d8;
      goto LAB_003055a3;
    }
    if ((pauVar20 != (undefined1 (*) [16])0x0) && ((long)pauVar20 * 0x21 != -0x31)) {
      (*(code *)PTR_free_00713af8)(pauVar23 + (long)pauVar20 * -2 + -2);
    }
    if (0 < (long)local_2d0) {
      (*(code *)PTR_free_00713af8)(pauVar17);
    }
    local_2d0 = pauVar13;
    if (0 < (long)uVar11) {
      (*(code *)PTR_free_00713af8)(pauVar27);
    }
LAB_003054f4:
    pauVar17 = local_2d0;
  }
LAB_00305582:
  local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
  pauVar22 = local_268;
  lVar19 = local_270;
  pauVar27 = local_278;
  pauVar20 = local_290;
  in_R11 = local_280;
  pauVar23 = local_288;
LAB_003055a3:
  if (local_2d0 != (undefined1 (*) [16])0xfffffffffffffffe) {
    local_a0 = local_78;
    local_b0 = local_88;
    pauStack_a8 = pauStack_80;
    local_c0 = local_98;
    pauStack_b8 = pauStack_90;
    local_290 = pauVar20;
    local_288 = pauVar23;
    local_280 = in_R11;
    local_278 = pauVar27;
    local_270 = lVar19;
    local_268 = pauVar22;
    local_100 = local_2d0;
    pauStack_f8 = pauVar17;
    local_f0 = pauVar22;
    lStack_e8 = lVar19;
    local_e0 = pauVar27;
    pauStack_d8 = in_R11;
    local_d0 = pauVar23;
    uStack_c8 = pauVar20;
    puVar14 = (undefined1 *)FUN_0032ced0(local_148._0_8_,local_148._8_8_,local_2b0);
    in_R11 = pauVar25;
    if (local_160._8_8_ == 0) {
                    /* try { // try from 00305bc6 to 00305bda has its CatchHandler @ 00306365 */
      FUN_00223e20(&local_168,local_148);
      in_R11 = pauVar25;
    }
    pauVar27 = local_168;
    pauVar17 = (undefined1 (*) [16])local_160._0_8_;
    pauVar23 = (undefined1 (*) [16])((ulong)puVar14 >> 0x39);
    bVar21 = (byte)((ulong)puVar14 >> 0x38);
    bVar28 = bVar21 >> 1;
    auVar37 = ZEXT216(CONCAT11(bVar28,bVar28));
    auVar37 = pshuflw(auVar37,auVar37,0);
    auVar34._0_8_ = auVar37._0_8_;
    auVar34._8_4_ = auVar37._0_4_;
    auVar34._12_4_ = auVar37._4_4_;
    pauVar16 = (undefined1 (*) [16])0x0;
    lVar19 = 0;
    do {
      unaff_R13 = (undefined1 (*) [16])((ulong)puVar14 & (ulong)pauVar17);
      auVar37 = *(undefined1 (*) [16])(*unaff_R13 + (long)*pauVar27);
      auVar31[0] = -(auVar37[0] == auVar34[0]);
      auVar31[1] = -(auVar37[1] == auVar34[1]);
      auVar31[2] = -(auVar37[2] == auVar34[2]);
      auVar31[3] = -(auVar37[3] == auVar34[3]);
      auVar31[4] = -(auVar37[4] == auVar34[4]);
      auVar31[5] = -(auVar37[5] == auVar34[5]);
      auVar31[6] = -(auVar37[6] == auVar34[6]);
      auVar31[7] = -(auVar37[7] == auVar34[7]);
      auVar31[8] = -(auVar37[8] == auVar34[8]);
      auVar31[9] = -(auVar37[9] == auVar34[9]);
      auVar31[10] = -(auVar37[10] == auVar34[10]);
      auVar31[0xb] = -(auVar37[0xb] == auVar34[0xb]);
      auVar31[0xc] = -(auVar37[0xc] == auVar34[0xc]);
      auVar31[0xd] = -(auVar37[0xd] == auVar34[0xd]);
      auVar31[0xe] = -(auVar37[0xe] == auVar34[0xe]);
      auVar31[0xf] = -(auVar37[0xf] == auVar34[0xf]);
      uVar7 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe | (ushort)(auVar31[0xf] >> 7) << 0xf;
      uVar26 = (uint)uVar7;
      if (uVar7 != 0) {
        local_2a8 = auVar34;
        local_1c8 = auVar37;
        do {
          uVar9 = 0;
          for (uVar4 = uVar26; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar9 = uVar9 + 1;
          }
          uVar15 = (ulong)(*unaff_R13 + uVar9) & (ulong)pauVar17;
          local_2e0 = pauVar17;
          local_2c8 = pauVar16;
          if (local_1a0 == *(long *)pauVar27[uVar15 * -8 + -7]) {
            iVar8 = (*(code *)PTR_bcmp_00713b08)
                              (local_2b0,*(undefined8 *)(pauVar27[uVar15 * -8 + -8] + 8));
            if (iVar8 == 0) {
              lVar19 = *(long *)(pauVar27[uVar15 * -8 + -7] + 8);
              local_2a8._0_8_ = *(undefined8 *)pauVar27[uVar15 * -8 + -6];
              local_1a0 = *(long *)pauVar27[uVar15 * -8 + -5];
              local_2d8 = *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -5] + 8);
              lVar3 = *(long *)(pauVar27[uVar15 * -8 + -4] + 8);
              pauVar16 = *(undefined1 (**) [16])pauVar27[uVar15 * -8 + -3];
              *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -3] + 8) = local_c0;
              *(undefined1 (**) [16])pauVar27[uVar15 * -8 + -2] = pauStack_b8;
              *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -2] + 8) = local_b0;
              *(undefined1 (**) [16])pauVar27[uVar15 * -8 + -1] = pauStack_a8;
              *(undefined8 *)(pauVar27[uVar15 * -8 + -1] + 8) = local_a0;
              *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -7] + 8) = local_100;
              *(undefined1 (**) [16])pauVar27[uVar15 * -8 + -6] = pauStack_f8;
              *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -6] + 8) = local_f0;
              *(long *)pauVar27[uVar15 * -8 + -5] = lStack_e8;
              *(undefined1 (**) [16])(pauVar27[uVar15 * -8 + -5] + 8) = local_e0;
              *(undefined1 (**) [16])pauVar27[uVar15 * -8 + -4] = pauStack_d8;
              *(undefined4 *)(pauVar27[uVar15 * -8 + -4] + 8) = (undefined4)local_d0;
              *(undefined4 *)(pauVar27[uVar15 * -8 + -4] + 0xc) = local_d0._4_4_;
              *(undefined4 *)pauVar27[uVar15 * -8 + -3] = (undefined4)uStack_c8;
              *(undefined4 *)(pauVar27[uVar15 * -8 + -3] + 4) = uStack_c8._4_4_;
              if (local_2b8 != (undefined1 (*) [16])0x0) {
                (*(code *)PTR_free_00713af8)(local_2b0);
              }
              unaff_R13 = pauVar16;
              if (lVar19 != -2) {
                if ((pauVar16 != (undefined1 (*) [16])0x0) &&
                   (unaff_R13 = (undefined1 (*) [16])((long)pauVar16 * 0x21),
                   unaff_R13 != (undefined1 (*) [16])0xffffffffffffffcf)) {
                  (*(code *)PTR_free_00713af8)(lVar3 + (long)pauVar16 * -0x20 + -0x20);
                }
                if (0 < lVar19) {
                  (*(code *)PTR_free_00713af8)(local_2a8._0_8_);
                }
                if (0 < local_1a0) {
                  (*(code *)PTR_free_00713af8)(local_2d8);
                }
              }
              goto LAB_0030493e;
            }
          }
          uVar7 = (ushort)(uVar26 - 1) & (ushort)uVar26;
          uVar26 = CONCAT22((short)(uVar26 - 1 >> 0x10),uVar7);
          auVar34 = local_2a8;
          auVar37 = local_1c8;
          local_2d8 = pauVar23;
        } while (uVar7 != 0);
      }
      if (pauVar16 == (undefined1 (*) [16])0x1) {
LAB_0030575a:
        auVar35[0] = -(auVar37[0] == -1);
        auVar35[1] = -(auVar37[1] == -1);
        auVar35[2] = -(auVar37[2] == -1);
        auVar35[3] = -(auVar37[3] == -1);
        auVar35[4] = -(auVar37[4] == -1);
        auVar35[5] = -(auVar37[5] == -1);
        auVar35[6] = -(auVar37[6] == -1);
        auVar35[7] = -(auVar37[7] == -1);
        auVar35[8] = -(auVar37[8] == -1);
        auVar35[9] = -(auVar37[9] == -1);
        auVar35[10] = -(auVar37[10] == -1);
        auVar35[0xb] = -(auVar37[0xb] == -1);
        auVar35[0xc] = -(auVar37[0xc] == -1);
        auVar35[0xd] = -(auVar37[0xd] == -1);
        auVar35[0xe] = -(auVar37[0xe] == -1);
        auVar35[0xf] = -(auVar37[0xf] == 0xff);
        if ((((((((((((((((SUB161(auVar35 >> 7,0) & 1) != 0 || (SUB161(auVar35 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar35 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar35 >> 0x1f,0) & 1) != 0) || (SUB161(auVar35 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar35 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar35 >> 0x37,0) & 1) != 0) || (SUB161(auVar35 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar35 >> 0x47,0) & 1) != 0) || (SUB161(auVar35 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar35 >> 0x57,0) & 1) != 0) || (SUB161(auVar35 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar35 >> 0x67,0) & 1) != 0) || (SUB161(auVar35 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar35 >> 0x77,0) & 1) != 0) || auVar35[0xf] < '\0') goto LAB_003058b7;
        pauVar16 = (undefined1 (*) [16])0x1;
      }
      else {
        uVar7 = (ushort)(SUB161(auVar37 >> 7,0) & 1) | (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar37[0xf] >> 7) << 0xf;
        uVar26 = (uint)uVar7;
        if (uVar7 != 0) {
          uVar9 = 0;
          for (; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
            uVar9 = uVar9 + 1;
          }
          pauVar20 = (undefined1 (*) [16])((ulong)(*unaff_R13 + uVar9) & (ulong)pauVar17);
          goto LAB_0030575a;
        }
        pauVar16 = (undefined1 (*) [16])0x0;
      }
      puVar14 = unaff_R13[1] + lVar19;
      lVar19 = lVar19 + 0x10;
    } while( true );
  }
  local_118 = local_2b8;
LAB_00306309:
  pauVar17 = (undefined1 (*) [16])FUN_0021b8c0(pauVar17,pauVar16);
LAB_00305e5b:
  if (local_118 != (undefined1 (*) [16])0x0) {
    (*(code *)PTR_free_00713af8)(local_2b0);
  }
  lVar19 = local_160._0_8_;
  pauVar16 = local_168;
  pauVar27 = local_150;
  goto joined_r0x00305e79;
LAB_003058b7:
  bVar28 = (*pauVar20)[(long)*pauVar27];
  if (-1 < (char)bVar28) {
    auVar37 = *pauVar27;
    uVar26 = 0;
    for (uVar9 = (uint)(ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar37[0xf] >> 7) << 0xf); (uVar9 & 1) == 0;
        uVar9 = uVar9 >> 1 | 0x80000000) {
      uVar26 = uVar26 + 1;
    }
    pauVar20 = (undefined1 (*) [16])(ulong)uVar26;
    bVar28 = (*pauVar20)[(long)*pauVar27];
  }
  bVar21 = bVar21 >> 1;
  (*pauVar20)[(long)*pauVar27] = bVar21;
  pauVar27[1][(ulong)(pauVar20 + -1) & (ulong)pauVar17] = bVar21;
  local_150 = (undefined1 (*) [16])((long)local_150 - DAT_00152fa8);
  local_160._8_8_ = local_160._8_8_ - (ulong)(bVar28 & 1);
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -8] = local_2b8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -8] + 8) = local_2b0;
  *(long *)pauVar27[(long)pauVar20 * -8 + -7] = local_1a0;
  *(undefined8 *)(pauVar27[(long)pauVar20 * -8 + -1] + 8) = local_a0;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -7] + 8) = local_100;
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -6] = pauStack_f8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -6] + 8) = local_f0;
  *(long *)pauVar27[(long)pauVar20 * -8 + -5] = lStack_e8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -5] + 8) = local_e0;
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -4] = pauStack_d8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -4] + 8) = local_d0;
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -3] = uStack_c8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -3] + 8) = local_c0;
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -2] = pauStack_b8;
  *(undefined1 (**) [16])(pauVar27[(long)pauVar20 * -8 + -2] + 8) = local_b0;
  *(undefined1 (**) [16])pauVar27[(long)pauVar20 * -8 + -1] = pauStack_a8;
LAB_0030493e:
                    /* try { // try from 0030493e to 00304942 has its CatchHandler @ 0030648a */
  FUN_00325a40(&local_118,&local_178);
  pauVar16 = local_178;
  local_2b0 = local_110;
  if (local_118 != (undefined1 (*) [16])0xfffffffffffffffe) {
    local_2b8 = local_118;
    if (local_118 != (undefined1 (*) [16])0xffffffffffffffff) {
      puVar18 = *(uint **)local_178[2];
      pauVar27 = *(undefined1 (**) [16])(local_178[2] + 8);
      if (pauVar27 < puVar18) {
        lVar19 = *(long *)(local_178[1] + 8);
        while( true ) {
          uVar15 = (ulong)(byte)(*pauVar27)[lVar19];
          if (0x3a < uVar15) goto LAB_003062c0;
          if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) break;
          pauVar27 = (undefined1 (*) [16])(*pauVar27 + 1);
          *(undefined1 (**) [16])(local_178[2] + 8) = pauVar27;
          if ((undefined1 (*) [16])puVar18 == pauVar27) goto LAB_00306035;
        }
        if (uVar15 != 0x3a) {
LAB_003062c0:
          local_260 = (undefined1 (*) [16])&DAT_00000006;
                    /* try { // try from 003062cc to 0030635f has its CatchHandler @ 00306468 */
          pauVar17 = (undefined1 (*) [16])FUN_004e2700(local_178,&local_260);
          goto LAB_00305e5b;
        }
        pauVar27 = (undefined1 (*) [16])(*pauVar27 + 1);
        *(undefined1 (**) [16])(local_178[2] + 8) = pauVar27;
        if (puVar18 <= pauVar27) {
LAB_00305e3a:
          local_260 = (undefined1 (*) [16])&DAT_00000005;
                    /* try { // try from 00305e46 to 00305e5a has its CatchHandler @ 00306468 */
          pauVar17 = (undefined1 (*) [16])FUN_004e2700(local_178,&local_260);
          goto LAB_00305e5b;
        }
        while( true ) {
          bVar21 = (*pauVar27)[lVar19];
          if ((0x20 < (ulong)bVar21) || ((0x100002600U >> ((ulong)bVar21 & 0x3f) & 1) == 0)) break;
          pauVar27 = (undefined1 (*) [16])(*pauVar27 + 1);
          *(undefined1 (**) [16])(local_178[2] + 8) = pauVar27;
          if ((undefined1 (*) [16])puVar18 == pauVar27) goto LAB_00305e3a;
        }
        local_1a0 = local_108;
        if (bVar21 == 0x5b) {
          pcVar1 = local_178[3] + 8;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            local_260 = (undefined1 (*) [16])&DAT_00000018;
            pauVar17 = (undefined1 (*) [16])FUN_004e2700(local_178,&local_260);
            goto LAB_00305e5b;
          }
          *(undefined1 **)(local_178[2] + 8) = *pauVar27 + 1;
          local_1b8 = local_178;
          pauStack_1b0 = (undefined1 (*) [16])CONCAT71(pauStack_1b0._1_7_,1);
                    /* try { // try from 00304eb5 to 00304f0d has its CatchHandler @ 00306466 */
          cVar24 = (char)&local_260;
          pauVar27 = (undefined1 (*) [16])&local_1b8;
          auVar37 = FUN_002cd610();
          pauVar20 = (undefined1 (*) [16])puVar18;
          if ((char)local_260 == '\x01') {
LAB_00304ed4:
            local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
            local_210 = pauVar27;
            pauVar27 = param_5;
            pauVar22 = in_R10;
            pauVar17 = local_258;
          }
          else {
            if (local_260._1_1_ == '\x01') {
              cVar24 = (char)&local_260;
              pauVar27 = local_1b8;
              FUN_00303910();
              auVar37._8_8_ = extraout_RDX_05;
              auVar37._0_8_ = local_260;
              pauVar20 = (undefined1 (*) [16])puVar18;
              if (local_260 == (undefined1 (*) [16])0x0) goto LAB_00304ed4;
              local_2e0 = local_260;
              local_2a8._0_8_ = local_240._0_8_;
              local_1f8._8_8_ = pauStack_248;
              local_1f8._0_8_ = local_250;
              pauVar20 = local_258;
              pauVar27 = (undefined1 (*) [16])local_240._8_8_;
            }
            else {
              if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                auVar37 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
              }
              else {
                    /* try { // try from 00305bf5 to 00305bf9 has its CatchHandler @ 00306466 */
                auVar37 = FUN_006d1ac0();
                *(long *)(in_FS_OFFSET + -0x10) = auVar37._8_8_;
                *(undefined1 *)(in_FS_OFFSET + -8) = 1;
              }
              pauVar27 = auVar37._8_8_;
              local_2a8._0_8_ = auVar37._0_8_;
              *(long *)(in_FS_OFFSET + -0x18) = auVar37._0_8_ + 1;
              local_1f8 = (undefined1  [16])0x0;
              pauVar20 = (undefined1 (*) [16])0x0;
              local_2e0 = (undefined1 (*) [16])&DAT_00152dd0;
            }
                    /* try { // try from 0030501c to 003050c9 has its CatchHandler @ 00306404 */
            auVar37._8_8_ = pauVar27;
            auVar37._0_8_ = local_2e0;
            cVar24 = (char)&local_260;
            pauVar27 = (undefined1 (*) [16])&local_1b8;
            auVar39 = FUN_002cd610();
            if ((char)local_260 == '\x01') {
LAB_003050d8:
              pauVar23 = local_258;
            }
            else {
              if (local_260._1_1_ == '\x01') {
                cVar24 = (char)&local_260;
                pauVar27 = local_1b8;
                auVar39 = FUN_002f36d0();
                auVar5 = local_1c8;
                if ((char)local_260 == '\x01') goto LAB_003050d8;
                local_1c8._1_3_ = 0;
                local_1c8[0] = local_260._1_1_;
                local_1c8._4_12_ = auVar5._4_12_;
              }
              else {
                auVar5._12_4_ = 0;
                auVar5._0_12_ = local_1c8._4_12_;
                local_1c8 = auVar5 << 0x20;
              }
              cVar24 = (char)&local_260;
              pauVar27 = (undefined1 (*) [16])&local_1b8;
              auVar39 = FUN_002cd610();
              if ((char)local_260 == '\x01') goto LAB_003050d8;
              local_2d0 = (undefined1 (*) [16])0xffffffffffffffff;
              if (local_260._1_1_ == '\x01') {
                    /* try { // try from 003059b1 to 003059bd has its CatchHandler @ 00306404 */
                cVar24 = (char)&local_260;
                pauVar27 = local_1b8;
                FUN_002f90e0();
                auVar39._8_8_ = extraout_RDX_07;
                auVar39._0_8_ = local_260;
                local_2d0 = local_260;
                pauVar23 = local_258;
                if (local_260 != (undefined1 (*) [16])0xfffffffffffffffe) {
                  local_2c8 = local_250;
                  pauVar17 = local_258;
                  goto LAB_003059ea;
                }
              }
              else {
LAB_003059ea:
                    /* try { // try from 003059ea to 00305a56 has its CatchHandler @ 003063d2 */
                cVar24 = (char)&local_260;
                pauVar27 = (undefined1 (*) [16])&local_1b8;
                FUN_002cd610();
                if ((char)local_260 != '\x01') {
                  param_6 = (undefined1 (*) [16])0xfffffffffffffffe;
                  if (local_260._1_1_ == '\x01') {
                    cVar24 = (char)&local_260;
                    pauVar27 = local_1b8;
                    FUN_002f90e0();
                    local_2d8 = local_258;
                    puVar18 = (uint *)local_260;
                    uVar11 = extraout_RDX_09;
                    if (local_260 == (undefined1 (*) [16])0xfffffffffffffffe) goto LAB_00305a16;
                    param_6 = local_260;
                    in_R11 = local_250;
                  }
                  if (param_6 == (undefined1 (*) [16])0xfffffffffffffffe) {
                    param_6 = (undefined1 (*) [16])0xffffffffffffffff;
                  }
                  local_138 = (undefined1 (*) [16])local_1f8._0_8_;
                  pauStack_130 = (undefined1 (*) [16])local_1f8._8_8_;
                  cVar24 = local_1c8[0];
                  local_210 = (undefined1 (*) [16])local_2a8._0_8_;
                  pauVar27 = local_2d8;
                  pauVar22 = local_2c8;
                  goto LAB_00305119;
                }
                uVar11 = extraout_RDX_08;
LAB_00305a16:
                pauVar23 = local_258;
                auVar39._8_8_ = uVar11;
                auVar39._0_8_ = local_258;
                if (0 < (long)local_2d0) {
                  auVar39 = (*(code *)PTR_free_00713af8)();
                  cVar24 = (char)pauVar17;
                }
              }
            }
            if (pauVar20 == (undefined1 (*) [16])0x0) {
              auVar37 = auVar39;
            }
            else {
              auVar37._8_8_ = auVar39._8_8_;
              auVar37._0_8_ = (long)pauVar20 * 0x20;
              puVar18 = (uint *)((long)pauVar20 * 0x21);
              if ((undefined1 (*) [16])puVar18 != (undefined1 (*) [16])0xffffffffffffffcf) {
                cVar24 = (char)local_2e0 + (char)pauVar20 * -0x20 + -0x20;
                auVar37 = (*(code *)PTR_free_00713af8)();
              }
            }
            pauVar20 = (undefined1 (*) [16])puVar18;
            local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
            local_210 = pauVar27;
            pauVar27 = param_5;
            pauVar22 = in_R10;
            pauVar17 = pauVar23;
          }
LAB_00305119:
          pauStack_208 = auVar37._8_8_;
          pauVar23 = auVar37._0_8_;
          pauVar16[3][8] = pauVar16[3][8] + '\x01';
          local_2a8._0_8_ = param_6;
          local_220 = local_138;
          pauStack_218 = pauStack_130;
          param_5 = pauVar27;
          in_R10 = pauVar22;
          pauVar25 = in_R11;
          local_260 = local_2d0;
          local_258 = pauVar17;
          local_250 = pauVar22;
          pauStack_248 = param_6;
          local_240._0_8_ = pauVar27;
          local_240._8_8_ = in_R11;
          local_230 = pauVar23;
          local_228 = pauVar20;
          local_200 = cVar24;
                    /* try { // try from 003051a0 to 003051a7 has its CatchHandler @ 00306437 */
          pauVar13 = (undefined1 (*) [16])FUN_004e38d0(pauVar16);
          local_1d8 = CONCAT71(uStack_1ff,local_200);
          local_1e8 = local_210;
          pauStack_1e0 = pauStack_208;
          local_1f8._8_8_ = pauStack_218;
          local_1f8._0_8_ = local_220;
          local_2e0 = pauVar23;
          local_2d8 = pauVar27;
          local_2c8 = pauVar22;
          if (local_2d0 == (undefined1 (*) [16])0xfffffffffffffffe) {
            if (pauVar13 != (undefined1 (*) [16])0x0) {
              lVar19 = *(long *)*pauVar13;
              if (lVar19 != 1) goto LAB_00305470;
              uVar15 = *(ulong *)(*pauVar13 + 8);
              if ((1 < ((uint)uVar15 & 3) - 2) && ((uVar15 & 3) != 0)) {
                    /* try { // try from 0030521a to 0030521c has its CatchHandler @ 00306384 */
                (**(code **)(uVar15 + 0x17))(uVar15 - 1);
              }
              goto LAB_00305579;
            }
            goto LAB_00305582;
          }
          if (pauVar13 != (undefined1 (*) [16])0x0) {
            if ((pauVar20 != (undefined1 (*) [16])0x0) && ((long)pauVar20 * 0x21 != -0x31)) {
              (*(code *)PTR_free_00713af8)(pauVar23 + (long)pauVar20 * -2 + -2);
            }
            if (0 < (long)local_2d0) {
              (*(code *)PTR_free_00713af8)(pauVar17);
            }
            local_2d0 = pauVar13;
            if (0 < (long)local_2a8._0_8_) {
              (*(code *)PTR_free_00713af8)(pauVar27);
              pauVar17 = pauVar13;
              goto LAB_00305582;
            }
            goto LAB_003054f4;
          }
          local_88 = local_210;
          pauStack_80 = pauStack_208;
          local_98 = local_220;
          pauStack_90 = pauStack_218;
          lVar19 = local_2a8._0_8_;
          local_78 = local_1d8;
          goto LAB_003055a3;
        }
        if (bVar21 == 0x7b) {
          pcVar1 = local_178[3] + 8;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 != '\0') {
            *(undefined1 **)(local_178[2] + 8) = *pauVar27 + 1;
            local_138 = local_178;
            pauStack_130 = (undefined1 (*) [16])CONCAT71(pauStack_130._1_7_,1);
            cVar24 = '\x02';
            local_2a8._0_8_ = 0xfffffffffffffffe;
            local_2d0 = (undefined1 (*) [16])0xfffffffffffffffe;
            local_2d8 = (undefined1 (*) [16])0x0;
LAB_00304a68:
            local_1c8[0] = cVar24;
LAB_00304a80:
                    /* try { // try from 00304a80 to 00304c17 has its CatchHandler @ 00306492 */
            pauVar17 = (undefined1 (*) [16])&local_138;
            FUN_002cd880(&local_260);
            pauVar22 = local_138;
            auVar36._8_8_ = extraout_RDX;
            auVar36._0_8_ = local_258;
            pauVar27 = local_2e0;
            if ((char)local_260 == '\x01') {
              pauVar22 = pauVar17;
              goto LAB_00304f5f;
            }
            if (local_260._1_1_ != '\x01') {
              if (local_2d8 == (undefined1 (*) [16])0x0) {
                if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                  auVar37 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
                }
                else {
                    /* try { // try from 00305c14 to 00305dbf has its CatchHandler @ 0030637f */
                  auVar37 = FUN_006d1ac0();
                  *(long *)(in_FS_OFFSET + -0x10) = auVar37._8_8_;
                  *(undefined1 *)(in_FS_OFFSET + -8) = 1;
                }
                local_128 = auVar37._8_8_;
                local_120 = auVar37._0_8_;
                *(undefined1 **)(in_FS_OFFSET + -0x18) = *auVar37._0_8_ + 1;
                ppauVar12 = (undefined1 (**) [16])&DAT_00711c68;
                local_2d8 = (undefined1 (*) [16])&DAT_00152dd0;
                pauVar20 = (undefined1 (*) [16])0x0;
                bVar21 = local_1c8[0];
              }
              else {
                ppauVar12 = &local_1b8;
                pauVar20 = unaff_R13;
                bVar21 = local_1c8[0];
              }
              auVar38._8_8_ = local_2d8;
              auVar38._0_8_ = local_180;
              local_48 = *ppauVar12;
              pauStack_40 = ppauVar12[1];
              in_R10 = (undefined1 (*) [16])((ulong)bVar21 & 0xffffffffffffff01);
              if (local_2d0 == (undefined1 (*) [16])0xfffffffffffffffe) {
                local_2d0 = (undefined1 (*) [16])0xffffffffffffffff;
              }
              pauVar22 = (undefined1 (*) [16])local_2a8._0_8_;
              if ((undefined1 (*) [16])local_2a8._0_8_ == (undefined1 (*) [16])0xfffffffffffffffe) {
                pauVar22 = (undefined1 (*) [16])0xffffffffffffffff;
              }
              param_5 = local_1a8;
              param_6 = local_120;
              pauVar25 = local_128;
              pauVar17 = local_188;
              goto LAB_00305391;
            }
            pauVar17 = (undefined1 (*) [16])(local_138[1] + 8);
            *(long *)(local_138[2] + 8) = *(long *)(local_138[2] + 8) + 1;
            *(undefined8 *)local_138[1] = 0;
            pauVar20 = pauVar17;
            FUN_00687f00(&local_260,pauVar17,local_138);
            auVar36._8_8_ = extraout_RDX_00;
            auVar36._0_8_ = local_258;
            if ((int)local_260 != 2) {
              puVar18 = &switchD_00304b1b::switchdataD_00157be8;
              cVar24 = local_1c8[0];
              switch(local_250) {
              case (undefined1 (*) [16])0x8:
                if (*(long *)*local_258 == 0x7365696c696d6166) {
                  if (local_2d8 != (undefined1 (*) [16])0x0) {
                    local_1f8._8_8_ = 8;
                    local_1f8._0_8_ = "families";
                    local_260 = &local_1f8;
                    local_258 = (undefined1 (*) [16])&LAB_0062ad60;
                    pauVar17 = (undefined1 (*) [16])&local_260;
                    auVar36 = FUN_00683ec0(&DAT_00161cc1);
                    goto LAB_00305b8b;
                  }
                  puVar18 = *(uint **)pauVar22[2];
                  pauVar20 = *(undefined1 (**) [16])(pauVar22[2] + 8);
                  if (puVar18 <= pauVar20) goto LAB_00305b34;
                  lVar19 = *(long *)*pauVar17;
                  goto LAB_00304c8c;
                }
                break;
              case (undefined1 (*) [16])0xe:
                puVar18 = (uint *)(*(ulong *)(*local_258 + 6) ^ 0x6c72755f6e6f6974 |
                                  *(ulong *)*local_258 ^ 0x69746164696c6176);
                if ((undefined1 (*) [16])puVar18 == (undefined1 (*) [16])0x0) goto LAB_00304cbd;
                break;
              case (undefined1 (*) [16])0x13:
                auVar29[0] = -((*local_258)[0] == s_validation_requi_00153240[0]);
                auVar29[1] = -((*local_258)[1] == s_validation_requi_00153240[1]);
                auVar29[2] = -((*local_258)[2] == s_validation_requi_00153240[2]);
                auVar29[3] = -((*local_258)[3] == s_validation_requi_00153240[3]);
                auVar29[4] = -((*local_258)[4] == s_validation_requi_00153240[4]);
                auVar29[5] = -((*local_258)[5] == s_validation_requi_00153240[5]);
                auVar29[6] = -((*local_258)[6] == s_validation_requi_00153240[6]);
                auVar29[7] = -((*local_258)[7] == s_validation_requi_00153240[7]);
                auVar29[8] = -((*local_258)[8] == s_validation_requi_00153240[8]);
                auVar29[9] = -((*local_258)[9] == s_validation_requi_00153240[9]);
                auVar29[10] = -((*local_258)[10] == s_validation_requi_00153240[10]);
                auVar29[0xb] = -((*local_258)[0xb] == s_validation_requi_00153240[0xb]);
                auVar29[0xc] = -((*local_258)[0xc] == s_validation_requi_00153240[0xc]);
                auVar29[0xd] = -((*local_258)[0xd] == s_validation_requi_00153240[0xd]);
                auVar29[0xe] = -((*local_258)[0xe] == s_validation_requi_00153240[0xe]);
                auVar29[0xf] = -((*local_258)[0xf] == s_validation_requi_00153240[0xf]);
                auVar32[0] = -((*local_258)[3] == s_idation_required_001550b0[0]);
                auVar32[1] = -((*local_258)[4] == s_idation_required_001550b0[1]);
                auVar32[2] = -((*local_258)[5] == s_idation_required_001550b0[2]);
                auVar32[3] = -((*local_258)[6] == s_idation_required_001550b0[3]);
                auVar32[4] = -((*local_258)[7] == s_idation_required_001550b0[4]);
                auVar32[5] = -((*local_258)[8] == s_idation_required_001550b0[5]);
                auVar32[6] = -((*local_258)[9] == s_idation_required_001550b0[6]);
                auVar32[7] = -((*local_258)[10] == s_idation_required_001550b0[7]);
                auVar32[8] = -((*local_258)[0xb] == s_idation_required_001550b0[8]);
                auVar32[9] = -((*local_258)[0xc] == s_idation_required_001550b0[9]);
                auVar32[10] = -((*local_258)[0xd] == s_idation_required_001550b0[10]);
                auVar32[0xb] = -((*local_258)[0xe] == s_idation_required_001550b0[0xb]);
                auVar32[0xc] = -((*local_258)[0xf] == s_idation_required_001550b0[0xc]);
                auVar32[0xd] = -(local_258[1][0] == s_idation_required_001550b0[0xd]);
                auVar32[0xe] = -(local_258[1][1] == s_idation_required_001550b0[0xe]);
                auVar32[0xf] = -(local_258[1][2] == s_idation_required_001550b0[0xf]);
                auVar32 = auVar32 & auVar29;
                if ((ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) != 0xffff) break;
                if (local_1c8[0] == '\x02') {
                  puVar18 = *(uint **)pauVar22[2];
                  pauVar20 = *(undefined1 (**) [16])(pauVar22[2] + 8);
                  if (pauVar20 < puVar18) {
                    lVar19 = *(long *)*pauVar17;
                    while( true ) {
                      uVar15 = (ulong)(byte)(*pauVar20)[lVar19];
                      if (0x3a < uVar15) goto LAB_00305dc5;
                      if ((0x100002600U >> (uVar15 & 0x3f) & 1) == 0) break;
                      pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
                      *(undefined1 (**) [16])(pauVar22[2] + 8) = pauVar20;
                      if ((undefined1 (*) [16])puVar18 == pauVar20) goto LAB_00305b6f;
                    }
                    if (uVar15 == 0x3a) {
                      *(undefined1 **)(pauVar22[2] + 8) = *pauVar20 + 1;
                    /* try { // try from 00304c3a to 00304c49 has its CatchHandler @ 003063cd */
                      FUN_002f36d0(local_1f8);
                      if (local_1f8[0] != '\x01') goto code_r0x00304c58;
                      auVar36._8_8_ = extraout_RDX_01;
                      auVar36._0_8_ = local_1f8._8_8_;
                      goto LAB_00304f5f;
                    }
LAB_00305dc5:
                    local_260 = (undefined1 (*) [16])&DAT_00000006;
                    /* try { // try from 00305dd1 to 00305de0 has its CatchHandler @ 0030637a */
                    pauVar17 = (undefined1 (*) [16])&local_260;
                    auVar36 = FUN_004e2700(pauVar22);
                  }
                  else {
LAB_00305b6f:
                    local_260 = (undefined1 (*) [16])0x3;
                    /* try { // try from 00305b7b to 00305b8a has its CatchHandler @ 0030637a */
                    pauVar17 = (undefined1 (*) [16])&local_260;
                    auVar36 = FUN_004e2700(pauVar22);
                  }
                }
                else {
                  local_1f8._8_8_ = 0x13;
                  local_1f8._0_8_ = "validation_requiredauth_permanentrate_limited_generic";
                  local_260 = &local_1f8;
                  local_258 = (undefined1 (*) [16])&LAB_0062ad60;
                  pauVar17 = (undefined1 (*) [16])&local_260;
                  auVar36 = FUN_00683ec0(&DAT_00161cc1);
                }
                goto LAB_00305b8b;
              case (undefined1 (*) [16])0x14:
                auVar30[0] = -((*local_258)[0] == DAT_00153b10);
                auVar30[1] = -((*local_258)[1] == UNK_00153b11);
                auVar30[2] = -((*local_258)[2] == UNK_00153b12);
                auVar30[3] = -((*local_258)[3] == UNK_00153b13);
                auVar30[4] = -((*local_258)[4] == UNK_00153b14);
                auVar30[5] = -((*local_258)[5] == UNK_00153b15);
                auVar30[6] = -((*local_258)[6] == UNK_00153b16);
                auVar30[7] = -((*local_258)[7] == UNK_00153b17);
                auVar30[8] = -((*local_258)[8] == UNK_00153b18);
                auVar30[9] = -((*local_258)[9] == UNK_00153b19);
                auVar30[10] = -((*local_258)[10] == UNK_00153b1a);
                auVar30[0xb] = -((*local_258)[0xb] == UNK_00153b1b);
                auVar30[0xc] = -((*local_258)[0xc] == UNK_00153b1c);
                auVar30[0xd] = -((*local_258)[0xd] == UNK_00153b1d);
                auVar30[0xe] = -((*local_258)[0xe] == UNK_00153b1e);
                auVar30[0xf] = -((*local_258)[0xf] == UNK_00153b1f);
                uVar2 = *(undefined4 *)local_258[1];
                auVar33[0] = -((char)uVar2 == DAT_00153110);
                auVar33[1] = -((char)((uint)uVar2 >> 8) == UNK_00153111);
                auVar33[2] = -((char)((uint)uVar2 >> 0x10) == UNK_00153112);
                auVar33[3] = -((char)((uint)uVar2 >> 0x18) == UNK_00153113);
                auVar33[4] = -(UNK_00153114 == '\0');
                auVar33[5] = -(UNK_00153115 == '\0');
                auVar33[6] = -(UNK_00153116 == '\0');
                auVar33[7] = -(UNK_00153117 == '\0');
                auVar33[8] = -(UNK_00153118 == '\0');
                auVar33[9] = -(UNK_00153119 == '\0');
                auVar33[10] = -(UNK_0015311a == '\0');
                auVar33[0xb] = -(UNK_0015311b == '\0');
                auVar33[0xc] = -(UNK_0015311c == '\0');
                auVar33[0xd] = -(UNK_0015311d == '\0');
                auVar33[0xe] = -(UNK_0015311e == '\0');
                auVar33[0xf] = -(UNK_0015311f == '\0');
                auVar33 = auVar33 & auVar30;
                if ((ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar33[0xf] >> 7) << 0xf) == 0xffff) {
                  if (local_2a8._0_8_ != -2) {
                    local_1f8._8_8_ = 0x14;
                    local_1f8._0_8_ = "auth_permanent_error";
                    local_260 = &local_1f8;
                    local_258 = (undefined1 (*) [16])&LAB_0062ad60;
                    pauVar17 = (undefined1 (*) [16])&local_260;
                    auVar36 = FUN_00683ec0(&DAT_00161cc1);
                    goto LAB_00305b8b;
                  }
                  puVar18 = *(uint **)pauVar22[2];
                  pauVar27 = *(undefined1 (**) [16])(pauVar22[2] + 8);
                  if (puVar18 <= pauVar27) goto LAB_00305b07;
                  lVar19 = *(long *)*pauVar17;
                  goto LAB_00304d2e;
                }
              }
              auVar36 = FUN_00329580(pauVar22);
              if (auVar36._0_8_ == 0) goto LAB_00304a80;
            }
            pauVar22 = pauVar20;
            goto LAB_00304f5f;
          }
          local_260 = (undefined1 (*) [16])&DAT_00000018;
          pauVar17 = (undefined1 (*) [16])FUN_004e2700(local_178,&local_260);
          goto LAB_00305e5b;
        }
        pauVar17 = (undefined1 (*) [16])FUN_004e30e0(local_178,&local_2b9,&DAT_007059b8);
        goto LAB_00306309;
      }
LAB_00306035:
      local_260 = (undefined1 (*) [16])0x3;
                    /* try { // try from 00306041 to 00306055 has its CatchHandler @ 00306468 */
      pauVar17 = (undefined1 (*) [16])FUN_004e2700(local_178,&local_260);
      goto LAB_00305e5b;
    }
    local_68 = (undefined1 (*) [16])local_160._8_8_;
    pauStack_60 = local_150;
    local_58 = local_148;
    goto LAB_00305faa;
  }
  pauVar17 = local_110;
  lVar19 = local_160._0_8_;
  pauVar16 = local_168;
  pauVar27 = local_150;
joined_r0x00305e79:
  local_168 = pauVar16;
  local_150 = pauVar27;
  if (lVar19 != 0) {
    if (pauVar27 != (undefined1 (*) [16])0x0) {
      auVar37 = *pauVar16;
      pauVar20 = pauVar16 + 1;
      uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar37[0xf] >> 7) << 0xf);
      do {
        if ((short)uVar26 == 0) {
          do {
            auVar37 = *pauVar20;
            pauVar16 = pauVar16 + -0x80;
            pauVar20 = pauVar20 + 1;
            uVar26 = (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar37[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar26 == 0);
        }
        iVar8 = 0;
        for (uVar9 = uVar26; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
          iVar8 = iVar8 + 1;
        }
        uVar9 = iVar8 << 7;
        if (*(long *)((long)pauVar16 + (-0x80 - (ulong)uVar9)) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar16 + (-0x78 - (ulong)uVar9)));
        }
        lVar3 = *(long *)((long)pauVar16 + (-0x30 - (ulong)uVar9));
        if ((lVar3 != 0) && (lVar3 * 0x21 != -0x31)) {
          (*(code *)PTR_free_00713af8)
                    (*(long *)((long)pauVar16 + (-0x38 - (ulong)uVar9)) + lVar3 * -0x20 + -0x20);
        }
        if (0 < *(long *)((long)pauVar16 + (-0x68 - (ulong)uVar9))) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar16 + (-0x60 - (ulong)uVar9)));
        }
        if (0 < *(long *)((long)pauVar16 + (-0x50 - (ulong)uVar9))) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar16 + (-0x48 - (ulong)uVar9)));
        }
        uVar26 = uVar26 - 1 & uVar26;
        pauVar27 = (undefined1 (*) [16])(pauVar27[-1] + 0xf);
      } while (pauVar27 != (undefined1 (*) [16])0x0);
    }
    if (lVar19 * 0x81 != -0x91) {
      (*(code *)PTR_free_00713af8)(local_168 + lVar19 * -8 + -8);
    }
  }
  pauVar27 = (undefined1 (*) [16])0x0;
LAB_00305faa:
  param_2 = local_198;
  local_198[3][8] = local_198[3][8] + '\x01';
  local_250 = local_68;
  pauStack_248 = pauStack_60;
  local_260 = pauVar27;
  local_258 = pauVar17;
  local_240 = local_58;
                    /* try { // try from 00305fe1 to 00305fe8 has its CatchHandler @ 00306470 */
  pauVar16 = (undefined1 (*) [16])FUN_004e3830(local_198);
  if (pauVar27 == (undefined1 (*) [16])0x0) {
    pauVar20 = pauVar16;
    pauVar16 = pauVar17;
LAB_0030605e:
    if (!(pauVar20 == (undefined1 (*) [16])0x0 || pauVar27 != (undefined1 (*) [16])0x0)) {
      if (*(long *)*pauVar20 == 1) {
        uVar15 = *(ulong *)(*pauVar20 + 8);
        if ((1 < ((uint)uVar15 & 3) - 2) && ((uVar15 & 3) != 0)) {
                    /* try { // try from 00306245 to 00306247 has its CatchHandler @ 003063f0 */
          (**(code **)(uVar15 + 0x17))(uVar15 - 1);
        }
      }
      else if ((*(long *)*pauVar20 == 0) && (*(long *)pauVar20[1] != 0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(*pauVar20 + 8));
      }
LAB_0030624e:
      (*(code *)PTR_free_00713af8)(pauVar20);
    }
  }
  else {
    if (pauVar16 == (undefined1 (*) [16])0x0) {
      local_190[2] = local_250;
      local_190[3] = pauStack_248;
      *(undefined1 (*) [16])(local_190 + 4) = local_58;
      *local_190 = pauVar27;
      local_190[1] = pauVar17;
      return;
    }
    if (pauVar17 != (undefined1 (*) [16])0x0) {
      local_2b8 = pauVar27;
      local_2b0 = pauVar16;
      if (pauStack_248 != (undefined1 (*) [16])0x0) {
        auVar37 = *pauVar27;
        pauVar16 = pauVar27 + 1;
        uVar26 = ~(uint)(ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar37[0xf] >> 7) << 0xf);
        pauVar20 = pauStack_248;
        do {
          if ((short)uVar26 == 0) {
            do {
              auVar37 = *pauVar16;
              pauVar27 = pauVar27 + -0x80;
              pauVar16 = pauVar16 + 1;
              uVar26 = (ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar37[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar26 == 0);
          }
          iVar8 = 0;
          for (uVar9 = uVar26; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            iVar8 = iVar8 + 1;
          }
          uVar9 = iVar8 << 7;
          if (*(long *)((long)pauVar27 + (-0x80 - (ulong)uVar9)) != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar27 + (-0x78 - (ulong)uVar9)));
          }
          lVar19 = *(long *)((long)pauVar27 + (-0x30 - (ulong)uVar9));
          if ((lVar19 != 0) && (lVar19 * 0x21 != -0x31)) {
            (*(code *)PTR_free_00713af8)
                      (*(long *)((long)pauVar27 + (-0x38 - (ulong)uVar9)) + lVar19 * -0x20 + -0x20);
          }
          if (0 < *(long *)((long)pauVar27 + (-0x68 - (ulong)uVar9))) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar27 + (-0x60 - (ulong)uVar9)));
          }
          if (0 < *(long *)((long)pauVar27 + (-0x50 - (ulong)uVar9))) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar27 + (-0x48 - (ulong)uVar9)));
          }
          uVar26 = uVar26 - 1 & uVar26;
          pauVar20 = (undefined1 (*) [16])(pauVar20[-1] + 0xf);
        } while (pauVar20 != (undefined1 (*) [16])0x0);
      }
      param_2 = local_198;
      pauVar20 = local_2b0;
      pauVar27 = local_2b8;
      pauVar16 = local_2b0;
      if ((long)pauVar17 * 0x81 == -0x91) goto LAB_0030605e;
      pauVar20 = local_2b8 + (long)pauVar17 * -8 + -8;
      goto LAB_0030624e;
    }
  }
LAB_0030625a:
  uVar11 = FUN_0021b8c0(pauVar16,param_2);
LAB_00306265:
  local_190[1] = uVar11;
  *local_190 = 0;
  return;
}

