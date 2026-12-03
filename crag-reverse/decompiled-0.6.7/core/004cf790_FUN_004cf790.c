// FUN_004cf790

void FUN_004cf790(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  undefined8 uVar16;
  char local_380;
  undefined1 uStack_37f;
  undefined2 uStack_37e;
  undefined4 uStack_37c;
  uint uStack_378;
  undefined1 uStack_374;
  undefined2 uStack_373;
  undefined1 uStack_371;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined8 local_360;
  long *local_358;
  undefined8 local_350;
  uint local_348;
  uint uStack_344;
  uint uStack_340;
  undefined1 uStack_33c;
  undefined2 uStack_33b;
  undefined1 uStack_339;
  undefined4 local_338;
  undefined4 uStack_334;
  uint uStack_330;
  undefined4 uStack_32c;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  long local_308;
  undefined4 local_2fc;
  undefined1 *local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 *local_2d8;
  undefined8 local_2d0;
  undefined8 *local_2c8;
  long *local_2c0;
  long local_2b8;
  long local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  long local_1a0;
  undefined8 local_198;
  long local_190;
  long local_170;
  undefined8 local_60;
  undefined1 local_4e;
  
  uVar16 = *(undefined8 *)(param_2 + 0x38);
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  local_2f0 = param_3;
  local_2e8 = param_4;
  lVar5 = FUN_004db810(uVar16,uVar1);
  if (lVar5 == 0) {
    local_2c8 = &local_2f0;
    local_2c0 = (long *)&LAB_0062ad60;
    FUN_00651c70(param_1 + 8,&DAT_001665c1,&local_2c8);
    *param_1 = 0xff;
    return;
  }
  local_2f8 = param_1;
  FUN_00630e50(&local_2c8,lVar5);
  if (local_2b8 == 0) {
    lVar6 = 1;
    lVar5 = *(long *)(param_2 + 0x78);
  }
  else {
    lVar6 = (*(code *)PTR_malloc_00713ae0)(local_2b8);
    if (lVar6 == 0) {
                    /* try { // try from 004d01db to 004d01e7 has its CatchHandler @ 004d027b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_2b8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,local_2c0,local_2b8);
    lVar5 = *(long *)(param_2 + 0x78);
  }
  if (0 < lVar5) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x80));
  }
  *(long *)(param_2 + 0x78) = local_2b8;
  *(long *)(param_2 + 0x80) = lVar6;
  *(long *)(param_2 + 0x88) = local_2b8;
  lVar5 = FUN_004dbc20(uVar16,uVar1,local_2c0);
  if (lVar5 != 0) {
                    /* try { // try from 004cf86d to 004cf99f has its CatchHandler @ 004d027b */
    FUN_00657e90(&local_380);
    iVar15 = CONCAT22(uStack_37e,CONCAT11(uStack_37f,local_380)) >> 0xd;
    iVar13 = iVar15 + -1;
    iVar11 = 0;
    if (iVar15 < 1) {
      iVar11 = (1U - iVar15) / 400 + 1;
      iVar13 = iVar13 + iVar11 * 400;
      iVar11 = iVar11 * -0x23ab1;
    }
    lVar12 = (ulong)uStack_378 / 1000000 +
             ((long)(int)(((((CONCAT11(uStack_37f,local_380) & 0x1ff0) >> 4) + iVar11) -
                          iVar13 / 100) + (iVar13 * 0x5b5 >> 2) + (iVar13 / 100 >> 2) + -0xaf93b) *
              0x15180 + (ulong)uStack_37c) * 1000;
    lVar6 = 0;
    if (0 < lVar12) {
      lVar6 = lVar12;
    }
    *(long *)(lVar5 + 0x260) = lVar6;
  }
  local_2fc = 0;
  local_308 = local_1a0;
  if ((local_1a0 != -1) && (*(long *)(param_2 + 0x90) != -1)) {
    uVar16 = 0;
    local_2fc = 1;
    if (local_190 == *(long *)(param_2 + 0xa0)) {
      iVar13 = (*(code *)PTR_bcmp_00713b08)(local_198,*(undefined8 *)(param_2 + 0x98));
      local_2fc = (undefined4)CONCAT71((int7)((ulong)uVar16 >> 8),iVar13 != 0);
    }
  }
  uVar7 = FUN_004db9e0(param_2);
  if (((uVar7 != 0) && (1 < ((uint)uVar7 & 3) - 2)) && ((uVar7 & 3) != 0)) {
    (**(code **)(uVar7 + 0x17))(uVar7 - 1);
  }
  local_320 = 0;
  local_310 = 0;
  uVar16 = 7;
  plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(7);
  if (plVar8 != (long *)0x0) {
    *(undefined4 *)((long)plVar8 + 3) = 0x64656d75;
    *(undefined4 *)plVar8 = 0x75736572;
    local_360 = 7;
    local_350 = 7;
    local_380 = '\x01';
    uStack_37f = 1;
                    /* try { // try from 004cf9f7 to 004cfa20 has its CatchHandler @ 004d0293 */
    local_358 = plVar8;
    FUN_00553560(&local_348,&local_320,&local_360,&local_380);
    if ((char)local_348 != -1) {
      FUN_00281130(&local_348);
    }
    uVar16 = 0xf;
    plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (plVar8 != (long *)0x0) {
      *(undefined8 *)((long)plVar8 + 7) = 0x64695f6e6f697461;
      *plVar8 = 0x61737265766e6f63;
      local_360 = 0xf;
      local_350 = 0xf;
      local_358 = plVar8;
      if (local_2b8 == 0) {
        lVar5 = 1;
      }
      else {
        lVar5 = (*(code *)PTR_malloc_00713ae0)(local_2b8);
        if (lVar5 == 0) {
                    /* try { // try from 004d01ea to 004d01f6 has its CatchHandler @ 004d025e */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,local_2b8);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar5,local_2c0,local_2b8);
      }
      local_380 = '\x03';
      uStack_378 = (uint)local_2b8;
      uStack_374 = (undefined1)((ulong)local_2b8 >> 0x20);
      uStack_373 = (undefined2)((ulong)local_2b8 >> 0x28);
      uStack_371 = (undefined1)((ulong)local_2b8 >> 0x38);
      uStack_370 = (undefined4)lVar5;
      uStack_36c = (undefined4)((ulong)lVar5 >> 0x20);
      uStack_364 = (undefined4)((ulong)local_2b8 >> 0x20);
                    /* try { // try from 004cfb09 to 004cfb21 has its CatchHandler @ 004d0279 */
      uStack_368 = uStack_378;
      FUN_00553560(&local_348,&local_320,&local_360,&local_380);
      if ((char)local_348 != -1) {
                    /* try { // try from 004cfb29 to 004cfb32 has its CatchHandler @ 004d0293 */
        FUN_00281130(&local_348);
      }
      uVar16 = 10;
      plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(10);
      if (plVar8 != (long *)0x0) {
        *plVar8 = 0x5f746e756f636361;
        *(undefined2 *)(plVar8 + 1) = 0x6469;
        local_360 = 10;
        local_350 = 10;
        local_358 = plVar8;
        if (local_1b8 == -1) {
          local_380 = '\0';
          lVar5 = local_2b8;
          plVar8 = local_2c0;
        }
        else if (local_1a8 == 0) {
          lVar5 = 0;
          plVar8 = (long *)0x1;
          local_380 = '\x03';
        }
        else {
          plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(local_1a8);
          if (plVar8 == (long *)0x0) {
                    /* try { // try from 004d020a to 004d0216 has its CatchHandler @ 004d0247 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,local_1a8);
          }
          (*(code *)PTR_memcpy_00713ae8)(plVar8,local_1b0,local_1a8);
          lVar5 = local_1a8;
          local_380 = '\x03';
        }
        uStack_378 = (uint)lVar5;
        uStack_374 = (undefined1)((ulong)lVar5 >> 0x20);
        uStack_373 = (undefined2)((ulong)lVar5 >> 0x28);
        uStack_371 = (undefined1)((ulong)lVar5 >> 0x38);
        uStack_370 = SUB84(plVar8,0);
        uStack_36c = (undefined4)((ulong)plVar8 >> 0x20);
        uStack_364 = (undefined4)((ulong)lVar5 >> 0x20);
                    /* try { // try from 004cfbe4 to 004cfbfc has its CatchHandler @ 004d0277 */
        uStack_368 = uStack_378;
        FUN_00553560(&local_348,&local_320,&local_360,&local_380);
        if ((char)local_348 != -1) {
                    /* try { // try from 004cfc04 to 004cfc0d has its CatchHandler @ 004d0293 */
          FUN_00281130(&local_348);
        }
        uVar16 = 0x16;
        plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(0x16);
        lVar6 = local_190;
        uVar1 = local_198;
        uVar4 = s_native_conversation_id_0016a4f8._12_4_;
        uVar3 = s_native_conversation_id_0016a4f8._8_4_;
        uVar2 = s_native_conversation_id_0016a4f8._4_4_;
        if (plVar9 != (long *)0x0) {
          *(undefined4 *)plVar9 = s_native_conversation_id_0016a4f8._0_4_;
          *(undefined4 *)((long)plVar9 + 4) = uVar2;
          *(undefined4 *)(plVar9 + 1) = uVar3;
          *(undefined4 *)((long)plVar9 + 0xc) = uVar4;
          *(undefined8 *)((long)plVar9 + 0xe) = 0x64695f6e6f697461;
          local_360 = 0x16;
          local_350 = 0x16;
          local_358 = plVar9;
          if (local_308 == -1) {
            cVar14 = '\0';
          }
          else {
            cVar14 = '\x03';
            if (local_190 == 0) {
              plVar8 = (long *)0x1;
              lVar5 = 0;
            }
            else {
              plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(local_190);
              if (plVar8 == (long *)0x0) {
                    /* try { // try from 004d0219 to 004d0225 has its CatchHandler @ 004d0245 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar6);
              }
              (*(code *)PTR_memcpy_00713ae8)(plVar8,uVar1,lVar6);
              lVar5 = lVar6;
            }
          }
          uStack_378 = (uint)lVar5;
          uStack_374 = (undefined1)((ulong)lVar5 >> 0x20);
          uStack_373 = (undefined2)((ulong)lVar5 >> 0x28);
          uStack_371 = (undefined1)((ulong)lVar5 >> 0x38);
          uStack_370 = SUB84(plVar8,0);
          uStack_36c = (undefined4)((ulong)plVar8 >> 0x20);
          uStack_364 = (undefined4)((ulong)lVar5 >> 0x20);
                    /* try { // try from 004cfcba to 004cfcd2 has its CatchHandler @ 004d0275 */
          local_380 = cVar14;
          uStack_368 = uStack_378;
          FUN_00553560(&local_348,&local_320,&local_360,&local_380);
          if ((char)local_348 != -1) {
                    /* try { // try from 004cfcda to 004cfce3 has its CatchHandler @ 004d0293 */
            FUN_00281130(&local_348);
          }
          uVar16 = 10;
          plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(10);
          if (plVar9 != (long *)0x0) {
            *plVar9 = 0x756f635f6e727574;
            *(undefined2 *)(plVar9 + 1) = 0x746e;
            local_360 = 10;
            local_350 = 10;
            local_380 = '\x02';
            uStack_378 = 0;
            uStack_374 = 0;
            uStack_373 = 0;
            uStack_371 = 0;
            uStack_370 = (undefined4)local_60;
            uStack_36c = (undefined4)((ulong)local_60 >> 0x20);
                    /* try { // try from 004cfd43 to 004cfd5b has its CatchHandler @ 004d0273 */
            local_358 = plVar9;
            FUN_00553560(&local_348,&local_320,&local_360,&local_380);
            if ((char)local_348 != -1) {
                    /* try { // try from 004cfd63 to 004cfd6c has its CatchHandler @ 004d0293 */
              FUN_00281130(&local_348);
            }
            uVar16 = 6;
            plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(6);
            if (plVar9 != (long *)0x0) {
              *(undefined2 *)((long)plVar9 + 4) = 0x7375;
              *(undefined4 *)plVar9 = 0x74617473;
              local_360 = 6;
              local_350 = 6;
                    /* try { // try from 004cfdb5 to 004cfdbe has its CatchHandler @ 004d0271 */
              local_358 = plVar9;
              FUN_002427c0(&local_380,local_4e);
              if (local_380 == -1) {
                local_348 = uStack_378;
                uStack_344 = (uint)(CONCAT17(uStack_371,
                                             CONCAT25(uStack_373,CONCAT14(uStack_374,uStack_378)))
                                   >> 0x20);
                    /* try { // try from 004d015f to 004d0182 has its CatchHandler @ 004d02c4 */
                    /* WARNING: Subroutine does not return */
                FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_348,
                             &PTR_FUN_0070a488,&PTR_s_src_resume_rs_0070b820);
              }
              local_348 = CONCAT22(uStack_37e,CONCAT11(uStack_37f,local_380));
              local_338 = uStack_370;
              uStack_334 = uStack_36c;
              uStack_330 = uStack_368;
              uStack_32c = uStack_364;
              uStack_344 = uStack_37c;
              uStack_340 = uStack_378;
              uStack_33c = uStack_374;
              uStack_33b = uStack_373;
              uStack_339 = uStack_371;
                    /* try { // try from 004cfdde to 004cfdf6 has its CatchHandler @ 004d026f */
              FUN_00553560(&local_380,&local_320,&local_360,&local_348);
              if (local_380 != -1) {
                    /* try { // try from 004cfdfe to 004cfe07 has its CatchHandler @ 004d0293 */
                FUN_00281130(&local_380);
              }
              uVar16 = 0xe;
              plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(0xe);
              if (plVar9 != (long *)0x0) {
                *(undefined8 *)((long)plVar9 + 6) = 0x7475635f656d7573;
                *plVar9 = 0x757365725f736168;
                local_360 = 0xe;
                local_350 = 0xe;
                uStack_37f = local_170 != -1;
                local_380 = '\x01';
                    /* try { // try from 004cfe67 to 004cfe7f has its CatchHandler @ 004d026d */
                local_358 = plVar9;
                FUN_00553560(&local_348,&local_320,&local_360,&local_380);
                if ((char)local_348 != -1) {
                    /* try { // try from 004cfe87 to 004cfe90 has its CatchHandler @ 004d0293 */
                  FUN_00281130(&local_348);
                }
                uVar16 = 0x12;
                plVar9 = (long *)(*(code *)PTR_malloc_00713ae0)(0x12);
                uVar4 = s_needs_agy_relaunch_00170f66._12_4_;
                uVar3 = s_needs_agy_relaunch_00170f66._8_4_;
                uVar2 = s_needs_agy_relaunch_00170f66._4_4_;
                if (plVar9 != (long *)0x0) {
                  *(undefined4 *)plVar9 = s_needs_agy_relaunch_00170f66._0_4_;
                  *(undefined4 *)((long)plVar9 + 4) = uVar2;
                  *(undefined4 *)(plVar9 + 1) = uVar3;
                  *(undefined4 *)((long)plVar9 + 0xc) = uVar4;
                  *(undefined2 *)(plVar9 + 2) = 0x6863;
                  local_360 = 0x12;
                  local_350 = 0x12;
                  local_380 = '\x01';
                  uStack_37f = (undefined1)local_2fc;
                    /* try { // try from 004cfee2 to 004cfefa has its CatchHandler @ 004d026b */
                  local_358 = plVar9;
                  FUN_00553560(&local_348,&local_320,&local_360,&local_380);
                  if ((char)local_348 != -1) {
                    /* try { // try from 004cff02 to 004cff0b has its CatchHandler @ 004d0293 */
                    FUN_00281130(&local_348);
                  }
                  uVar16 = 0xf;
                  local_2d8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
                  if (local_2d8 != (undefined8 *)0x0) {
                    *(undefined8 *)((long)local_2d8 + 7) = 0x736772615f656d75;
                    *local_2d8 = 0x757365725f696c63;
                    local_2e0 = 0xf;
                    local_2d0 = 0xf;
                    if (local_308 == -1) {
                      local_360 = 0xffffffffffffffff;
                      local_380 = '\0';
                    }
                    else {
                      plVar8 = (long *)(*(code *)PTR_malloc_00713ae0)(0x30);
                      if (plVar8 == (long *)0x0) {
                    /* try { // try from 004d0188 to 004d0196 has its CatchHandler @ 004d02bf */
                    /* WARNING: Subroutine does not return */
                        FUN_006517b2(8,0x30);
                      }
                      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
                      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 004d01f9 to 004d0207 has its CatchHandler @ 004d0250 */
                    /* WARNING: Subroutine does not return */
                        FUN_006516ab(1,0xe);
                      }
                      *(undefined8 *)((long)puVar10 + 6) = 0x6e6f697461737265;
                      *puVar10 = 0x7265766e6f632d2d;
                      if (local_190 == 0) {
                        lVar5 = 1;
                      }
                      else {
                        lVar5 = (*(code *)PTR_malloc_00713ae0)(local_190);
                        if (lVar5 == 0) {
                    /* try { // try from 004d0228 to 004d0234 has its CatchHandler @ 004d0237 */
                    /* WARNING: Subroutine does not return */
                          FUN_006516ab(1,local_190);
                        }
                        (*(code *)PTR_memcpy_00713ae8)(lVar5,local_198,local_190);
                      }
                      *plVar8 = 0xe;
                      plVar8[1] = (long)puVar10;
                      plVar8[2] = 0xe;
                      plVar8[3] = local_190;
                      plVar8[4] = lVar5;
                      plVar8[5] = local_190;
                      local_360 = 2;
                      local_350 = 2;
                    /* try { // try from 004d0044 to 004d0055 has its CatchHandler @ 004d024b */
                      local_358 = plVar8;
                      FUN_002f3b30(&local_380,plVar8,2);
                      if (local_380 == -1) {
                        local_348 = uStack_378;
                        uStack_344 = (uint)(CONCAT17(uStack_371,
                                                     CONCAT25(uStack_373,
                                                              CONCAT14(uStack_374,uStack_378))) >>
                                           0x20);
                    /* try { // try from 004d01a6 to 004d01c9 has its CatchHandler @ 004d0298 */
                    /* WARNING: Subroutine does not return */
                        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_348,
                                     &PTR_FUN_0070a488,&PTR_s_src_resume_rs_0070b820);
                      }
                    }
                    local_338 = uStack_370;
                    uStack_334 = uStack_36c;
                    uStack_330 = uStack_368;
                    uStack_32c = uStack_364;
                    local_348 = CONCAT31(CONCAT21(uStack_37e,uStack_37f),local_380);
                    uStack_340 = uStack_378;
                    uStack_33c = uStack_374;
                    uStack_33b = uStack_373;
                    uStack_339 = uStack_371;
                    /* try { // try from 004d009a to 004d00b5 has its CatchHandler @ 004d0266 */
                    FUN_00553560(&local_380,&local_320,&local_2e0,&local_348);
                    if (local_380 != -1) {
                    /* try { // try from 004d00bd to 004d00c6 has its CatchHandler @ 004d0249 */
                      FUN_00281130(&local_380);
                    }
                    if (local_308 != -1) {
                      if (*plVar8 != 0) {
                        (*(code *)PTR_free_00713af8)(plVar8[1]);
                      }
                      if (plVar8[3] != 0) {
                        (*(code *)PTR_free_00713af8)(plVar8[4]);
                      }
                      (*(code *)PTR_free_00713af8)(plVar8);
                    }
                    uStack_37c._3_1_ = (undefined1)local_320;
                    uStack_378 = (uint)((ulong)local_320 >> 8);
                    uStack_374 = (undefined1)((ulong)local_320 >> 0x28);
                    uStack_373 = (undefined2)((ulong)local_320 >> 0x30);
                    uStack_371 = (undefined1)uStack_318;
                    uStack_370 = (undefined4)((ulong)uStack_318 >> 8);
                    uStack_36c._0_3_ = (undefined3)((ulong)uStack_318 >> 0x28);
                    uStack_36c._3_1_ = (undefined1)local_310;
                    uStack_368 = (uint)((ulong)local_310 >> 8);
                    uStack_364._0_3_ = (undefined3)((ulong)local_310 >> 0x28);
                    *local_2f8 = 5;
                    *(uint *)(local_2f8 + 1) = CONCAT22(uStack_37e,CONCAT11(uStack_37f,local_380));
                    *(uint *)(local_2f8 + 5) = uStack_37c;
                    *(uint *)(local_2f8 + 9) = uStack_378;
                    *(uint *)(local_2f8 + 0xd) =
                         CONCAT13(uStack_371,(int3)((ulong)local_320 >> 0x28));
                    *(undefined8 *)(local_2f8 + 0x10) = uStack_318;
                    *(undefined8 *)(local_2f8 + 0x18) = local_310;
                    FUN_0027e380(&local_2c8);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* try { // try from 004d01cc to 004d01d8 has its CatchHandler @ 004d0293 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar16);
}

