// FUN_005187b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005187b0(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  char **local_368;
  char **ppcStack_360;
  undefined8 local_358;
  code *pcStack_350;
  undefined1 local_348 [12];
  undefined4 uStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined4 uStack_2fe;
  undefined2 local_2f8;
  undefined4 uStack_2f6;
  undefined2 uStack_2f2;
  undefined2 uStack_2f0;
  undefined1 local_2ee;
  undefined4 local_2ed;
  undefined1 local_2e9;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 *local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined4 uStack_22e;
  undefined2 uStack_228;
  undefined4 uStack_226;
  undefined4 uStack_222;
  undefined4 local_21d;
  undefined1 local_219;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined8 local_130;
  char *local_128;
  ulong local_120;
  undefined1 local_118 [24];
  undefined1 local_100 [24];
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  undefined1 local_b8 [24];
  undefined1 local_a0 [112];
  
  if (*(char *)(param_2 + 0x1f1) != '\0') {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x110);
  if (1 < bVar1) {
    if (*(long *)(param_2 + 0xd8) == -1) {
      auVar23 = FUN_0057e770(0,*(undefined8 *)(param_2 + 0xe8));
      lVar17 = auVar23._0_8_;
    }
    else {
      auVar23 = FUN_0057e770(*(undefined8 *)(param_2 + 0xe0),*(undefined8 *)(param_2 + 0xe8));
      lVar17 = auVar23._0_8_;
    }
    if (lVar17 != 0) {
      uVar18 = auVar23._8_8_;
      uVar22 = auVar23._0_8_;
      if (*(long *)(param_2 + 0xd8) != -1) {
        auVar23 = *(undefined1 (*) [16])(param_2 + 0xe0);
      }
      local_278 = (char ***)local_348;
      uStack_270 = 0x62ad60;
      uStack_26c = 0;
      _local_348 = auVar23;
      FUN_00651c70(local_a0,&DAT_00162e86,&local_278);
      FUN_0021b680(&local_278,0x1f6,uVar22,uVar18,local_a0);
      local_21d._0_2_ = CONCAT11(1,(undefined1)local_21d);
      local_348._0_8_ = local_278;
      unique0x10003538 = (char **)CONCAT44(uStack_26c,uStack_270);
      local_338._0_4_ = (undefined4)uStack_268;
      local_338._4_4_ = uStack_268._4_4_;
      local_328 = local_258;
      uStack_324 = uStack_254;
      uStack_320 = uStack_250;
      uStack_31c = uStack_24c;
      local_318 = local_248;
      uStack_314 = uStack_244;
      uStack_310 = uStack_240;
      uStack_30c = uStack_23c;
      local_308 = local_238;
      uStack_2fe = uStack_22e;
      local_2f8 = uStack_228;
      uStack_2f6 = uStack_226;
      uStack_2f2 = (undefined2)uStack_222;
      uStack_2f0 = (undefined2)((uint)uStack_222 >> 0x10);
      local_2e9 = local_219;
      local_2ed = local_21d;
      local_2ee = 1;
                    /* try { // try from 00518aff to 00518b0e has its CatchHandler @ 0051bd2e */
      FUN_00502840(param_1,param_2,local_348);
      if (0 < CONCAT44(uStack_324,local_328)) {
        (*(code *)PTR_free_00713af8)(CONCAT44(uStack_31c,uStack_320));
      }
      if (0 < CONCAT44(uStack_30c,uStack_310)) {
        (*(code *)PTR_free_00713af8)(local_308);
      }
      lVar17 = CONCAT26(uStack_2f2,CONCAT42(uStack_2f6,local_2f8));
      if (lVar17 == 0) {
        return;
      }
                    /* try { // try from 00518b45 to 00518b4c has its CatchHandler @ 0051bd2c */
      FUN_00280a50(lVar17);
      goto LAB_00518b4d;
    }
  }
  lVar17 = *(long *)(param_2 + 0xd8);
  if (lVar17 == -1) {
    cVar10 = FUN_005776f0(0,*(undefined8 *)(param_2 + 0xe8));
    bVar16 = *(byte *)(param_2 + 0x1f7);
    if (cVar10 == '\0') goto LAB_00518866;
LAB_0051887a:
    if (((lVar17 != -1 | *(byte *)(param_2 + 0x1f2) | bVar16) & 1) != 0) {
      local_168 = 0;
      uStack_160 = 8;
      local_158 = 0;
      if (*(byte *)(param_2 + 0x110) < 2) {
        param_1[2] = 0;
        *param_1 = 0;
        param_1[1] = 8;
        return;
      }
      if (*(byte *)(param_2 + 0x110) == 4) {
                    /* try { // try from 00518b6c to 00518be7 has its CatchHandler @ 0051bd24 */
        FUN_005174a0(param_2,&local_168);
      }
      FUN_00502960(param_2,&local_168);
      lVar20 = *(long *)(param_2 + 400) + *(long *)(param_2 + 0x188);
      lVar17 = *(long *)(param_2 + 0x180);
      lVar21 = lVar17 + lVar20;
      if (*(long *)(param_2 + 0x198) != 0) {
        lVar21 = *(long *)(param_2 + 0x198);
      }
      cVar10 = *(char *)(param_2 + 0x110);
      if (cVar10 != '\x02') {
        if (cVar10 == '\x03') {
                    /* try { // try from 00518f80 to 00518f8c has its CatchHandler @ 0051bd24 */
          FUN_006521e0(&local_140,*(undefined8 *)(param_2 + 0x150),*(undefined8 *)(param_2 + 0x158))
          ;
          uVar2 = *(undefined1 *)(param_2 + 0x111);
          uVar3 = *(undefined1 *)(param_2 + 0x112);
                    /* try { // try from 00518fa4 to 00518fb0 has its CatchHandler @ 0051bc40 */
          FUN_00625610(&local_278,param_2 + 0x118);
          local_328 = local_258;
          uStack_324 = uStack_254;
          uStack_320 = uStack_250;
          uStack_31c = uStack_24c;
          local_338._0_4_ = (undefined4)uStack_268;
          local_338._4_4_ = uStack_268._4_4_;
                    /* try { // try from 00518fd8 to 00519012 has its CatchHandler @ 0051bcd7 */
          FUN_00515600(param_2,&local_168);
          FUN_0056c970(&local_278,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70),8,
                       0,8,0);
                    /* try { // try from 0051902f to 00519061 has its CatchHandler @ 0051bc98 */
          FUN_00582900(&local_2e8,&local_278,local_138,local_130,uVar2,uVar3,
                       *(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x28),local_348,
                       param_2 + 0x1a8);
          pcVar12 = (char *)FUN_0068b710("status",6,&local_2e8);
          pcVar11 = "";
          if (pcVar12 != (char *)0x0) {
            pcVar11 = pcVar12;
          }
          uVar19 = 0x12;
          pcVar12 = "response.completed";
          if ((*pcVar11 == '\x03') && (*(long *)(pcVar11 + 0x18) == 10)) {
            bVar5 = (short)(*(long **)(pcVar11 + 0x10))[1] == 0x6574;
            bVar6 = **(long **)(pcVar11 + 0x10) == 0x656c706d6f636e69;
            pcVar12 = "response.completed";
            if (bVar5 && bVar6) {
              pcVar12 = "response.incomplete";
            }
            uVar19 = (ulong)(bVar5 && bVar6) | 0x12;
          }
          local_2b0 = (undefined8 *)0x0;
          local_2a0 = 0;
          uVar22 = 4;
          local_128 = pcVar12;
          local_120 = uVar19;
          puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = 0x65707974;
            local_2c8 = (undefined8 *)0x4;
            local_2b8 = 4;
                    /* try { // try from 00519147 to 00519156 has its CatchHandler @ 0051bc24 */
            uStack_2c0 = (undefined8 *)puVar15;
            FUN_00242c10(&local_368,pcVar12,uVar19);
            if ((char)local_368 == -1) {
              local_298 = ppcStack_360;
                    /* try { // try from 0051b45b to 0051b481 has its CatchHandler @ 0051c0a4 */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_298,
                           &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bef0);
            }
                    /* try { // try from 0051917c to 0051919d has its CatchHandler @ 0051bc04 */
            FUN_00553560(&local_368,&local_2b0,&local_2c8,&local_298);
            if ((char)local_368 != -1) {
                    /* try { // try from 005191a5 to 005191ae has its CatchHandler @ 0051bcef */
              FUN_00281130(&local_368);
            }
            uVar22 = 8;
            puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0x65736e6f70736572;
              local_2c8 = (undefined8 *)0x8;
              local_2b8 = 8;
                    /* try { // try from 005191f8 to 00519209 has its CatchHandler @ 0051bc02 */
              uStack_2c0 = puVar13;
              FUN_002cea30(&local_368,&local_2e8);
              if ((char)local_368 == -1) {
                local_298 = ppcStack_360;
                    /* try { // try from 0051b4ca to 0051b4f0 has its CatchHandler @ 0051c04e */
                    /* WARNING: Subroutine does not return */
                FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_298,
                             &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bef0);
              }
              local_298 = local_368;
                    /* try { // try from 0051922f to 00519253 has its CatchHandler @ 0051bbed */
              FUN_00553560(&local_368,&local_2b0,&local_2c8,&local_298);
              if ((char)local_368 != -1) {
                    /* try { // try from 0051925b to 00519264 has its CatchHandler @ 0051bcef */
                FUN_00281130(&local_368);
              }
              uStack_290 = local_2b0;
              uStack_280 = local_2a0;
              local_298 = (char **)CONCAT71(local_298._1_7_,5);
              local_368 = &local_128;
              ppcStack_360 = (char **)&LAB_0062ad60;
              pcStack_350 = FUN_006883f0;
                    /* try { // try from 005192b7 to 005192f3 has its CatchHandler @ 0051bcc2 */
              local_358 = &local_298;
              FUN_00651c70(local_d0,&DAT_0016522d,&local_368);
              FUN_006573b0(&local_368,local_d0);
              FUN_00502760(&local_168,&local_368);
                    /* try { // try from 005192f4 to 00519300 has its CatchHandler @ 0051bbe0 */
              FUN_00281130(&local_298);
                    /* try { // try from 00519301 to 0051930d has its CatchHandler @ 0051bc98 */
              FUN_00281130(&local_2e8);
                    /* try { // try from 0051930e to 0051931a has its CatchHandler @ 0051bcd7 */
              FUN_00279710(&local_278);
              FUN_0024cc40(local_348);
              if (local_140 != 0) {
                (*(code *)PTR_free_00713af8)(local_138);
              }
              goto LAB_0051b432;
            }
          }
                    /* try { // try from 0051b99a to 0051b9a6 has its CatchHandler @ 0051bcef */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar22);
        }
        if (cVar10 == '\x04') {
          FUN_00515280(param_2,&local_168);
          uVar19 = *(ulong *)(param_2 + 0x180);
          uVar4 = *(ulong *)(param_2 + 0x1a0);
          local_2b0 = (undefined8 *)0x0;
          local_2a0 = 0;
          uVar22 = 0xc;
          pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
          if (pcVar11 != (char *)0x0) {
            lVar17 = 0;
            if (uVar4 <= uVar19) {
              lVar17 = uVar19 - uVar4;
            }
            builtin_strncpy(pcVar11,"input_tokens",0xc);
            local_368 = (char **)0xc;
            local_358 = (undefined8 *)0xc;
            local_278._0_4_ = CONCAT31(local_278._1_3_,2);
            uStack_270 = 0;
            uStack_26c = 0;
            uStack_268._0_4_ = (undefined4)lVar17;
            uStack_268._4_4_ = (uint)((ulong)lVar17 >> 0x20);
                    /* try { // try from 00518c78 to 00518c96 has its CatchHandler @ 0051bc36 */
            ppcStack_360 = (char **)pcVar11;
            FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
            if (local_348[0] != -1) {
                    /* try { // try from 00518c9e to 00518ca7 has its CatchHandler @ 0051bcff */
              FUN_00281130(local_348);
            }
            uVar22 = 0xd;
            pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
            if (pcVar11 != (char *)0x0) {
              builtin_strncpy(pcVar11,"output_tokens",0xd);
              local_368 = (char **)0xd;
              local_358 = (undefined8 *)0xd;
              local_278._0_4_ = CONCAT31(local_278._1_3_,2);
              uStack_270 = 0;
              uStack_26c = 0;
                    /* try { // try from 00518d10 to 00518d2e has its CatchHandler @ 0051bc2c */
              ppcStack_360 = (char **)pcVar11;
              uStack_268 = (undefined1 *)lVar20;
              FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
              if (local_348[0] != -1) {
                    /* try { // try from 00518d36 to 00518d3f has its CatchHandler @ 0051bcff */
                FUN_00281130(local_348);
              }
              lVar17 = *(long *)(param_2 + 0x1a0);
              if (lVar17 != 0) {
                uVar22 = 0x17;
                pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x17);
                uVar9 = s_cache_read_input_tokens_001713d3._12_4_;
                uVar8 = s_cache_read_input_tokens_001713d3._8_4_;
                uVar7 = s_cache_read_input_tokens_001713d3._4_4_;
                if (pcVar11 == (char *)0x0) goto LAB_0051b988;
                *(undefined4 *)pcVar11 = s_cache_read_input_tokens_001713d3._0_4_;
                *(undefined4 *)(pcVar11 + 4) = uVar7;
                *(undefined4 *)(pcVar11 + 8) = uVar8;
                *(undefined4 *)(pcVar11 + 0xc) = uVar9;
                pcVar11[0xf] = 't';
                pcVar11[0x10] = '_';
                pcVar11[0x11] = 't';
                pcVar11[0x12] = 'o';
                pcVar11[0x13] = 'k';
                pcVar11[0x14] = 'e';
                pcVar11[0x15] = 'n';
                pcVar11[0x16] = 's';
                local_368 = (char **)0x17;
                local_358 = (undefined8 *)0x17;
                local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                uStack_270 = 0;
                uStack_26c = 0;
                uStack_268._0_4_ = (undefined4)lVar17;
                uStack_268._4_4_ = (uint)((ulong)lVar17 >> 0x20);
                    /* try { // try from 00518dab to 00518dc9 has its CatchHandler @ 0051bb64 */
                ppcStack_360 = (char **)pcVar11;
                FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
                if (local_348[0] != -1) {
                    /* try { // try from 00518dd1 to 00518dda has its CatchHandler @ 0051bcff */
                  FUN_00281130(local_348);
                }
              }
              local_2c8 = (undefined8 *)0x0;
              local_2b8 = 0;
              uVar22 = 4;
              pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
              if (pcVar11 != (char *)0x0) {
                builtin_strncpy(pcVar11,"type",4);
                local_368 = (char **)0x4;
                local_358 = (undefined8 *)0x4;
                    /* try { // try from 00518e2d to 00518e45 has its CatchHandler @ 0051bc17 */
                ppcStack_360 = (char **)pcVar11;
                FUN_00242c10(&local_278,"message_delta",0xd);
                if ((char)local_278 == -1) {
                  local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b494 to 0051b4b7 has its CatchHandler @ 0051c065 */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                               &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bf08);
                }
                local_348._4_4_ = local_278._4_4_;
                local_348._0_4_ = (undefined4)local_278;
                stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00518e6e to 00518e8c has its CatchHandler @ 0051bbfa */
                local_338 = (long)uStack_268;
                FUN_00553560(&local_278,&local_2c8,&local_368,local_348);
                if ((char)local_278 != -1) {
                    /* try { // try from 00518e9a to 00518ea6 has its CatchHandler @ 0051bd07 */
                  FUN_00281130(&local_278);
                }
                uVar22 = 5;
                pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                if (pcVar11 != (char *)0x0) {
                  builtin_strncpy(pcVar11,"delta",5);
                  local_2e8 = 5;
                  local_2d8 = 5;
                  local_298 = (char **)0x0;
                  local_288 = 0;
                  uVar22 = 0xb;
                  uStack_2e0 = pcVar11;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xb);
                  if (pcVar11 != (char *)0x0) {
                    builtin_strncpy(pcVar11,"stop_reason",0xb);
                    local_368 = (char **)0xb;
                    local_358 = (undefined8 *)0xb;
                    if (*(long *)(param_2 + 0xd8) == -1) {
                      uVar22 = 0;
                    }
                    else {
                      uVar22 = *(undefined8 *)(param_2 + 0xe0);
                    }
                    ppcStack_360 = (char **)pcVar11;
                    uVar22 = FUN_0057b450(uVar22,*(undefined8 *)(param_2 + 0xe8),
                                          *(undefined1 *)(param_2 + 0x1f6));
                    /* try { // try from 00519f22 to 00519f31 has its CatchHandler @ 0051bbf2 */
                    FUN_00242c10(&local_278,uVar22);
                    if ((char)local_278 == -1) {
                      local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b503 to 0051b526 has its CatchHandler @ 0051c024 */
                    /* WARNING: Subroutine does not return */
                      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                   &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bf08);
                    }
                    local_348._4_4_ = local_278._4_4_;
                    local_348._0_4_ = (undefined4)local_278;
                    stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00519f5a to 00519f78 has its CatchHandler @ 0051bbe8 */
                    local_338 = (long)uStack_268;
                    FUN_00553560(&local_278,&local_298,&local_368,local_348);
                    if ((char)local_278 != -1) {
                    /* try { // try from 00519f83 to 00519f8f has its CatchHandler @ 0051bce7 */
                      FUN_00281130(&local_278);
                    }
                    uVar22 = 0xd;
                    pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
                    if (pcVar11 != (char *)0x0) {
                      builtin_strncpy(pcVar11,"stop_sequence",0xd);
                      local_368 = (char **)0xd;
                      local_358 = (undefined8 *)0xd;
                    /* try { // try from 00519fdf to 00519ff2 has its CatchHandler @ 0051bbd8 */
                      ppcStack_360 = (char **)pcVar11;
                      FUN_002cea30(&local_278,&DAT_0016e7a0);
                      if ((char)local_278 == -1) {
                        local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b539 to 0051b55c has its CatchHandler @ 0051c00d */
                    /* WARNING: Subroutine does not return */
                        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                     &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bf08);
                      }
                      local_348._4_4_ = local_278._4_4_;
                      local_348._0_4_ = (undefined4)local_278;
                      stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a01b to 0051a039 has its CatchHandler @ 0051bbd3 */
                      local_338 = (long)uStack_268;
                      FUN_00553560(&local_278,&local_298,&local_368,local_348);
                      if ((char)local_278 != -1) {
                    /* try { // try from 0051a044 to 0051a050 has its CatchHandler @ 0051bce7 */
                        FUN_00281130(&local_278);
                      }
                      uStack_270 = (uint)local_298;
                      uStack_26c = local_298._4_4_;
                      uStack_268._0_4_ = (undefined4)uStack_290;
                      uStack_268._4_4_ = uStack_290._4_4_;
                      uStack_260 = (undefined4)local_288;
                      uStack_25c = (undefined4)((ulong)local_288 >> 0x20);
                      local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                    /* try { // try from 0051a079 to 0051a09a has its CatchHandler @ 0051bbd1 */
                      FUN_00553560(local_348,&local_2c8,&local_2e8,&local_278);
                      if (local_348[0] != -1) {
                    /* try { // try from 0051a0a5 to 0051a0ae has its CatchHandler @ 0051bd07 */
                        FUN_00281130(local_348);
                      }
                      uVar22 = 5;
                      uStack_290 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                      if (uStack_290 != (undefined8 *)0x0) {
                        *(undefined1 *)((long)uStack_290 + 4) = 0x65;
                        *(undefined4 *)uStack_290 = 0x67617375;
                        local_298 = (char **)0x5;
                        local_288 = 5;
                        uStack_260 = (undefined4)local_2a0;
                        uStack_25c = (undefined4)((ulong)local_2a0 >> 0x20);
                        uStack_270 = (undefined4)local_2b0;
                        uStack_26c = local_2b0._4_4_;
                        uStack_268._0_4_ = uStack_2a8;
                        uStack_268._4_4_ = uStack_2a4;
                        local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                    /* try { // try from 0051a11e to 0051a12f has its CatchHandler @ 0051bbc9 */
                        FUN_002cea30(local_348,&local_278);
                        if (local_348[0] == -1) {
                          local_368 = stack0xfffffffffffffcc0;
                    /* try { // try from 0051b56c to 0051b58f has its CatchHandler @ 0051bfe1 */
                    /* WARNING: Subroutine does not return */
                          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_368
                                       ,&PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bf08);
                        }
                        local_358 = (undefined8 *)local_338;
                        local_368 = (char **)local_348._0_8_;
                        ppcStack_360 = stack0xfffffffffffffcc0;
                    /* try { // try from 0051a14f to 0051a170 has its CatchHandler @ 0051bbc1 */
                        FUN_00553560(local_348,&local_2c8,&local_298,&local_368);
                        if (local_348[0] != -1) {
                    /* try { // try from 0051a178 to 0051a181 has its CatchHandler @ 0051bb62 */
                          FUN_00281130(local_348);
                        }
                    /* try { // try from 0051a184 to 0051a190 has its CatchHandler @ 0051bd07 */
                        FUN_00281130(&local_278);
                        ppcStack_360 = (char **)local_2c8;
                        pcStack_350 = (code *)local_2b8;
                        local_368 = (char **)CONCAT71(local_368._1_7_,5);
                        local_2e8 = 0;
                        local_2d8 = 0;
                        puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
                        if (puVar15 == (undefined4 *)0x0) {
                    /* try { // try from 0051ba4c to 0051ba5a has its CatchHandler @ 0051bc48 */
                    /* WARNING: Subroutine does not return */
                          FUN_006516ab(1,4);
                        }
                        *puVar15 = 0x65707974;
                        local_298 = (char **)0x4;
                        local_288 = 4;
                    /* try { // try from 0051a205 to 0051a21d has its CatchHandler @ 0051bbb9 */
                        uStack_290 = (undefined8 *)puVar15;
                        FUN_00242c10(&local_278,"message_stop",0xc);
                        if ((char)local_278 == -1) {
                          local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b5a2 to 0051b5c5 has its CatchHandler @ 0051bfaa */
                    /* WARNING: Subroutine does not return */
                          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                       &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bf20);
                        }
                        local_338._0_4_ = (undefined4)uStack_268;
                        local_338._4_4_ = uStack_268._4_4_;
                        uStack_330 = CONCAT44(uStack_25c,uStack_260);
                        local_348._4_4_ = local_278._4_4_;
                        local_348._0_4_ = (undefined4)local_278;
                        stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a246 to 0051a26a has its CatchHandler @ 0051bba2 */
                        FUN_00553560(&local_278,&local_2e8,&local_298,local_348);
                        if ((char)local_278 != -1) {
                    /* try { // try from 0051a275 to 0051a281 has its CatchHandler @ 0051bc48 */
                          FUN_00281130(&local_278);
                        }
                        unique0x10003b8c = (char **)local_2e8;
                        local_338._0_4_ = (undefined4)uStack_2e0;
                        local_338._4_4_ = uStack_2e0._4_4_;
                        uStack_330 = local_2d8;
                        local_348[0] = 5;
                        uStack_270 = 0x6883f0;
                        uStack_26c = 0;
                        uStack_260 = 0x6883f0;
                        uStack_25c = 0;
                    /* try { // try from 0051a2c8 to 0051a30d has its CatchHandler @ 0051bcb0 */
                        local_278 = &local_368;
                        uStack_268 = local_348;
                        FUN_00651c70(local_b8,&DAT_00168a6d,&local_278);
                        FUN_006573b0(&local_278,local_b8);
                        FUN_00502760(&local_168,&local_278);
                    /* try { // try from 0051a30e to 0051a317 has its CatchHandler @ 0051bb9a */
                        FUN_00281130(local_348);
                    /* try { // try from 0051a318 to 0051a321 has its CatchHandler @ 0051bb95 */
                        FUN_00281130(&local_368);
                        goto LAB_0051b432;
                      }
                      goto LAB_0051b973;
                    }
                  }
                    /* try { // try from 0051b9ac to 0051b9b8 has its CatchHandler @ 0051bce7 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,uVar22);
                }
              }
LAB_0051b973:
                    /* try { // try from 0051b976 to 0051b982 has its CatchHandler @ 0051bd07 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar22);
            }
          }
LAB_0051b988:
                    /* try { // try from 0051b988 to 0051b994 has its CatchHandler @ 0051bcff */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar22);
        }
