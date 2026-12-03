// FUN_0061a850

/* WARNING: Type propagation algorithm not settling */

ulong *******
FUN_0061a850(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            ulong *******param_5,ulong *******param_6)

{
  ulong ******ppppppuVar1;
  ulong ******ppppppuVar2;
  ulong *****pppppuVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong *******pppppppuVar7;
  ulong *******pppppppuVar8;
  byte bVar9;
  char cVar10;
  ulong *******pppppppuVar11;
  ulong *******pppppppuVar12;
  ulong *******pppppppuVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  ulong *******pppppppuVar18;
  uint uVar19;
  long lVar20;
  uint *puVar21;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 uVar22;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  undefined8 extraout_RDX_09;
  ulong *******extraout_RDX_10;
  undefined8 extraout_RDX_11;
  ulong *******extraout_RDX_12;
  ulong *******extraout_RDX_13;
  ulong *******extraout_RDX_14;
  ulong *******pppppppuVar23;
  ulong *******extraout_RDX_15;
  undefined8 extraout_RDX_16;
  ulong *******unaff_RBP;
  long lVar24;
  ulong uVar25;
  undefined **ppuVar26;
  undefined8 uVar27;
  ulong *******pppppppuVar28;
  ulong *******pppppppuVar29;
  ulong *******in_R10;
  ulong *******in_R11;
  ulong *******unaff_R13;
  ulong *******pppppppuVar30;
  ulong *******unaff_R15;
  bool bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  ulong *******local_298;
  ulong *******local_290;
  ulong *******local_288;
  ulong *******local_280;
  ulong *******local_278;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  ulong *******pppppppuStack_228;
  ulong *******pppppppuStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  ulong *******local_208;
  ulong *******pppppppuStack_200;
  ulong *******local_1f8;
  undefined8 uStack_1f0;
  ulong *******local_1e0;
  ulong *******local_1d8;
  undefined8 uStack_1d0;
  undefined1 local_1c1;
  ulong *******local_1c0;
  ulong *******pppppppuStack_1b8;
  ulong *******local_1b0;
  ulong *******pppppppuStack_1a8;
  ulong *******local_1a0;
  ulong *******pppppppuStack_198;
  ulong *******local_190;
  ulong *******pppppppuStack_188;
  ulong *******local_180;
  ulong *******pppppppuStack_178;
  ulong *******local_170;
  ulong *******pppppppuStack_168;
  ulong *******local_160;
  ulong *******local_158;
  ulong *******local_150;
  ulong ******local_148;
  undefined8 local_140;
  undefined8 local_138;
  ulong *******local_130;
  ulong *******local_128;
  ulong *******local_120;
  undefined8 uStack_118;
  char local_110;
  ulong *******local_108;
  ulong *******local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulong ******local_b8;
  ulong *******pppppppuStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulong ******local_98;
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
  
  FUN_006d2cd0(&local_268,param_1,param_2);
  pppppppuVar8 = uStack_260;
  pppppppuVar7 = local_268;
  if (local_268 == (ulong *******)0xffffffffffffffff) {
    return uStack_260;
  }
  local_130 = uStack_260;
  local_128 = local_258;
  local_148 = (ulong ******)0x0;
  local_120 = (ulong *******)0x0;
  uStack_118 = 0;
  local_140 = 1;
  local_138 = 0;
  local_110 = -0x80;
  if (local_258 != (ulong *******)0x0) {
    do {
      bVar9 = *(byte *)((long)uStack_260 + (long)local_120);
      if ((0x20 < (ulong)bVar9) || ((0x100002600U >> ((ulong)bVar9 & 0x3f) & 1) == 0)) {
        if (bVar9 != 0x5b) {
          if (bVar9 != 0x7b) {
                    /* try { // try from 0061be20 to 0061be50 has its CatchHandler @ 0061c211 */
            local_298 = (ulong *******)FUN_004e30e0(&local_148,&local_1c1,&DAT_00705d98);
            goto LAB_0061be40;
          }
          local_110 = '\x7f';
          local_120 = (ulong *******)((long)local_120 + 1);
          local_98 = (ulong ******)&local_148;
          local_90 = 1;
          local_288 = (ulong *******)0xffffffffffffffff;
          local_1f8 = (ulong *******)0xfffffffffffffffe;
          local_290 = (ulong *******)0xffffffffffffffff;
          local_298 = (ulong *******)0xffffffffffffffff;
          puVar21 = (uint *)local_258;
          goto LAB_0061ac04;
        }
        local_110 = '\x7f';
        local_120 = (ulong *******)((long)local_120 + 1);
        local_1c0 = &local_148;
        pppppppuStack_1b8 = (ulong *******)CONCAT71(pppppppuStack_1b8._1_7_,1);
                    /* try { // try from 0061b088 to 0061b099 has its CatchHandler @ 0061c211 */
        pppppppuVar30 = (ulong *******)&local_268;
        ppuVar26 = (undefined **)&local_1c0;
        pppppppuVar12 = local_258;
        auVar33 = FUN_002cd610();
        if ((char)local_268 == '\x01') {
          pppppppuVar29 = param_6;
LAB_0061b579:
          pppppppuVar11 = param_5;
          pppppppuVar13 = (ulong *******)0xffffffffffffffff;
          pppppppuStack_198 = in_R10;
          pppppppuVar28 = uStack_260;
        }
        else {
          if (local_268._1_1_ != '\x01') {
            ppuVar26 = &PTR_s_struct_McpBridgeFileConfig_with_4_00705398;
            pppppppuVar30 = (ulong *******)0x0;
            auVar33 = FUN_0064ece0(0,&PTR_s_struct_McpBridgeFileConfig_with_4_00705398,&DAT_00704090
                                  );
            uStack_260 = auVar33._0_8_;
            pppppppuVar29 = param_6;
            goto LAB_0061b579;
          }
                    /* try { // try from 0061b107 to 0061b110 has its CatchHandler @ 0061c211 */
          pppppppuVar30 = (ulong *******)&local_268;
          ppuVar26 = (undefined **)local_1c0;
          auVar33 = FUN_003287a0();
          pppppppuVar11 = local_258;
          pppppppuVar28 = uStack_260;
          pppppppuVar13 = local_268;
          pppppppuVar29 = param_6;
          if (local_268 == (ulong *******)0xffffffffffffffff) goto LAB_0061b579;
                    /* try { // try from 0061b12e to 0061b13f has its CatchHandler @ 0061c19e */
          pppppppuVar30 = (ulong *******)&local_268;
          ppuVar26 = (undefined **)&local_1c0;
          FUN_002cd610();
          auVar35._8_8_ = extraout_RDX_05;
          auVar35._0_8_ = uStack_260;
          if ((char)local_268 == '\x01') {
LAB_0061bc93:
            uVar22 = auVar35._8_8_;
            pppppppuVar18 = auVar35._0_8_;
            pppppppuVar11 = param_5;
            pppppppuVar29 = param_6;
            if (pppppppuVar13 != (ulong *******)0x0) {
              (*(code *)PTR_free_00713af8)();
              uVar22 = extraout_RDX_16;
              pppppppuVar30 = pppppppuVar28;
              pppppppuVar11 = param_5;
              pppppppuVar29 = param_6;
              unaff_R15 = pppppppuVar18;
            }
            auVar33._8_8_ = uVar22;
            auVar33._0_8_ = pppppppuVar18;
            pppppppuVar13 = (ulong *******)0xffffffffffffffff;
            pppppppuStack_198 = in_R10;
            pppppppuVar28 = pppppppuVar18;
          }
          else {
            if (local_268._1_1_ != '\x01') {
                    /* try { // try from 0061ba55 to 0061ba6c has its CatchHandler @ 0061c19e */
              ppuVar26 = &PTR_s_struct_McpBridgeFileConfig_with_4_00705398;
              pppppppuVar30 = (ulong *******)0x1;
              auVar35 = FUN_0064ece0(1,&PTR_s_struct_McpBridgeFileConfig_with_4_00705398,
                                     &DAT_00704090);
              goto LAB_0061bc93;
            }
                    /* try { // try from 0061b98c to 0061b995 has its CatchHandler @ 0061c19e */
            pppppppuVar30 = (ulong *******)&local_268;
            ppuVar26 = (undefined **)local_1c0;
            FUN_003232a0();
            pppppppuVar18 = uStack_260;
            pppppppuVar29 = local_268;
            auVar35._8_8_ = extraout_RDX_09;
            auVar35._0_8_ = uStack_260;
            pppppppuVar12 = local_268;
            if (local_268 == (ulong *******)0xffffffffffffffff) goto LAB_0061bc93;
            local_1f8 = local_258;
                    /* try { // try from 0061b9c1 to 0061b9d2 has its CatchHandler @ 0061c0e0 */
            ppuVar26 = (undefined **)&local_1c0;
            FUN_002cd610(&local_268);
            if ((char)local_268 == '\x01') {
              pppppppuVar23 = extraout_RDX_10;
              unaff_R13 = uStack_260;
LAB_0061bc7b:
              if (pppppppuVar29 != (ulong *******)0x0) {
                (*(code *)PTR_free_00713af8)();
                pppppppuVar23 = extraout_RDX_15;
              }
              auVar35._8_8_ = pppppppuVar23;
              auVar35._0_8_ = unaff_R13;
              pppppppuVar30 = pppppppuVar18;
              goto LAB_0061bc93;
            }
            if (local_268._1_1_ == '\x01') {
                    /* try { // try from 0061bb0e to 0061bb17 has its CatchHandler @ 0061c0e0 */
              ppuVar26 = (undefined **)local_1c0;
              FUN_003232a0(&local_268);
              pppppppuVar23 = extraout_RDX_12;
              unaff_R13 = uStack_260;
              unaff_R15 = local_268;
              if (local_268 == (ulong *******)0xffffffffffffffff) goto LAB_0061bc7b;
              local_1d8 = local_258;
              pppppppuVar30 = uStack_260;
            }
            else {
              local_1d8 = (ulong *******)&DAT_00000004;
              pppppppuVar30 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(4);
              if (pppppppuVar30 == (ulong *******)0x0) {
                    /* try { // try from 0061c08e to 0061c09c has its CatchHandler @ 0061c0e0 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,4);
              }
              *(uint *)pppppppuVar30 = 0x67617263;
              unaff_R15 = (ulong *******)&DAT_00000004;
            }
                    /* try { // try from 0061bc4f to 0061bcd2 has its CatchHandler @ 0061c0b2 */
            ppuVar26 = (undefined **)&local_1c0;
            FUN_002cd610(&local_268);
            if ((char)local_268 == '\x01') {
              pppppppuVar23 = extraout_RDX_13;
              unaff_R13 = uStack_260;
LAB_0061bc70:
              if (unaff_R15 != (ulong *******)0x0) {
                (*(code *)PTR_free_00713af8)(pppppppuVar30);
                pppppppuVar23 = extraout_RDX_14;
              }
              goto LAB_0061bc7b;
            }
            if (local_268._1_1_ == '\x01') {
              ppuVar26 = (undefined **)local_1c0;
              FUN_002f90e0(&local_268);
              pppppppuVar23 = local_268;
              unaff_R13 = uStack_260;
              if (local_268 == (ulong *******)0xfffffffffffffffe) goto LAB_0061bc70;
              ppuVar26 = (undefined **)local_258;
            }
            else {
              local_268 = (ulong *******)0xfffffffffffffffe;
              unaff_R13 = pppppppuVar30;
            }
            auVar33._8_8_ = local_1d8;
            auVar33._0_8_ = pppppppuVar18;
            pppppppuVar12 = (ulong *******)0xffffffffffffffff;
            if (local_268 != (ulong *******)0xfffffffffffffffe) {
              pppppppuVar12 = local_268;
            }
            pppppppuStack_198 = local_1f8;
          }
        }
        local_180 = auVar33._8_8_;
        local_1a0 = auVar33._0_8_;
        local_110 = local_110 + '\x01';
                    /* try { // try from 0061b5e7 to 0061b5f3 has its CatchHandler @ 0061c1cf */
        local_1c0 = pppppppuVar13;
        pppppppuStack_1b8 = pppppppuVar28;
        local_1b0 = pppppppuVar11;
        pppppppuStack_1a8 = pppppppuVar29;
        local_190 = unaff_R15;
        pppppppuStack_188 = pppppppuVar30;
        pppppppuStack_178 = pppppppuVar12;
        local_170 = unaff_R13;
        pppppppuStack_168 = (ulong *******)ppuVar26;
        local_208 = (ulong *******)FUN_004e38d0(&local_148);
        local_218 = local_170;
        uStack_210 = pppppppuStack_168;
        pppppppuStack_228 = local_180;
        pppppppuStack_220 = pppppppuStack_178;
        local_238 = local_190;
        uStack_230 = pppppppuStack_188;
        local_248 = local_1a0;
        uStack_240 = pppppppuStack_198;
        local_258 = local_1b0;
        uStack_250 = pppppppuStack_1a8;
        local_268 = local_1c0;
        uStack_260 = pppppppuStack_1b8;
        if (local_1c0 != (ulong *******)0xffffffffffffffff) goto LAB_0061b65f;
        local_298 = pppppppuStack_1b8;
        pppppppuVar30 = (ulong *******)0xffffffffffffffff;
        if (local_208 != (ulong *******)0x0) {
                    /* try { // try from 0061b721 to 0061b72d has its CatchHandler @ 0061c211 */
          FUN_00281080(&local_208);
        }
        goto LAB_0061b72e;
      }
      local_120 = (ulong *******)((long)local_120 + 1);
    } while (local_258 != local_120);
  }
  local_268 = (ulong *******)&DAT_00000005;
                    /* try { // try from 0061a921 to 0061a932 has its CatchHandler @ 0061c211 */
  pppppppuVar11 = (ulong *******)FUN_004e2700(&local_148,&local_268);
LAB_0061a933:
  pppppppuVar30 = (ulong *******)0xffffffffffffffff;
  local_298 = pppppppuVar11;
  if (local_148 == (ulong ******)0x0) goto LAB_0061aae4;
LAB_0061a94d:
  (*(code *)PTR_free_00713af8)(local_140);
  goto LAB_0061a95b;
LAB_0061ac04:
  local_a8 = unaff_RBP;
LAB_0061ac0c:
LAB_0061ac20:
                    /* try { // try from 0061ac20 to 0061ad97 has its CatchHandler @ 0061c233 */
  FUN_002cd880(&local_268,&local_98);
  ppppppuVar2 = local_98;
  auVar32._8_8_ = extraout_RDX;
  auVar32._0_8_ = uStack_260;
  pppppppuVar30 = local_290;
  if ((char)local_268 == '\x01') goto LAB_0061b3d3;
  if (local_268._1_1_ != '\x01') {
    if (local_298 != (ulong *******)0xffffffffffffffff) {
      if (local_290 == (ulong *******)0xffffffffffffffff) {
        local_1c0 = (ulong *******)0x16a10f;
        pppppppuStack_1b8 = (ulong *******)&DAT_0000000e;
        local_268 = (ulong *******)&local_1c0;
        uStack_260 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0061ba1c to 0061ba2c has its CatchHandler @ 0061c148 */
        auVar32 = FUN_00683ec0(&DAT_00161957,&local_268);
        uVar22 = auVar32._0_8_;
        bVar31 = true;
        pppppppuVar30 = (ulong *******)0xffffffffffffffff;
        if (local_298 == (ulong *******)0x0) {
          local_298 = (ulong *******)0x0;
        }
        else {
          (*(code *)PTR_free_00713af8)(local_280);
          auVar32._8_8_ = extraout_RDX_11;
          auVar32._0_8_ = uVar22;
        }
        goto LAB_0061b3d6;
      }
      if (local_288 == (ulong *******)0xffffffffffffffff) {
        local_288 = (ulong *******)&DAT_00000004;
        pppppppuVar30 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(4);
        if (pppppppuVar30 == (ulong *******)0x0) {
                    /* try { // try from 0061c07d to 0061c08b has its CatchHandler @ 0061c0c5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,4);
        }
        *(uint *)pppppppuVar30 = 0x67617263;
        in_R10 = (ulong *******)&DAT_00000004;
        local_1e0 = pppppppuVar30;
      }
      else {
        in_R10 = local_160;
      }
      pppppppuVar30 = (ulong *******)0xffffffffffffffff;
      if (local_1f8 != (ulong *******)0xfffffffffffffffe) {
        pppppppuVar30 = local_1f8;
      }
      auVar34._8_8_ = local_1e0;
      auVar34._0_8_ = pppppppuVar30;
      local_1a0 = local_1d8;
      local_170 = local_278;
      pppppppuStack_198 = local_150;
      local_1b0 = local_158;
      pppppppuVar30 = local_280;
      goto LAB_0061b453;
    }
    local_1c0 = (ulong *******)0x16ade0;
    pppppppuStack_1b8 = (ulong *******)&DAT_0000000d;
    local_268 = (ulong *******)&local_1c0;
    uStack_260 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0061b94e to 0061b966 has its CatchHandler @ 0061c172 */
    auVar32 = FUN_00683ec0(&DAT_00161957,&local_268);
LAB_0061b96a:
    local_298 = (ulong *******)0xffffffffffffffff;
    goto LAB_0061b3d3;
  }
  ppppppuVar1 = local_98 + 3;
  local_98[5] = (ulong *****)((long)local_98[5] + 1);
  ppppppuVar2[2] = (ulong *****)0x0;
  FUN_00687f00(&local_268,ppppppuVar1,ppppppuVar2);
  auVar32._8_8_ = extraout_RDX_00;
  auVar32._0_8_ = uStack_260;
  if ((int)local_268 == 2) goto LAB_0061b3d3;
  puVar21 = &switchD_0061ac9d::switchdataD_0015d768;
  switch(local_258) {
  case (ulong *******)0x7:
    uVar19 = *(uint *)((long)uStack_260 + 3) ^ 0x64695f74 | *(uint *)uStack_260 ^ 0x746f6c73;
    puVar21 = (uint *)(ulong)uVar19;
    if (uVar19 == 0) {
      if (local_1f8 != (ulong *******)0xfffffffffffffffe) {
        local_1c0 = (ulong *******)0x16adf8;
        pppppppuStack_1b8 = (ulong *******)&DAT_00000007;
        local_268 = (ulong *******)&local_1c0;
        uStack_260 = (ulong *******)&LAB_0062ad60;
        auVar32 = FUN_00683ec0(&DAT_00161cc1,&local_268);
        goto LAB_0061b3d3;
      }
      puVar21 = (uint *)ppppppuVar2[4];
      pppppppuVar12 = (ulong *******)ppppppuVar2[5];
      if (puVar21 <= pppppppuVar12) goto LAB_0061bba2;
      pppppuVar3 = *ppppppuVar1;
      goto LAB_0061af71;
    }
    break;
  case (ulong *******)0xb:
    puVar21 = (uint *)(*(ulong *)((long)uStack_260 + 3) ^ 0x656d616e5f726576 |
                      (ulong)*uStack_260 ^ 0x6e5f726576726573);
    if ((ulong *******)puVar21 == (ulong *******)0x0) goto LAB_0061aea5;
    break;
  case (ulong *******)0xd:
    puVar21 = (uint *)(*(ulong *)((long)uStack_260 + 5) ^ 0x74656b636f735f6c |
                      (ulong)*uStack_260 ^ 0x735f6c656e72656b);
    if ((ulong *******)puVar21 == (ulong *******)0x0) {
      if (local_298 != (ulong *******)0xffffffffffffffff) {
        local_1c0 = (ulong *******)0x16ade0;
        pppppppuStack_1b8 = (ulong *******)&DAT_0000000d;
        local_268 = (ulong *******)&local_1c0;
        uStack_260 = (ulong *******)&LAB_0062ad60;
                    /* try { // try from 0061be8a to 0061c068 has its CatchHandler @ 0061c172 */
        puVar21 = (uint *)local_298;
        auVar32 = FUN_00683ec0(&DAT_00161cc1,&local_268);
        goto LAB_0061b3d3;
      }
      puVar21 = (uint *)ppppppuVar2[4];
      pppppppuVar12 = (ulong *******)ppppppuVar2[5];
      if (puVar21 <= pppppppuVar12) {
LAB_0061bb75:
        local_268 = (ulong *******)0x3;
        auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
        goto LAB_0061b96a;
      }
      pppppuVar3 = *ppppppuVar1;
      while( true ) {
        uVar25 = (ulong)*(byte *)((long)pppppuVar3 + (long)pppppppuVar12);
        if (0x3a < uVar25) goto LAB_0061c041;
        if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) break;
        pppppppuVar12 = (ulong *******)((long)pppppppuVar12 + 1);
        ppppppuVar2[5] = (ulong *****)pppppppuVar12;
        if ((ulong *******)puVar21 == pppppppuVar12) goto LAB_0061bb75;
      }
      if (uVar25 == 0x3a) {
        ppppppuVar2[5] = (ulong *****)((long)pppppppuVar12 + 1);
                    /* try { // try from 0061ae00 to 0061ae0f has its CatchHandler @ 0061c127 */
        FUN_003287a0(&local_1c0,ppppppuVar2);
        auVar32._8_8_ = extraout_RDX_01;
        auVar32._0_8_ = pppppppuStack_1b8;
        local_298 = local_1c0;
        puVar21 = (uint *)local_1c0;
        if (local_1c0 != (ulong *******)0xffffffffffffffff) {
          local_158 = local_1b0;
          local_280 = pppppppuStack_1b8;
          goto LAB_0061ac20;
        }
      }
      else {
LAB_0061c041:
        local_268 = (ulong *******)&DAT_00000006;
        auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
      }
      goto LAB_0061b96a;
    }
    break;
  case (ulong *******)0xe:
    puVar21 = (uint *)(*(ulong *)((long)uStack_260 + 6) ^ 0x6e656b6f745f6c61 |
                      (ulong)*uStack_260 ^ 0x6c616e7265746e69);
    if ((ulong *******)puVar21 != (ulong *******)0x0) break;
    if (local_290 != (ulong *******)0xffffffffffffffff) {
      local_1c0 = (ulong *******)0x16a10f;
      pppppppuStack_1b8 = (ulong *******)&DAT_0000000e;
      local_268 = (ulong *******)&local_1c0;
      uStack_260 = (ulong *******)&LAB_0062ad60;
      auVar32 = FUN_00683ec0(&DAT_00161cc1,&local_268);
      goto LAB_0061b3d3;
    }
    puVar21 = (uint *)ppppppuVar2[4];
    pppppppuVar30 = (ulong *******)ppppppuVar2[5];
    if (puVar21 <= pppppppuVar30) {
LAB_0061bb3e:
      local_268 = (ulong *******)0x3;
                    /* try { // try from 0061bb4e to 0061bc0d has its CatchHandler @ 0061c172 */
      auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
LAB_0061bb67:
      pppppppuVar30 = (ulong *******)0xffffffffffffffff;
      bVar31 = false;
      goto LAB_0061b3d6;
    }
    pppppuVar3 = *ppppppuVar1;
    while( true ) {
      uVar25 = (ulong)*(byte *)((long)pppppuVar3 + (long)pppppppuVar30);
      if (0x3a < uVar25) goto LAB_0061bfad;
      if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) break;
      pppppppuVar30 = (ulong *******)((long)pppppppuVar30 + 1);
      ppppppuVar2[5] = (ulong *****)pppppppuVar30;
      if ((ulong *******)puVar21 == pppppppuVar30) goto LAB_0061bb3e;
    }
    if (uVar25 != 0x3a) {
LAB_0061bfad:
      local_268 = (ulong *******)&DAT_00000006;
      auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
      goto LAB_0061bb67;
    }
    ppppppuVar2[5] = (ulong *****)((long)pppppppuVar30 + 1);
                    /* try { // try from 0061ae59 to 0061ae68 has its CatchHandler @ 0061c0ff */
    FUN_003232a0(&local_1c0,ppppppuVar2);
    auVar32._8_8_ = extraout_RDX_02;
    auVar32._0_8_ = pppppppuStack_1b8;
    if (local_1c0 == (ulong *******)0xffffffffffffffff) goto LAB_0061bb67;
    local_150 = local_1b0;
    local_1d8 = pppppppuStack_1b8;
    local_290 = local_1c0;
    puVar21 = (uint *)local_1b0;
    goto LAB_0061ac20;
  }
  auVar32 = FUN_00329580(ppppppuVar2);
  if (auVar32._0_8_ != 0) goto LAB_0061b3d3;
  goto LAB_0061ac20;
LAB_0061aea5:
  if (local_288 != (ulong *******)0xffffffffffffffff) {
    local_1c0 = (ulong *******)0x16aded;
    pppppppuStack_1b8 = (ulong *******)&DAT_0000000b;
    local_268 = (ulong *******)&local_1c0;
    uStack_260 = (ulong *******)&LAB_0062ad60;
    auVar32 = FUN_00683ec0(&DAT_00161cc1,&local_268);
    goto LAB_0061b3d3;
  }
  puVar21 = (uint *)ppppppuVar2[4];
  pppppppuVar12 = (ulong *******)ppppppuVar2[5];
  if (pppppppuVar12 < puVar21) {
    pppppuVar3 = *ppppppuVar1;
    while( true ) {
      uVar25 = (ulong)*(byte *)((long)pppppuVar3 + (long)pppppppuVar12);
      if (0x3a < uVar25) goto LAB_0061c00e;
      if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) break;
      pppppppuVar12 = (ulong *******)((long)pppppppuVar12 + 1);
      ppppppuVar2[5] = (ulong *****)pppppppuVar12;
      if ((ulong *******)puVar21 == pppppppuVar12) goto LAB_0061bbe0;
    }
    if (uVar25 == 0x3a) {
      ppppppuVar2[5] = (ulong *****)((long)pppppppuVar12 + 1);
                    /* try { // try from 0061aefc to 0061af0b has its CatchHandler @ 0061c113 */
      FUN_003232a0(&local_1c0,ppppppuVar2);
      auVar32._8_8_ = extraout_RDX_03;
      auVar32._0_8_ = pppppppuStack_1b8;
      local_288 = local_1c0;
      if (local_1c0 == (ulong *******)0xffffffffffffffff) {
        local_288 = (ulong *******)0xffffffffffffffff;
        goto LAB_0061b3d3;
      }
      local_160 = local_1b0;
      local_1e0 = pppppppuStack_1b8;
      goto LAB_0061ac0c;
    }
LAB_0061c00e:
    local_268 = (ulong *******)&DAT_00000006;
    auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
  }
  else {
LAB_0061bbe0:
    local_268 = (ulong *******)0x3;
    auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
  }
  local_288 = (ulong *******)0xffffffffffffffff;
LAB_0061b3d3:
  bVar31 = false;
LAB_0061b3d6:
  uVar22 = auVar32._0_8_;
  if ((undefined1 *)((long)local_1f8 + -1) < (undefined1 *)0xfffffffffffffffd) {
    (*(code *)PTR_free_00713af8)(local_278);
    auVar32._8_8_ = extraout_RDX_06;
    auVar32._0_8_ = uVar22;
  }
  goto LAB_0061b3f2;
LAB_0061af71:
  uVar25 = (ulong)*(byte *)((long)pppppuVar3 + (long)pppppppuVar12);
  if (0x3a < uVar25) goto LAB_0061bfd8;
  if ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0) goto LAB_0061af96;
  pppppppuVar12 = (ulong *******)((long)pppppppuVar12 + 1);
  ppppppuVar2[5] = (ulong *****)pppppppuVar12;
  if ((ulong *******)puVar21 == pppppppuVar12) goto LAB_0061bba2;
  goto LAB_0061af71;
LAB_0061af96:
  if (uVar25 != 0x3a) {
LAB_0061bfd8:
    local_268 = (ulong *******)&DAT_00000006;
    local_1f8 = (ulong *******)0xfffffffffffffffe;
    auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
    goto LAB_0061bbd6;
  }
  ppppppuVar2[5] = (ulong *****)((long)pppppppuVar12 + 1);
                    /* try { // try from 0061afa7 to 0061afb6 has its CatchHandler @ 0061c13a */
  FUN_002f90e0(&local_1c0,ppppppuVar2);
  auVar32._8_8_ = extraout_RDX_04;
  auVar32._0_8_ = pppppppuStack_1b8;
  local_278 = pppppppuStack_1b8;
  local_1f8 = local_1c0;
  puVar21 = (uint *)local_1c0;
  if (local_1c0 == (ulong *******)0xfffffffffffffffe) goto LAB_0061bbd6;
  unaff_RBP = local_1b0;
  goto LAB_0061ac04;
LAB_0061bba2:
  local_268 = (ulong *******)0x3;
  local_1f8 = (ulong *******)0xfffffffffffffffe;
  auVar32 = FUN_004e2700(ppppppuVar2,&local_268);
LAB_0061bbd6:
  bVar31 = false;
LAB_0061b3f2:
  uVar22 = auVar32._8_8_;
  if ((undefined1 *)((long)local_288 + -1) < (undefined1 *)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_1e0);
    uVar22 = extraout_RDX_07;
  }
  local_288 = (ulong *******)((long)pppppppuVar30 + -1);
  if (local_288 < (ulong *******)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_1d8);
    uVar22 = extraout_RDX_08;
  }
  puVar17 = (undefined1 *)((long)local_298 + 1);
  auVar34._1_7_ = (int7)((ulong)puVar17 >> 8);
  auVar34[0] = puVar17 < (undefined1 *)0x2;
  auVar34._8_8_ = uVar22;
  local_298 = (ulong *******)0xffffffffffffffff;
  local_1a0 = (ulong *******)puVar21;
  local_170 = local_280;
  local_a8 = param_5;
  pppppppuStack_198 = param_6;
  local_1b0 = in_R11;
  pppppppuVar30 = auVar32._0_8_;
  if (!bVar31 && puVar17 >= (undefined1 *)0x2) {
    auVar34 = (*(code *)PTR_free_00713af8)();
    local_1a0 = (ulong *******)puVar21;
    local_170 = local_280;
    local_a8 = param_5;
    pppppppuStack_198 = param_6;
    local_1b0 = in_R11;
  }
