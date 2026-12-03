// FUN_002ff850

/* WARNING: Type propagation algorithm not settling */

void FUN_002ff850(code *******param_1,code *******param_2,undefined8 param_3,undefined8 param_4,
                 code *******param_5,code *******param_6)

{
  byte bVar1;
  code ******ppppppcVar2;
  code ******ppppppcVar3;
  code *******pppppppcVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined7 uVar9;
  undefined1 *puVar7;
  undefined7 extraout_var;
  code *******pppppppcVar8;
  code *******pppppppcVar10;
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
  undefined8 uVar11;
  undefined8 extraout_RDX_10;
  undefined8 extraout_RDX_11;
  undefined8 extraout_RDX_12;
  undefined8 extraout_RDX_13;
  undefined8 extraout_RDX_14;
  undefined8 extraout_RDX_15;
  code *******pppppppcVar12;
  int iVar13;
  code *******pppppppcVar14;
  undefined **ppuVar15;
  code *******pppppppcVar16;
  code *******in_R10;
  code *******in_R11;
  code *******pppppppcVar17;
  code *******pppppppcVar18;
  code *******pppppppcVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *******local_3c8;
  undefined8 local_3c0;
  code *******local_3b8;
  code *******local_3b0;
  undefined8 local_3a8;
  code *******local_3a0;
  code *******local_398;
  code *******local_390;
  code *******local_388;
  code *******local_380;
  undefined1 local_375;
  uint local_374;
  code *******local_370;
  code *******local_368;
  code *******local_360;
  code *******local_358;
  code *******local_350;
  code *******local_348;
  code *******local_340;
  code *******local_338;
  code *******local_330;
  code *******local_328;
  undefined8 local_320;
  code *******local_318;
  code *******local_310 [23];
  code *******local_258;
  code *******local_250;
  code *******local_248;
  undefined8 local_240;
  code *******local_238;
  code *******local_230;
  code *******local_228;
  code *******local_220;
  code *******local_218;
  code *******local_210;
  code *******local_208;
  code *******local_200;
  code *******local_1f8;
  code *******local_1f0;
  code *******local_1e8;
  code *******local_1e0;
  code *******local_1d8;
  code *******local_1d0;
  code *******local_1c8;
  code *******local_1c0;
  code *******local_1b8;
  code *******local_1b0;
  code *******local_1a8;
  code *******local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  code *******local_190;
  code *******local_188;
  undefined1 local_180;
  code *******local_178;
  code *******local_170;
  code *******local_168;
  code *******local_160;
  code *******local_158;
  code *******local_150;
  code *******local_148;
  code *******local_140;
  code *******local_138;
  code *******local_130;
  code *******local_128;
  code *******local_120;
  undefined1 local_118;
  code *******local_110;
  code *******local_108;
  code *******local_100;
  code *******local_f8;
  undefined1 local_f0;
  undefined1 local_e8 [184];
  
  ppppppcVar3 = param_2[5];
  if (ppppppcVar3 < param_2[4]) {
    do {
      bVar1 = *(byte *)((long)param_2[3] + (long)ppppppcVar3);
      if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          pppppppcVar8 = (code *******)FUN_004e30e0(param_2,&local_375,&DAT_00705758);
          goto LAB_00301c4b;
        }
        pppppppcVar8 = param_2 + 7;
        *(char *)pppppppcVar8 = *(char *)pppppppcVar8 + -1;
        if (*(char *)pppppppcVar8 != '\0') {
          param_2[5] = (code ******)((long)ppppppcVar3 + 1);
          local_118 = 1;
          local_158 = (code *******)0x0;
          local_150 = (code *******)&DAT_00000008;
          local_148 = (code *******)0x0;
          local_120 = param_2;
          goto LAB_002ff91d;
        }
        local_320 = (code *******)0x18;
        goto LAB_002ff8aa;
      }
      ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
      param_2[5] = ppppppcVar3;
    } while (param_2[4] != ppppppcVar3);
  }
  local_320 = (code *******)0x5;
LAB_002ff8aa:
  ppppppcVar3 = (code ******)FUN_004e2700(param_2,&local_320);
  goto LAB_00301c56;