LAB_0051b432:
        param_1[2] = local_158;
        *param_1 = local_168;
        param_1[1] = uStack_160;
        return;
      }
      local_2c8 = (undefined8 *)0x0;
      local_2b8 = 0;
      uVar22 = 0xd;
      pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
      if (pcVar11 != (char *)0x0) {
        builtin_strncpy(pcVar11,"prompt_tokens",0xd);
        local_368 = (char **)0xd;
        local_358 = (undefined8 *)0xd;
        local_278._0_4_ = CONCAT31(local_278._1_3_,2);
        uStack_270 = 0;
        uStack_26c = 0;
        uStack_268._0_4_ = (undefined4)lVar17;
        uStack_268._4_4_ = (uint)((ulong)lVar17 >> 0x20);
                    /* try { // try from 005193c2 to 005193e0 has its CatchHandler @ 0051bc3b */
        ppcStack_360 = (char **)pcVar11;
        FUN_00553560(local_348,&local_2c8,&local_368,&local_278);
        if (local_348[0] != -1) {
                    /* try { // try from 005193e8 to 005193f1 has its CatchHandler @ 0051bd0f */
          FUN_00281130(local_348);
        }
        uVar22 = 0x11;
        pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
        uVar9 = s_completion_tokens_001716c6._12_4_;
        uVar8 = s_completion_tokens_001716c6._8_4_;
        uVar7 = s_completion_tokens_001716c6._4_4_;
        if (pcVar11 != (char *)0x0) {
          *(undefined4 *)pcVar11 = s_completion_tokens_001716c6._0_4_;
          *(undefined4 *)(pcVar11 + 4) = uVar7;
          *(undefined4 *)(pcVar11 + 8) = uVar8;
          *(undefined4 *)(pcVar11 + 0xc) = uVar9;
          pcVar11[0x10] = 's';
          local_368 = (char **)0x11;
          local_358 = (undefined8 *)0x11;
          local_278._0_4_ = CONCAT31(local_278._1_3_,2);
          uStack_270 = 0;
          uStack_26c = 0;
                    /* try { // try from 0051944d to 0051946b has its CatchHandler @ 0051bc31 */
          ppcStack_360 = (char **)pcVar11;
          uStack_268 = (undefined1 *)lVar20;
          FUN_00553560(local_348,&local_2c8,&local_368,&local_278);
          if (local_348[0] != -1) {
                    /* try { // try from 00519473 to 0051947c has its CatchHandler @ 0051bd0f */
            FUN_00281130(local_348);
          }
          uVar22 = 0xc;
          pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xc);
          if (pcVar11 != (char *)0x0) {
            builtin_strncpy(pcVar11,"total_tokens",0xc);
            local_368 = (char **)0xc;
            local_358 = (undefined8 *)0xc;
            local_278._0_4_ = CONCAT31(local_278._1_3_,2);
            uStack_270 = 0;
            uStack_26c = 0;
            uStack_268._0_4_ = (undefined4)lVar21;
            uStack_268._4_4_ = (uint)((ulong)lVar21 >> 0x20);
                    /* try { // try from 005194de to 005194fc has its CatchHandler @ 0051bc1f */
            ppcStack_360 = (char **)pcVar11;
            FUN_00553560(local_348,&local_2c8,&local_368,&local_278);
            if (local_348[0] != -1) {
                    /* try { // try from 00519504 to 0051950d has its CatchHandler @ 0051bd0f */
              FUN_00281130(local_348);
            }
            uVar22 = 0x15;
            pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
            uVar9 = s_prompt_tokens_details_001716d7._12_4_;
            uVar8 = s_prompt_tokens_details_001716d7._8_4_;
            uVar7 = s_prompt_tokens_details_001716d7._4_4_;
            if (pcVar11 != (char *)0x0) {
              *(undefined4 *)pcVar11 = s_prompt_tokens_details_001716d7._0_4_;
              *(undefined4 *)(pcVar11 + 4) = uVar7;
              *(undefined4 *)(pcVar11 + 8) = uVar8;
              *(undefined4 *)(pcVar11 + 0xc) = uVar9;
              pcVar11[0xd] = '_';
              pcVar11[0xe] = 'd';
              pcVar11[0xf] = 'e';
              pcVar11[0x10] = 't';
              pcVar11[0x11] = 'a';
              pcVar11[0x12] = 'i';
              pcVar11[0x13] = 'l';
              pcVar11[0x14] = 's';
              local_2e8 = 0x15;
              local_2d8 = 0x15;
              local_298 = (char **)0x0;
              local_288 = 0;
              uStack_2e0 = pcVar11;
              pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0xd);
              if (pcVar11 == (char *)0x0) {
                    /* try { // try from 0051b9fd to 0051ba0b has its CatchHandler @ 0051bc62 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,0xd);
              }
              builtin_strncpy(pcVar11,"cached_tokens",0xd);
              local_368 = (char **)0xd;
              local_358 = (undefined8 *)0xd;
              local_278._0_4_ = CONCAT31(local_278._1_3_,2);
              uStack_270 = 0;
              uStack_26c = 0;
              uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x1a0);
              uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 0x1a0) >> 0x20);
                    /* try { // try from 005195e4 to 00519602 has its CatchHandler @ 0051bc15 */
              ppcStack_360 = (char **)pcVar11;
              FUN_00553560(local_348,&local_298,&local_368,&local_278);
              if (local_348[0] != -1) {
                    /* try { // try from 0051960a to 00519613 has its CatchHandler @ 0051bc62 */
                FUN_00281130(local_348);
              }
              uStack_270 = (uint)local_298;
              uStack_26c = local_298._4_4_;
              uStack_268._0_4_ = (undefined4)uStack_290;
              uStack_268._4_4_ = uStack_290._4_4_;
              uStack_260 = (undefined4)local_288;
              uStack_25c = (undefined4)((ulong)local_288 >> 0x20);
              local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                    /* try { // try from 0051963c to 0051965d has its CatchHandler @ 0051bc10 */
              FUN_00553560(local_348,&local_2c8,&local_2e8,&local_278);
              if (local_348[0] != -1) {
                    /* try { // try from 00519665 to 0051966e has its CatchHandler @ 0051bd0f */
                FUN_00281130(local_348);
              }
              uVar22 = 0x19;
              pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x19);
              uVar18 = s_n_tokens_details_001716f5._8_8_;
              if (pcVar11 != (char *)0x0) {
                *(ulong *)(pcVar11 + 9) =
                     CONCAT17(s_n_tokens_details_001716f5[7],
                              CONCAT43(s_n_tokens_details_001716f5._3_4_,
                                       s_n_tokens_details_001716f5._0_3_));
                *(undefined8 *)(pcVar11 + 0x11) = uVar18;
                uVar9 = s_n_tokens_details_001716f5._3_4_;
                uVar8 = ram0x001716f4;
                uVar7 = s_completio_001716ec._4_4_;
                *(undefined4 *)pcVar11 = s_completio_001716ec._0_4_;
                *(undefined4 *)(pcVar11 + 4) = uVar7;
                *(undefined4 *)(pcVar11 + 8) = uVar8;
                *(undefined4 *)(pcVar11 + 0xc) = uVar9;
                local_2e8 = 0x19;
                local_2d8 = 0x19;
                local_298 = (char **)0x0;
                local_288 = 0;
                uStack_2e0 = pcVar11;
                puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
                uVar9 = _UNK_001531cc;
                uVar8 = _UNK_001531c8;
                uVar7 = _UNK_001531c4;
                if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 0051ba0e to 0051ba1c has its CatchHandler @ 0051bc50 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,0x10);
                }
                *(undefined4 *)puVar13 = _DAT_001531c0;
                *(undefined4 *)((long)puVar13 + 4) = uVar7;
                *(undefined4 *)(puVar13 + 1) = uVar8;
                *(undefined4 *)((long)puVar13 + 0xc) = uVar9;
                local_368 = (char **)0x10;
                local_358 = (undefined8 *)0x10;
                local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                uStack_270 = 0;
                uStack_26c = 0;
                uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 400);
                uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 400) >> 0x20);
                    /* try { // try from 00519731 to 0051974f has its CatchHandler @ 0051bc0e */
                ppcStack_360 = (char **)puVar13;
                FUN_00553560(local_348,&local_298,&local_368,&local_278);
                if (local_348[0] != -1) {
                    /* try { // try from 00519757 to 00519760 has its CatchHandler @ 0051bc50 */
                  FUN_00281130(local_348);
                }
                uStack_270 = (uint)local_298;
                uStack_26c = local_298._4_4_;
                uStack_268._0_4_ = (undefined4)uStack_290;
                uStack_268._4_4_ = uStack_290._4_4_;
                uStack_260 = (undefined4)local_288;
                uStack_25c = (undefined4)((ulong)local_288 >> 0x20);
                local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                    /* try { // try from 00519789 to 005197aa has its CatchHandler @ 0051bc09 */
                FUN_00553560(local_348,&local_2c8,&local_2e8,&local_278);
                if (local_348[0] != -1) {
                    /* try { // try from 005197b2 to 005197bb has its CatchHandler @ 0051bd0f */
                  FUN_00281130(local_348);
                }
                uStack_290 = local_2c8;
                uStack_280 = local_2b8;
                local_298 = (char **)CONCAT71(local_298._1_7_,5);
                if (*(long *)(param_2 + 0xd8) == -1) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = *(undefined8 *)(param_2 + 0xe0);
                }
                auVar23 = FUN_0057b3b0(uVar22,*(undefined8 *)(param_2 + 0xe8),
                                       *(undefined1 *)(param_2 + 0x1f6));
                uVar22 = auVar23._8_8_;
                local_150 = auVar23._0_8_;
                if (*(char *)(param_2 + 0x111) == '\0') {
                  local_2b0 = (undefined8 *)0x0;
                  local_2a0 = 0;
                  uVar18 = 2;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(2);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051b9df:
                    /* try { // try from 0051b9df to 0051b9eb has its CatchHandler @ 0051bca8 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                  *(undefined2 *)puVar13 = 0x6469;
                  local_368 = (char **)0x2;
                  local_358 = (undefined8 *)0x2;
                    /* try { // try from 0051a37f to 0051a38b has its CatchHandler @ 0051bb52 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242b30(&local_278,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_2 + 0x28));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b60e to 0051b631 has its CatchHandler @ 0051bf46 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bea8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a3b4 to 0051a3d2 has its CatchHandler @ 0051bb40 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051a3dd to 0051a3e9 has its CatchHandler @ 0051bca8 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 6;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9df;
                  *(undefined2 *)((long)puVar13 + 4) = 0x7463;
                  *(undefined4 *)puVar13 = 0x656a626f;
                  local_368 = (char **)0x6;
                  local_358 = (undefined8 *)0x6;
                    /* try { // try from 0051a429 to 0051a441 has its CatchHandler @ 0051bb2b */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,"chat.completion.chunk",0x15);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b6b0 to 0051b6d3 has its CatchHandler @ 0051beee */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bea8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a46a to 0051a488 has its CatchHandler @ 0051bb19 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051a493 to 0051a49f has its CatchHandler @ 0051bca8 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9df;
                  *(undefined4 *)((long)puVar13 + 3) = 0x64657461;
                  *(undefined4 *)puVar13 = 0x61657263;
                  local_368 = (char **)0x7;
                  local_358 = (undefined8 *)0x7;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 0x1d8) >> 0x20);
                  uStack_270 = uStack_268._4_4_ >> 0x1f;
                  uStack_26c = 0;
                  uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x1d8);
                    /* try { // try from 0051a503 to 0051a521 has its CatchHandler @ 0051bb0a */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051a529 to 0051a532 has its CatchHandler @ 0051bca8 */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9df;
                  *(undefined1 *)((long)puVar13 + 4) = 0x6c;
                  *(undefined4 *)puVar13 = 0x65646f6d;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                    /* try { // try from 0051a57e to 0051a58a has its CatchHandler @ 0051bb01 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242ba0(&local_278,*(undefined8 *)(param_2 + 0x150),
                               *(undefined8 *)(param_2 + 0x158));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b752 to 0051b775 has its CatchHandler @ 0051beaf */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bea8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a5b3 to 0051a5d1 has its CatchHandler @ 0051baf5 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051a5dc to 0051a5e8 has its CatchHandler @ 0051bca8 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  uStack_2c0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (uStack_2c0 == (undefined8 *)0x0) goto LAB_0051b9df;
                  *(undefined4 *)((long)uStack_2c0 + 3) = 0x73656369;
                  *(undefined4 *)uStack_2c0 = 0x696f6863;
                  local_2c8 = (undefined8 *)&DAT_00000007;
                  local_2b8 = 7;
                    /* try { // try from 0051a632 to 0051a63b has its CatchHandler @ 0051bae0 */
                  puVar14 = (undefined1 *)FUN_006247a0(0x20);
                  local_2e8 = 0;
                  local_2d8 = 0;
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051ba2e:
                    /* try { // try from 0051ba2e to 0051ba3a has its CatchHandler @ 0051bc88 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                  *(undefined1 *)((long)puVar13 + 4) = 0x78;
                  *(undefined4 *)puVar13 = 0x65646e69;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_268._0_4_ = 0;
                  uStack_268._4_4_ = 0;
                    /* try { // try from 0051a6a5 to 0051a6c3 has its CatchHandler @ 0051bad4 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051a6cb to 0051a75f has its CatchHandler @ 0051bc88 */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba2e;
                  *(undefined1 *)((long)puVar13 + 4) = 0x61;
                  *(undefined4 *)puVar13 = 0x746c6564;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_260 = 0;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    FUN_00281130(local_348);
                  }
                  uVar18 = 0xd;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba2e;
                  *(undefined8 *)((long)puVar13 + 5) = 0x6e6f736165725f68;
                  *puVar13 = 0x725f6873696e6966;
                  local_368 = (char **)0xd;
                  local_358 = (undefined8 *)0xd;
                    /* try { // try from 0051a7b0 to 0051a7c7 has its CatchHandler @ 0051babf */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,local_150,uVar22);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b7f4 to 0051b817 has its CatchHandler @ 0051be29 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bea8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a7f0 to 0051a80e has its CatchHandler @ 0051baad */
                  FUN_00553560(&local_278,&local_2e8,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051a819 to 0051a825 has its CatchHandler @ 0051bc88 */
                    FUN_00281130(&local_278);
                  }
                  local_278._7_1_ = (undefined1)local_2e8;
                  uStack_270 = (uint)((ulong)local_2e8 >> 8);
                  uStack_26c._0_3_ = (undefined3)((ulong)local_2e8 >> 0x28);
                  uStack_26c._3_1_ = SUB81(uStack_2e0,0);
                  *puVar14 = 5;
                  *(char **)(puVar14 + 0x10) = uStack_2e0;
                  *(undefined8 *)(puVar14 + 0x18) = local_2d8;
                  *(undefined4 *)(puVar14 + 1) = (undefined4)local_278;
                  *(undefined4 *)(puVar14 + 5) = local_278._4_4_;
                  *(uint *)(puVar14 + 9) = uStack_270;
                  *(undefined4 *)(puVar14 + 0xd) = uStack_26c;
                  uStack_270 = 1;
                  uStack_26c = 0;
                  uStack_268._0_4_ = SUB84(puVar14,0);
                  uStack_268._4_4_ = (uint)((ulong)puVar14 >> 0x20);
                  uStack_260 = 1;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,4);
                    /* try { // try from 0051a898 to 0051a8bc has its CatchHandler @ 0051ba9e */
                  FUN_00553560(local_348,&local_2b0,&local_2c8,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051a8c4 to 0051a8cd has its CatchHandler @ 0051bca8 */
                    FUN_00281130(local_348);
                  }
                  unique0x10003b94 = (char **)local_2b0;
                  local_338._0_4_ = uStack_2a8;
                  local_338._4_4_ = uStack_2a4;
                  uStack_330 = local_2a0;
                  local_348[0] = 5;
                  uStack_270 = 0x6883f0;
                  uStack_26c = 0;
                    /* try { // try from 0051a904 to 0051a949 has its CatchHandler @ 0051bba7 */
                  local_278 = (char ***)local_348;
                  FUN_00651c70(local_100,&DAT_00168a53,&local_278);
                  FUN_006573b0(&local_278,local_100);
                  FUN_00502760(&local_168,&local_278);
                    /* try { // try from 0051a94a to 0051a953 has its CatchHandler @ 0051bb7b */
                  FUN_00281130(local_348);
                }
                else if (*(char *)(param_2 + 0x111) == '\x02') {
                  local_2b0 = (undefined8 *)0x0;
                  local_2a0 = 0;
                  uVar18 = 2;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(2);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051b9be:
                    /* try { // try from 0051b9be to 0051b9ca has its CatchHandler @ 0051bcdf */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                  *(undefined2 *)puVar13 = 0x6469;
                  local_368 = (char **)0x2;
                  local_358 = (undefined8 *)0x2;
                    /* try { // try from 00519889 to 00519895 has its CatchHandler @ 0051bb5a */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242b30(&local_278,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_2 + 0x28));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b5d8 to 0051b5fb has its CatchHandler @ 0051bf70 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070be90);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 005198be to 005198dc has its CatchHandler @ 0051bb45 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 005198e7 to 005198f3 has its CatchHandler @ 0051bcdf */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 6;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9be;
                  *(undefined2 *)((long)puVar13 + 4) = 0x7463;
                  *(undefined4 *)puVar13 = 0x656a626f;
                  local_368 = (char **)0x6;
                  local_358 = (undefined8 *)0x6;
                    /* try { // try from 00519933 to 0051994b has its CatchHandler @ 0051bb33 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,"chat.completion.chunk",0x15);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b67a to 0051b69d has its CatchHandler @ 0051bf05 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070be90);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00519974 to 00519992 has its CatchHandler @ 0051bb1e */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051999d to 005199a9 has its CatchHandler @ 0051bcdf */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9be;
                  *(undefined4 *)((long)puVar13 + 3) = 0x64657461;
                  *(undefined4 *)puVar13 = 0x61657263;
                  local_368 = (char **)0x7;
                  local_358 = (undefined8 *)0x7;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 0x1d8) >> 0x20);
                  uStack_270 = uStack_268._4_4_ >> 0x1f;
                  uStack_26c = 0;
                  uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x1d8);
                    /* try { // try from 00519a0d to 00519a2b has its CatchHandler @ 0051bb0f */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 00519a33 to 00519a3c has its CatchHandler @ 0051bcdf */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9be;
                  *(undefined1 *)((long)puVar13 + 4) = 0x6c;
                  *(undefined4 *)puVar13 = 0x65646f6d;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                    /* try { // try from 00519a88 to 00519a94 has its CatchHandler @ 0051bb03 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242ba0(&local_278,*(undefined8 *)(param_2 + 0x150),
                               *(undefined8 *)(param_2 + 0x158));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b71c to 0051b73f has its CatchHandler @ 0051bec3 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070be90);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00519abd to 00519adb has its CatchHandler @ 0051bafa */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 00519ae6 to 00519af2 has its CatchHandler @ 0051bcdf */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (puVar15 == (undefined4 *)0x0) goto LAB_0051b9be;
                  *(undefined4 *)((long)puVar15 + 3) = 0x73656369;
                  *puVar15 = 0x696f6863;
                  local_2c8 = (undefined8 *)&DAT_00000007;
                  local_2b8 = 7;
                  uStack_2c0 = (undefined8 *)puVar15;
                    /* try { // try from 00519b3c to 00519b45 has its CatchHandler @ 0051bae8 */
                  puVar14 = (undefined1 *)FUN_006247a0(0x20);
                  local_2e8 = 0;
                  local_2d8 = 0;
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051ba1f:
                    /* try { // try from 0051ba1f to 0051ba2b has its CatchHandler @ 0051bc90 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                  *(undefined1 *)((long)puVar13 + 4) = 0x78;
                  *(undefined4 *)puVar13 = 0x65646e69;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_268._0_4_ = 0;
                  uStack_268._4_4_ = 0;
                    /* try { // try from 00519baf to 00519bcd has its CatchHandler @ 0051bad9 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 00519bd5 to 00519c69 has its CatchHandler @ 0051bc90 */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba1f;
                  *(undefined1 *)((long)puVar13 + 4) = 0x61;
                  *(undefined4 *)puVar13 = 0x746c6564;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_260 = 0;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    FUN_00281130(local_348);
                  }
                  uVar18 = 0xd;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba1f;
                  *(undefined8 *)((long)puVar13 + 5) = 0x6e6f736165725f68;
                  *puVar13 = 0x725f6873696e6966;
                  local_368 = (char **)0xd;
                  local_358 = (undefined8 *)0xd;
                    /* try { // try from 00519cba to 00519cd1 has its CatchHandler @ 0051bac7 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,local_150,uVar22);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b7be to 0051b7e1 has its CatchHandler @ 0051be62 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070be90);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00519cfa to 00519d18 has its CatchHandler @ 0051bab2 */
                  FUN_00553560(&local_278,&local_2e8,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 00519d23 to 00519d2f has its CatchHandler @ 0051bc90 */
                    FUN_00281130(&local_278);
                  }
                  local_278._7_1_ = (undefined1)local_2e8;
                  uStack_270 = (uint)((ulong)local_2e8 >> 8);
                  uStack_26c._0_3_ = (undefined3)((ulong)local_2e8 >> 0x28);
                  uStack_26c._3_1_ = SUB81(uStack_2e0,0);
                  *puVar14 = 5;
                  *(char **)(puVar14 + 0x10) = uStack_2e0;
                  *(undefined8 *)(puVar14 + 0x18) = local_2d8;
                  *(undefined4 *)(puVar14 + 1) = (undefined4)local_278;
                  *(undefined4 *)(puVar14 + 5) = local_278._4_4_;
                  *(uint *)(puVar14 + 9) = uStack_270;
                  *(undefined4 *)(puVar14 + 0xd) = uStack_26c;
                  uStack_270 = 1;
                  uStack_26c = 0;
                  uStack_268._0_4_ = SUB84(puVar14,0);
                  uStack_268._4_4_ = (uint)((ulong)puVar14 >> 0x20);
                  uStack_260 = 1;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,4);
                    /* try { // try from 00519da2 to 00519dc3 has its CatchHandler @ 0051baa3 */
                  FUN_00553560(local_348,&local_2b0,&local_2c8,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 00519dcb to 00519dd4 has its CatchHandler @ 0051bcdf */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9be;
                  *(undefined1 *)((long)puVar13 + 4) = 0x65;
                  *(undefined4 *)puVar13 = 0x67617375;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                    /* try { // try from 00519e12 to 00519e26 has its CatchHandler @ 0051ba97 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_002cea30(&local_278,&local_298);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b860 to 0051b883 has its CatchHandler @ 0051bddc */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070be90);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 00519e4f to 00519e70 has its CatchHandler @ 0051ba8a */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 00519e7b to 00519e87 has its CatchHandler @ 0051bcdf */
                    FUN_00281130(&local_278);
                  }
                  unique0x10003b44 = (char **)local_2b0;
                  local_338._0_4_ = uStack_2a8;
                  local_338._4_4_ = uStack_2a4;
                  uStack_330 = local_2a0;
                  local_348[0] = 5;
                  uStack_270 = 0x6883f0;
                  uStack_26c = 0;
                    /* try { // try from 00519ebe to 00519f03 has its CatchHandler @ 0051bb83 */
                  local_278 = (char ***)local_348;
                  FUN_00651c70(local_e8,&DAT_00168a53,&local_278);
                  FUN_006573b0(&local_278,local_e8);
                  FUN_00502760(&local_168,&local_278);
                    /* try { // try from 00519f04 to 00519f0d has its CatchHandler @ 0051bb7b */
                  FUN_00281130(local_348);
                }
                else {
                  local_2b0 = (undefined8 *)0x0;
                  local_2a0 = 0;
                  uVar18 = 2;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(2);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051b9ee:
                    /* try { // try from 0051b9ee to 0051b9fa has its CatchHandler @ 0051bca0 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar18);
                  }
                  *(undefined2 *)puVar13 = 0x6469;
                  local_368 = (char **)0x2;
                  local_358 = (undefined8 *)0x2;
                    /* try { // try from 0051a9b1 to 0051a9bd has its CatchHandler @ 0051bb4a */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242b30(&local_278,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_2 + 0x28));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b644 to 0051b667 has its CatchHandler @ 0051bf1c */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bec0);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051a9e6 to 0051aa04 has its CatchHandler @ 0051bb3b */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051aa0f to 0051aa1b has its CatchHandler @ 0051bca0 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 6;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(6);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9ee;
                  *(undefined2 *)((long)puVar13 + 4) = 0x7463;
                  *(undefined4 *)puVar13 = 0x656a626f;
                  local_368 = (char **)0x6;
                  local_358 = (undefined8 *)0x6;
                    /* try { // try from 0051aa5b to 0051aa73 has its CatchHandler @ 0051bb23 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,"chat.completion.chunk",0x15);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b6e6 to 0051b709 has its CatchHandler @ 0051bed7 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bec0);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051aa9c to 0051aaba has its CatchHandler @ 0051bb14 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051aac5 to 0051aad1 has its CatchHandler @ 0051bca0 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9ee;
                  *(undefined4 *)((long)puVar13 + 3) = 0x64657461;
                  *(undefined4 *)puVar13 = 0x61657263;
                  local_368 = (char **)0x7;
                  local_358 = (undefined8 *)0x7;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 0x1d8) >> 0x20);
                  uStack_270 = uStack_268._4_4_ >> 0x1f;
                  uStack_26c = 0;
                  uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x1d8);
                    /* try { // try from 0051ab35 to 0051ab53 has its CatchHandler @ 0051bb05 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2b0,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051ab5b to 0051ab64 has its CatchHandler @ 0051bca0 */
                    FUN_00281130(local_348);
                  }
                  uVar18 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051b9ee;
                  *(undefined1 *)((long)puVar13 + 4) = 0x6c;
                  *(undefined4 *)puVar13 = 0x65646f6d;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                    /* try { // try from 0051abb0 to 0051abbc has its CatchHandler @ 0051baff */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242ba0(&local_278,*(undefined8 *)(param_2 + 0x150),
                               *(undefined8 *)(param_2 + 0x158));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b788 to 0051b7ab has its CatchHandler @ 0051be9b */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bec0);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051abe5 to 0051ac03 has its CatchHandler @ 0051baf0 */
                  FUN_00553560(&local_278,&local_2b0,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051ac0e to 0051ac1a has its CatchHandler @ 0051bca0 */
                    FUN_00281130(&local_278);
                  }
                  uVar18 = 7;
                  uStack_2c0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (uStack_2c0 == (undefined8 *)0x0) goto LAB_0051b9ee;
                  *(undefined4 *)((long)uStack_2c0 + 3) = 0x73656369;
                  *(undefined4 *)uStack_2c0 = 0x696f6863;
                  local_2c8 = (undefined8 *)0x7;
                  local_2b8 = 7;
                  local_148 = uVar22;
                    /* try { // try from 0051ac6c to 0051ac75 has its CatchHandler @ 0051bade */
                  puVar14 = (undefined1 *)FUN_006247a0(0x20);
                  local_2e8 = 0;
                  local_2d8 = 0;
                  uVar22 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) {
LAB_0051ba3d:
                    /* try { // try from 0051ba3d to 0051ba49 has its CatchHandler @ 0051bc80 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar22);
                  }
                  *(undefined1 *)((long)puVar13 + 4) = 0x78;
                  *(undefined4 *)puVar13 = 0x65646e69;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_268._0_4_ = 0;
                  uStack_268._4_4_ = 0;
                    /* try { // try from 0051acdf to 0051acfd has its CatchHandler @ 0051bacf */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051ad05 to 0051ad99 has its CatchHandler @ 0051bc80 */
                    FUN_00281130(local_348);
                  }
                  uVar22 = 5;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba3d;
                  *(undefined1 *)((long)puVar13 + 4) = 0x61;
                  *(undefined4 *)puVar13 = 0x746c6564;
                  local_368 = (char **)0x5;
                  local_358 = (undefined8 *)0x5;
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_260 = 0;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,5);
                  ppcStack_360 = (char **)puVar13;
                  FUN_00553560(local_348,&local_2e8,&local_368,&local_278);
                  if (local_348[0] != -1) {
                    FUN_00281130(local_348);
                  }
                  uVar22 = 0xd;
                  puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                  if (puVar13 == (undefined8 *)0x0) goto LAB_0051ba3d;
                  *(undefined8 *)((long)puVar13 + 5) = 0x6e6f736165725f68;
                  *puVar13 = 0x725f6873696e6966;
                  local_368 = (char **)0xd;
                  local_358 = (undefined8 *)0xd;
                    /* try { // try from 0051ade9 to 0051ae05 has its CatchHandler @ 0051bab7 */
                  ppcStack_360 = (char **)puVar13;
                  FUN_00242c10(&local_278,local_150,local_148);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b82a to 0051b84d has its CatchHandler @ 0051bdf3 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bec0);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051ae2e to 0051ae4f has its CatchHandler @ 0051baa8 */
                  FUN_00553560(&local_278,&local_2e8,&local_368,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051ae5a to 0051ae66 has its CatchHandler @ 0051bc80 */
                    FUN_00281130(&local_278);
                  }
                  local_278._7_1_ = (undefined1)local_2e8;
                  uStack_270 = (uint)((ulong)local_2e8 >> 8);
                  uStack_26c._0_3_ = (undefined3)((ulong)local_2e8 >> 0x28);
                  uStack_26c._3_1_ = SUB81(uStack_2e0,0);
                  *puVar14 = 5;
                  *(char **)(puVar14 + 0x10) = uStack_2e0;
                  *(undefined8 *)(puVar14 + 0x18) = local_2d8;
                  *(undefined4 *)(puVar14 + 1) = (undefined4)local_278;
                  *(undefined4 *)(puVar14 + 5) = local_278._4_4_;
                  *(uint *)(puVar14 + 9) = uStack_270;
                  *(undefined4 *)(puVar14 + 0xd) = uStack_26c;
                  uStack_270 = 1;
                  uStack_26c = 0;
                  uStack_268._0_4_ = SUB84(puVar14,0);
                  uStack_268._4_4_ = (uint)((ulong)puVar14 >> 0x20);
                  uStack_260 = 1;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,4);
                    /* try { // try from 0051aed7 to 0051aef8 has its CatchHandler @ 0051ba99 */
                  FUN_00553560(local_348,&local_2b0,&local_2c8,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051af00 to 0051af09 has its CatchHandler @ 0051bca0 */
                    FUN_00281130(local_348);
                  }
                  ppcStack_360 = (char **)local_2b0;
                  local_358 = (undefined8 *)CONCAT44(uStack_2a4,uStack_2a8);
                  pcStack_350 = (code *)local_2a0;
                  local_368 = (char **)CONCAT71(local_368._1_7_,5);
                  local_2c8 = (undefined8 *)0x0;
                  local_2b8 = 0;
                  uVar22 = 2;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
                  if (pcVar11 == (char *)0x0) {
LAB_0051b9d0:
                    /* try { // try from 0051b9d0 to 0051b9dc has its CatchHandler @ 0051bcf7 */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,uVar22);
                  }
                  pcVar11[0] = 'i';
                  pcVar11[1] = 'd';
                  local_2e8 = 2;
                  local_2d8 = 2;
                    /* try { // try from 0051af8b to 0051af97 has its CatchHandler @ 0051ba8f */
                  uStack_2e0 = pcVar11;
                  FUN_00242b30(&local_278,*(undefined8 *)(param_2 + 0x20),
                               *(undefined8 *)(param_2 + 0x28));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b896 to 0051b8b9 has its CatchHandler @ 0051bda5 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bed8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051afc0 to 0051afe1 has its CatchHandler @ 0051ba85 */
                  FUN_00553560(&local_278,&local_2c8,&local_2e8,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051afec to 0051aff8 has its CatchHandler @ 0051bcf7 */
                    FUN_00281130(&local_278);
                  }
                  uVar22 = 6;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
                  if (pcVar11 == (char *)0x0) goto LAB_0051b9d0;
                  builtin_strncpy(pcVar11,"object",6);
                  local_2e8 = 6;
                  local_2d8 = 6;
                    /* try { // try from 0051b042 to 0051b05a has its CatchHandler @ 0051ba83 */
                  uStack_2e0 = pcVar11;
                  FUN_00242c10(&local_278,"chat.completion.chunk",0x15);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b8cc to 0051b8ef has its CatchHandler @ 0051bd91 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bed8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b083 to 0051b0a4 has its CatchHandler @ 0051ba7e */
                  FUN_00553560(&local_278,&local_2c8,&local_2e8,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051b0af to 0051b0bb has its CatchHandler @ 0051bcf7 */
                    FUN_00281130(&local_278);
                  }
                  uVar22 = 7;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (pcVar11 == (char *)0x0) goto LAB_0051b9d0;
                  builtin_strncpy(pcVar11,"created",7);
                  local_2e8 = 7;
                  local_2d8 = 7;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,2);
                  uStack_268._4_4_ = (uint)((ulong)*(undefined8 *)(param_2 + 0x1d8) >> 0x20);
                  uStack_270 = uStack_268._4_4_ >> 0x1f;
                  uStack_26c = 0;
                  uStack_268._0_4_ = (undefined4)*(undefined8 *)(param_2 + 0x1d8);
                    /* try { // try from 0051b129 to 0051b14a has its CatchHandler @ 0051ba79 */
                  uStack_2e0 = pcVar11;
                  FUN_00553560(local_348,&local_2c8,&local_2e8,&local_278);
                  if (local_348[0] != -1) {
                    /* try { // try from 0051b152 to 0051b15b has its CatchHandler @ 0051bcf7 */
                    FUN_00281130(local_348);
                  }
                  uVar22 = 5;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (pcVar11 == (char *)0x0) goto LAB_0051b9d0;
                  builtin_strncpy(pcVar11,"model",5);
                  local_2e8 = 5;
                  local_2d8 = 5;
                    /* try { // try from 0051b1b1 to 0051b1bd has its CatchHandler @ 0051ba77 */
                  uStack_2e0 = pcVar11;
                  FUN_00242ba0(&local_278,*(undefined8 *)(param_2 + 0x150),
                               *(undefined8 *)(param_2 + 0x158));
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b902 to 0051b925 has its CatchHandler @ 0051bd7d */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bed8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b1e6 to 0051b207 has its CatchHandler @ 0051ba72 */
                  FUN_00553560(&local_278,&local_2c8,&local_2e8,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051b212 to 0051b2c4 has its CatchHandler @ 0051bcf7 */
                    FUN_00281130(&local_278);
                  }
                  uVar22 = 7;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
                  if (pcVar11 == (char *)0x0) goto LAB_0051b9d0;
                  builtin_strncpy(pcVar11,"choices",7);
                  local_2e8 = 7;
                  local_2d8 = 7;
                  uStack_270 = 0;
                  uStack_26c = 0;
                  uStack_268._0_4_ = 8;
                  uStack_268._4_4_ = 0;
                  uStack_260 = 0;
                  uStack_25c = 0;
                  local_278._0_4_ = CONCAT31(local_278._1_3_,4);
                  uStack_2e0 = pcVar11;
                  FUN_00553560(local_348,&local_2c8,&local_2e8,&local_278);
                  if (local_348[0] != -1) {
                    FUN_00281130(local_348);
                  }
                  uVar22 = 5;
                  pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(5);
                  if (pcVar11 == (char *)0x0) goto LAB_0051b9d0;
                  builtin_strncpy(pcVar11,"usage",5);
                  local_2e8 = 5;
                  local_2d8 = 5;
                    /* try { // try from 0051b30c to 0051b320 has its CatchHandler @ 0051ba6a */
                  uStack_2e0 = pcVar11;
                  FUN_002cea30(&local_278,&local_298);
                  if ((char)local_278 == -1) {
                    local_348._0_8_ = CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b938 to 0051b95b has its CatchHandler @ 0051bd66 */
                    /* WARNING: Subroutine does not return */
                    FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,local_348,
                                 &PTR_FUN_0070a488,&PTR_s_src_multiprotocol_rs_0070bed8);
                  }
                  local_338._0_4_ = (undefined4)uStack_268;
                  local_338._4_4_ = uStack_268._4_4_;
                  uStack_330 = CONCAT44(uStack_25c,uStack_260);
                  local_348._4_4_ = local_278._4_4_;
                  local_348._0_4_ = (undefined4)local_278;
                  stack0xfffffffffffffcc0 = (char **)CONCAT44(uStack_26c,uStack_270);
                    /* try { // try from 0051b349 to 0051b36d has its CatchHandler @ 0051ba65 */
                  FUN_00553560(&local_278,&local_2c8,&local_2e8,local_348);
                  if ((char)local_278 != -1) {
                    /* try { // try from 0051b378 to 0051b384 has its CatchHandler @ 0051bcf7 */
                    FUN_00281130(&local_278);
                  }
                  unique0x10003ba4 = (char **)local_2c8;
                  local_338._0_4_ = (undefined4)uStack_2c0;
                  local_338._4_4_ = uStack_2c0._4_4_;
                  uStack_330 = local_2b8;
                  local_348[0] = 5;
                  uStack_270 = 0x6883f0;
                  uStack_26c = 0;
                  uStack_260 = 0x6883f0;
                  uStack_25c = 0;
                    /* try { // try from 0051b3cb to 0051b410 has its CatchHandler @ 0051bb69 */
                  local_278 = &local_368;
                  uStack_268 = local_348;
                  FUN_00651c70(local_118,&DAT_00162942,&local_278);
                  FUN_006573b0(&local_278,local_118);
                  FUN_00502760(&local_168,&local_278);
                    /* try { // try from 0051b411 to 0051b41a has its CatchHandler @ 0051ba5d */
                  FUN_00281130(local_348);
                    /* try { // try from 0051b41b to 0051b424 has its CatchHandler @ 0051bb7b */
                  FUN_00281130(&local_368);
                }
                    /* try { // try from 0051b425 to 0051b431 has its CatchHandler @ 0051bd24 */
                FUN_00281130(&local_298);
                goto LAB_0051b432;
              }
            }
          }
        }
      }
                    /* try { // try from 0051b961 to 0051b96d has its CatchHandler @ 0051bd0f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar22);
    }
  }
  else {
    cVar10 = FUN_005776f0(*(undefined8 *)(param_2 + 0xe0),*(undefined8 *)(param_2 + 0xe8));
    bVar16 = *(byte *)(param_2 + 0x1f7);
    if (cVar10 != '\0') goto LAB_0051887a;
LAB_00518866:
    if (((bVar1 < 2) || (*(char *)(param_2 + 499) != '\0')) || (bVar16 != 0)) goto LAB_0051887a;
  }
  FUN_0021b320(&local_278,0x1f6,"empty_upstream_stream",0x15,
               "upstream stream completed without visible content or tool calls",0x3f);
  local_21d._0_2_ = CONCAT11(1,(undefined1)local_21d);
  local_348._0_8_ = CONCAT44(local_278._4_4_,(undefined4)local_278);
  unique0x10003530 = (char **)CONCAT44(uStack_26c,uStack_270);
  local_338._0_4_ = (undefined4)uStack_268;
  local_338._4_4_ = uStack_268._4_4_;
  local_328 = local_258;
  uStack_324 = uStack_254;
  uStack_320 = uStack_250;
  uStack_31c = uStack_24c;
  local_318 = local_248;
  uStack_314 = uStack_244;
  uStack_310 = uStack_240;
  uStack_30c = uStack_23c;
  local_308 = local_238;
  uStack_2fe = uStack_22e;
  local_2f8 = uStack_228;
  uStack_2f6 = uStack_226;
  uStack_2f2 = (undefined2)uStack_222;
  uStack_2f0 = (undefined2)((uint)uStack_222 >> 0x10);
  local_2e9 = local_219;
  local_2ed = local_21d;
  local_2ee = 1;
                    /* try { // try from 00518996 to 005189a5 has its CatchHandler @ 0051bd54 */
  FUN_00502840(param_1,param_2,local_348);
  if (0 < CONCAT44(uStack_324,local_328)) {
    (*(code *)PTR_free_00713af8)(CONCAT44(uStack_31c,uStack_320));
  }
  if (0 < CONCAT44(uStack_30c,uStack_310)) {
    (*(code *)PTR_free_00713af8)(local_308);
  }
  lVar17 = CONCAT26(uStack_2f2,CONCAT42(uStack_2f6,local_2f8));
  if (lVar17 == 0) {
    return;
  }
                    /* try { // try from 005189e0 to 005189e7 has its CatchHandler @ 0051bd40 */
  FUN_00280a50(lVar17);
LAB_00518b4d:
  (*(code *)PTR_free_00713af8)(lVar17);
  return;
}