LAB_0061b453:
  pppppppuStack_188 = auVar34._8_8_;
  pppppppuStack_178 = auVar34._0_8_;
  local_110 = local_110 + '\x01';
  local_1c0 = local_298;
                    /* try { // try from 0061b4be to 0061b4ca has its CatchHandler @ 0061c1ba */
  pppppppuStack_1b8 = pppppppuVar30;
  pppppppuStack_1a8 = local_290;
  local_190 = local_288;
  local_180 = in_R10;
  pppppppuStack_168 = local_a8;
  local_208 = (ulong *******)FUN_004e3830(&local_148);
  local_218 = local_170;
  uStack_210 = pppppppuStack_168;
  pppppppuStack_228 = local_180;
  pppppppuStack_220 = pppppppuStack_178;
  local_238 = local_190;
  uStack_230 = pppppppuStack_188;
  local_248 = local_1a0;
  uStack_240 = pppppppuStack_198;
  local_258 = local_1b0;
  uStack_250 = pppppppuStack_1a8;
  local_268 = local_1c0;
  uStack_260 = pppppppuStack_1b8;
  if (local_1c0 == (ulong *******)0xffffffffffffffff) {
    local_298 = pppppppuStack_1b8;
    pppppppuVar30 = (ulong *******)0xffffffffffffffff;
    if (local_208 != (ulong *******)0x0) {
                    /* try { // try from 0061b54f to 0061b575 has its CatchHandler @ 0061c211 */
      FUN_00281080(&local_208);
    }
  }
  else {
LAB_0061b65f:
    local_298 = local_208;
    local_268 = local_1c0;
    uStack_260 = pppppppuStack_1b8;
    local_258 = local_1b0;
    uStack_250 = pppppppuStack_1a8;
    local_248 = local_1a0;
    uStack_240 = pppppppuStack_198;
    local_238 = local_190;
    uStack_230 = pppppppuStack_188;
    pppppppuStack_228 = local_180;
    pppppppuStack_220 = pppppppuStack_178;
    local_218 = local_170;
    uStack_210 = pppppppuStack_168;
    if (local_208 == (ulong *******)0x0) {
      local_298 = pppppppuStack_1b8;
      local_88 = local_1b0;
      uStack_80 = pppppppuStack_1a8;
      local_78 = local_1a0;
      uStack_70 = pppppppuStack_198;
      local_68 = local_190;
      uStack_60 = pppppppuStack_188;
      local_58 = local_180;
      uStack_50 = pppppppuStack_178;
      local_218._0_4_ = SUB84(local_170,0);
      local_218._4_4_ = (undefined4)((ulong)local_170 >> 0x20);
      uStack_210._0_4_ = SUB84(pppppppuStack_168,0);
      uStack_210._4_4_ = (undefined4)((ulong)pppppppuStack_168 >> 0x20);
      local_48 = (undefined4)local_218;
      uStack_44 = local_218._4_4_;
      uStack_40 = (undefined4)uStack_210;
      uStack_3c = uStack_210._4_4_;
      pppppppuVar30 = local_1c0;
    }
    else {
      if (local_1c0 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuStack_1b8);
      }
      if (uStack_250 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(local_248);
      }
      if (local_238 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(uStack_230);
      }
      if (0 < (long)pppppppuStack_220) {
        (*(code *)PTR_free_00713af8)(local_218);
      }
      pppppppuVar30 = (ulong *******)0xffffffffffffffff;
    }
  }
