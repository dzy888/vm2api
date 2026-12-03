// FUN_00582900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00582900(undefined1 *param_1,long param_2,undefined8 param_3,undefined1 *param_4,
                 undefined4 param_5,undefined4 param_6,long param_7,long param_8)

{
  undefined *puVar1;
  undefined7 uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  int iVar17;
  ulong uVar18;
  ulong *puVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  code *pcVar24;
  long *plVar25;
  long lVar26;
  bool bVar27;
  char local_338;
  undefined6 uStack_337;
  undefined1 uStack_331;
  uint7 uStack_330;
  undefined1 uStack_329;
  undefined7 uStack_328;
  undefined1 uStack_321;
  uint7 uStack_320;
  undefined1 uStack_319;
  ulong *local_318;
  char *pcStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  ulong local_2f0;
  undefined7 local_2e8;
  undefined1 uStack_2e1;
  undefined7 uStack_2e0;
  undefined1 uStack_2d9;
  undefined7 local_2d8;
  undefined1 uStack_2d1;
  undefined7 uStack_2d0;
  ulong *local_2c0;
  ulong local_2b8;
  undefined8 *puStack_2b0;
  undefined8 local_2a8;
  ulong *local_298;
  undefined1 local_290;
  undefined6 uStack_28f;
  undefined1 uStack_289;
  undefined7 uStack_288;
  undefined1 uStack_281;
  undefined7 uStack_280;
  undefined1 uStack_279;
  undefined7 uStack_278;
  undefined1 uStack_271;
  long local_270;
  ulong *local_268;
  undefined8 *local_260;
  ulong *local_258;
  long lStack_250;
  undefined8 local_248;
  undefined8 local_240;
  char *pcStack_238;
  undefined8 local_230;
  char *local_228;
  undefined8 local_220;
  long local_218;
  undefined8 *local_210;
  long local_208;
  long local_200;
  undefined8 *puStack_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  ulong local_1b0;
  ulong *local_1a8;
  undefined4 *local_1a0;
  ulong *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long local_178;
  ulong local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  undefined8 local_148;
  undefined7 uStack_140;
  undefined1 uStack_139;
  undefined7 uStack_138;
  undefined8 local_131;
  undefined8 local_128;
  undefined1 *local_120;
  undefined1 *local_118;
  undefined1 local_108;
  undefined8 local_107;
  undefined7 uStack_ff;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined8 local_f0;
  
  local_228 = (char *)CONCAT44(local_228._4_4_,param_6);
  local_200 = 0;
  puStack_1f8 = (undefined8 *)&DAT_00000008;
  local_1f0 = 0;
  local_1e0 = 0;
  local_1d8 = 1;
  local_1d0 = 0;
  local_178 = 0;
  local_170 = 1;
  local_168 = 0;
  plVar25 = *(long **)(param_2 + 8);
  local_220 = *(long *)(param_2 + 0x10);
  local_298 = (ulong *)(local_220 * 0x68);
  local_210 = (undefined8 *)CONCAT44(local_210._4_4_,param_5);
  lVar6 = 1;
  local_1e8 = param_2;
  local_128 = param_3;
  local_120 = param_1;
  local_118 = param_4;
  if (local_220 == 0) {
    local_2f0 = 1;
    local_2c0 = (ulong *)0x0;
    lVar13 = 0;
    local_208 = 0;
  }
  else if ((char)param_5 == '\0') {
    local_2f0 = 1;
    local_2c0 = (ulong *)0x0;
    lVar9 = 0;
    local_208 = 0;
    lVar6 = 1;
    lVar13 = 0;
    do {
      if (*(long *)((long)plVar25 + lVar9) == -0x8000000000000000) {
        local_260 = *(undefined8 **)((long)plVar25 + lVar9 + 0x10);
        uVar18 = *(ulong *)((long)plVar25 + lVar9 + 0x18);
        if ((ulong)(local_178 - (long)local_2c0) < uVar18) {
                    /* try { // try from 00582bc6 to 00582be5 has its CatchHandler @ 0058607e */
          param_4 = (undefined1 *)0x0;
          FUN_002ca600(&local_178,local_2c0,uVar18,1,1);
          local_2f0 = local_170;
          puVar19 = (ulong *)local_168;
LAB_00582b41:
          (*(code *)PTR_memcpy_00713ae8)(local_2f0 + (long)puVar19,local_260,uVar18);
        }
        else {
          puVar19 = local_2c0;
          if (uVar18 != 0) goto LAB_00582b41;
        }
        local_2c0 = (ulong *)((long)puVar19 + uVar18);
        lVar7 = *(long *)((long)plVar25 + lVar9 + 0x30);
        local_168 = (long)local_2c0;
        if (lVar7 != 0) {
          uVar21 = *(undefined8 *)((long)plVar25 + lVar9 + 0x28);
          lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar7);
          if (lVar13 == 0) {
                    /* try { // try from 00585cd9 to 00585ce5 has its CatchHandler @ 005864b1 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar21,lVar7);
          if (local_208 != 0) {
            (*(code *)PTR_free_00713af8)(lVar6);
          }
          lVar6 = lVar13;
          lVar13 = lVar7;
          local_208 = lVar7;
        }
      }
      lVar9 = lVar9 + 0x68;
    } while (local_298 != (ulong *)lVar9);
  }
  else {
    local_218 = 1;
    local_2c0 = (ulong *)0x0;
    lVar6 = 0;
    local_208 = 0;
    lVar13 = 0;
    do {
      if (*(long *)((long)plVar25 + lVar6) == -0x8000000000000000) {
        lVar9 = *(long *)((long)plVar25 + lVar6 + 0x30);
        if (lVar9 != 0) {
          uVar21 = *(undefined8 *)((long)plVar25 + lVar6 + 0x28);
          lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
          if (lVar7 == 0) {
                    /* try { // try from 00585cc7 to 00585cd3 has its CatchHandler @ 005864c4 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar9);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar21,lVar9);
          if (local_208 != 0) {
            (*(code *)PTR_free_00713af8)(local_218);
          }
          lVar13 = lVar9;
          local_218 = lVar7;
          local_208 = lVar9;
        }
      }
      lVar6 = lVar6 + 0x68;
    } while (local_298 != (ulong *)lVar6);
    local_2f0 = 1;
    lVar6 = local_218;
  }
  local_218 = lVar6;
  if ((((char)local_210 == '\0') && (local_2c0 != (ulong *)0x0)) ||
     (((char)local_228 != '\0' && (lVar13 != 0)))) {
    local_240 = 0;
    local_230 = 0;
    uVar21 = 2;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(2);
    if (pcVar8 == (char *)0x0) {
LAB_00585ceb:
                    /* try { // try from 00585ceb to 00585cf7 has its CatchHandler @ 005864e0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar21);
    }
    pcVar8[0] = 'i';
    pcVar8[1] = 'd';
    local_318 = (ulong *)0x2;
    local_308 = 2;
                    /* try { // try from 00582c9d to 00582ce4 has its CatchHandler @ 00586480 */
    pcStack_310 = pcVar8;
    FUN_006fc4e0(&local_290);
    local_2e8 = CONCAT61(uStack_28f,local_290);
    uStack_2e1 = uStack_289;
    uStack_2e0 = uStack_288;
    uStack_2d9 = uStack_281;
    local_338 = (char)&local_2e8;
    uStack_337 = (undefined6)((ulong)&local_2e8 >> 8);
    uStack_331 = (undefined1)((ulong)&local_2e8 >> 0x38);
    uStack_330 = 0x633110;
    uStack_329 = 0;
    FUN_00651c70(&local_290,&DAT_00161b69,&local_338);
    uVar3 = uStack_279;
    uVar2 = uStack_280;
    local_1c8 = CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290));
    local_260 = (undefined8 *)CONCAT17(uStack_281,uStack_288);
    lVar6 = CONCAT17(uStack_279,uStack_280);
    if (lVar6 == 0) {
      lVar9 = 1;
    }
    else {
      lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar6);
      if (lVar9 == 0) {
                    /* try { // try from 00585ec9 to 00585ed5 has its CatchHandler @ 00586236 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar6);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar9,local_260,lVar6);
    }
    local_290 = 3;
    uStack_288 = uStack_280;
    uStack_281 = uStack_279;
    uStack_280 = (undefined7)lVar9;
    uStack_279 = (undefined1)((ulong)lVar9 >> 0x38);
    uStack_278 = uVar2;
    uStack_271 = uVar3;
                    /* try { // try from 00582d62 to 00582d7e has its CatchHandler @ 00586314 */
    FUN_00553560(&local_338,&local_240,&local_318,&local_290);
    if (local_338 != -1) {
                    /* try { // try from 00582d85 to 00582d8c has its CatchHandler @ 00586247 */
      FUN_00281130(&local_338);
    }
    if (local_1c8 != 0) {
      (*(code *)PTR_free_00713af8)(local_260);
    }
    uVar21 = 4;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
    if (pcVar8 == (char *)0x0) goto LAB_00585ceb;
    builtin_strncpy(pcVar8,"type",4);
    local_318 = (ulong *)&DAT_00000004;
    local_308 = 4;
    pcStack_310 = pcVar8;
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585e1f to 00585e2d has its CatchHandler @ 00586302 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar10 = 0x6e696e6f73616572;
    *(undefined1 *)(puVar10 + 1) = 0x67;
    local_290 = 3;
    uStack_288 = 9;
    uStack_281 = 0;
    uStack_280 = SUB87(puVar10,0);
    uStack_279 = (undefined1)((ulong)puVar10 >> 0x38);
    uStack_278 = 9;
    uStack_271 = 0;
                    /* try { // try from 00582e2c to 00582e48 has its CatchHandler @ 0058630f */
    FUN_00553560(&local_338,&local_240,&local_318,&local_290);
    if (local_338 != -1) {
                    /* try { // try from 00582e4f to 00582e56 has its CatchHandler @ 005864e0 */
      FUN_00281130(&local_338);
    }
    uVar21 = 6;
    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcVar8 == (char *)0x0) goto LAB_00585ceb;
    builtin_strncpy(pcVar8,"status",6);
    local_318 = (ulong *)&DAT_00000006;
    local_308 = 6;
    pcStack_310 = pcVar8;
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585e33 to 00585e41 has its CatchHandler @ 005862fa */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar10 = 0x6574656c706d6f63;
    *(undefined1 *)(puVar10 + 1) = 100;
    local_290 = 3;
    uStack_288 = 9;
    uStack_281 = 0;
    uStack_280 = SUB87(puVar10,0);
    uStack_279 = (undefined1)((ulong)puVar10 >> 0x38);
    uStack_278 = 9;
    uStack_271 = 0;
                    /* try { // try from 00582ee3 to 00582eff has its CatchHandler @ 0058630a */
    FUN_00553560(&local_338,&local_240,&local_318,&local_290);
    puVar19 = local_2c0;
    if (local_338 != -1) {
                    /* try { // try from 00582f0b to 00582f12 has its CatchHandler @ 005864e0 */
      FUN_00281130(&local_338);
    }
    if (((char)local_210 == '\0') && (puVar19 != (ulong *)0x0)) {
      uVar21 = 7;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00585ceb;
      *(undefined4 *)((long)puVar10 + 3) = 0x7972616d;
      *(undefined4 *)puVar10 = 0x6d6d7573;
      local_2b8 = 7;
      local_2a8 = 7;
      puStack_2b0 = puVar10;
      local_260 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (local_260 == (undefined8 *)0x0) {
                    /* try { // try from 00585c31 to 00585c3f has its CatchHandler @ 00586635 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      local_2e8 = 0;
      uStack_2e1 = 0;
      local_2d8 = 0;
      uStack_2d1 = 0;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      local_210 = puVar10;
      if (pcVar8 == (char *)0x0) {
LAB_00585edb:
                    /* try { // try from 00585edb to 00585ee9 has its CatchHandler @ 00586333 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      builtin_strncpy(pcVar8,"type",4);
      local_318 = (ulong *)&DAT_00000004;
      local_308 = 4;
      pcStack_310 = pcVar8;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585f9c to 00585faa has its CatchHandler @ 00586152 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xc);
      }
      *puVar10 = 0x5f7972616d6d7573;
      *(undefined4 *)(puVar10 + 1) = 0x74786574;
      local_290 = 3;
      uStack_288 = 0xc;
      uStack_281 = 0;
      uStack_280 = SUB87(puVar10,0);
      uStack_279 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_278 = 0xc;
      uStack_271 = 0;
                    /* try { // try from 0058302d to 00583046 has its CatchHandler @ 0058616d */
      FUN_00553560(&local_338,&local_2e8,&local_318,&local_290);
      if (local_338 != -1) {
                    /* try { // try from 0058304d to 00583054 has its CatchHandler @ 00586333 */
        FUN_00281130(&local_338);
      }
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(4);
      puVar19 = local_2c0;
      if (pcVar8 == (char *)0x0) goto LAB_00585edb;
      builtin_strncpy(pcVar8,"text",4);
      local_318 = (ulong *)&DAT_00000004;
      local_308 = 4;
      pcStack_310 = pcVar8;
      lVar6 = (*(code *)PTR_malloc_00713ae0)(local_2c0);
      if (lVar6 == 0) {
                    /* try { // try from 00585fb0 to 00585fbc has its CatchHandler @ 00586150 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar19);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,local_2f0,puVar19);
      local_290 = 3;
      uStack_288 = SUB87(puVar19,0);
      uStack_281 = (undefined1)((ulong)puVar19 >> 0x38);
      uStack_280 = (undefined7)lVar6;
      uStack_279 = (undefined1)((ulong)lVar6 >> 0x38);
                    /* try { // try from 005830d4 to 005830ed has its CatchHandler @ 00586168 */
      uStack_278 = uStack_288;
      uStack_271 = uStack_281;
      FUN_00553560(&local_338,&local_2e8,&local_318,&local_290);
      if (local_338 != -1) {
                    /* try { // try from 005830f4 to 005830fb has its CatchHandler @ 00586333 */
        FUN_00281130(&local_338);
      }
      uStack_289 = (undefined1)local_2e8;
      uStack_288 = (undefined7)(CONCAT17(uStack_2e1,local_2e8) >> 8);
      uStack_281 = (undefined1)uStack_2e0;
      uStack_280 = (undefined7)(CONCAT17(uStack_2d9,uStack_2e0) >> 8);
      uStack_279 = (undefined1)local_2d8;
      uStack_278 = (undefined7)(CONCAT17(uStack_2d1,local_2d8) >> 8);
      *(undefined1 *)local_260 = 5;
      local_260[2] = CONCAT71(uStack_280,uStack_281);
      local_260[3] = CONCAT71(uStack_278,uStack_279);
      *(ulong *)((long)local_260 + 1) = CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290));
      *(ulong *)((long)local_260 + 9) = CONCAT17(uStack_281,uStack_288);
      uStack_288 = 1;
      uStack_281 = 0;
      uStack_280 = SUB87(local_260,0);
      uStack_279 = (undefined1)((ulong)local_260 >> 0x38);
      uStack_278 = 1;
      uStack_271 = 0;
      local_290 = 4;
                    /* try { // try from 0058316f to 0058318e has its CatchHandler @ 00586163 */
      param_4 = &local_290;
      FUN_00553560(&local_338,&local_240,&local_2b8,param_4);
      if (local_338 != -1) {
                    /* try { // try from 00583199 to 00583239 has its CatchHandler @ 005864e0 */
        FUN_00281130(&local_338);
      }
    }
    else {
      uVar21 = 7;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar8 == (char *)0x0) goto LAB_00585ceb;
      builtin_strncpy(pcVar8,"summary",7);
      local_318 = (ulong *)&DAT_00000007;
      local_308 = 7;
      uStack_288 = 0;
      uStack_281 = 0;
      uStack_280 = 8;
      uStack_279 = 0;
      uStack_278 = 0;
      uStack_271 = 0;
      local_290 = 4;
      param_4 = &local_290;
      pcStack_310 = pcVar8;
      FUN_00553560(&local_338,&local_240,&local_318,param_4);
      if (local_338 != -1) {
        FUN_00281130(&local_338);
      }
    }
    if (((char)local_228 != '\0') && (lVar13 != 0)) {
      uVar21 = 0x11;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
      uVar22 = s_encrypted_content_0016e789._8_8_;
      if (pcVar8 == (char *)0x0) goto LAB_00585ceb;
      *(undefined8 *)pcVar8 = s_encrypted_content_0016e789._0_8_;
      *(undefined8 *)(pcVar8 + 8) = uVar22;
      pcVar8[0x10] = 't';
      local_318 = (ulong *)&DAT_00000011;
      local_308 = 0x11;
      pcStack_310 = pcVar8;
      lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar13);
      if (lVar6 == 0) {
                    /* try { // try from 00585f51 to 00585f5d has its CatchHandler @ 005861b1 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,local_218,lVar13);
      local_290 = 3;
      uStack_288 = (undefined7)lVar13;
      uStack_281 = (undefined1)((ulong)lVar13 >> 0x38);
      uStack_280 = (undefined7)lVar6;
      uStack_279 = (undefined1)((ulong)lVar6 >> 0x38);
                    /* try { // try from 005832dd to 005832f9 has its CatchHandler @ 005861b9 */
      param_4 = &local_290;
      uStack_278 = uStack_288;
      uStack_271 = uStack_281;
      FUN_00553560(&local_338,&local_240,&local_318,param_4);
      if (local_338 != -1) {
                    /* try { // try from 00583300 to 00583307 has its CatchHandler @ 005864e0 */
        FUN_00281130(&local_338);
      }
    }
    uStack_278 = (undefined7)local_230;
    uStack_271 = (undefined1)((ulong)local_230 >> 0x38);
    uStack_288 = (undefined7)local_240;
    uStack_281 = (undefined1)((ulong)local_240 >> 0x38);
    uStack_280 = SUB87(pcStack_238,0);
    uStack_279 = (undefined1)((ulong)pcStack_238 >> 0x38);
    local_290 = 5;
                    /* try { // try from 00583332 to 0058333e has its CatchHandler @ 005862e0 */
    FUN_00685770(&local_200);
    puStack_1f8[2] = CONCAT17(uStack_279,uStack_280);
    puStack_1f8[3] = CONCAT17(uStack_271,uStack_278);
    *puStack_1f8 = CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290));
    puStack_1f8[1] = CONCAT17(uStack_281,uStack_288);
    local_1f0 = 1;
  }
  lVar6 = local_1e8;
  local_1c0 = 0;
  local_1b8 = 8;
  local_1b0 = 0;
  if (local_220 != 0) {
    local_298 = (ulong *)((long)local_298 + (long)plVar25);
    local_2c0 = (ulong *)0x1;
    lVar6 = 3;
    if (*plVar25 < 0) {
      lVar6 = *plVar25;
    }
                    /* WARNING: Could not recover jumptable at 0x005833da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_0015c4b8 + *(int *)(&DAT_0015c4b8 + lVar6 * 4)))();
    return;
  }
  puVar10 = (undefined8 *)0x0;
  lVar13 = *(long *)(local_1e8 + 0x18);
  local_2c0 = *(ulong **)(local_1e8 + 0x20);
  lVar9 = *(long *)(local_1e8 + 0x28);
  puVar19 = (ulong *)0x0;
  if (lVar13 != -1) {
    puVar19 = local_2c0;
  }
  cVar5 = FUN_005776f0(puVar19,lVar9);
  local_298 = (ulong *)CONCAT71(local_298._1_7_,cVar5);
  local_1c8 = lVar13;
  if ((lVar13 == -1) || (lVar9 != 10)) {
    if (cVar5 != '\0') goto LAB_00583483;
    local_210 = (undefined8 *)0x9;
    local_228 = "completed";
    local_108 = 0xff;
    local_2f0 = CONCAT44(local_2f0._4_4_,(int)CONCAT71((int7)((ulong)param_4 >> 8),1));
    local_220 = (ulong)local_220._4_4_ << 0x20;
  }
  else {
    if (cVar5 == '\0') {
      uVar18 = (ulong)(ushort)local_2c0[1] ^ 0x534e | *local_2c0 ^ 0x454b4f545f58414d;
      if (uVar18 != 0) {
        local_220 = (ulong)local_220._4_4_ << 0x20;
        local_210 = (undefined8 *)0x9;
        local_228 = "completed";
        local_108 = 0xff;
        local_2f0 = CONCAT44(local_2f0._4_4_,(int)CONCAT71((int7)(uVar18 >> 8),1));
        goto LAB_005835f2;
      }
      local_2e8 = 0;
      uStack_2e1 = 0;
      local_2d8 = 0;
      uStack_2d1 = 0;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
      if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00586020 to 0058602e has its CatchHandler @ 00586118 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      builtin_strncpy(pcVar8,"reason",6);
      local_318 = (ulong *)&DAT_00000006;
      local_308 = 6;
      pcStack_310 = pcVar8;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x11);
      uVar21 = ram0x00172dad;
      if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00586031 to 0058603f has its CatchHandler @ 005860aa */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0x11);
      }
      *(undefined8 *)pcVar8 = s_max_output_00172da5._0_8_;
      *(undefined8 *)(pcVar8 + 8) = uVar21;
      pcVar8[0x10] = 's';
      local_290 = 3;
      uStack_288 = 0x11;
      uStack_281 = 0;
      uStack_280 = SUB87(pcVar8,0);
      uStack_279 = (undefined1)((ulong)pcVar8 >> 0x38);
      uStack_278 = 0x11;
      uStack_271 = 0;
                    /* try { // try from 0058567f to 00585698 has its CatchHandler @ 005860b8 */
      puVar16 = &local_290;
      FUN_00553560(&local_338,&local_2e8,&local_318,puVar16);
      if (local_338 != -1) {
                    /* try { // try from 005856a3 to 005856aa has its CatchHandler @ 00586118 */
        FUN_00281130(&local_338);
      }
    }
    else {
LAB_00583483:
      local_2e8 = 0;
      uStack_2e1 = 0;
      local_2d8 = 0;
      uStack_2d1 = 0;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
      if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00585e47 to 00585e55 has its CatchHandler @ 00586420 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,6);
      }
      builtin_strncpy(pcVar8,"reason",6);
      local_318 = (ulong *)&DAT_00000006;
      local_308 = 6;
      pcStack_310 = pcVar8;
      puVar15 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xe);
      if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 00585e5b to 00585e69 has its CatchHandler @ 00586293 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xe);
      }
      *(undefined8 *)((long)puVar15 + 6) = 0x7265746c69665f74;
      *puVar15 = 0x5f746e65746e6f63;
      local_290 = 3;
      uStack_288 = 0xe;
      uStack_281 = 0;
      uStack_280 = SUB87(puVar15,0);
      uStack_279 = (undefined1)((ulong)puVar15 >> 0x38);
      uStack_278 = 0xe;
      uStack_271 = 0;
                    /* try { // try from 00583526 to 0058353f has its CatchHandler @ 005862a4 */
      puVar16 = &local_290;
      FUN_00553560(&local_338,&local_2e8,&local_318,puVar16);
      if (local_338 != -1) {
                    /* try { // try from 00583546 to 0058354d has its CatchHandler @ 00586420 */
        FUN_00281130(&local_338);
      }
    }
    uStack_289 = (undefined1)local_2e8;
    uStack_288 = (undefined7)(CONCAT17(uStack_2e1,local_2e8) >> 8);
    uStack_281 = (undefined1)uStack_2e0;
    uStack_280 = (undefined7)(CONCAT17(uStack_2d9,uStack_2e0) >> 8);
    uStack_279 = (undefined1)local_2d8;
    uStack_278 = (undefined7)(CONCAT17(uStack_2d1,local_2d8) >> 8);
    local_148 = CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290));
    uStack_140 = uStack_288;
    uStack_139 = uStack_281;
    uStack_138 = uStack_280;
    local_131 = CONCAT71(uStack_278,uStack_279);
    local_210 = (undefined8 *)0xa;
    local_228 = "incomplete";
    local_108 = 5;
    local_220 = CONCAT44(local_220._4_4_,(int)CONCAT71((int7)((ulong)puVar16 >> 8),1));
    local_2f0 = local_2f0 & 0xffffffff00000000;
    lVar6 = local_1e8;
  }