LAB_002ff91d:
  pppppppcVar18 = (code *******)PTR_free_00713af8;
  pppppppcVar10 = (code *******)&local_320;
                    /* try { // try from 002ff924 to 002ff92b has its CatchHandler @ 00301f1c */
  FUN_002cd610(pppppppcVar10,&local_120);
  pppppppcVar17 = local_120;
  pppppppcVar8 = local_318;
  pppppppcVar4 = local_150;
  pppppppcVar12 = local_148;
  if ((char)local_320 != '\x01') {
    if (local_320._1_1_ != '\x01') {
      pppppppcVar12 = local_158;
      pppppppcVar18 = local_148;
      pppppppcVar8 = local_150;
      goto LAB_00301b1f;
    }
    pppppppcVar8 = (code *******)local_120[4];
    pppppppcVar4 = (code *******)local_120[5];
    if (pppppppcVar4 < pppppppcVar8) {
      while( true ) {
        bVar1 = *(byte *)((long)pppppppcVar4 + (long)local_120[3]);
        if ((0x20 < (ulong)bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) break;
        pppppppcVar4 = (code *******)((long)pppppppcVar4 + 1);
        local_120[5] = (code ******)pppppppcVar4;
        if (pppppppcVar8 == pppppppcVar4) goto LAB_00301ab2;
      }
      local_168 = param_1;
      if (bVar1 == 0x5b) {
        pppppppcVar12 = local_120 + 7;
        *(char *)pppppppcVar12 = *(char *)pppppppcVar12 + -1;
        if (*(char *)pppppppcVar12 != '\0') {
          local_120[5] = (code ******)((long)pppppppcVar4 + 1);
          local_240 = local_120;
          local_238 = (code *******)CONCAT71(local_238._1_7_,1);
                    /* try { // try from 00300470 to 003004b0 has its CatchHandler @ 00301f1c */
          ppuVar15 = (undefined **)&local_240;
          pppppppcVar4 = pppppppcVar10;
          FUN_002cd610();
          if ((char)local_320 == '\x01') {
            pppppppcVar12 = local_318;
LAB_00300524:
            local_238 = pppppppcVar12;
            local_228 = pppppppcVar8;
            local_240 = (code *******)0xffffffffffffffff;
            local_1e8 = param_1;
            local_218 = (code *******)ppuVar15;
            local_1f0 = pppppppcVar4;
          }
          else {
            if (local_320._1_1_ != '\x01') {
                    /* try { // try from 0030050f to 00300523 has its CatchHandler @ 00301f1c */
              pppppppcVar4 = (code *******)0x0;
              ppuVar15 = &PTR_s_struct_SubagentRecord_with_11_el_007053a8;
              pppppppcVar12 =
                   (code *******)
                   FUN_0064ece0(0,&PTR_s_struct_SubagentRecord_with_11_el_007053a8,&DAT_00704090);
              goto LAB_00300524;
            }
            ppuVar15 = (undefined **)local_240;
            pppppppcVar4 = pppppppcVar10;
            FUN_003232a0();
            pppppppcVar12 = local_318;
            pppppppcVar8 = local_320;
            if (local_320 == (code *******)0xffffffffffffffff) goto LAB_00300524;
            local_338 = local_320;
            local_358 = local_318;
            local_128 = local_310[0];
                    /* try { // try from 003004e4 to 003004f3 has its CatchHandler @ 00301e86 */
            ppuVar15 = (undefined **)&local_240;
            FUN_002cd610(pppppppcVar10);
            if ((char)local_320 == '\x01') {
              pppppppcVar4 = local_318;
LAB_00301197:
              if (local_338 != (code *******)0x0) {
                (*(code *)pppppppcVar18)(local_358);
              }
              local_238 = pppppppcVar4;
              local_228 = pppppppcVar8;
              local_240 = (code *******)0xffffffffffffffff;
              local_1e8 = param_1;
              local_218 = (code *******)ppuVar15;
              local_1f0 = pppppppcVar4;
              local_3a0 = pppppppcVar4;
            }
            else {
              local_330 = (code *******)0xffffffffffffffff;
              if (local_320._1_1_ == '\x01') {
                ppuVar15 = (undefined **)local_240;
                    /* try { // try from 00300754 to 0030075b has its CatchHandler @ 00301e86 */
                FUN_002f90e0(pppppppcVar10);
                local_3a0 = local_318;
                local_330 = local_320;
                pppppppcVar8 = local_320;
                if (local_320 == (code *******)0xfffffffffffffffe) {
                  pppppppcVar4 = local_318;
                  goto LAB_00301197;
                }
                local_130 = local_310[0];
              }
                    /* try { // try from 00300bdc to 00300c35 has its CatchHandler @ 00301e66 */
              ppuVar15 = (undefined **)&local_240;
              FUN_002cd610(pppppppcVar10);
              if ((char)local_320 == '\x01') {
                local_3c8 = local_318;
LAB_00301182:
                if (0 < (long)local_330) {
                  (*(code *)pppppppcVar18)(local_3a0);
                }
                pppppppcVar4 = local_3c8;
                pppppppcVar10 = local_3a0;
                goto LAB_00301197;
              }
              local_248 = (code *******)0xffffffffffffffff;
              if (local_320._1_1_ == '\x01') {
                ppuVar15 = (undefined **)local_240;
                FUN_002f90e0(pppppppcVar10);
                local_3c8 = local_318;
                local_248 = local_320;
                pppppppcVar8 = local_320;
                if (local_320 == (code *******)0xfffffffffffffffe) goto LAB_00301182;
                local_3c0 = local_310[0];
              }
                    /* try { // try from 003010d3 to 00301146 has its CatchHandler @ 00301d71 */
              ppuVar15 = (undefined **)&local_240;
              FUN_002cd610(pppppppcVar10);
              pppppppcVar4 = local_318;
              if ((char)local_320 == '\x01') {
joined_r0x00301170:
                local_390 = pppppppcVar4;
                if (0 < (long)local_248) {
                  (*(code *)pppppppcVar18)(local_3c8);
                }
                local_3c8 = local_390;
                goto LAB_00301182;
              }
              pppppppcVar8 = (code *******)0x2;
              if (local_320._1_1_ == '\x01') {
                ppuVar15 = (undefined **)local_240;
                FUN_002f9540(pppppppcVar10);
                pppppppcVar4 = local_318;
                if ((int)local_320 == 1) goto joined_r0x00301170;
                pppppppcVar8 = (code *******)((ulong)local_320 >> 0x20);
                local_368 = (code *******)CONCAT44(local_368._4_4_,local_318._0_4_);
              }
              if ((int)pppppppcVar8 == 2) {
                pppppppcVar8 = (code *******)0x0;
              }
              local_370 = (code *******)CONCAT44(local_370._4_4_,(int)pppppppcVar8);
              ppuVar15 = (undefined **)&local_240;
              FUN_002cd610(pppppppcVar10);
              pppppppcVar4 = local_318;
              if ((char)local_320 == '\x01') goto joined_r0x00301170;
              local_380 = (code *******)0xffffffffffffffff;
              if (local_320._1_1_ == '\x01') {
                ppuVar15 = (undefined **)local_240;
                    /* try { // try from 003011ff to 00301206 has its CatchHandler @ 00301d71 */
                FUN_002f90e0(pppppppcVar10);
                local_390 = local_318;
                local_380 = local_320;
                pppppppcVar8 = local_320;
                pppppppcVar4 = local_318;
                if (local_320 == (code *******)0xfffffffffffffffe) goto joined_r0x00301170;
                local_348 = local_310[0];
              }
                    /* try { // try from 0030123b to 003012b1 has its CatchHandler @ 00301d4c */
              ppuVar15 = (undefined **)&local_240;
              FUN_002cd610(pppppppcVar10);
              if ((char)local_320 == '\x01') {
                pppppppcVar4 = local_318;
LAB_003015c3:
                if (0 < (long)local_380) {
                  local_340 = pppppppcVar4;
                  (*(code *)pppppppcVar18)(local_390);
                  pppppppcVar4 = local_340;
                }
                goto joined_r0x00301170;
              }
              local_388 = (code *******)0xffffffffffffffff;
              if (local_320._1_1_ == '\x01') {
                ppuVar15 = (undefined **)local_240;
                FUN_002f90e0(pppppppcVar10);
                local_388 = local_320;
                pppppppcVar4 = local_318;
                pppppppcVar8 = local_320;
                if (local_320 == (code *******)0xfffffffffffffffe) goto LAB_003015c3;
                local_340 = local_318;
                local_3a8 = local_310[0];
              }
                    /* try { // try from 003012e6 to 00301327 has its CatchHandler @ 00301d19 */
              ppuVar15 = (undefined **)&local_240;
              FUN_0032a830(pppppppcVar10);
              if ((char)local_320 == '\x01') goto LAB_00301589;
              local_350 = (code *******)CONCAT71(local_350._1_7_,local_320._1_1_);
              if (local_320._1_1_ == -1) {
                    /* try { // try from 00301a90 to 00301aac has its CatchHandler @ 00301d19 */
                ppuVar15 = &PTR_s_struct_SubagentRecord_with_11_el_007053a8;
                local_398 = (code *******)
                            FUN_0064ece0(6,&PTR_s_struct_SubagentRecord_with_11_el_007053a8,
                                         &DAT_00704090);
                goto LAB_00301596;
              }
              ppuVar15 = (undefined **)&local_240;
              FUN_0032ab90(pppppppcVar10);
              if (local_320 == (code *******)0x2) {
LAB_00301589:
                local_398 = local_318;
LAB_00301596:
                pppppppcVar18 = (code *******)PTR_free_00713af8;
                pppppppcVar4 = local_398;
                if (0 < (long)local_388) {
                  (*(code *)PTR_free_00713af8)(local_340);
                }
                goto LAB_003015c3;
              }
              if (((ulong)local_320 & 1) == 0) {
                local_3b0 = (code *******)0x0;
              }
              else {
                local_3b0 = local_318;
              }
                    /* try { // try from 00301566 to 0030157a has its CatchHandler @ 00301d19 */
              ppuVar15 = (undefined **)&local_240;
              FUN_0032aa90(&local_320);
              if (local_320 == (code *******)0x2) goto LAB_00301589;
              if (((ulong)local_320 & 1) == 0) {
                local_3b8 = (code *******)0x0;
              }
              else {
                local_3b8 = local_318;
              }
                    /* try { // try from 003017f4 to 00301808 has its CatchHandler @ 00301d19 */
              ppuVar15 = (undefined **)&local_240;
              FUN_0032a8a0(&local_320);
              local_398 = local_318;
              pppppppcVar8 = local_320;
              if (local_320 == (code *******)0xfffffffffffffffe) goto LAB_00301596;
              pppppppcVar10 = local_318;
              local_360 = local_320;
              local_170 = local_310[0];
              if (local_320 == (code *******)0xffffffffffffffff) {
                local_170 = (code *******)0x0;
                local_360 = (code *******)0x0;
                pppppppcVar10 = (code *******)0x1;
              }
                    /* try { // try from 00301867 to 0030187b has its CatchHandler @ 00301d1e */
              ppuVar15 = (undefined **)&local_240;
              FUN_0032a8a0(&local_320);
              local_398 = local_318;
              if (local_320 == (code *******)0xfffffffffffffffe) {
                pppppppcVar8 = local_320;
                if (local_360 != (code *******)0x0) {
                  (*(code *)PTR_free_00713af8)(pppppppcVar10);
                }
                goto LAB_00301596;
              }
              pppppppcVar18 = local_318;
              local_328 = local_310[0];
              param_6 = local_320;
              if (local_320 == (code *******)0xffffffffffffffff) {
                param_6 = (code *******)0x0;
                local_328 = (code *******)0x0;
                pppppppcVar18 = (code *******)0x1;
              }
              local_238 = local_358;
              local_228 = local_360;
              local_240 = local_338;
              local_1e8 = local_130;
              local_218 = local_170;
              local_1f0 = local_3a0;
              param_5 = local_330;
              in_R10 = local_248;
              in_R11 = local_128;
              local_398 = pppppppcVar10;
            }
          }
          *(char *)(pppppppcVar17 + 7) = *(char *)(pppppppcVar17 + 7) + '\x01';
          local_200 = local_328;
          local_1d8 = local_3c8;
          local_1d0 = local_3c0;
          local_1c8 = local_380;
          local_1c0 = local_390;
          local_1b8 = local_348;
          local_1b0 = local_388;
          local_1a8 = local_340;
          local_1a0 = local_3a8;
          local_198 = local_370._0_4_;
          local_194 = local_368._0_4_;
          local_190 = local_3b0;
          local_188 = local_3b8;
          local_180 = local_350._0_1_;
          local_230 = in_R11;
          local_220 = pppppppcVar10;
          local_210 = param_6;
          local_208 = pppppppcVar18;
          local_1f8 = param_5;
          local_1e0 = in_R10;
                    /* try { // try from 00300649 to 00300650 has its CatchHandler @ 00301ed1 */
          pppppppcVar18 = (code *******)FUN_004e38d0(pppppppcVar17);
          (*(code *)PTR_memcpy_00713ae8)(&local_320,&local_240,200);
          pppppppcVar8 = local_318;
          local_258 = pppppppcVar18;
          if (local_320 != (code *******)0xffffffffffffffff) goto LAB_00300f11;
          pppppppcVar4 = (code *******)0xffffffffffffffff;
          if (pppppppcVar18 != (code *******)0x0) {
            ppppppcVar3 = *pppppppcVar18;
            if (ppppppcVar3 != (code ******)0x1) goto LAB_00300f70;
            ppppppcVar3 = pppppppcVar18[1];
            if ((1 < ((uint)ppppppcVar3 & 3) - 2) && (((ulong)ppppppcVar3 & 3) != 0)) {
                    /* try { // try from 003006d4 to 003006d6 has its CatchHandler @ 00301d64 */
              (**(code **)((long)ppppppcVar3 + 0x17))((long)ppppppcVar3 - 1);
            }
            goto LAB_00300fa5;
          }
          goto LAB_00300fae;
        }
        local_320 = (code *******)&DAT_00000018;
        pppppppcVar8 = (code *******)FUN_004e2700(local_120,&local_320);
        pppppppcVar4 = local_150;
        pppppppcVar12 = local_148;
      }
      else {
        if (bVar1 != 0x7b) {
                    /* try { // try from 00301ca0 to 00301d0b has its CatchHandler @ 00301f00 */
          pppppppcVar8 = (code *******)FUN_004e30e0(local_120,&local_375,&DAT_00705db8);
          goto LAB_00301cb7;
        }
        pppppppcVar8 = local_120 + 7;
        *(char *)pppppppcVar8 = *(char *)pppppppcVar8 + -1;
        if (*(char *)pppppppcVar8 != '\0') {
          local_120[5] = (code ******)((long)pppppppcVar4 + 1);
          local_f8 = local_120;
          local_f0 = 1;
          local_3c0._0_4_ = 2;
          local_340 = (code *******)CONCAT71(local_340._1_7_,0xff);
          local_370 = (code *******)0xfffffffffffffffe;
          local_348 = (code *******)0xffffffffffffffff;
          local_368 = (code *******)0xffffffffffffffff;
          local_388 = (code *******)0xfffffffffffffffe;
          local_380 = (code *******)0xfffffffffffffffe;
          local_390 = (code *******)0xfffffffffffffffe;
          local_3c8 = (code *******)0xffffffffffffffff;
          local_3b8 = (code *******)0x0;
          local_330 = (code *******)0x0;
LAB_002ffa40:
                    /* try { // try from 002ffa40 to 00300447 has its CatchHandler @ 00301f24 */
          pppppppcVar8 = (code *******)&local_f8;
          auVar22 = FUN_002cd880(&local_320);
          pppppppcVar18 = local_f8;
          if ((char)local_320 == '\x01') {
            pppppppcVar4 = local_318;
            goto LAB_003006e4;
          }
          if (local_320._1_1_ != '\x01') {
            if (local_3c8 == (code *******)0xffffffffffffffff) {
              local_240 = (code *******)0x16a7de;
              local_238 = (code *******)&DAT_0000000b;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
                    /* try { // try from 003007ce to 003007e1 has its CatchHandler @ 00301ea2 */
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161957);
              goto LAB_00300aab;
            }
            if (local_390 == (code *******)0xfffffffffffffffe) {
              local_3a8 = (code *******)CONCAT44(local_3a8._4_4_,0xffffff01);
              pppppppcVar8 = (code *******)0xffffffffffffffff;
            }
            else {
              local_3a8 = (code *******)((ulong)local_3a8._4_4_ << 0x20);
              pppppppcVar8 = local_390;
            }
            pppppppcVar4 = local_380;
            if (local_380 == (code *******)0xfffffffffffffffe) {
              pppppppcVar4 = (code *******)0xffffffffffffffff;
            }
            local_3b0 = (code *******)
                        CONCAT44(local_3b0._4_4_,
                                 (uint)(local_380 == (code *******)0xfffffffffffffffe));
            iVar13 = (int)local_3c0;
            if ((int)local_3c0 == 2) {
              iVar13 = 0;
            }
            pppppppcVar12 = local_388;
            if (local_388 == (code *******)0xfffffffffffffffe) {
              pppppppcVar12 = (code *******)0xffffffffffffffff;
            }
            local_374 = (uint)(local_388 == (code *******)0xfffffffffffffffe);
            if (local_370 == (code *******)0xfffffffffffffffe) {
              local_3c0 = (code *******)
                          CONCAT44(local_3c0._4_4_,(int)CONCAT71((int7)((ulong)local_380 >> 8),1));
              local_170 = (code *******)0xffffffffffffffff;
            }
            else {
              local_3c0 = (code *******)((ulong)local_3c0._4_4_ << 0x20);
              local_170 = local_370;
            }
            local_140 = pppppppcVar8;
            if ((char)local_340 == -1) {
              local_240 = (code *******)0x16a5dc;
              local_238 = (code *******)&DAT_00000006;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
                    /* try { // try from 0030096c to 0030097f has its CatchHandler @ 00301d92 */
              pppppppcVar18 = (code *******)&local_320;
              param_5 = pppppppcVar4;
              param_6 = local_350;
              local_360 = pppppppcVar12;
              auVar22 = FUN_00683ec0(&DAT_00161957);
              uVar6 = auVar22._8_8_;
              pppppppcVar10 = auVar22._0_8_;
              if ((undefined1 *)((long)local_170 + -1) < (undefined1 *)0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)(local_3a0);
                uVar6 = extraout_RDX_06;
              }
              if ((undefined1 *)((long)local_360 + -1) < (undefined1 *)0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)(local_338);
                uVar6 = extraout_RDX_07;
                if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((long)pppppppcVar4 + -1))
                goto LAB_003009cd;
LAB_00300a07:
                (*(code *)PTR_free_00713af8)(local_328);
                puVar7 = (undefined1 *)((long)local_140 + -1);
                uVar6 = extraout_RDX_08;
                if ((undefined1 *)0xfffffffffffffffd < puVar7) goto LAB_00300a26;
LAB_003009de:
                auVar22 = (*(code *)PTR_free_00713af8)(local_350);
                uVar6 = auVar22._8_8_;
                local_3b8 = (code *******)(CONCAT71(auVar22._1_7_,1) & 0xffffffff);
                if (local_3c8 == (code *******)0x0) goto LAB_003009f4;
LAB_00300a31:
                (*(code *)PTR_free_00713af8)(local_250);
                uVar6 = extraout_RDX_09;
              }
              else {
                if ((undefined1 *)((long)pppppppcVar4 + -1) < (undefined1 *)0xfffffffffffffffe)
                goto LAB_00300a07;
LAB_003009cd:
                puVar7 = (undefined1 *)((long)local_140 + -1);
                if (puVar7 < (undefined1 *)0xfffffffffffffffe) goto LAB_003009de;
LAB_00300a26:
                local_3b8 = (code *******)(CONCAT71((int7)((ulong)puVar7 >> 8),1) & 0xffffffff);
                if (local_3c8 != (code *******)0x0) goto LAB_00300a31;
LAB_003009f4:
                local_3c8 = (code *******)0x0;
              }
              auVar24._8_8_ = uVar6;
              auVar24._0_8_ = local_358;
              pppppppcVar14 = (code *******)(ulong)local_374;
              local_398 = pppppppcVar4;
              goto LAB_00300cb8;
            }
            local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,iVar13);
            if (local_3b8 == (code *******)0x0) {
              local_358 = (code *******)0x0;
            }
            pppppppcVar14 = local_160;
            if (((ulong)local_330 & 1) == 0) {
              pppppppcVar14 = (code *******)0x0;
            }
            param_5 = local_178;
            param_6 = local_368;
            if (local_368 == (code *******)0xffffffffffffffff) {
              param_6 = (code *******)0x0;
              param_5 = (code *******)0x1;
              local_398 = (code *******)0x0;
            }
            in_R10 = local_138;
            in_R11 = local_348;
            if (local_348 == (code *******)0xffffffffffffffff) {
              in_R11 = (code *******)0x0;
              in_R10 = (code *******)0x1;
              local_360 = (code *******)0x0;
            }
            auVar24._8_8_ = local_360;
            auVar24._0_8_ = local_358;
            pppppppcVar18 = local_110;
            pppppppcVar16 = local_398;
            pppppppcVar10 = local_250;
            pppppppcVar19 = local_108;
            local_398 = pppppppcVar4;
            local_360 = pppppppcVar12;
            goto LAB_00300da0;
          }
          param_1 = local_f8 + 3;
          local_f8[5] = (code ******)((long)local_f8[5] + 1);
          local_f8[2] = (code ******)0x0;
          pppppppcVar8 = param_1;
          auVar22 = FUN_00687f00(&local_320,param_1,local_f8);
          pppppppcVar4 = local_318;
          if ((int)local_320 == 2) goto LAB_003006e4;
          switch(local_310[0]) {
          case (code *******)0x4:
            if (*(int *)local_318 != 0x656c6f72) goto switchD_002ffad1_caseD_5;
            if (local_370 != (code *******)0xfffffffffffffffe) {
              local_240 = (code *******)&DAT_00158a00;
              local_238 = (code *******)&DAT_00000004;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
              goto LAB_00301a57;
            }
            ppppppcVar3 = pppppppcVar18[5];
            if (ppppppcVar3 < pppppppcVar18[4]) {
              ppppppcVar2 = *param_1;
              while( true ) {
                uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                if (0x3a < uVar5) goto LAB_00301677;
                if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                pppppppcVar18[5] = ppppppcVar3;
                if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300a48;
              }
              if (uVar5 != 0x3a) {
LAB_00301677:
                local_320 = (code *******)&DAT_00000006;
                local_370 = (code *******)0xfffffffffffffffe;
                pppppppcVar8 = (code *******)&local_320;
                auVar25 = FUN_004e2700(pppppppcVar18);
                pppppppcVar18 = pppppppcVar8;
                goto LAB_00300a71;
              }
              pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
              local_370 = (code *******)0xfffffffffffffffe;
              FUN_002f90e0(&local_240);
              if (local_240 != (code *******)0xfffffffffffffffe) {
                local_370 = local_240;
                local_128 = local_230;
                local_3a0 = local_238;
                goto LAB_002ffa40;
              }
              auVar25._8_8_ = extraout_RDX_00;
              auVar25._0_8_ = 0xfffffffffffffffe;
              pppppppcVar10 = local_238;
            }
            else {
LAB_00300a48:
              local_320 = (code *******)0x3;
              local_370 = (code *******)0xfffffffffffffffe;
                    /* try { // try from 00300a5d to 00300b28 has its CatchHandler @ 00301ea2 */
              pppppppcVar8 = (code *******)&local_320;
              auVar25 = FUN_004e2700(pppppppcVar18);
              pppppppcVar18 = pppppppcVar8;
LAB_00300a71:
              pppppppcVar10 = auVar25._0_8_;
            }
            uVar11 = auVar25._8_8_;
            uVar6 = CONCAT71(auVar25._1_7_,1);
            local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
            local_370 = (code *******)0xfffffffffffffffe;
            break;
          default:
            goto switchD_002ffad1_caseD_5;
          case (code *******)0x6:
            if (*(short *)((long)local_318 + 4) != 0x7375 || *(int *)local_318 != 0x74617473)
            goto switchD_002ffad1_caseD_5;
            if ((char)local_340 != -1) {
              local_240 = (code *******)0x16a5dc;
              local_238 = (code *******)&DAT_00000006;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
              goto LAB_00301a57;
            }
            ppppppcVar3 = pppppppcVar18[5];
            if (ppppppcVar3 < pppppppcVar18[4]) {
              ppppppcVar2 = *param_1;
              while( true ) {
                uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                if (0x3a < uVar5) goto LAB_003016a5;
                if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                pppppppcVar18[5] = ppppppcVar3;
                if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300b40;
              }
              if (uVar5 == 0x3a) {
                pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                auVar22 = FUN_00311970(&local_240);
                if ((char)local_240 == '\x01') {
LAB_0030104d:
                  pppppppcVar10 = local_238;
                  goto LAB_00300b81;
                }
                local_340 = (code *******)CONCAT71(local_340._1_7_,local_240._1_1_);
                goto LAB_002ffa40;
              }
LAB_003016a5:
              local_320 = (code *******)&DAT_00000006;
                    /* try { // try from 003016b1 to 003016e1 has its CatchHandler @ 00301e81 */
              pppppppcVar8 = (code *******)&local_320;
              auVar22 = FUN_004e2700(pppppppcVar18);
            }
            else {
LAB_00300b40:
              local_320 = (code *******)0x3;
                    /* try { // try from 00300b4c to 00300b79 has its CatchHandler @ 00301e81 */
              pppppppcVar8 = (code *******)&local_320;
              auVar22 = FUN_004e2700(pppppppcVar18);
            }
LAB_00300b7a:
            pppppppcVar18 = pppppppcVar8;
            pppppppcVar10 = auVar22._0_8_;
            goto LAB_00300b81;
          case (code *******)0x9:
            if (*(char *)(local_318 + 1) == 'd' && *local_318 == (code ******)0x695f6d6165727473) {
              if ((int)local_3c0 == 2) {
                ppppppcVar3 = pppppppcVar18[5];
                if (ppppppcVar3 < pppppppcVar18[4]) {
                  ppppppcVar2 = *param_1;
                  while( true ) {
                    uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                    if (0x3a < uVar5) goto LAB_003016c6;
                    if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                    ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                    pppppppcVar18[5] = ppppppcVar3;
                    if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300b5e;
                  }
                  if (uVar5 != 0x3a) {
LAB_003016c6:
                    local_320 = (code *******)&DAT_00000006;
                    pppppppcVar8 = (code *******)&local_320;
                    auVar22 = FUN_004e2700(pppppppcVar18);
                    goto LAB_00300b7a;
                  }
                  pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                  auVar22 = FUN_002f9540(&local_240);
                  if ((int)local_240 == 1) goto LAB_0030104d;
                  local_3c0._0_4_ = local_240._4_4_;
                  local_248 = (code *******)CONCAT44(local_248._4_4_,local_238._0_4_);
                  goto LAB_002ffa40;
                }
LAB_00300b5e:
                local_320 = (code *******)0x3;
                pppppppcVar8 = (code *******)&local_320;
                auVar22 = FUN_004e2700(pppppppcVar18);
                goto LAB_00300b7a;
              }
              local_240 = (code *******)0x16ae2a;
              local_238 = (code *******)&DAT_00000009;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
            }
            else if (*(char *)(local_318 + 1) == 'e' &&
                     *local_318 == (code ******)0x6d616e5f65707974) {
              if (local_388 == (code *******)0xfffffffffffffffe) {
                ppppppcVar3 = pppppppcVar18[5];
                if (ppppppcVar3 < pppppppcVar18[4]) {
                  ppppppcVar2 = *param_1;
                  while( true ) {
                    uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                    if (0x3a < uVar5) goto LAB_003017bd;
                    if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                    ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                    pppppppcVar18[5] = ppppppcVar3;
                    if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300b8c;
                  }
                  if (uVar5 != 0x3a) {
LAB_003017bd:
                    local_320 = (code *******)&DAT_00000006;
                    pppppppcVar8 = (code *******)&local_320;
                    auVar28 = FUN_004e2700(pppppppcVar18);
                    pppppppcVar18 = pppppppcVar8;
                    goto LAB_00300bb5;
                  }
                  pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                  FUN_002f90e0(&local_240);
                  if (local_240 != (code *******)0xfffffffffffffffe) {
                    local_388 = local_240;
                    local_100 = local_230;
                    local_338 = local_238;
                    goto LAB_002ffa40;
                  }
                  auVar28._8_8_ = extraout_RDX_03;
                  auVar28._0_8_ = 0xfffffffffffffffe;
                  pppppppcVar10 = local_238;
                }
                else {
LAB_00300b8c:
                  local_320 = (code *******)0x3;
                    /* try { // try from 00300ba1 to 00300bb4 has its CatchHandler @ 00301ea2 */
                  pppppppcVar8 = (code *******)&local_320;
                  auVar28 = FUN_004e2700(pppppppcVar18);
                  pppppppcVar18 = pppppppcVar8;
LAB_00300bb5:
                  pppppppcVar10 = auVar28._0_8_;
                }
                uVar11 = auVar28._8_8_;
                uVar6 = CONCAT71(auVar28._1_7_,1);
                local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
                local_388 = (code *******)0xfffffffffffffffe;
                break;
              }
              local_240 = (code *******)0x16ae33;
              local_238 = (code *******)&DAT_00000009;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
            }
            else {
              if (*(char *)(local_318 + 1) != 's' || *local_318 != (code ******)0x657479625f657373)
              goto switchD_002ffad1_caseD_5;
              if (local_330 == (code *******)0x0) {
                ppppppcVar3 = pppppppcVar18[5];
                if (ppppppcVar3 < pppppppcVar18[4]) {
                  ppppppcVar2 = *param_1;
                  do {
                    pppppppcVar8 = (code *******)
                                   (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                    if ((code *******)0x3a < pppppppcVar8) {
LAB_00300424:
                      local_320 = (code *******)&DAT_00000006;
                      pppppppcVar8 = (code *******)&local_320;
                      auVar23 = FUN_004e2700(pppppppcVar18);
                      goto LAB_002ffbfc;
                    }
                    if ((0x100002600U >> ((ulong)pppppppcVar8 & 0x3f) & 1) == 0) {
                      if (pppppppcVar8 != (code *******)0x3a) goto LAB_00300424;
                      pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                      auVar22 = FUN_002f39e0(pppppppcVar18);
                      auVar23._8_8_ = auVar22._8_8_;
                      auVar23._0_8_ = auVar22._8_8_;
                      uVar5 = auVar22._0_8_;
                      goto LAB_003003dc;
                    }
                    ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                    pppppppcVar18[5] = ppppppcVar3;
                  } while (pppppppcVar18[4] != ppppppcVar3);
                }
                local_320 = (code *******)0x3;
                pppppppcVar8 = (code *******)&local_320;
                auVar23 = FUN_004e2700(pppppppcVar18);
LAB_002ffbfc:
                uVar5 = 1;
LAB_003003dc:
                auVar24._8_8_ = auVar23._8_8_;
                auVar24._0_8_ = local_358;
                local_160 = auVar23._0_8_;
                if ((uVar5 & 1) != 0) {
                  uVar6 = CONCAT71((int7)(uVar5 >> 8),1);
                  local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
                  pppppppcVar18 = pppppppcVar8;
                  local_358 = local_160;
                  goto LAB_003006f2;
                }
                local_330 = (code *******)0x1;
                goto LAB_002ffa40;
              }
              local_240 = (code *******)0x16ae46;
              local_238 = (code *******)&DAT_00000009;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
            }
LAB_00301a57:
            pppppppcVar10 = auVar22._0_8_;
LAB_00300b81:
            uVar11 = auVar22._8_8_;
            uVar6 = CONCAT71(auVar22._1_7_,1);
            local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
            break;
          case (code *******)0xa:
            if (*(short *)(local_318 + 1) == 0x6469 && *local_318 == (code ******)0x5f74736575716572
               ) {
              if (local_380 != (code *******)0xfffffffffffffffe) {
                local_240 = (code *******)0x16a7f2;
                local_238 = (code *******)&DAT_0000000a;
                local_320 = (code *******)&local_240;
                local_318 = (code *******)&LAB_0062ad60;
                pppppppcVar18 = (code *******)&local_320;
                auVar22 = FUN_00683ec0(&DAT_00161cc1);
                goto LAB_00301a57;
              }
              ppppppcVar3 = pppppppcVar18[5];
              if (ppppppcVar3 < pppppppcVar18[4]) {
                ppppppcVar2 = *param_1;
                while( true ) {
                  uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                  if (0x3a < uVar5) goto LAB_00301649;
                  if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                  ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                  pppppppcVar18[5] = ppppppcVar3;
                  if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300b00;
                }
                if (uVar5 != 0x3a) {
LAB_00301649:
                  local_320 = (code *******)&DAT_00000006;
                  pppppppcVar8 = (code *******)&local_320;
                  auVar27 = FUN_004e2700(pppppppcVar18);
                  pppppppcVar18 = pppppppcVar8;
                  goto LAB_00300b29;
                }
                pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                FUN_002f90e0(&local_240);
                if (local_240 != (code *******)0xfffffffffffffffe) {
                  local_380 = local_240;
                  local_130 = local_230;
                  local_328 = local_238;
                  goto LAB_002ffa40;
                }
                auVar27._8_8_ = extraout_RDX_01;
                auVar27._0_8_ = 0xfffffffffffffffe;
                pppppppcVar10 = local_238;
              }
              else {
LAB_00300b00:
                local_320 = (code *******)0x3;
                pppppppcVar8 = (code *******)&local_320;
                auVar27 = FUN_004e2700(pppppppcVar18);
                pppppppcVar18 = pppppppcVar8;
LAB_00300b29:
                pppppppcVar10 = auVar27._0_8_;
              }
              uVar11 = auVar27._8_8_;
              uVar6 = CONCAT71(auVar27._1_7_,1);
              local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
              local_380 = (code *******)0xfffffffffffffffe;
            }
            else {
              if (*(short *)(local_318 + 1) == 0x7365 &&
                  *local_318 == (code ******)0x6d6172665f657373) {
                if (local_3b8 != (code *******)0x0) {
                  local_240 = (code *******)0x16ae3c;
                  local_238 = (code *******)&DAT_0000000a;
                  local_320 = (code *******)&local_240;
                  local_318 = (code *******)&LAB_0062ad60;
                  pppppppcVar18 = (code *******)&local_320;
                  auVar22 = FUN_00683ec0(&DAT_00161cc1);
                  goto LAB_00301a57;
                }
                ppppppcVar3 = pppppppcVar18[5];
                if (ppppppcVar3 < pppppppcVar18[4]) {
                  ppppppcVar2 = *param_1;
                  do {
                    pppppppcVar8 = (code *******)
                                   (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                    if ((code *******)0x3a < pppppppcVar8) {
LAB_003003fe:
                      local_320 = (code *******)&DAT_00000006;
                      pppppppcVar8 = (code *******)&local_320;
                      auVar24 = FUN_004e2700(pppppppcVar18);
                      goto LAB_003001e8;
                    }
                    if ((0x100002600U >> ((ulong)pppppppcVar8 & 0x3f) & 1) == 0) {
                      if (pppppppcVar8 != (code *******)0x3a) goto LAB_003003fe;
                      pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                      auVar22 = FUN_002f2db0(pppppppcVar18);
                      auVar24._8_8_ = auVar22._8_8_;
                      auVar24._0_8_ = auVar22._8_8_;
                      uVar5 = auVar22._0_8_;
                      goto LAB_0030032f;
                    }
                    ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                    pppppppcVar18[5] = ppppppcVar3;
                  } while (pppppppcVar18[4] != ppppppcVar3);
                }
                local_320 = (code *******)0x3;
                pppppppcVar8 = (code *******)&local_320;
                auVar24 = FUN_004e2700(pppppppcVar18);
LAB_003001e8:
                uVar5 = 1;
LAB_0030032f:
                local_358 = auVar24._0_8_;
                if ((uVar5 & 1) != 0) {
                  uVar6 = CONCAT71((int7)(uVar5 >> 8),1);
                  local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
                  pppppppcVar18 = pppppppcVar8;
                  goto LAB_003006f2;
                }
                local_3b8 = (code *******)0x1;
                goto LAB_002ffa40;
              }
              if (*(short *)(local_318 + 1) != 0x7461 ||
                  *local_318 != (code ******)0x5f64657461657263) {
                if (*(short *)(local_318 + 1) != 0x7461 ||
                    *local_318 != (code ******)0x5f64657461647075) goto switchD_002ffad1_caseD_5;
                if (local_348 != (code *******)0xffffffffffffffff) {
                  local_240 = (code *******)0x16a5bc;
                  local_238 = (code *******)&DAT_0000000a;
                  local_320 = (code *******)&local_240;
                  local_318 = (code *******)&LAB_0062ad60;
                  pppppppcVar18 = (code *******)&local_320;
                  auVar22 = FUN_00683ec0(&DAT_00161cc1);
                  goto LAB_00301a57;
                }
                ppppppcVar3 = pppppppcVar18[5];
                if (ppppppcVar3 < pppppppcVar18[4]) {
                  ppppppcVar2 = *param_1;
                  while( true ) {
                    uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                    if (0x3a < uVar5) goto LAB_00301a5f;
                    if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                    ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                    pppppppcVar18[5] = ppppppcVar3;
                    if (pppppppcVar18[4] == ppppppcVar3) goto LAB_0030105a;
                  }
                  if (uVar5 != 0x3a) {
LAB_00301a5f:
                    local_320 = (code *******)&DAT_00000006;
                    local_348 = (code *******)0xffffffffffffffff;
                    pppppppcVar8 = (code *******)&local_320;
                    auVar30 = FUN_004e2700(pppppppcVar18);
                    pppppppcVar18 = pppppppcVar8;
                    goto LAB_00301086;
                  }
                  pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                  local_348 = (code *******)0xffffffffffffffff;
                  FUN_003232a0(&local_240);
                  if (local_240 != (code *******)0xffffffffffffffff) {
                    local_348 = local_240;
                    local_138 = local_238;
                    local_360 = local_230;
                    goto LAB_002ffa40;
                  }
                  auVar30._8_8_ = extraout_RDX_05;
                  auVar30._0_8_ = 0xffffffffffffffff;
                  pppppppcVar10 = local_238;
                }
                else {
LAB_0030105a:
                  local_320 = (code *******)0x3;
                  local_348 = (code *******)0xffffffffffffffff;
                    /* try { // try from 00301072 to 00301085 has its CatchHandler @ 00301ea2 */
                  pppppppcVar8 = (code *******)&local_320;
                  auVar30 = FUN_004e2700(pppppppcVar18);
                  pppppppcVar18 = pppppppcVar8;
LAB_00301086:
                  pppppppcVar10 = auVar30._0_8_;
                }
                auVar24._8_8_ = auVar30._8_8_;
                auVar24._0_8_ = local_358;
                uVar9 = auVar30._1_7_;
                local_3a8 = (code *******)CONCAT44(local_3a8._4_4_,(int)CONCAT71(uVar9,1));
                local_3b8 = (code *******)0x0;
                local_3b0 = (code *******)CONCAT44(local_3b0._4_4_,(int)CONCAT71(uVar9,1));
                pppppppcVar14 = (code *******)CONCAT71((int7)((ulong)param_1 >> 8),1);
                local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)CONCAT71(uVar9,1));
                goto LAB_00300cd7;
              }
              if (local_368 != (code *******)0xffffffffffffffff) {
                local_240 = (code *******)0x16a5b2;
                local_238 = (code *******)&DAT_0000000a;
                local_320 = (code *******)&local_240;
                local_318 = (code *******)&LAB_0062ad60;
                    /* try { // try from 003018ed to 00301a8a has its CatchHandler @ 00301ea2 */
                pppppppcVar18 = (code *******)&local_320;
                auVar22 = FUN_00683ec0(&DAT_00161cc1);
                goto LAB_00301a57;
              }
              ppppppcVar3 = pppppppcVar18[5];
              if (ppppppcVar3 < pppppppcVar18[4]) {
                ppppppcVar2 = *param_1;
                while( true ) {
                  uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                  if (0x3a < uVar5) goto LAB_00301961;
                  if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                  ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                  pppppppcVar18[5] = ppppppcVar3;
                  if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300c66;
                }
                if (uVar5 != 0x3a) {
LAB_00301961:
                  local_320 = (code *******)&DAT_00000006;
                  local_368 = (code *******)0xffffffffffffffff;
                  pppppppcVar8 = (code *******)&local_320;
                  auVar29 = FUN_004e2700(pppppppcVar18);
                  pppppppcVar18 = pppppppcVar8;
                  goto LAB_00300c8f;
                }
                pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
                local_368 = (code *******)0xffffffffffffffff;
                FUN_003232a0(&local_240);
                if (local_240 != (code *******)0xffffffffffffffff) {
                  local_368 = local_240;
                  local_398 = local_230;
                  local_178 = local_238;
                  goto LAB_002ffa40;
                }
                auVar29._8_8_ = extraout_RDX_04;
                auVar29._0_8_ = 0xffffffffffffffff;
                pppppppcVar10 = local_238;
              }
              else {
LAB_00300c66:
                local_320 = (code *******)0x3;
                local_368 = (code *******)0xffffffffffffffff;
                    /* try { // try from 00300c7b to 00300c8e has its CatchHandler @ 00301ea2 */
                pppppppcVar8 = (code *******)&local_320;
                auVar29 = FUN_004e2700(pppppppcVar18);
                pppppppcVar18 = pppppppcVar8;
LAB_00300c8f:
                pppppppcVar10 = auVar29._0_8_;
              }
              uVar11 = auVar29._8_8_;
              uVar6 = CONCAT71(auVar29._1_7_,1);
              local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
              local_368 = (code *******)0xffffffffffffffff;
            }
            break;
          case (code *******)0xb:
            if (*(long *)((long)local_318 + 3) != 0x64695f746e656761 ||
                *local_318 != (code ******)0x746e656761627573) goto switchD_002ffad1_caseD_5;
            if (local_3c8 != (code *******)0xffffffffffffffff) {
              local_240 = (code *******)0x16a7de;
              local_238 = (code *******)&DAT_0000000b;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
                    /* try { // try from 0030138e to 00301557 has its CatchHandler @ 00301ea2 */
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
              goto LAB_00301a57;
            }
            ppppppcVar3 = pppppppcVar18[5];
            if (ppppppcVar3 < pppppppcVar18[4]) {
              ppppppcVar2 = *param_1;
              while( true ) {
                uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                if (0x3a < uVar5) goto LAB_003016e7;
                if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                pppppppcVar18[5] = ppppppcVar3;
                if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300a88;
              }
              if (uVar5 != 0x3a) {
LAB_003016e7:
                local_320 = (code *******)&DAT_00000006;
                    /* try { // try from 003016f3 to 003017e5 has its CatchHandler @ 00301ea2 */
                pppppppcVar8 = (code *******)&local_320;
                auVar22 = FUN_004e2700(pppppppcVar18);
                pppppppcVar18 = pppppppcVar8;
                goto LAB_00300aab;
              }
              pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
              FUN_003232a0(&local_240);
              auVar22._8_8_ = extraout_RDX_02;
              auVar22._0_8_ = local_240;
              pppppppcVar10 = local_238;
              if (local_240 != (code *******)0xffffffffffffffff) {
                local_3c8 = local_240;
                local_110 = local_230;
                local_250 = local_238;
                goto LAB_002ffa40;
              }
            }
            else {
LAB_00300a88:
              local_320 = (code *******)0x3;
              pppppppcVar8 = (code *******)&local_320;
              auVar22 = FUN_004e2700(pppppppcVar18);
              pppppppcVar18 = pppppppcVar8;
LAB_00300aab:
              pppppppcVar10 = auVar22._0_8_;
            }
            uVar11 = auVar22._8_8_;
            uVar6 = CONCAT71(auVar22._1_7_,1);
            local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
            local_3c8 = (code *******)0xffffffffffffffff;
            break;
          case (code *******)0x16:
            auVar20[0] = -(*(char *)local_318 == s_parent_conversat_001533d0[0]);
            auVar20[1] = -(*(char *)((long)local_318 + 1) == s_parent_conversat_001533d0[1]);
            auVar20[2] = -(*(char *)((long)local_318 + 2) == s_parent_conversat_001533d0[2]);
            auVar20[3] = -(*(char *)((long)local_318 + 3) == s_parent_conversat_001533d0[3]);
            auVar20[4] = -(*(char *)((long)local_318 + 4) == s_parent_conversat_001533d0[4]);
            auVar20[5] = -(*(char *)((long)local_318 + 5) == s_parent_conversat_001533d0[5]);
            auVar20[6] = -(*(char *)((long)local_318 + 6) == s_parent_conversat_001533d0[6]);
            auVar20[7] = -(*(char *)((long)local_318 + 7) == s_parent_conversat_001533d0[7]);
            auVar20[8] = -(*(char *)(local_318 + 1) == s_parent_conversat_001533d0[8]);
            auVar20[9] = -(*(char *)((long)local_318 + 9) == s_parent_conversat_001533d0[9]);
            auVar20[10] = -(*(char *)((long)local_318 + 10) == s_parent_conversat_001533d0[10]);
            auVar20[0xb] = -(*(char *)((long)local_318 + 0xb) == s_parent_conversat_001533d0[0xb]);
            auVar20[0xc] = -(*(char *)((long)local_318 + 0xc) == s_parent_conversat_001533d0[0xc]);
            auVar20[0xd] = -(*(char *)((long)local_318 + 0xd) == s_parent_conversat_001533d0[0xd]);
            auVar20[0xe] = -(*(char *)((long)local_318 + 0xe) == s_parent_conversat_001533d0[0xe]);
            auVar20[0xf] = -(*(char *)((long)local_318 + 0xf) == s_parent_conversat_001533d0[0xf]);
            auVar21[0] = -(*(char *)((long)local_318 + 6) == s__conversation_id_00153ad0[0]);
            auVar21[1] = -(*(char *)((long)local_318 + 7) == s__conversation_id_00153ad0[1]);
            auVar21[2] = -(*(char *)(local_318 + 1) == s__conversation_id_00153ad0[2]);
            auVar21[3] = -(*(char *)((long)local_318 + 9) == s__conversation_id_00153ad0[3]);
            auVar21[4] = -(*(char *)((long)local_318 + 10) == s__conversation_id_00153ad0[4]);
            auVar21[5] = -(*(char *)((long)local_318 + 0xb) == s__conversation_id_00153ad0[5]);
            auVar21[6] = -(*(char *)((long)local_318 + 0xc) == s__conversation_id_00153ad0[6]);
            auVar21[7] = -(*(char *)((long)local_318 + 0xd) == s__conversation_id_00153ad0[7]);
            auVar21[8] = -(*(char *)((long)local_318 + 0xe) == s__conversation_id_00153ad0[8]);
            auVar21[9] = -(*(char *)((long)local_318 + 0xf) == s__conversation_id_00153ad0[9]);
            auVar21[10] = -(*(char *)(local_318 + 2) == s__conversation_id_00153ad0[10]);
            auVar21[0xb] = -(*(char *)((long)local_318 + 0x11) == s__conversation_id_00153ad0[0xb]);
            auVar21[0xc] = -(*(char *)((long)local_318 + 0x12) == s__conversation_id_00153ad0[0xc]);
            auVar21[0xd] = -(*(char *)((long)local_318 + 0x13) == s__conversation_id_00153ad0[0xd]);
            auVar21[0xe] = -(*(char *)((long)local_318 + 0x14) == s__conversation_id_00153ad0[0xe]);
            auVar21[0xf] = -(*(char *)((long)local_318 + 0x15) == s__conversation_id_00153ad0[0xf]);
            auVar21 = auVar21 & auVar20;
            if ((ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar21[0xf] >> 7) << 0xf) != 0xffff)
            goto switchD_002ffad1_caseD_5;
            if (local_390 != (code *******)0xfffffffffffffffe) {
              local_240 = (code *******)0x16ae14;
              local_238 = (code *******)0x16;
              local_320 = (code *******)&local_240;
              local_318 = (code *******)&LAB_0062ad60;
              pppppppcVar18 = (code *******)&local_320;
              auVar22 = FUN_00683ec0(&DAT_00161cc1);
              goto LAB_00301a57;
            }
            ppppppcVar3 = pppppppcVar18[5];
            if (ppppppcVar3 < pppppppcVar18[4]) {
              ppppppcVar2 = *param_1;
              while( true ) {
                uVar5 = (ulong)*(byte *)((long)ppppppcVar2 + (long)ppppppcVar3);
                if (0x3a < uVar5) goto LAB_0030161b;
                if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) break;
                ppppppcVar3 = (code ******)((long)ppppppcVar3 + 1);
                pppppppcVar18[5] = ppppppcVar3;
                if (pppppppcVar18[4] == ppppppcVar3) goto LAB_00300ac0;
              }
              if (uVar5 != 0x3a) {
LAB_0030161b:
                local_320 = (code *******)&DAT_00000006;
                    /* try { // try from 00301630 to 0030169f has its CatchHandler @ 00301ea2 */
                pppppppcVar8 = (code *******)&local_320;
                auVar26 = FUN_004e2700(pppppppcVar18);
                pppppppcVar18 = pppppppcVar8;
                goto LAB_00300ae9;
              }
              pppppppcVar18[5] = (code ******)((long)ppppppcVar3 + 1);
              FUN_002f90e0(&local_240);
              if (local_240 != (code *******)0xfffffffffffffffe) {
                local_390 = local_240;
                local_108 = local_230;
                local_350 = local_238;
                goto LAB_002ffa40;
              }
              auVar26._8_8_ = extraout_RDX;
              auVar26._0_8_ = 0xfffffffffffffffe;
              pppppppcVar10 = local_238;
            }
            else {
LAB_00300ac0:
              local_320 = (code *******)0x3;
              pppppppcVar8 = (code *******)&local_320;
              auVar26 = FUN_004e2700(pppppppcVar18);
              pppppppcVar18 = pppppppcVar8;
LAB_00300ae9:
              pppppppcVar10 = auVar26._0_8_;
            }
            uVar11 = auVar26._8_8_;
            uVar6 = CONCAT71(auVar26._1_7_,1);
            local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
            local_390 = (code *******)0xfffffffffffffffe;
            break;
          }
          auVar24._8_8_ = uVar11;
          auVar24._0_8_ = local_358;
          local_3b8 = (code *******)0x0;
          pppppppcVar14 = (code *******)CONCAT71((int7)((ulong)param_1 >> 8),1);
          uVar9 = (undefined7)((ulong)uVar6 >> 8);
          local_3b0 = (code *******)CONCAT44(local_3b0._4_4_,(int)CONCAT71(uVar9,1));
          local_3a8 = (code *******)CONCAT44(local_3a8._4_4_,(int)CONCAT71(uVar9,1));
          goto LAB_00300cb8;
        }
        local_320 = (code *******)&DAT_00000018;
        pppppppcVar8 = (code *******)FUN_004e2700(local_120,&local_320);
        param_1 = local_168;
        pppppppcVar4 = local_150;
        pppppppcVar12 = local_148;
      }
    }
    else {
LAB_00301ab2:
      local_320 = (code *******)&DAT_00000005;
                    /* try { // try from 00301abe to 00301acd has its CatchHandler @ 00301f00 */
      pppppppcVar8 = (code *******)FUN_004e2700(local_120,&local_320);
      pppppppcVar4 = local_150;
      pppppppcVar12 = local_148;
    }
  }
  goto joined_r0x00301ae4;