LAB_0061b72e:
  pppppppuVar28 = uStack_50;
  pppppppuVar13 = local_68;
  pppppppuVar29 = local_78;
  pppppppuVar12 = uStack_80;
  if (pppppppuVar30 == (ulong *******)0xffffffffffffffff) {
LAB_0061be40:
    pppppppuVar11 = (ulong *******)FUN_0021b8c0(local_298,&local_148);
    goto LAB_0061a933;
  }
  ppppppuVar2 = (ulong ******)CONCAT44(uStack_44,local_48);
  pppppppuStack_b0 = (ulong *******)CONCAT44(uStack_3c,uStack_40);
  local_c8 = (undefined4)local_58;
  uStack_c4 = local_58._4_4_;
  uStack_c0 = (undefined4)uStack_50;
  uStack_bc = uStack_50._4_4_;
  uStack_d8 = (undefined4)local_68;
  uStack_d4 = local_68._4_4_;
  uStack_d0 = (undefined4)uStack_60;
  uStack_cc = uStack_60._4_4_;
  local_e8 = (undefined4)local_78;
  uStack_e4 = local_78._4_4_;
  uStack_e0 = (undefined4)uStack_70;
  uStack_dc = uStack_70._4_4_;
  local_f8 = (undefined4)local_88;
  uStack_f4 = local_88._4_4_;
  uStack_f0 = (undefined4)uStack_80;
  uStack_ec = uStack_80._4_4_;
  local_100 = local_298;
  local_108 = pppppppuVar30;
  local_b8 = ppppppuVar2;
  if (local_120 < local_128) {
    do {
      pppppppuVar11 = (ulong *******)((long)local_120 + 1);
      if ((0x20 < (ulong)(byte)((undefined1 *)((long)local_130 + -1))[(long)pppppppuVar11]) ||
         ((0x100002600U >>
           ((ulong)(byte)((undefined1 *)((long)local_130 + -1))[(long)pppppppuVar11] & 0x3f) & 1) ==
          0)) {
        local_1f8 = uStack_60;
        local_268 = (ulong *******)0x16;
                    /* try { // try from 0061b892 to 0061b8a3 has its CatchHandler @ 0061c189 */
        pppppppuVar11 = (ulong *******)FUN_004e2700(&local_148,&local_268);
        local_108 = (ulong *******)0xffffffffffffffff;
        local_100 = pppppppuVar11;
        if (pppppppuVar30 != (ulong *******)0x0) {
          (*(code *)PTR_free_00713af8)(local_298);
        }
        if (pppppppuVar12 != (ulong *******)0x0) {
          (*(code *)PTR_free_00713af8)(pppppppuVar29);
        }
        if (pppppppuVar13 != (ulong *******)0x0) {
          (*(code *)PTR_free_00713af8)(local_1f8);
        }
        if (0 < (long)pppppppuVar28) {
          (*(code *)PTR_free_00713af8)(ppppppuVar2);
        }
        goto LAB_0061a933;
      }
      local_120 = pppppppuVar11;
    } while (pppppppuVar11 != local_128);
  }
  if (local_148 != (ulong ******)0x0) goto LAB_0061a94d;