LAB_005835f2:
  local_107 = local_148;
  uStack_ff = uStack_140;
  uStack_f8 = uStack_139;
  uStack_f7 = uStack_138;
  local_f0 = local_131;
  if (*(char *)(lVar6 + 0xe8) == -1) {
    local_290 = 0xff;
    uStack_28f = 0xffffffffffff;
    uStack_289 = 0xff;
LAB_0058374d:
    bVar27 = true;
    bVar4 = bVar27;
    if ((char)local_298 == '\0') goto LAB_00583cda;
LAB_0058375d:
    if (puVar10 != (undefined8 *)0x0) goto LAB_00583ce3;
    if (local_1b0 == 0) {
      bVar27 = *(long *)(lVar6 + 0x30) != -1;
      puVar19 = local_2c0;
      if (bVar27) {
        puVar19 = *(ulong **)(lVar6 + 0x38);
        lVar9 = *(long *)(lVar6 + 0x40);
      }
      lVar13 = 0xe;
      if (bVar27) {
        lVar13 = *(long *)(lVar6 + 0x40);
      }
      local_298 = (ulong *)"content_filter";
      if (bVar27) {
        local_298 = *(ulong **)(lVar6 + 0x38);
      }
      if (local_1c8 != -1) {
        local_298 = puVar19;
        lVar13 = lVar9;
      }
      local_258 = (ulong *)0x0;
      local_248 = 0;
      uVar21 = 2;
      puVar11 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar11 == (undefined2 *)0x0) {
LAB_00585f2b:
                    /* try { // try from 00585f2b to 00585f37 has its CatchHandler @ 005862a9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar11 = 0x6469;
      local_2e8 = 2;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar11,0);
      uStack_2d9 = (undefined1)((ulong)puVar11 >> 0x38);
      local_2d8 = 2;
      uStack_2d1 = 0;
                    /* try { // try from 0058380f to 00583851 has its CatchHandler @ 0058612d */
      FUN_006fc4e0(&local_338);
      local_2b8 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      puStack_2b0 = (undefined8 *)CONCAT17(uStack_329,uStack_330);
      local_318 = &local_2b8;
      pcStack_310 = &LAB_00633110;
      FUN_00651c70(&local_338,&DAT_00165199,&local_318);
      uVar3 = uStack_321;
      uVar2 = uStack_328;
      lVar6 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      uVar21 = CONCAT17(uStack_329,uStack_330);
      lVar9 = CONCAT17(uStack_321,uStack_328);
      if (lVar9 == 0) {
        lVar7 = 1;
      }
      else {
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
        if (lVar7 == 0) {
                    /* try { // try from 00586042 to 0058604e has its CatchHandler @ 0058609a */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar9);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar21,lVar9);
      }
      local_338 = '\x03';
      uStack_330 = uVar2;
      uStack_329 = uVar3;
      uStack_328 = (undefined7)lVar7;
      uStack_321 = (undefined1)((ulong)lVar7 >> 0x38);
      uStack_320 = uVar2;
      uStack_319 = uVar3;
                    /* try { // try from 005856c8 to 005856e1 has its CatchHandler @ 00586104 */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005856e9 to 005856f2 has its CatchHandler @ 005860a8 */
        FUN_00281130(&local_318);
      }
      if (lVar6 != 0) {
        (*(code *)PTR_free_00713af8)(uVar21);
      }
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar12 = 0x65707974;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 00585fde to 00585fec has its CatchHandler @ 005860e7 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar12 + 3) = 0x65676173;
      *puVar12 = 0x7373656d;
      local_338 = '\x03';
      uStack_330 = 7;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar12,0);
      uStack_321 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack_320 = 7;
      uStack_319 = 0;
                    /* try { // try from 00585776 to 0058578f has its CatchHandler @ 005860fc */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 00585797 to 005857a0 has its CatchHandler @ 005862a9 */
        FUN_00281130(&local_318);
      }
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585f2b;
      *puVar12 = 0x656c6f72;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585fef to 00585ffd has its CatchHandler @ 005860e2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar10 = 0x6e61747369737361;
      *(undefined1 *)(puVar10 + 1) = 0x74;
      local_338 = '\x03';
      uStack_330 = 9;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar10,0);
      uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_320 = 9;
      uStack_319 = 0;
                    /* try { // try from 0058581a to 00585833 has its CatchHandler @ 005860f4 */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 0058583b to 00585844 has its CatchHandler @ 005862a9 */
        FUN_00281130(&local_318);
      }
      uVar21 = 6;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      puVar10 = local_210;
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585f2b;
      *(undefined2 *)(puVar12 + 1) = 0x7375;
      *puVar12 = 0x74617473;
      local_2e8 = 6;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 6;
      uStack_2d1 = 0;
      lVar6 = (*(code *)PTR_malloc_00713ae0)(local_210);
      if (lVar6 == 0) {
                    /* try { // try from 00586000 to 0058600c has its CatchHandler @ 005860dd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,local_228,puVar10);
      local_338 = '\x03';
      uStack_330 = (uint7)puVar10;
      uStack_329 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_328 = (undefined7)lVar6;
      uStack_321 = (undefined1)((ulong)lVar6 >> 0x38);
                    /* try { // try from 005858c8 to 005858e1 has its CatchHandler @ 005860ec */
      uStack_320 = uStack_330;
      uStack_319 = uStack_329;
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005858e9 to 005858f2 has its CatchHandler @ 005862a9 */
        FUN_00281130(&local_318);
      }
      uVar21 = 7;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar8 == (char *)0x0) goto LAB_00585f2b;
      builtin_strncpy(pcVar8,"content",7);
      local_240 = 7;
      local_230 = 7;
      pcStack_238 = pcVar8;
      puVar16 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar16 == (undefined1 *)0x0) {
                    /* try { // try from 00585c45 to 00585c53 has its CatchHandler @ 0058660b */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      local_2b8 = 0;
      local_2a8 = 0;
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) {
LAB_00585fcc:
                    /* try { // try from 00585fcc to 00585fd8 has its CatchHandler @ 00586172 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar12 = 0x65707974;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 0058600f to 0058601d has its CatchHandler @ 005860ba */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar12 + 3) = 0x6c617375;
      *puVar12 = 0x75666572;
      local_338 = '\x03';
      uStack_330 = 7;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar12,0);
      uStack_321 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack_320 = 7;
      uStack_319 = 0;
                    /* try { // try from 005859e0 to 005859f9 has its CatchHandler @ 005860d8 */
      FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 00585a01 to 00585a0a has its CatchHandler @ 00586172 */
        FUN_00281130(&local_318);
      }
      uVar21 = 7;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585fcc;
      *(undefined4 *)((long)puVar12 + 3) = 0x6c617375;
      *puVar12 = 0x75666572;
      local_2e8 = 7;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 7;
      uStack_2d1 = 0;
      if (lVar13 == 0) {
        lVar6 = 1;
      }
      else {
        lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar13);
        if (lVar6 == 0) {
                    /* try { // try from 00586051 to 0058605d has its CatchHandler @ 00586098 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar6,local_298,lVar13);
      }
      local_338 = '\x03';
      uStack_330 = (uint7)lVar13;
      uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
      uStack_328 = (undefined7)lVar6;
      uStack_321 = (undefined1)((ulong)lVar6 >> 0x38);
                    /* try { // try from 00585a93 to 00585aac has its CatchHandler @ 005860d3 */
      uStack_320 = uStack_330;
      uStack_319 = uStack_329;
      FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
      lVar6 = local_1e8;
      if ((char)local_318 != -1) {
                    /* try { // try from 00585abc to 00585ac5 has its CatchHandler @ 00586172 */
        FUN_00281130(&local_318);
      }
      uStack_331 = (undefined1)local_2b8;
      uStack_330 = (uint7)(local_2b8 >> 8);
      uStack_329 = SUB81(puStack_2b0,0);
      *puVar16 = 5;
      *(undefined8 **)(puVar16 + 0x10) = puStack_2b0;
      *(undefined8 *)(puVar16 + 0x18) = local_2a8;
      *(ulong *)(puVar16 + 1) = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      *(ulong *)(puVar16 + 9) = CONCAT17(uStack_329,uStack_330);
      uStack_330 = 1;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar16,0);
      uStack_321 = (undefined1)((ulong)puVar16 >> 0x38);
      uStack_320 = 1;
      uStack_319 = 0;
      local_338 = '\x04';
                    /* try { // try from 00585b1d to 00585b39 has its CatchHandler @ 005860cb */
      FUN_00553560(&local_318,&local_258,&local_240,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 00585b41 to 00585b4a has its CatchHandler @ 005862a9 */
        FUN_00281130(&local_318);
      }
      lVar13 = local_1f0;
      uStack_330 = (uint7)local_258;
      uStack_329 = (undefined1)((ulong)local_258 >> 0x38);
      uStack_328 = (undefined7)lStack_250;
      uStack_321 = (undefined1)((ulong)lStack_250 >> 0x38);
      uStack_320 = (uint7)local_248;
      uStack_319 = (undefined1)((ulong)local_248 >> 0x38);
      local_338 = '\x05';
      if (local_1f0 == local_200) {
                    /* try { // try from 00585b7d to 00585b89 has its CatchHandler @ 00586083 */
        FUN_00685770(&local_200);
      }
      puStack_1f8[lVar13 * 4 + 2] = CONCAT17(uStack_321,uStack_328);
      (puStack_1f8 + lVar13 * 4 + 2)[1] = CONCAT17(uStack_319,uStack_320);
      puStack_1f8[lVar13 * 4] = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      (puStack_1f8 + lVar13 * 4)[1] = CONCAT17(uStack_329,uStack_330);
      local_1f0 = lVar13 + 1;
    }
  }
  else {
                    /* try { // try from 00583640 to 00583653 has its CatchHandler @ 005862c4 */
    FUN_0057e9f0(&local_290,lVar6 + 0xe8);
    if (CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290)) == -1) goto LAB_0058374d;
    local_258 = (ulong *)0x0;
    local_248 = 0;
    uVar21 = 2;
    puVar11 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
    if (puVar11 == (undefined2 *)0x0) {
LAB_00585d27:
                    /* try { // try from 00585d27 to 00585d33 has its CatchHandler @ 00586490 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar21);
    }
    *puVar11 = 0x6469;
    local_2e8 = 2;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar11,0);
    uStack_2d9 = (undefined1)((ulong)puVar11 >> 0x38);
    local_2d8 = 2;
    uStack_2d1 = 0;
                    /* try { // try from 005836b6 to 005836f8 has its CatchHandler @ 0058641b */
    FUN_006fc4e0(&local_338);
    local_2b8 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
    puStack_2b0 = (undefined8 *)CONCAT17(uStack_329,uStack_330);
    local_318 = &local_2b8;
    pcStack_310 = &LAB_00633110;
    FUN_00651c70(&local_338,&DAT_0016555c,&local_318);
    uVar3 = uStack_321;
    uVar2 = uStack_328;
    local_260 = (undefined8 *)0x0;
    lVar6 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
    uVar21 = CONCAT17(uStack_329,uStack_330);
    lVar13 = CONCAT17(uStack_321,uStack_328);
    if (lVar13 == 0) {
      lVar7 = 1;
    }
    else {
      lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar13);
      if (lVar7 == 0) {
                    /* try { // try from 00585f63 to 00585f6f has its CatchHandler @ 005861a1 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar21,lVar13);
    }
    local_338 = '\x03';
    uStack_330 = uStack_328;
    uStack_329 = uStack_321;
    uStack_328 = (undefined7)lVar7;
    uStack_321 = (undefined1)((ulong)lVar7 >> 0x38);
    uStack_320 = uVar2;
    uStack_319 = uVar3;
                    /* try { // try from 005838ab to 005838c4 has its CatchHandler @ 00586222 */
    FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 005838cc to 005838d5 has its CatchHandler @ 005861af */
      FUN_00281130(&local_318);
    }
    if (lVar6 != 0) {
      (*(code *)PTR_free_00713af8)(uVar21);
    }
    uVar21 = 4;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar12 == (undefined4 *)0x0) goto LAB_00585d27;
    *puVar12 = 0x65707974;
    local_2e8 = 4;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar12,0);
    uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
    local_2d8 = 4;
    uStack_2d1 = 0;
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585eef to 00585efd has its CatchHandler @ 00586215 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xf);
    }
    *(undefined8 *)((long)puVar10 + 7) = 0x6c6c61635f686372;
    *puVar10 = 0x726165735f626577;
    local_338 = '\x03';
    uStack_330 = 0xf;
    uStack_329 = 0;
    uStack_328 = SUB87(puVar10,0);
    uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
    uStack_320 = 0xf;
    uStack_319 = 0;
                    /* try { // try from 0058396a to 00583983 has its CatchHandler @ 0058621d */
    FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 0058398b to 00583994 has its CatchHandler @ 00586490 */
      FUN_00281130(&local_318);
    }
    uVar21 = 6;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar12 == (undefined4 *)0x0) goto LAB_00585d27;
    *(undefined2 *)(puVar12 + 1) = 0x7375;
    *puVar12 = 0x74617473;
    local_2e8 = 6;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar12,0);
    uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
    local_2d8 = 6;
    uStack_2d1 = 0;
    puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585f03 to 00585f11 has its CatchHandler @ 0058620d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,9);
    }
    *puVar10 = 0x6574656c706d6f63;
    *(undefined1 *)(puVar10 + 1) = 100;
    local_338 = '\x03';
    uStack_330 = 9;
    uStack_329 = 0;
    uStack_328 = SUB87(puVar10,0);
    uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
    uStack_320 = 9;
    uStack_319 = 0;
                    /* try { // try from 00583a14 to 00583a2d has its CatchHandler @ 00586208 */
    FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 00583a35 to 00583a3e has its CatchHandler @ 00586490 */
      FUN_00281130(&local_318);
    }
    uVar21 = 6;
    pcStack_238 = (char *)(*(code *)PTR_malloc_00713ae0)(6);
    if (pcStack_238 == (char *)0x0) goto LAB_00585d27;
    builtin_strncpy(pcStack_238,"action",6);
    local_240 = 6;
    local_230 = 6;
    local_2b8 = 0;
    local_2a8 = 0;
    uVar21 = 4;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar12 == (undefined4 *)0x0) {
LAB_00585d71:
                    /* try { // try from 00585d71 to 00585d7d has its CatchHandler @ 00586465 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar21);
    }
    *puVar12 = 0x65707974;
    local_2e8 = 4;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar12,0);
    uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
    local_2d8 = 4;
    uStack_2d1 = 0;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 00585f17 to 00585f25 has its CatchHandler @ 005861e8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar12 + 1) = 0x6863;
    *puVar12 = 0x72616573;
    local_338 = '\x03';
    uStack_330 = 6;
    uStack_329 = 0;
    uStack_328 = SUB87(puVar12,0);
    uStack_321 = (undefined1)((ulong)puVar12 >> 0x38);
    uStack_320 = 6;
    uStack_319 = 0;
                    /* try { // try from 00583b13 to 00583b2c has its CatchHandler @ 00586203 */
    FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 00583b34 to 00583b3d has its CatchHandler @ 00586465 */
      FUN_00281130(&local_318);
    }
    uVar21 = 5;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
    uVar3 = uStack_279;
    uVar2 = uStack_280;
    if (puVar12 == (undefined4 *)0x0) goto LAB_00585d71;
    *(undefined1 *)(puVar12 + 1) = 0x79;
    *puVar12 = 0x72657571;
    local_2e8 = 5;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar12,0);
    uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
    local_2d8 = 5;
    uStack_2d1 = 0;
    lVar6 = CONCAT17(uStack_279,uStack_280);
    if (lVar6 == 0) {
      lVar13 = 1;
    }
    else {
      uVar21 = CONCAT17(uStack_281,uStack_288);
      lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar6);
      if (lVar13 == 0) {
                    /* try { // try from 00585f75 to 00585f81 has its CatchHandler @ 00586190 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar6);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar21,lVar6);
    }
    local_338 = '\x03';
    uStack_330 = uVar2;
    uStack_329 = uVar3;
    uStack_328 = (undefined7)lVar13;
    uStack_321 = (undefined1)((ulong)lVar13 >> 0x38);
    uStack_320 = uVar2;
    uStack_319 = uVar3;
                    /* try { // try from 00583bd2 to 00583beb has its CatchHandler @ 005861fe */
    FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
    lVar6 = local_1e8;
    puVar10 = local_260;
    if ((char)local_318 != -1) {
                    /* try { // try from 00583c03 to 00583c0c has its CatchHandler @ 00586465 */
      FUN_00281130(&local_318);
    }
    uStack_330 = (uint7)local_2b8;
    uStack_329 = (undefined1)(local_2b8 >> 0x38);
    uStack_328 = SUB87(puStack_2b0,0);
    uStack_321 = (undefined1)((ulong)puStack_2b0 >> 0x38);
    uStack_320 = (uint7)local_2a8;
    uStack_319 = (undefined1)((ulong)local_2a8 >> 0x38);
    local_338 = '\x05';
                    /* try { // try from 00583c2d to 00583c49 has its CatchHandler @ 005861f9 */
    FUN_00553560(&local_318,&local_258,&local_240,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 00583c51 to 00583c5a has its CatchHandler @ 00586490 */
      FUN_00281130(&local_318);
    }
    lVar13 = local_1f0;
    uStack_330 = (uint7)local_258;
    uStack_329 = (undefined1)((ulong)local_258 >> 0x38);
    uStack_328 = (undefined7)lStack_250;
    uStack_321 = (undefined1)((ulong)lStack_250 >> 0x38);
    uStack_320 = (uint7)local_248;
    uStack_319 = (undefined1)((ulong)local_248 >> 0x38);
    local_338 = '\x05';
    if (local_1f0 == local_200) {
                    /* try { // try from 00583c8d to 00583c99 has its CatchHandler @ 00586132 */
      FUN_00685770(&local_200);
    }
    puStack_1f8[lVar13 * 4 + 2] = CONCAT17(uStack_321,uStack_328);
    (puStack_1f8 + lVar13 * 4 + 2)[1] = CONCAT17(uStack_319,uStack_320);
    puStack_1f8[lVar13 * 4] = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
    (puStack_1f8 + lVar13 * 4)[1] = CONCAT17(uStack_329,uStack_330);
    local_1f0 = lVar13 + 1;
    bVar27 = false;
    bVar4 = false;
    if ((char)local_298 != '\0') goto LAB_0058375d;
LAB_00583cda:
    bVar27 = bVar4;
    if ((puVar10 != (undefined8 *)0x0) || (local_1b0 == 0)) {
LAB_00583ce3:
      puVar19 = local_268;
      lVar13 = local_270;
      if (bVar27) {
        local_1a8 = (ulong *)0x0;
        local_1a0 = (undefined4 *)0x8;
        local_198 = (ulong *)0x0;
      }
      else {
        if (local_268 == (ulong *)0x0) {
          local_258 = (ulong *)0x0;
          lStack_250 = 8;
          local_198 = local_268;
        }
        else {
          lVar9 = (long)local_268 << 5;
          lStack_250 = (*(code *)PTR_malloc_00713ae0)(lVar9);
          if (lStack_250 == 0) {
                    /* try { // try from 00585f8a to 00585f96 has its CatchHandler @ 005866bd */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar9);
          }
          local_258 = puVar19;
          local_248 = 0;
          puVar10 = (undefined8 *)(lStack_250 + 1);
          plVar25 = (long *)(lVar13 + 0x28);
          puVar14 = (ulong *)0x0;
          local_2c0 = puVar19;
          pcVar24 = (code *)PTR_malloc_00713ae0;
          do {
            local_240 = 0;
            local_230 = 0;
            uVar21 = 4;
            local_298 = puVar14;
            puVar15 = (undefined8 *)(*pcVar24)(4);
            if (puVar15 == (undefined8 *)0x0) {
LAB_00585c59:
                    /* try { // try from 00585c59 to 00585c65 has its CatchHandler @ 005865c3 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar21);
            }
            *(undefined4 *)puVar15 = 0x65707974;
            local_2b8 = 4;
            local_2a8 = 4;
            puStack_2b0 = puVar15;
            puVar15 = (undefined8 *)(*pcVar24)(0xc);
            if (puVar15 == (undefined8 *)0x0) {
                    /* try { // try from 00585c6b to 00585c79 has its CatchHandler @ 00586518 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0xc);
            }
            *puVar15 = 0x617469635f6c7275;
            *(undefined4 *)(puVar15 + 1) = 0x6e6f6974;
            local_338 = '\x03';
            uStack_330 = 0xc;
            uStack_329 = 0;
            uStack_328 = SUB87(puVar15,0);
            uStack_321 = (undefined1)((ulong)puVar15 >> 0x38);
            uStack_320 = 0xc;
            uStack_319 = 0;
                    /* try { // try from 00583e73 to 00583e8f has its CatchHandler @ 00586513 */
            FUN_00553560(&local_318,&local_240,&local_2b8,&local_338);
            if ((char)local_318 != -1) {
                    /* try { // try from 00583e97 to 00583ea0 has its CatchHandler @ 00586578 */
              FUN_00281130(&local_318);
            }
            uVar21 = 3;
            puVar15 = (undefined8 *)(*pcVar24)(3);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar15 + 2) = 0x6c;
            *(undefined2 *)puVar15 = 0x7275;
            local_2b8 = 3;
            local_2a8 = 3;
            lVar13 = plVar25[-3];
            puStack_2b0 = puVar15;
            if (lVar13 == 0) {
              lVar9 = 1;
            }
            else {
              lVar6 = plVar25[-4];
              lVar9 = (*pcVar24)(lVar13);
              if (lVar9 == 0) {
                    /* try { // try from 00585c7f to 00585c8b has its CatchHandler @ 005864de */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar13);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar9,lVar6,lVar13);
              lVar6 = local_1e8;
            }
            local_338 = '\x03';
            uStack_330 = (uint7)lVar13;
            uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
            uStack_328 = (undefined7)lVar9;
            uStack_321 = (undefined1)((ulong)lVar9 >> 0x38);
                    /* try { // try from 00583f39 to 00583f55 has its CatchHandler @ 0058650e */
            uStack_320 = uStack_330;
            uStack_319 = uStack_329;
            FUN_00553560(&local_318,&local_240,&local_2b8,&local_338);
            puVar1 = PTR_malloc_00713ae0;
            if ((char)local_318 != -1) {
                    /* try { // try from 00583f64 to 00583f6d has its CatchHandler @ 00586578 */
              FUN_00281130(&local_318);
            }
            uVar21 = 5;
            puVar15 = (undefined8 *)(*(code *)puVar1)(5);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *(undefined1 *)((long)puVar15 + 4) = 0x65;
            *(undefined4 *)puVar15 = 0x6c746974;
            local_2b8 = 5;
            local_2a8 = 5;
            lVar13 = *plVar25;
            puStack_2b0 = puVar15;
            if (lVar13 == 0) {
              lVar9 = 1;
            }
            else {
              lVar6 = plVar25[-1];
              lVar9 = (*(code *)puVar1)(lVar13);
              if (lVar9 == 0) {
                    /* try { // try from 00585c91 to 00585c9d has its CatchHandler @ 005864dc */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar13);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar9,lVar6,lVar13);
              lVar6 = local_1e8;
            }
            local_338 = '\x03';
            uStack_330 = (uint7)lVar13;
            uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
            uStack_328 = (undefined7)lVar9;
            uStack_321 = (undefined1)((ulong)lVar9 >> 0x38);
                    /* try { // try from 00584009 to 00584025 has its CatchHandler @ 00586533 */
            uStack_320 = uStack_330;
            uStack_319 = uStack_329;
            FUN_00553560(&local_318,&local_240,&local_2b8,&local_338);
            pcVar24 = (code *)PTR_malloc_00713ae0;
            if ((char)local_318 != -1) {
                    /* try { // try from 00584034 to 0058403d has its CatchHandler @ 00586578 */
              FUN_00281130(&local_318);
            }
            uVar21 = 0xb;
            puVar15 = (undefined8 *)(*pcVar24)(0xb);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar15 = 0x6e695f7472617473;
            *(undefined4 *)((long)puVar15 + 7) = 0x7865646e;
            local_2b8 = 0xb;
            local_2a8 = 0xb;
            local_338 = '\x02';
            uStack_330 = 0;
            uStack_329 = 0;
            uStack_328 = 0;
            uStack_321 = 0;
                    /* try { // try from 00584099 to 005840b5 has its CatchHandler @ 0058652e */
            puStack_2b0 = puVar15;
            FUN_00553560(&local_318,&local_240,&local_2b8,&local_338);
            if ((char)local_318 != -1) {
                    /* try { // try from 005840bd to 005840c6 has its CatchHandler @ 00586578 */
              FUN_00281130(&local_318);
            }
            uVar21 = 9;
            puVar15 = (undefined8 *)(*pcVar24)(9);
            if (puVar15 == (undefined8 *)0x0) goto LAB_00585c59;
            *puVar15 = 0x65646e695f646e65;
            *(undefined1 *)(puVar15 + 1) = 0x78;
            local_2b8 = 9;
            local_2a8 = 9;
            local_338 = '\x02';
            uStack_330 = 0;
            uStack_329 = 0;
            uStack_328 = (undefined7)local_1d0;
            uStack_321 = (undefined1)((ulong)local_1d0 >> 0x38);
                    /* try { // try from 00584128 to 00584144 has its CatchHandler @ 00586529 */
            puStack_2b0 = puVar15;
            FUN_00553560(&local_318,&local_240,&local_2b8,&local_338);
            local_198 = local_2c0;
            if ((char)local_318 != -1) {
                    /* try { // try from 00584155 to 0058415e has its CatchHandler @ 005864d7 */
              FUN_00281130(&local_318);
            }
            uStack_2d1 = (undefined1)local_230;
            uStack_2d0 = (undefined7)((ulong)local_230 >> 8);
            uStack_2e1 = (undefined1)local_240;
            uStack_2e0 = (undefined7)((ulong)local_240 >> 8);
            uStack_2d9 = SUB81(pcStack_238,0);
            local_2d8 = (undefined7)((ulong)pcStack_238 >> 8);
            *(undefined1 *)((long)puVar10 + -1) = 5;
            *puVar10 = CONCAT17(uStack_2e1,local_2e8);
            puVar10[1] = CONCAT17(uStack_2d9,uStack_2e0);
            *(char **)((long)puVar10 + 0xf) = pcStack_238;
            *(undefined8 *)((long)puVar10 + 0x17) = local_230;
            puVar14 = (ulong *)((long)local_298 + 1);
            puVar10 = puVar10 + 4;
            plVar25 = plVar25 + 6;
          } while (local_198 != puVar14);
        }
        local_1a8 = local_258;
        local_1a0 = (undefined4 *)lStack_250;
      }
      local_258 = (ulong *)0x0;
      local_248 = 0;
      uVar21 = 2;
      puVar11 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
      if (puVar11 == (undefined2 *)0x0) {
LAB_00585ca3:
                    /* try { // try from 00585ca3 to 00585caf has its CatchHandler @ 005864e8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar11 = 0x6469;
      local_2e8 = 2;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar11,0);
      uStack_2d9 = (undefined1)((ulong)puVar11 >> 0x38);
      local_2d8 = 2;
      uStack_2d1 = 0;
                    /* try { // try from 0058420a to 0058424c has its CatchHandler @ 0058648b */
      FUN_006fc4e0(&local_338);
      local_2b8 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      puStack_2b0 = (undefined8 *)CONCAT17(uStack_329,uStack_330);
      local_318 = &local_2b8;
      pcStack_310 = &LAB_00633110;
      FUN_00651c70(&local_338,&DAT_00165199,&local_318);
      uVar3 = uStack_321;
      uVar2 = uStack_328;
      lVar13 = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      uVar21 = CONCAT17(uStack_329,uStack_330);
      lVar9 = CONCAT17(uStack_321,uStack_328);
      if (lVar9 == 0) {
        lVar7 = 1;
      }
      else {
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
        if (lVar7 == 0) {
                    /* try { // try from 00585e6f to 00585e7b has its CatchHandler @ 0058627d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar9);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar21,lVar9);
      }
      local_338 = '\x03';
      uStack_330 = uVar2;
      uStack_329 = uVar3;
      uStack_328 = (undefined7)lVar7;
      uStack_321 = (undefined1)((ulong)lVar7 >> 0x38);
      uStack_320 = uVar2;
      uStack_319 = uVar3;
                    /* try { // try from 0058429f to 005842b8 has its CatchHandler @ 00586407 */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005842c0 to 005842c9 has its CatchHandler @ 0058628e */
        FUN_00281130(&local_318);
      }
      if (lVar13 != 0) {
        (*(code *)PTR_free_00713af8)(uVar21);
      }
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar12 = 0x65707974;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
      if (puVar12 == (undefined4 *)0x0) {
                    /* try { // try from 00585d83 to 00585d91 has its CatchHandler @ 005863f2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,7);
      }
      *(undefined4 *)((long)puVar12 + 3) = 0x65676173;
      *puVar12 = 0x7373656d;
      local_338 = '\x03';
      uStack_330 = 7;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar12,0);
      uStack_321 = (undefined1)((ulong)puVar12 >> 0x38);
      uStack_320 = 7;
      uStack_319 = 0;
                    /* try { // try from 0058434d to 00584366 has its CatchHandler @ 005863ff */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 0058436e to 00584377 has its CatchHandler @ 005864e8 */
        FUN_00281130(&local_318);
      }
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585ca3;
      *puVar12 = 0x656c6f72;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585d97 to 00585da5 has its CatchHandler @ 005863ed */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,9);
      }
      *puVar10 = 0x6e61747369737361;
      *(undefined1 *)(puVar10 + 1) = 0x74;
      local_338 = '\x03';
      uStack_330 = 9;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar10,0);
      uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_320 = 9;
      uStack_319 = 0;
                    /* try { // try from 005843f1 to 0058440a has its CatchHandler @ 005863f7 */
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 00584412 to 0058441b has its CatchHandler @ 005864e8 */
        FUN_00281130(&local_318);
      }
      uVar21 = 6;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
      puVar10 = local_210;
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585ca3;
      *(undefined2 *)(puVar12 + 1) = 0x7375;
      *puVar12 = 0x74617473;
      local_2e8 = 6;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 6;
      uStack_2d1 = 0;
      lVar13 = (*(code *)PTR_malloc_00713ae0)(local_210);
      if (lVar13 == 0) {
                    /* try { // try from 00585dab to 00585db7 has its CatchHandler @ 005863e0 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,puVar10);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar13,local_228,puVar10);
      local_338 = '\x03';
      uStack_330 = (uint7)puVar10;
      uStack_329 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_328 = (undefined7)lVar13;
      uStack_321 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 0058449f to 005844b8 has its CatchHandler @ 005863e5 */
      uStack_320 = uStack_330;
      uStack_319 = uStack_329;
      FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005844c0 to 005844c9 has its CatchHandler @ 005864e8 */
        FUN_00281130(&local_318);
      }
      uVar21 = 7;
      pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(7);
      if (pcVar8 == (char *)0x0) goto LAB_00585ca3;
      builtin_strncpy(pcVar8,"content",7);
      local_240 = 7;
      local_230 = 7;
      pcStack_238 = pcVar8;
      puVar16 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      if (puVar16 == (undefined1 *)0x0) {
                    /* try { // try from 00585bbf to 00585bcd has its CatchHandler @ 00586689 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x20);
      }
      local_2b8 = 0;
      local_2a8 = 0;
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar12 == (undefined4 *)0x0) {
LAB_00585d15:
                    /* try { // try from 00585d15 to 00585d21 has its CatchHandler @ 005864cf */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar21);
      }
      *puVar12 = 0x65707974;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585dbd to 00585dcb has its CatchHandler @ 005863ce */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,0xb);
      }
      *puVar10 = 0x745f74757074756f;
      *(undefined4 *)((long)puVar10 + 7) = 0x74786574;
      local_338 = '\x03';
      uStack_330 = 0xb;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar10,0);
      uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_320 = 0xb;
      uStack_319 = 0;
                    /* try { // try from 005845bf to 005845d8 has its CatchHandler @ 005863db */
      FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005845e0 to 005845e9 has its CatchHandler @ 005864cf */
        FUN_00281130(&local_318);
      }
      uVar21 = 4;
      puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      lVar13 = local_1d0;
      uVar22 = local_1d8;
      if (puVar12 == (undefined4 *)0x0) goto LAB_00585d15;
      *puVar12 = 0x74786574;
      local_2e8 = 4;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 4;
      uStack_2d1 = 0;
      if (local_1d0 == 0) {
        lVar9 = 1;
      }
      else {
        lVar9 = (*(code *)PTR_malloc_00713ae0)(local_1d0);
        if (lVar9 == 0) {
                    /* try { // try from 00585e81 to 00585e8d has its CatchHandler @ 00586272 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar22,lVar13);
        lVar6 = local_1e8;
      }
      local_338 = '\x03';
      uStack_330 = (uint7)lVar13;
      uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
      uStack_328 = (undefined7)lVar9;
      uStack_321 = (undefined1)((ulong)lVar9 >> 0x38);
                    /* try { // try from 00584680 to 00584699 has its CatchHandler @ 005863d6 */
      uStack_320 = uStack_330;
      uStack_319 = uStack_329;
      FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005846a1 to 005846aa has its CatchHandler @ 005864cf */
        FUN_00281130(&local_318);
      }
      uVar21 = 0xb;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
      if (puVar10 == (undefined8 *)0x0) goto LAB_00585d15;
      *puVar10 = 0x697461746f6e6e61;
      *(undefined4 *)((long)puVar10 + 7) = 0x736e6f69;
      local_2e8 = 0xb;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar10,0);
      uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
      local_2d8 = 0xb;
      uStack_2d1 = 0;
                    /* try { // try from 005846f3 to 00584702 has its CatchHandler @ 005863c6 */
      FUN_0032c370(&local_338,&local_1a8);
      if (local_338 == -1) {
        local_318 = (ulong *)CONCAT17(uStack_329,uStack_330);
                    /* try { // try from 00585c08 to 00585c2b has its CatchHandler @ 00586656 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_318,&PTR_FUN_0070a488
                     ,&PTR_s_src_multiprotocol_rs_0070cbe0);
      }
      local_318 = (ulong *)CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      pcStack_310 = (char *)CONCAT17(uStack_329,uStack_330);
      local_308 = CONCAT17(uStack_321,uStack_328);
      uStack_300 = CONCAT17(uStack_319,uStack_320);
                    /* try { // try from 00584724 to 0058473d has its CatchHandler @ 005863c1 */
      FUN_00553560(&local_338,&local_2b8,&local_2e8,&local_318);
      if (local_338 != -1) {
                    /* try { // try from 00584744 to 0058474b has its CatchHandler @ 005864cf */
        FUN_00281130(&local_338);
      }
      uStack_331 = (undefined1)local_2b8;
      uStack_330 = (uint7)(local_2b8 >> 8);
      uStack_329 = SUB81(puStack_2b0,0);
      *puVar16 = 5;
      *(undefined8 **)(puVar16 + 0x10) = puStack_2b0;
      *(undefined8 *)(puVar16 + 0x18) = local_2a8;
      *(ulong *)(puVar16 + 1) = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      *(ulong *)(puVar16 + 9) = CONCAT17(uStack_329,uStack_330);
      uStack_330 = 1;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar16,0);
      uStack_321 = (undefined1)((ulong)puVar16 >> 0x38);
      uStack_320 = 1;
      uStack_319 = 0;
      local_338 = '\x04';
                    /* try { // try from 005847a6 to 005847c2 has its CatchHandler @ 005863b9 */
      FUN_00553560(&local_318,&local_258,&local_240,&local_338);
      if ((char)local_318 != -1) {
                    /* try { // try from 005847ca to 005847d3 has its CatchHandler @ 005864e8 */
        FUN_00281130(&local_318);
      }
      lVar13 = local_1f0;
      uStack_330 = (uint7)local_258;
      uStack_329 = (undefined1)((ulong)local_258 >> 0x38);
      uStack_328 = (undefined7)lStack_250;
      uStack_321 = (undefined1)((ulong)lStack_250 >> 0x38);
      uStack_320 = (uint7)local_248;
      uStack_319 = (undefined1)((ulong)local_248 >> 0x38);
      local_338 = '\x05';
      if (local_1f0 == local_200) {
                    /* try { // try from 00584806 to 00584812 has its CatchHandler @ 005861d3 */
        FUN_00685770(&local_200);
      }
      puVar12 = local_1a0;
      puStack_1f8[lVar13 * 4 + 2] = CONCAT17(uStack_321,uStack_328);
      (puStack_1f8 + lVar13 * 4 + 2)[1] = CONCAT17(uStack_319,uStack_320);
      puStack_1f8[lVar13 * 4] = CONCAT17(uStack_331,CONCAT61(uStack_337,local_338));
      (puStack_1f8 + lVar13 * 4)[1] = CONCAT17(uStack_329,uStack_330);
      local_1f0 = lVar13 + 1;
      for (lVar13 = (long)local_198 + 1; lVar13 != 1; lVar13 = lVar13 + -1) {
                    /* try { // try from 0058486d to 00584871 has its CatchHandler @ 0058657a */
        FUN_00281130();
      }
      if (local_1a8 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar12);
      }
    }
  }
  uVar18 = local_1b0;
  lVar7 = local_1b8;
  lVar9 = local_1c0;
  lVar26 = local_1b0 * 0x20;
  lVar13 = local_1b8 + lVar26;
  local_338 = (char)local_1b8;
  uStack_337 = (undefined6)((ulong)local_1b8 >> 8);
  uStack_331 = (undefined1)((ulong)local_1b8 >> 0x38);
  uStack_328 = (undefined7)local_1c0;
  uStack_321 = (undefined1)((ulong)local_1c0 >> 0x38);
  uStack_330 = (uint7)local_1b8;
  uStack_320 = (uint7)lVar13;
  uStack_319 = (undefined1)((ulong)lVar13 >> 0x38);
  uStack_329 = uStack_331;
  if ((ulong)(local_200 - local_1f0) < local_1b0) {
                    /* try { // try from 00585bd3 to 00585bf0 has its CatchHandler @ 00586060 */
    FUN_002ca600(&local_200,local_1f0,local_1b0,8,0x20);
LAB_005848e2:
    lVar13 = local_1f0;
    (*(code *)PTR_memcpy_00713ae8)(puStack_1f8 + local_1f0 * 4,lVar7,lVar26);
  }
  else {
    lVar13 = local_1f0;
    if (local_1b0 != 0) goto LAB_005848e2;
  }
  local_1f0 = lVar13 + uVar18;
  if (lVar9 != 0) {
    (*(code *)PTR_free_00713af8)(lVar7);
  }
  lVar13 = *(long *)(lVar6 + 0xc0);
  lVar9 = *(long *)(lVar6 + 0xd0);
  puVar19 = (ulong *)(*(long *)(lVar6 + 200) + lVar9);
  lVar7 = lVar13 + (long)puVar19;
  if (*(long *)(lVar6 + 0xd8) != 0) {
    lVar7 = *(long *)(lVar6 + 0xd8);
  }
  if (param_7 == 0) {
    local_2c0 = puVar19;
    FUN_006fc4e0(&local_318);
    local_338 = (char)&local_318;
    uStack_337 = (undefined6)((ulong)&local_318 >> 8);
    uStack_331 = (undefined1)((ulong)&local_318 >> 0x38);
    uStack_330 = 0x633110;
    uStack_329 = 0;
    FUN_00651c70(&local_160,&DAT_001660be,&local_338);
  }
  else {
    if (param_8 < 0) {
      uVar21 = 0;
LAB_0058495c:
                    /* try { // try from 0058495f to 005849aa has its CatchHandler @ 005866bd */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar21,param_8);
    }
    if (param_8 == 0) {
      lVar6 = 1;
      local_2c0 = puVar19;
    }
    else {
      local_2c0 = puVar19;
      lVar6 = (*(code *)PTR_malloc_00713ae0)(param_8);
      if (lVar6 == 0) {
        uVar21 = 1;
        goto LAB_0058495c;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,param_7,param_8);
    }
    local_160 = param_8;
    local_150 = param_8;
    local_158 = lVar6;
  }
  local_190 = 0;
  local_180 = 0;
  uVar21 = 2;
  local_298 = (ulong *)lVar13;
  puVar11 = (undefined2 *)(*(code *)PTR_malloc_00713ae0)(2);
  lVar13 = local_150;
  lVar6 = local_158;
  if (puVar11 != (undefined2 *)0x0) {
    *puVar11 = 0x6469;
    local_2e8 = 2;
    uStack_2e1 = 0;
    uStack_2e0 = SUB87(puVar11,0);
    uStack_2d9 = (undefined1)((ulong)puVar11 >> 0x38);
    local_2d8 = 2;
    uStack_2d1 = 0;
    if (local_150 == 0) {
      lVar26 = 1;
    }
    else {
      lVar26 = (*(code *)PTR_malloc_00713ae0)(local_150);
      if (lVar26 == 0) {
                    /* try { // try from 00585e93 to 00585e9f has its CatchHandler @ 0058626d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar13);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar26,lVar6,lVar13);
    }
    local_338 = '\x03';
    uStack_330 = (uint7)lVar13;
    uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
    uStack_328 = (undefined7)lVar26;
    uStack_321 = (undefined1)((ulong)lVar26 >> 0x38);
                    /* try { // try from 00584aac to 00584ac5 has its CatchHandler @ 005863a8 */
    uStack_320 = uStack_330;
    uStack_319 = uStack_329;
    FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
    if ((char)local_318 != -1) {
                    /* try { // try from 00584ad0 to 00584adc has its CatchHandler @ 00586538 */
      FUN_00281130(&local_318);
    }
    uVar21 = 6;
    puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar12 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar12 + 1) = 0x7463;
      *puVar12 = 0x656a626f;
      local_2e8 = 6;
      uStack_2e1 = 0;
      uStack_2e0 = SUB87(puVar12,0);
      uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
      local_2d8 = 6;
      uStack_2d1 = 0;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585dd1 to 00585ddf has its CatchHandler @ 00586396 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,8);
      }
      *puVar10 = 0x65736e6f70736572;
      local_338 = '\x03';
      uStack_330 = 8;
      uStack_329 = 0;
      uStack_328 = SUB87(puVar10,0);
      uStack_321 = (undefined1)((ulong)puVar10 >> 0x38);
      uStack_320 = 8;
      uStack_319 = 0;
                    /* try { // try from 00584b58 to 00584b71 has its CatchHandler @ 005863a6 */
      FUN_00553560(&local_318,&local_190,&local_2e8);
      if ((char)local_318 != -1) {
                    /* try { // try from 00584b7c to 00584b88 has its CatchHandler @ 00586538 */
        FUN_00281130(&local_318);
      }
      uVar21 = 10;
      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0x5f64657461657263;
        *(undefined2 *)(puVar10 + 1) = 0x7461;
        local_2e8 = 10;
        uStack_2e1 = 0;
        uStack_2e0 = SUB87(puVar10,0);
        uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
        local_2d8 = 10;
        uStack_2d1 = 0;
                    /* try { // try from 00584bd0 to 00584bdc has its CatchHandler @ 00586398 */
        FUN_00657e90(&local_2b8);
        iVar23 = (int)(uint)local_2b8 >> 0xd;
        iVar20 = iVar23 + -1;
        iVar17 = 0;
        if (iVar23 < 1) {
          iVar17 = (1U - iVar23) / 400 + 1;
          iVar20 = iVar20 + iVar17 * 400;
          iVar17 = iVar17 * -0x23ab1;
        }
        lVar13 = (long)(int)(((((uint)local_2b8 >> 4 & 0x1ff) + iVar17) - iVar20 / 100) +
                             (iVar20 * 0x5b5 >> 2) + (iVar20 / 100 >> 2) + -0xaf93b) * 0x15180 +
                 (local_2b8 >> 0x20);
        local_338 = '\x02';
        uStack_330 = (uint7)((ulong)lVar13 >> 0x3f);
        uStack_329 = 0;
        uStack_328 = (undefined7)lVar13;
        uStack_321 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 00584c74 to 00584c8d has its CatchHandler @ 00586394 */
        FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
        if ((char)local_318 != -1) {
                    /* try { // try from 00584c98 to 00584ca4 has its CatchHandler @ 00586538 */
          FUN_00281130(&local_318);
        }
        uVar21 = 6;
        puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
        puVar10 = local_210;
        if (puVar12 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar12 + 1) = 0x7375;
          *puVar12 = 0x74617473;
          local_2e8 = 6;
          uStack_2e1 = 0;
          uStack_2e0 = SUB87(puVar12,0);
          uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
          local_2d8 = 6;
          uStack_2d1 = 0;
          lVar13 = (*(code *)PTR_malloc_00713ae0)(local_210);
          if (lVar13 == 0) {
                    /* try { // try from 00585de5 to 00585df1 has its CatchHandler @ 00586390 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,puVar10);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar13,local_228,puVar10);
          local_338 = '\x03';
          uStack_330 = (uint7)puVar10;
          uStack_329 = (undefined1)((ulong)puVar10 >> 0x38);
          uStack_328 = (undefined7)lVar13;
          uStack_321 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 00584d28 to 00584d41 has its CatchHandler @ 00586392 */
          uStack_320 = uStack_330;
          uStack_319 = uStack_329;
          FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
          if ((char)local_318 != -1) {
                    /* try { // try from 00584d4c to 00584d58 has its CatchHandler @ 00586538 */
            FUN_00281130(&local_318);
          }
          puVar16 = local_118;
          if ((char)local_2f0 == '\0') {
            pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x12);
            uVar21 = s_incomplete_details_00172db6._8_8_;
            if (pcVar8 == (char *)0x0) {
                    /* try { // try from 00585f3d to 00585f4b has its CatchHandler @ 005861be */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,0x12);
            }
            *(undefined8 *)pcVar8 = s_incomplete_details_00172db6._0_8_;
            *(undefined8 *)(pcVar8 + 8) = uVar21;
            pcVar8[0x10] = 'l';
            pcVar8[0x11] = 's';
            local_318 = (ulong *)&DAT_00000012;
            local_308 = 0x12;
                    /* try { // try from 00584da5 to 00584dcf has its CatchHandler @ 005862b1 */
            pcStack_310 = pcVar8;
            FUN_00553560(&local_338,&local_190,&local_318,&local_108);
            if (local_338 != -1) {
              FUN_00281130(&local_338);
            }
          }
          uVar21 = 5;
          puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
          if (puVar12 != (undefined4 *)0x0) {
            *(undefined1 *)(puVar12 + 1) = 0x6c;
            *puVar12 = 0x65646f6d;
            local_2e8 = 5;
            uStack_2e1 = 0;
            uStack_2e0 = SUB87(puVar12,0);
            uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
            local_2d8 = 5;
            uStack_2d1 = 0;
            if (puVar16 == (undefined1 *)0x0) {
              lVar13 = 1;
            }
            else {
              lVar13 = (*(code *)PTR_malloc_00713ae0)(puVar16);
              if (lVar13 == 0) {
                    /* try { // try from 00585ea5 to 00585eb1 has its CatchHandler @ 0058625c */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar16);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar13,local_128,puVar16);
            }
            local_338 = '\x03';
            uStack_330 = (uint7)puVar16;
            uStack_329 = (undefined1)((ulong)puVar16 >> 0x38);
            uStack_328 = (undefined7)lVar13;
            uStack_321 = (undefined1)((ulong)lVar13 >> 0x38);
                    /* try { // try from 00584e56 to 00584e6f has its CatchHandler @ 0058638b */
            uStack_320 = uStack_330;
            uStack_319 = uStack_329;
            FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
            if ((char)local_318 != -1) {
                    /* try { // try from 00584e7a to 00584f25 has its CatchHandler @ 00586538 */
              FUN_00281130(&local_318);
            }
            uVar21 = 6;
            puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
            if (puVar12 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar12 + 1) = 0x7475;
              *puVar12 = 0x7074756f;
              local_2e8 = 6;
              uStack_2e1 = 0;
              uStack_2e0 = SUB87(puVar12,0);
              uStack_2d9 = (undefined1)((ulong)puVar12 >> 0x38);
              local_2d8 = 6;
              uStack_2d1 = 0;
              uStack_320 = (uint7)local_1f0;
              uStack_319 = (undefined1)((ulong)local_1f0 >> 0x38);
              uStack_330 = (uint7)local_200;
              uStack_329 = (undefined1)((ulong)local_200 >> 0x38);
              uStack_328 = SUB87(puStack_1f8,0);
              uStack_321 = (undefined1)((ulong)puStack_1f8 >> 0x38);
              local_338 = '\x04';
              FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
              if ((char)local_318 != -1) {
                FUN_00281130(&local_318);
              }
              uVar22 = 0xb;
              puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
              lVar13 = local_1d0;
              uVar21 = local_1d8;
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0x745f74757074756f;
                *(undefined4 *)((long)puVar10 + 7) = 0x74786574;
                local_2e8 = 0xb;
                uStack_2e1 = 0;
                uStack_2e0 = SUB87(puVar10,0);
                uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                local_2d8 = 0xb;
                uStack_2d1 = 0;
                if (local_1d0 == 0) {
                  lVar26 = 1;
                }
                else {
                  local_260 = puVar10;
                  lVar26 = (*(code *)PTR_malloc_00713ae0)(local_1d0);
                  if (lVar26 == 0) {
                    /* try { // try from 00585eb7 to 00585ec3 has its CatchHandler @ 0058624c */
                    /* WARNING: Subroutine does not return */
                    FUN_006516ab(1,lVar13);
                  }
                  (*(code *)PTR_memcpy_00713ae8)(lVar26,uVar21,lVar13);
                }
                local_338 = '\x03';
                uStack_330 = (uint7)lVar13;
                uStack_329 = (undefined1)((ulong)lVar13 >> 0x38);
                uStack_328 = (undefined7)lVar26;
                uStack_321 = (undefined1)((ulong)lVar26 >> 0x38);
                    /* try { // try from 00584fd8 to 00584ff1 has its CatchHandler @ 00586380 */
                uStack_320 = uStack_330;
                uStack_319 = uStack_329;
                FUN_00553560(&local_318,&local_190,&local_2e8,&local_338);
                if ((char)local_318 != -1) {
                    /* try { // try from 00584ffc to 0058500c has its CatchHandler @ 00586538 */
                  FUN_00281130(&local_318);
                }
                uVar22 = 5;
                puVar12 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
                if (puVar12 != (undefined4 *)0x0) {
                  *(undefined1 *)(puVar12 + 1) = 0x65;
                  *puVar12 = 0x67617375;
                  local_1a8 = (ulong *)0x5;
                  local_198 = (ulong *)0x5;
                  local_258 = (ulong *)0x0;
                  local_248 = 0;
                  uVar21 = 0xc;
                  local_1a0 = puVar12;
                  puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0x6f745f7475706e69;
                    *(undefined4 *)(puVar10 + 1) = 0x736e656b;
                    local_2e8 = 0xc;
                    uStack_2e1 = 0;
                    uStack_2e0 = SUB87(puVar10,0);
                    uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                    local_2d8 = 0xc;
                    uStack_2d1 = 0;
                    local_338 = '\x02';
                    uStack_330 = 0;
                    uStack_329 = 0;
                    uStack_328 = SUB87(local_298,0);
                    uStack_321 = (undefined1)((ulong)local_298 >> 0x38);
                    /* try { // try from 005850ca to 005850e3 has its CatchHandler @ 0058637b */
                    FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
                    if ((char)local_318 != -1) {
                    /* try { // try from 005850eb to 005850f4 has its CatchHandler @ 005864f0 */
                      FUN_00281130(&local_318);
                    }
                    uVar21 = 0x14;
                    pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x14);
                    uVar22 = s_input_tokens_details_00172dc8._8_8_;
                    if (pcVar8 != (char *)0x0) {
                      *(undefined8 *)pcVar8 = s_input_tokens_details_00172dc8._0_8_;
                      *(undefined8 *)(pcVar8 + 8) = uVar22;
                      pcVar8[0x10] = 'a';
                      pcVar8[0x11] = 'i';
                      pcVar8[0x12] = 'l';
                      pcVar8[0x13] = 's';
                      local_240 = 0x14;
                      local_230 = 0x14;
                      local_2b8 = 0;
                      local_2a8 = 0;
                      pcStack_238 = pcVar8;
                      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585df7 to 00585e05 has its CatchHandler @ 00586447 */
                    /* WARNING: Subroutine does not return */
                        FUN_006516ab(1,0xd);
                      }
                      *(undefined8 *)((long)puVar10 + 5) = 0x736e656b6f745f64;
                      *puVar10 = 0x745f646568636163;
                      local_2e8 = 0xd;
                      uStack_2e1 = 0;
                      uStack_2e0 = SUB87(puVar10,0);
                      uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                      local_2d8 = 0xd;
                      uStack_2d1 = 0;
                      local_338 = '\x02';
                      uStack_330 = 0;
                      uStack_329 = 0;
                      uStack_328 = (undefined7)*(undefined8 *)(local_1e8 + 0xe0);
                      uStack_321 = (undefined1)((ulong)*(undefined8 *)(local_1e8 + 0xe0) >> 0x38);
                    /* try { // try from 005851c4 to 005851dd has its CatchHandler @ 00586376 */
                      FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
                      if ((char)local_318 != -1) {
                    /* try { // try from 005851e5 to 005851ee has its CatchHandler @ 00586447 */
                        FUN_00281130(&local_318);
                      }
                      uStack_330 = (uint7)local_2b8;
                      uStack_329 = (undefined1)(local_2b8 >> 0x38);
                      uStack_328 = SUB87(puStack_2b0,0);
                      uStack_321 = (undefined1)((ulong)puStack_2b0 >> 0x38);
                      uStack_320 = (uint7)local_2a8;
                      uStack_319 = (undefined1)((ulong)local_2a8 >> 0x38);
                      local_338 = '\x05';
                    /* try { // try from 0058520f to 0058522b has its CatchHandler @ 00586371 */
                      FUN_00553560(&local_318,&local_258,&local_240,&local_338);
                      if ((char)local_318 != -1) {
                    /* try { // try from 00585233 to 0058523c has its CatchHandler @ 005864f0 */
                        FUN_00281130(&local_318);
                      }
                      uVar21 = 0xd;
                      puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
                      if (puVar10 != (undefined8 *)0x0) {
                        *(undefined8 *)((long)puVar10 + 5) = 0x736e656b6f745f74;
                        *puVar10 = 0x745f74757074756f;
                        local_2e8 = 0xd;
                        uStack_2e1 = 0;
                        uStack_2e0 = SUB87(puVar10,0);
                        uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                        local_2d8 = 0xd;
                        uStack_2d1 = 0;
                        local_338 = '\x02';
                        uStack_330 = 0;
                        uStack_329 = 0;
                        uStack_328 = SUB87(local_2c0,0);
                        uStack_321 = (undefined1)((ulong)local_2c0 >> 0x38);
                    /* try { // try from 005852a0 to 005852b9 has its CatchHandler @ 0058636c */
                        FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
                        if ((char)local_318 != -1) {
                    /* try { // try from 005852c1 to 005852ca has its CatchHandler @ 005864f0 */
                          FUN_00281130(&local_318);
                        }
                        uVar21 = 0xc;
                        puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xc);
                        if (puVar10 != (undefined8 *)0x0) {
                          *puVar10 = 0x6f745f6c61746f74;
                          *(undefined4 *)(puVar10 + 1) = 0x736e656b;
                          local_2e8 = 0xc;
                          uStack_2e1 = 0;
                          uStack_2e0 = SUB87(puVar10,0);
                          uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                          local_2d8 = 0xc;
                          uStack_2d1 = 0;
                          local_338 = '\x02';
                          uStack_330 = 0;
                          uStack_329 = 0;
                          uStack_328 = (undefined7)lVar7;
                          uStack_321 = (undefined1)((ulong)lVar7 >> 0x38);
                    /* try { // try from 00585322 to 0058533b has its CatchHandler @ 00586367 */
                          FUN_00553560(&local_318,&local_258,&local_2e8,&local_338);
                          if ((char)local_318 != -1) {
                    /* try { // try from 00585343 to 0058534c has its CatchHandler @ 005864f0 */
                            FUN_00281130(&local_318);
                          }
                          uVar21 = 0x15;
                          pcVar8 = (char *)(*(code *)PTR_malloc_00713ae0)(0x15);
                          uVar22 = s_output_tokens_details_00172ddc._8_8_;
                          if (pcVar8 != (char *)0x0) {
                            *(undefined8 *)pcVar8 = s_output_tokens_details_00172ddc._0_8_;
                            *(undefined8 *)(pcVar8 + 8) = uVar22;
                            pcVar8[0xd] = '_';
                            pcVar8[0xe] = 'd';
                            pcVar8[0xf] = 'e';
                            pcVar8[0x10] = 't';
                            pcVar8[0x11] = 'a';
                            pcVar8[0x12] = 'i';
                            pcVar8[0x13] = 'l';
                            pcVar8[0x14] = 's';
                            local_240 = 0x15;
                            local_230 = 0x15;
                            local_2b8 = 0;
                            local_2a8 = 0;
                            pcStack_238 = pcVar8;
                            puVar10 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
                            uVar21 = _UNK_001531c8;
                            if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 00585e0b to 00585e19 has its CatchHandler @ 00586435 */
                    /* WARNING: Subroutine does not return */
                              FUN_006516ab(1,0x10);
                            }
                            *puVar10 = _DAT_001531c0;
                            puVar10[1] = uVar21;
                            local_2e8 = 0x10;
                            uStack_2e1 = 0;
                            uStack_2e0 = SUB87(puVar10,0);
                            uStack_2d9 = (undefined1)((ulong)puVar10 >> 0x38);
                            local_2d8 = 0x10;
                            uStack_2d1 = 0;
                            local_338 = '\x02';
                            uStack_330 = 0;
                            uStack_329 = 0;
                            uStack_328 = (undefined7)lVar9;
                            uStack_321 = (undefined1)((ulong)lVar9 >> 0x38);
                    /* try { // try from 00585405 to 0058541e has its CatchHandler @ 00586362 */
                            FUN_00553560(&local_318,&local_2b8,&local_2e8,&local_338);
                            if ((char)local_318 != -1) {
                    /* try { // try from 00585426 to 0058542f has its CatchHandler @ 00586435 */
                              FUN_00281130(&local_318);
                            }
                            uStack_330 = (uint7)local_2b8;
                            uStack_329 = (undefined1)(local_2b8 >> 0x38);
                            uStack_328 = SUB87(puStack_2b0,0);
                            uStack_321 = (undefined1)((ulong)puStack_2b0 >> 0x38);
                            uStack_320 = (uint7)local_2a8;
                            uStack_319 = (undefined1)((ulong)local_2a8 >> 0x38);
                            local_338 = '\x05';
                    /* try { // try from 00585450 to 0058546c has its CatchHandler @ 0058635d */
                            FUN_00553560(&local_318,&local_258,&local_240,&local_338);
                            if ((char)local_318 != -1) {
                    /* try { // try from 00585474 to 0058547d has its CatchHandler @ 005864f0 */
                              FUN_00281130(&local_318);
                            }
                            uStack_330 = (uint7)local_258;
                            uStack_329 = (undefined1)((ulong)local_258 >> 0x38);
                            uStack_328 = (undefined7)lStack_250;
                            uStack_321 = (undefined1)((ulong)lStack_250 >> 0x38);
                            uStack_320 = (uint7)local_248;
                            uStack_319 = (undefined1)((ulong)local_248 >> 0x38);
                            local_338 = '\x05';
                    /* try { // try from 0058549e to 005854ba has its CatchHandler @ 0058635b */
                            FUN_00553560(&local_318,&local_190,&local_1a8,&local_338);
                            if ((char)local_318 != -1) {
                    /* try { // try from 005854c5 to 005854d5 has its CatchHandler @ 00586538 */
                              FUN_00281130(&local_318);
                            }
                            *(undefined8 *)(local_120 + 0x18) = local_180;
                            *(undefined8 *)(local_120 + 8) = local_190;
                            *(undefined8 *)(local_120 + 0x10) = uStack_188;
                            *local_120 = 5;
                            if (local_160 != 0) {
                              (*(code *)PTR_free_00713af8)(lVar6);
                            }
                            lVar6 = CONCAT17(uStack_289,CONCAT61(uStack_28f,local_290));
                            if (lVar6 != -1) {
                              if (lVar6 != 0) {
                                (*(code *)PTR_free_00713af8)(CONCAT17(uStack_281,uStack_288));
                              }
                              puVar1 = PTR_free_00713af8;
                              if (local_268 != (ulong *)0x0) {
                                puVar10 = (undefined8 *)(local_270 + 0x20);
                                puVar19 = local_268;
                                do {
                                  if (puVar10[-4] != 0) {
                                    (*(code *)puVar1)(puVar10[-3]);
                                  }
                                  if (puVar10[-1] != 0) {
                                    (*(code *)puVar1)(*puVar10);
                                  }
                                  puVar10 = puVar10 + 6;
                                  puVar19 = (ulong *)((long)puVar19 + -1);
                                } while (puVar19 != (ulong *)0x0);
                              }
                              if (CONCAT17(uStack_271,uStack_278) != 0) {
                                (*(code *)PTR_free_00713af8)(local_270);
                              }
                            }
                            if (local_208 != 0) {
                              (*(code *)PTR_free_00713af8)(local_218);
                            }
                            if (local_178 != 0) {
                              (*(code *)PTR_free_00713af8)(local_170);
                            }
                            if (local_1e0 != 0) {
                              (*(code *)PTR_free_00713af8)(local_1d8);
                            }
                            return;
                          }
                        }
                      }
                    }
                  }
                    /* try { // try from 00585cb5 to 00585cc1 has its CatchHandler @ 005864f0 */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,uVar21);
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar22);
            }
          }
                    /* try { // try from 00585d3c to 00585d6b has its CatchHandler @ 00586538 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,uVar21);
        }
      }
    }
  }
                    /* try { // try from 00585d00 to 00585d0f has its CatchHandler @ 00586538 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar21);
}