switchD_002ffad1_caseD_5:
  auVar22 = FUN_00329580(pppppppcVar18);
  pppppppcVar4 = auVar22._0_8_;
  if (pppppppcVar4 != (code *******)0x0) goto LAB_003006e4;
  goto LAB_002ffa40;
LAB_003006e4:
  auVar24._8_8_ = auVar22._8_8_;
  auVar24._0_8_ = local_358;
  uVar6 = CONCAT71(auVar22._1_7_,1);
  local_3c0 = (code *******)CONCAT44(local_3c0._4_4_,(int)uVar6);
  pppppppcVar18 = pppppppcVar8;
  local_358 = pppppppcVar4;
LAB_003006f2:
  local_3b8 = (code *******)0x0;
  pppppppcVar14 = (code *******)CONCAT71((int7)((ulong)param_1 >> 8),1);
  uVar9 = (undefined7)((ulong)uVar6 >> 8);
  local_3b0 = (code *******)CONCAT44(local_3b0._4_4_,(int)CONCAT71(uVar9,1));
  local_3a8 = (code *******)CONCAT44(local_3a8._4_4_,(int)CONCAT71(uVar9,1));
  pppppppcVar10 = local_358;
LAB_00300cb8:
  local_358 = auVar24._0_8_;
  if ((undefined1 *)((long)local_348 + -1) < (undefined1 *)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(local_138);
    auVar24._8_8_ = extraout_RDX_10;
    auVar24._0_8_ = local_358;
  }