LAB_0061a95b:
  pppppppuVar12 = pppppppuStack_b0;
  ppppppuVar2 = local_b8;
  if (pppppppuVar30 == (ulong *******)0xffffffffffffffff) {
LAB_0061aae4:
    local_1c0 = (ulong *******)&local_88;
    pppppppuStack_1b8 = (ulong *******)&LAB_006832e0;
                    /* try { // try from 0061ab0b to 0061ab32 has its CatchHandler @ 0061c219 */
    local_88 = local_298;
    FUN_00651c70(&local_268,&DAT_00161841,&local_1c0);
    pppppppuVar12 = (ulong *******)FUN_006d4f60(0x15,&local_268);
    pppppppuVar30 = local_88;
    if (*local_88 == (ulong ******)0x1) {
      ppppppuVar2 = local_88[1];
      if ((1 < ((uint)ppppppuVar2 & 3) - 2) && (((ulong)ppppppuVar2 & 3) != 0)) {
                    /* try { // try from 0061ab79 to 0061ab7b has its CatchHandler @ 0061c1b2 */
        (**(code **)((long)ppppppuVar2 + 0x17))((long)ppppppuVar2 - 1);
      }
    }
    else if ((*local_88 == (ulong ******)0x0) && (local_88[2] != (ulong ******)0x0)) {
      (*(code *)PTR_free_00713af8)(local_88[1]);
    }
    (*(code *)PTR_free_00713af8)(pppppppuVar30);
    if (pppppppuVar7 != (ulong *******)0x0) {
      (*(code *)PTR_free_00713af8)(pppppppuVar8);
    }
    return pppppppuVar12;
  }
  local_160 = (ulong *******)CONCAT44(uStack_ec,uStack_f0);
  local_1f8 = (ulong *******)CONCAT44(uStack_f4,local_f8);
  uStack_1f0 = CONCAT44(uStack_ec,uStack_f0);
  uVar4 = local_e8;
  uVar5 = uStack_e4;
  local_158 = (ulong *******)CONCAT44(uStack_d4,uStack_d8);
  local_1d8 = (ulong *******)CONCAT44(uStack_dc,uStack_e0);
  uStack_1d0 = CONCAT44(uStack_d4,uStack_d8);
  uVar22 = CONCAT44(uStack_cc,uStack_d0);
  local_150 = (ulong *******)CONCAT44(uStack_bc,uStack_c0);
  local_a8 = (ulong *******)CONCAT44(uStack_c4,local_c8);
  uStack_a0 = uStack_c0;
  uStack_9c = uStack_bc;
  if (local_150 != (ulong *******)0xffffffffffffffff) {
    auVar32 = FUN_00212ad0(local_b8,pppppppuStack_b0);
    lVar24 = auVar32._8_8_;
    auVar32._0_8_ = auVar32._0_8_;
    if (lVar24 - 1U < 0x40 && auVar32._0_8_ != 0) {
      lVar20 = 0;
      do {
        bVar9 = *(byte *)(auVar32._0_8_ + lVar20);
        if (((9 < (byte)(bVar9 - 0x30)) && (0x19 < (byte)((bVar9 & 0xdf) + 0xbf))) &&
           ((0x32 < bVar9 - 0x2d || ((0x4000000000003U >> ((ulong)(bVar9 - 0x2d) & 0x3f) & 1) == 0))
           )) goto LAB_0061aa67;
        lVar20 = lVar20 + 1;
      } while (lVar24 != lVar20);
      if (lVar24 == 0) {
        local_278 = (ulong *******)0x1;
        lVar24 = 0;
      }
      else {
        local_278 = (ulong *******)(*(code *)PTR_malloc_00713ae0)(lVar24);
        if (local_278 == (ulong *******)0x0) {
                    /* try { // try from 0061c06e to 0061c07a has its CatchHandler @ 0061c204 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar24);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_278,auVar32._0_8_,lVar24);
      }
      goto LAB_0061b1e3;
    }
  }
LAB_0061aa67:
                    /* try { // try from 0061aa67 to 0061aa84 has its CatchHandler @ 0061c204 */
  local_1e0 = pppppppuVar12;
  FUN_006d1930(&local_268,"CRAGGEMINI_SLOT_ID",0x12);
  pppppppuVar13 = local_258;
  pppppppuVar29 = uStack_260;
  pppppppuVar12 = local_268;
  if (local_268 == (ulong *******)0xffffffffffffffff) {
    lVar24 = -1;
    pppppppuVar12 = local_1e0;
  }
  else {
    FUN_0065a6a0(&local_268,uStack_260,local_258);
    if ((int)local_268 == 1) {
      if (0 < (long)pppppppuVar12) {
        (*(code *)PTR_free_00713af8)(pppppppuVar29);
      }
      lVar24 = -1;
      pppppppuVar12 = local_1e0;
    }
    else {
      auVar32 = FUN_00212ad0(pppppppuVar29,pppppppuVar13);
      auVar32._0_8_ = auVar32._8_8_;
      if (auVar32._0_8_ < 0) {
        uVar27 = 0;
LAB_0061b050:
                    /* try { // try from 0061b050 to 0061b057 has its CatchHandler @ 0061c38f */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar27,auVar32._0_8_);
      }
      if (auVar32._0_8_ == 0) {
        pppppppuVar13 = (ulong *******)0x1;
      }
      else {
        pppppppuVar13 = (ulong *******)FUN_0064f820(auVar32._0_8_,1);
        uVar27 = 1;
        if (pppppppuVar13 == (ulong *******)0x0) goto LAB_0061b050;
        (*(code *)PTR_memcpy_00713ae8)(pppppppuVar13,auVar32._0_8_,auVar32._0_8_);
        local_278 = auVar32._0_8_;
      }
      if (pppppppuVar12 != (ulong *******)0x0) {
        (*(code *)PTR_free_00713af8)(pppppppuVar29);
      }
      pppppppuVar12 = local_1e0;
      if (auVar32._0_8_ - 1U < 0x40) {
        lVar24 = 0;
        do {
          bVar9 = *(byte *)((long)pppppppuVar13 + lVar24);
          if (((9 < (byte)(bVar9 - 0x30)) && (0x19 < (byte)((bVar9 & 0xdf) + 0xbf))) &&
             ((0x32 < bVar9 - 0x2d ||
              ((0x4000000000003U >> ((ulong)(bVar9 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_0061b1c4;
          lVar24 = lVar24 + 1;
        } while (auVar32._0_8_ != lVar24);
        lVar24 = auVar32._0_8_;
        local_278 = pppppppuVar13;
      }
      else {
LAB_0061b1c4:
        lVar24 = -1;
        if (auVar32._0_8_ != 0) {
          (*(code *)PTR_free_00713af8)(pppppppuVar13);
        }
      }
    }
  }
LAB_0061b1e3:
  if (DAT_00715dc0 != 0) {
                    /* try { // try from 0061bd2c to 0061bd30 has its CatchHandler @ 0061c09f */
    FUN_006cdc92();
  }
  LOCK();
  bVar31 = DAT_00715d90 == 0;
  if (bVar31) {
    DAT_00715d90 = 1;
  }
  UNLOCK();
  if (!bVar31) {
    FUN_00694de0(&DAT_00715d90);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
  }
  uStack_250 = local_298;
  local_248 = local_1f8;
  uStack_240 = (ulong *******)uStack_1f0;
  uStack_230 = local_1d8;
  pppppppuStack_228 = (ulong *******)uStack_1d0;
  local_218 = local_a8;
  uStack_210 = (ulong *******)CONCAT44(uStack_9c,uStack_a0);
  local_208 = (ulong *******)ppppppuVar2;
  local_268 = (ulong *******)0x1;
  uStack_260 = (ulong *******)0x1;
  local_258 = pppppppuVar30;
  pppppppuStack_220 = (ulong *******)uVar22;
  pppppppuStack_200 = pppppppuVar12;
  local_238._0_4_ = uVar4;
  local_238._4_4_ = uVar5;
  puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x70);
  if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 0061bcf0 to 0061bcfe has its CatchHandler @ 0061c335 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x70);
  }
  local_1f8 = (ulong *******)((ulong)local_1f8 & 0xffffffffffffff00);
  *(ulong ********)(puVar14 + 0x18) = local_208;
  *(ulong ********)(puVar14 + 0x1a) = pppppppuStack_200;
  *(ulong ********)(puVar14 + 0x14) = local_218;
  *(ulong ********)(puVar14 + 0x16) = uStack_210;
  *(ulong ********)(puVar14 + 0x10) = pppppppuStack_228;
  *(ulong ********)(puVar14 + 0x12) = pppppppuStack_220;
  puVar14[0xc] = (undefined4)local_238;
  puVar14[0xd] = local_238._4_4_;
  puVar14[0xe] = (undefined4)uStack_230;
  puVar14[0xf] = uStack_230._4_4_;
  puVar14[8] = (undefined4)local_248;
  puVar14[9] = local_248._4_4_;
  puVar14[10] = (undefined4)uStack_240;
  puVar14[0xb] = uStack_240._4_4_;
  puVar14[4] = (undefined4)local_258;
  puVar14[5] = local_258._4_4_;
  puVar14[6] = (undefined4)uStack_250;
  puVar14[7] = uStack_250._4_4_;
  *puVar14 = (int)local_268;
  puVar14[1] = local_268._4_4_;
  puVar14[2] = (undefined4)uStack_260;
  puVar14[3] = uStack_260._4_4_;
  puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x28);
  if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 0061bd04 to 0061bd12 has its CatchHandler @ 0061c2fe */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x28);
  }
  *puVar15 = 1;
  puVar15[1] = 1;
  puVar15[2] = lVar24;
  puVar15[3] = local_278;
  puVar15[4] = lVar24;
  if (DAT_00715438 != 0) {
                    /* try { // try from 0061bd66 to 0061bd6a has its CatchHandler @ 0061c2dc */
    FUN_006cde9b();
  }
  puVar16 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
  if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 0061bd18 to 0061bd26 has its CatchHandler @ 0061c2dc */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,8);
  }
  *puVar16 = &DAT_00715400;
                    /* try { // try from 0061b35d to 0061b36a has its CatchHandler @ 0061c1e9 */
  pppppppuVar30 = (ulong *******)FUN_0061d180(puVar14,puVar15,puVar16);
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    DAT_00715d94 = 1;
  }
  iVar6 = DAT_00715d90;
  LOCK();
  DAT_00715d90 = 0;
  UNLOCK();
  if (iVar6 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715d90,0x81,1);
  }
  if (pppppppuVar7 != (ulong *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppuVar8);
  }
  return pppppppuVar30;
}