LAB_00300cd7:
  local_358 = auVar24._0_8_;
  pppppppcVar16 = local_178;
  if ((undefined1 *)((long)local_368 + -1) < (undefined1 *)0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = extraout_RDX_11;
    auVar24._0_8_ = local_358;
  }
  local_358 = auVar24._0_8_;
  if (((byte)local_3c0 & (undefined1 *)((long)local_370 + -1) < (undefined1 *)0xfffffffffffffffd) !=
      0) {
    pppppppcVar16 = local_3a0;
    (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = extraout_RDX_12;
    auVar24._0_8_ = local_358;
  }
  local_358 = auVar24._0_8_;
  if (((undefined1 *)((long)local_388 + -1) < (undefined1 *)0xfffffffffffffffd & (byte)pppppppcVar14
      ) != 0) {
    pppppppcVar16 = local_338;
    (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = extraout_RDX_13;
    auVar24._0_8_ = local_358;
  }
  local_358 = auVar24._0_8_;
  if (((byte)local_3b0 & (undefined1 *)((long)local_380 + -1) < (undefined1 *)0xfffffffffffffffd) !=
      0) {
    pppppppcVar16 = local_328;
    (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = extraout_RDX_14;
    auVar24._0_8_ = local_358;
  }
  local_358 = auVar24._0_8_;
  uVar9 = (undefined7)((ulong)((long)local_390 + -1) >> 8);
  if (((byte)local_3a8 & (undefined1 *)((long)local_390 + -1) < (undefined1 *)0xfffffffffffffffd) !=
      0) {
    pppppppcVar16 = local_350;
    (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = extraout_RDX_15;
    auVar24._0_8_ = local_358;
    uVar9 = extraout_var;
  }
  local_358 = auVar24._0_8_;
  pppppppcVar19 = (code *******)((long)local_3c8 + 1);
  pppppppcVar8 = (code *******)CONCAT71(uVar9,pppppppcVar19 < (code *******)0x2);
  local_3c8 = (code *******)0xffffffffffffffff;
  if ((char)local_3b8 == '\0' && pppppppcVar19 >= (code *******)0x2) {
    pppppppcVar16 = local_250;
    auVar22 = (*(code *)PTR_free_00713af8)();
    auVar24._8_8_ = auVar22._8_8_;
    auVar24._0_8_ = local_358;
    pppppppcVar8 = auVar22._0_8_;
  }
LAB_00300da0:
  local_200 = auVar24._8_8_;
  local_358 = auVar24._0_8_;
  *(char *)(pppppppcVar17 + 7) = *(char *)(pppppppcVar17 + 7) + '\x01';
  local_240 = local_3c8;
  local_1f0 = local_350;
  local_1e0 = local_398;
  local_1d8 = local_328;
  local_1d0 = local_130;
  local_1c8 = local_360;
  local_1c0 = local_338;
  local_1b8 = local_100;
  local_1b0 = local_170;
  local_1a8 = local_3a0;
  local_1a0 = local_128;
  local_198 = (int)local_3c0;
  local_194 = local_248._0_4_;
  local_190 = local_358;
  local_180 = (char)local_340;
  local_238 = pppppppcVar10;
  local_230 = pppppppcVar18;
  local_228 = param_6;
  local_220 = param_5;
  local_218 = pppppppcVar16;
  local_210 = in_R11;
  local_208 = in_R10;
  local_1f8 = pppppppcVar8;
  local_1e8 = pppppppcVar19;
  local_188 = pppppppcVar14;
                    /* try { // try from 00300ed2 to 00300ed9 has its CatchHandler @ 00301ee6 */
  pppppppcVar18 = (code *******)FUN_004e3830(pppppppcVar17);
  (*(code *)PTR_memcpy_00713ae8)(&local_320,&local_240,200);
  pppppppcVar8 = local_318;
  local_258 = pppppppcVar18;
  if (local_320 == (code *******)0xffffffffffffffff) {
    pppppppcVar4 = (code *******)0xffffffffffffffff;
    if (pppppppcVar18 != (code *******)0x0) {
      ppppppcVar3 = *pppppppcVar18;
      if (ppppppcVar3 == (code ******)0x1) {
        ppppppcVar3 = pppppppcVar18[1];
        if ((1 < ((uint)ppppppcVar3 & 3) - 2) && (((ulong)ppppppcVar3 & 3) != 0)) {
                    /* try { // try from 00300fa2 to 00300fa4 has its CatchHandler @ 00301d66 */
          (**(code **)((long)ppppppcVar3 + 0x17))((long)ppppppcVar3 - 1);
        }
      }
      else {
LAB_00300f70:
        pppppppcVar18 = local_258;
        pppppppcVar8 = local_318;
        if ((ppppppcVar3 == (code ******)0x0) && (local_258[2] != (code ******)0x0)) {
          (*(code *)PTR_free_00713af8)(local_258[1]);
        }
      }
LAB_00300fa5:
      pppppppcVar4 = (code *******)0xffffffffffffffff;
      (*(code *)PTR_free_00713af8)(pppppppcVar18);
    }
  }
  else {
LAB_00300f11:
    pppppppcVar18 = local_258;
    pppppppcVar8 = local_318;
    pppppppcVar4 = local_320;
    if (local_258 == (code *******)0x0) {
      (*(code *)PTR_memcpy_00713ae8)(local_e8,local_310,0xb8);
    }
    else {
      FUN_00280f50(&local_320);
      pppppppcVar4 = (code *******)0xffffffffffffffff;
      pppppppcVar8 = pppppppcVar18;
    }
  }
LAB_00300fae:
  pppppppcVar18 = (code *******)&local_120;
  if (pppppppcVar4 != (code *******)0xffffffffffffffff) {
    (*(code *)PTR_memcpy_00713ae8)(local_310,local_e8,0xb8);
    pppppppcVar18 = local_148;
    local_320 = pppppppcVar4;
    local_318 = pppppppcVar8;
    if (local_148 == local_158) {
                    /* try { // try from 00300ffd to 00301009 has its CatchHandler @ 00301ebc */
      FUN_004ea940(&local_158);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_150 + (long)pppppppcVar18 * 0x19,&local_320,200);
    local_148 = (code *******)((long)pppppppcVar18 + 1);
    param_1 = local_168;
    goto LAB_002ff91d;
  }
LAB_00301cb7:
  pppppppcVar8 = (code *******)FUN_0021b8c0(pppppppcVar8,pppppppcVar17);
  param_1 = local_168;
  pppppppcVar4 = local_150;
  pppppppcVar12 = local_148;
joined_r0x00301ae4:
  local_150 = pppppppcVar4;
  local_148 = pppppppcVar12;
  if (pppppppcVar12 != (code *******)0x0) {
    pppppppcVar18 = pppppppcVar4;
    do {
      FUN_00280f50(pppppppcVar18);
      pppppppcVar18 = pppppppcVar18 + 0x19;
      pppppppcVar12 = (code *******)((long)pppppppcVar12 + -1);
    } while (pppppppcVar12 != (code *******)0x0);
  }
  pppppppcVar12 = (code *******)0xffffffffffffffff;
  if (local_158 != (code *******)0x0) {
    (*(code *)PTR_free_00713af8)(pppppppcVar4);
  }
LAB_00301b1f:
  *(char *)(param_2 + 7) = *(char *)(param_2 + 7) + '\x01';
  local_320 = pppppppcVar12;
  local_318 = pppppppcVar8;
  local_310[0] = pppppppcVar18;
                    /* try { // try from 00301b3b to 00301b42 has its CatchHandler @ 00301f02 */
  pppppppcVar4 = (code *******)FUN_004e38d0(param_2);
  if (pppppppcVar12 == (code *******)0xffffffffffffffff) {
    if (pppppppcVar4 != (code *******)0x0) {
      pppppppcVar18 = pppppppcVar4;
      if (*pppppppcVar4 == (code ******)0x1) {
        ppppppcVar3 = pppppppcVar4[1];
        if ((1 < ((uint)ppppppcVar3 & 3) - 2) && (((ulong)ppppppcVar3 & 3) != 0)) {
                    /* try { // try from 00301c6e to 00301c70 has its CatchHandler @ 00301ea8 */
          (**(code **)((long)ppppppcVar3 + 0x17))((long)ppppppcVar3 - 1);
        }
      }
      else if ((*pppppppcVar4 == (code ******)0x0) && (pppppppcVar4[2] != (code ******)0x0)) {
        (*(code *)PTR_free_00713af8)(pppppppcVar4[1]);
      }
      goto LAB_00301c45;
    }
  }
  else {
    if (pppppppcVar4 == (code *******)0x0) {
      *param_1 = (code ******)pppppppcVar12;
      param_1[1] = (code ******)pppppppcVar8;
      param_1[2] = (code ******)pppppppcVar18;
      return;
    }
    local_168 = param_1;
    if (pppppppcVar18 != (code *******)0x0) {
      pppppppcVar17 = pppppppcVar8;
      do {
        FUN_00280f50(pppppppcVar17);
        pppppppcVar17 = pppppppcVar17 + 0x19;
        pppppppcVar18 = (code *******)((long)pppppppcVar18 + -1);
      } while (pppppppcVar18 != (code *******)0x0);
    }
    param_1 = local_168;
    pppppppcVar18 = pppppppcVar8;
    pppppppcVar8 = pppppppcVar4;
    if (pppppppcVar12 != (code *******)0x0) {
LAB_00301c45:
      (*(code *)PTR_free_00713af8)(pppppppcVar18);
    }
  }
LAB_00301c4b:
  ppppppcVar3 = (code ******)FUN_0021b8c0(pppppppcVar8,param_2);
LAB_00301c56:
  param_1[1] = ppppppcVar3;
  *param_1 = (code ******)0xffffffffffffffff;
  return;
}

