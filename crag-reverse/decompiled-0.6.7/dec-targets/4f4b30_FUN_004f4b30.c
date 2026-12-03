// FUN_004f4b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4b30(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined *puVar21;
  char cVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  long *plVar26;
  long *plVar27;
  undefined8 uVar28;
  int iVar29;
  long lVar30;
  int iVar31;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined4 unaff_EBP;
  int iVar32;
  ulong uVar33;
  long **pplVar34;
  uint uVar35;
  long in_FS_OFFSET;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  long *local_5c0;
  long *local_5b0;
  long *local_5a8;
  long *local_598;
  undefined4 local_58c;
  long *local_588;
  long *plStack_580;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined8 uStack_570;
  undefined1 local_568 [16];
  long *local_558;
  undefined8 uStack_550;
  long *local_548;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  long local_538;
  long *plStack_530;
  long *local_528;
  long *plStack_520;
  long *local_518;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  long local_508;
  long *plStack_500;
  uint local_4f0;
  undefined1 local_4e9;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined1 local_4c8 [12];
  undefined4 uStack_4bc;
  undefined1 local_4b8 [48];
  undefined1 local_488 [48];
  int local_458;
  long *local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined1 local_428 [16];
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 local_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined1 local_3f8 [16];
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined8 uStack_3d0;
  undefined1 local_3c8 [16];
  undefined4 local_3b8;
  long *local_3a8;
  long *plStack_3a0;
  undefined8 local_398;
  long *plStack_390;
  undefined8 local_380;
  long local_378;
  undefined8 local_370;
  undefined8 local_368;
  ulong local_360;
  long *local_358;
  long *local_350;
  undefined8 uStack_348;
  char local_340;
  long local_338;
  undefined8 *local_330;
  long local_328;
  undefined8 local_320;
  long local_318;
  long local_310;
  ulong local_308;
  long *local_300;
  long *local_2f8;
  undefined1 local_2f0;
  long *local_2e8;
  long *plStack_2e0;
  undefined1 local_2d8 [16];
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 local_2a8 [16];
  long *local_298;
  long *plStack_290;
  undefined1 local_288 [16];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined1 local_258 [16];
  long *local_248;
  long *plStack_240;
  undefined8 local_238;
  long *plStack_230;
  long local_228;
  long local_220;
  long local_218;
  long *local_210;
  long *plStack_208;
  long *local_200;
  long *plStack_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0 [16];
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  long local_168;
  undefined1 local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 local_138 [16];
  undefined1 local_128 [48];
  undefined1 local_f8 [64];
  uint local_b8;
  uint local_b4;
  uint local_b0;
  
  FUN_006c1ed0(&local_328,param_2,param_3,"signature-cache.v1.json",0x17);
  local_380 = local_320;
  if (local_318 == 0) {
    lVar23 = 1;
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') goto LAB_004f4bb2;
LAB_004f4f3b:
                    /* try { // try from 004f4f3b to 004f4f3f has its CatchHandler @ 004f6875 */
    local_138 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_138._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  else {
    lVar23 = (*(code *)PTR_malloc_00713ae0)(local_318);
    if (lVar23 == 0) {
                    /* try { // try from 004f6802 to 004f680e has its CatchHandler @ 004f695e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_318);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar23,local_320,local_318);
    if (*(char *)(in_FS_OFFSET + -8) != '\x01') goto LAB_004f4f3b;
LAB_004f4bb2:
    local_138 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  uVar20 = DAT_00711c70._4_4_;
  uVar19 = (undefined4)DAT_00711c70;
  uVar18 = _UNK_00711c6c;
  uVar17 = _DAT_00711c68;
  uVar16 = _UNK_00711c64;
  uVar15 = _DAT_00711c60;
  uVar14 = PTR_DAT_00711c58._4_4_;
  uVar13 = PTR_DAT_00711c58._0_4_;
  register0x00000010 = local_138._8_8_;
  lVar30 = local_138._0_8_;
  local_428._0_8_ = lVar30 + 1;
  local_148 = _DAT_00711c68;
  uStack_144 = _UNK_00711c6c;
  uStack_140 = (undefined4)DAT_00711c70;
  uStack_13c = DAT_00711c70._4_4_;
  local_158 = PTR_DAT_00711c58._0_4_;
  uStack_154 = PTR_DAT_00711c58._4_4_;
  uStack_150 = _DAT_00711c60;
  uStack_14c = _UNK_00711c64;
  local_4c8._0_8_ = lVar30 + 2;
  local_438 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
  uStack_430 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
  local_448 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
  uStack_440 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
  *(long *)(in_FS_OFFSET + -0x18) = lVar30 + 3;
  local_4e8 = (long *)CONCAT44(uVar14,uVar13);
  uStack_4e0 = (long *)CONCAT44(uVar16,uVar15);
  local_4d8 = (long *)CONCAT44(uVar18,uVar17);
  uStack_4d0 = (long *)CONCAT44(uVar20,uVar19);
                    /* try { // try from 004f4c47 to 004f4c53 has its CatchHandler @ 004f6aca */
  local_428._8_8_ = register0x00000010;
  FUN_00657e90(&local_b8);
  iVar32 = (int)local_b8 >> 0xd;
  iVar31 = iVar32 + -1;
  iVar29 = 0;
  if (iVar32 < 1) {
    iVar29 = (1U - iVar32) / 400 + 1;
    iVar31 = iVar31 + iVar29 * 400;
    iVar29 = iVar29 * -0x23ab1;
  }
  lVar30 = (ulong)local_b0 / 1000000 +
           ((long)(int)((((local_b8 >> 4 & 0x1ff) + iVar29) - iVar31 / 100) + (iVar31 * 0x5b5 >> 2)
                        + (iVar31 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)local_b4) * 1000;
  local_168 = 0;
  if (0 < lVar30) {
    local_168 = lVar30;
  }
  local_228 = local_318;
  local_218 = local_318;
  local_180 = 0x1000;
  local_178 = 0x1000;
  local_170 = 0x1000;
  local_210 = (long *)CONCAT44(uStack_154,local_158);
  plStack_208 = (long *)CONCAT44(uStack_14c,uStack_150);
  local_200 = (long *)CONCAT44(uStack_144,local_148);
  plStack_1f8 = (long *)CONCAT44(uStack_13c,uStack_140);
  local_1e0 = local_448;
  uStack_1d8 = uStack_440;
  local_1d0 = local_438;
  uStack_1c8 = uStack_430;
  local_1c0._0_8_ = local_428._0_8_;
  local_1c0._8_8_ = local_428._8_8_;
  local_190 = local_4c8._0_4_;
  uStack_18c = local_4c8._4_4_;
  uStack_188 = local_4c8._8_4_;
  uStack_184 = uStack_4bc;
  local_1a0 = (undefined4)local_4d8;
  uStack_19c = local_4d8._4_4_;
  uStack_198 = (undefined4)uStack_4d0;
  uStack_194 = uStack_4d0._4_4_;
  local_1b0 = (int)local_4e8;
  uStack_1ac = local_4e8._4_4_;
  uStack_1a8 = (undefined4)uStack_4e0;
  uStack_1a4 = uStack_4e0._4_4_;
  local_160 = 0;
                    /* try { // try from 004f4ddf to 004f4df1 has its CatchHandler @ 004f6a99 */
  local_330 = param_1;
  local_220 = lVar23;
  local_1f0 = local_138;
  FUN_006d2cd0(&local_310,local_320,local_318);
  if (local_310 == -1) {
    uVar35 = (uint)local_308 & 3;
    switch(uVar35) {
    case 0:
      cVar22 = *(char *)(local_308 + 0x10);
      break;
    case 1:
      cVar22 = *(char *)(local_308 + 0x1f);
      break;
    case 2:
                    /* try { // try from 004f5012 to 004f50b0 has its CatchHandler @ 004f694d */
      cVar22 = (**(code **)(PTR_PTR_00715df0 + 8))(local_308 >> 0x20);
      break;
    case 3:
      cVar22 = (char)(local_308 >> 0x20);
    }
    if (cVar22 != '\0') {
      local_330[1] = local_308;
      *local_330 = 0xffffffffffffffff;
      if (local_318 != 0) {
        (*(code *)PTR_free_00713af8)(lVar23);
      }
      FUN_0024d0c0(&local_210);
      FUN_0024cfb0(&local_1e0);
      FUN_0024d0c0(&local_1b0);
      if (local_328 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_380);
      return;
    }
    auVar12._8_8_ = local_1c0._8_8_;
    auVar12._0_8_ = local_1c0._0_8_;
    auVar11._8_8_ = local_2d8._8_8_;
    auVar11._0_8_ = local_2d8._0_8_;
    auVar10._8_8_ = local_3f8._8_8_;
    auVar10._0_8_ = local_3f8._0_8_;
    auVar9._8_8_ = local_428._8_8_;
    auVar9._0_8_ = local_428._0_8_;
    auVar8._8_8_ = local_258._8_8_;
    auVar8._0_8_ = local_258._0_8_;
    auVar7._8_8_ = local_288._8_8_;
    auVar7._0_8_ = local_288._0_8_;
    auVar6._8_8_ = local_2a8._8_8_;
    auVar6._0_8_ = local_2a8._0_8_;
    auVar5._8_8_ = unique0x10005813;
    auVar5._0_8_ = local_4c8._0_8_;
    auVar4._8_8_ = local_568._8_8_;
    auVar4._0_8_ = local_568._0_8_;
    auVar3._8_8_ = local_3c8._8_8_;
    auVar3._0_8_ = local_3c8._0_8_;
    if (1 < uVar35 - 2) {
      local_3c8 = auVar3;
      local_568 = auVar4;
      _local_4c8 = auVar5;
      local_2a8 = auVar6;
      local_288 = auVar7;
      local_258 = auVar8;
      local_428 = auVar9;
      local_3f8 = auVar10;
      local_2d8 = auVar11;
      local_1c0 = auVar12;
      if ((local_308 & 3) != 0) {
        (**(code **)(local_308 + 0x17))(local_308 - 1);
      }
    }
    goto LAB_004f4fbb;
  }
  local_338 = local_310;
  local_360 = local_308;
  local_358 = local_300;
  local_378 = 0;
  local_350 = (long *)0x0;
  uStack_348 = 0;
  local_370 = 1;
  local_368 = 0;
  local_340 = -0x80;
  if (local_300 != (long *)0x0) {
    do {
      bVar2 = *(byte *)(local_308 + (long)local_350);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          if (bVar2 != 0x7b) {
                    /* try { // try from 004f6385 to 004f63b3 has its CatchHandler @ 004f6966 */
            plVar24 = (long *)FUN_004e30e0(&local_378,&local_4e9,&DAT_00705b58);
            goto LAB_004f63a4;
          }
          local_340 = '\x7f';
          local_350 = (long *)((long)local_350 + 1);
          local_2f8 = &local_378;
          local_2f0 = 1;
          local_558 = (long *)0x0;
          local_528 = (long *)0x0;
          local_588 = (long *)0x0;
          plVar24 = (long *)0x0;
          local_5c0 = (long *)0x0;
          local_4f0 = 0;
          plVar26 = (long *)0x0;
          goto LAB_004f5150;
        }
        local_340 = '\x7f';
        local_350 = (long *)((long)local_350 + 1);
        local_3a8 = &local_378;
        plStack_3a0 = (long *)CONCAT71(plStack_3a0._1_7_,1);
                    /* try { // try from 004f550f to 004f569e has its CatchHandler @ 004f6966 */
        local_3c8 = FUN_002cd610(&local_4e8,&local_3a8);
        if ((char)local_4e8 == '\x01') goto LAB_004f552e;
        if (local_4e8._1_1_ == '\x01') {
          local_3c8 = FUN_002f2ae0(&local_4e8,local_3a8);
          if ((int)local_4e8 == 1) {
LAB_004f552e:
            plVar27 = uStack_4e0;
            local_3b8 = unaff_EBP;
          }
          else {
            unaff_EBP = local_4e8._4_4_;
            local_3c8 = FUN_002cd610(&local_4e8,&local_3a8);
            if ((char)local_4e8 == '\x01') goto LAB_004f552e;
            if (local_4e8._1_1_ == '\x01') {
              local_3c8 = FUN_003095a0(&local_4e8,local_3a8);
              if (local_4e8 == (long *)0x0) goto LAB_004f552e;
              uStack_570 = uStack_4d0;
              local_568._8_8_ = stack0xfffffffffffffb40;
              local_568._0_8_ = local_4c8._0_8_;
              plStack_580 = uStack_4e0;
              local_578 = (undefined4)local_4d8;
              uStack_574 = local_4d8._4_4_;
              local_588 = local_4e8;
              plVar26 = stack0xfffffffffffffb40;
              plVar24 = local_4e8;
            }
            else {
              if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                local_568 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
              }
              else {
                    /* try { // try from 004f67e6 to 004f67ea has its CatchHandler @ 004f6966 */
                local_568 = FUN_006d1ac0();
                *(long *)(in_FS_OFFSET + -0x10) = local_568._8_8_;
                *(undefined1 *)(in_FS_OFFSET + -8) = 1;
              }
              plVar26 = (long *)(local_568._0_8_ + 1);
              *(long **)(in_FS_OFFSET + -0x18) = plVar26;
              local_588 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
              plStack_580 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
              local_578 = _DAT_00711c68;
              uStack_574 = _UNK_00711c6c;
              uStack_570 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
              plVar24 = (long *)&DAT_00152dd0;
            }
                    /* try { // try from 004f5ea4 to 004f5eee has its CatchHandler @ 004f68c7 */
            FUN_002cd610(&local_4e8,&local_3a8);
            local_3b8 = unaff_EBP;
            if ((char)local_4e8 == '\x01') {
LAB_004f5ec3:
              plVar27 = uStack_4e0;
            }
            else {
              if (local_4e8._1_1_ == '\x01') {
                FUN_00308750(&local_4e8,local_3a8);
                if (local_4e8 == (long *)0x0) goto LAB_004f5ec3;
                plVar26 = &uStack_4e0;
                uStack_430 = uStack_4d0;
                local_428._8_8_ = stack0xfffffffffffffb40;
                local_428._0_8_ = local_4c8._0_8_;
                uStack_440 = uStack_4e0;
                local_438 = local_4d8;
                local_448 = local_4e8;
              }
              else {
                if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                  local_428 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
                }
                else {
                    /* try { // try from 004f6811 to 004f6815 has its CatchHandler @ 004f68c7 */
                  local_428 = FUN_006d1ac0();
                  *(long *)(in_FS_OFFSET + -0x10) = local_428._8_8_;
                  *(undefined1 *)(in_FS_OFFSET + -8) = 1;
                }
                plVar26 = (long *)(local_428._0_8_ + 1);
                *(long **)(in_FS_OFFSET + -0x18) = plVar26;
                local_448 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
                uStack_440 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
                local_438 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
                uStack_430 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
              }
                    /* try { // try from 004f5f8d to 004f5ff2 has its CatchHandler @ 004f687d */
              FUN_002cd610(&local_4e8,&local_3a8);
              if ((char)local_4e8 != '\x01') {
                if (local_4e8._1_1_ == '\x01') {
                  FUN_003095a0(&local_4e8,local_3a8);
                  local_3c8._8_8_ = stack0xfffffffffffffb40;
                  local_3c8._0_8_ = local_4c8._0_8_;
                  plVar26 = local_4e8;
                  if (local_4e8 == (long *)0x0) goto LAB_004f5fac;
                  local_518 = uStack_4d0;
                  local_528 = uStack_4e0;
                  plStack_520 = local_4d8;
                  pplVar34 = &local_528;
                  local_300 = local_4e8;
                }
                else {
                  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                    local_3c8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
                  }
                  else {
                    /* try { // try from 004f682d to 004f6831 has its CatchHandler @ 004f687d */
                    local_3c8 = FUN_006d1ac0();
                    *(long *)(in_FS_OFFSET + -0x10) = local_3c8._8_8_;
                    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
                  }
                  *(long *)(in_FS_OFFSET + -0x18) = local_3c8._0_8_ + 1;
                  local_300 = (long *)&DAT_00152dd0;
                  pplVar34 = (long **)&DAT_00711c60;
                }
                local_548 = pplVar34[2];
                local_558 = *pplVar34;
                uStack_550 = pplVar34[1];
                local_2e8 = (long *)CONCAT44(uStack_574,local_578);
                plStack_2e0 = uStack_570;
                local_2c8 = local_448;
                uStack_2c0 = uStack_440;
                local_2b8 = local_438;
                uStack_2b0 = uStack_430;
                uStack_440 = plStack_580;
                local_2d8 = local_568;
                goto LAB_004f56a2;
              }
LAB_004f5fac:
              plVar27 = uStack_4e0;
              FUN_0024cfb0(&local_448);
            }
            local_3c8 = FUN_0024d0c0(&local_588);
            local_300 = plVar26;
          }
          local_428._8_8_ = local_2a8._8_8_;
          local_428._0_8_ = local_2a8._0_8_;
          plVar24 = (long *)0x0;
          uStack_440 = plVar27;
        }
        else {
          plVar24 = (long *)0x0;
          local_3c8 = FUN_0064ece0(0,&PTR_s_struct_PersistedSignatureCache_w_00705248,&DAT_00704090)
          ;
          local_428._8_8_ = local_2a8._8_8_;
          local_428._0_8_ = local_2a8._0_8_;
          uStack_440 = local_3c8._0_8_;
          local_3b8 = unaff_EBP;
        }
LAB_004f56a2:
        local_340 = local_340 + '\x01';
        local_438 = local_2e8;
        uStack_430 = plStack_2e0;
        local_418 = (undefined4)local_2c8;
        uStack_414 = local_2c8._4_4_;
        uStack_410 = (undefined4)uStack_2c0;
        uStack_40c = uStack_2c0._4_4_;
        local_408 = (undefined4)local_2b8;
        uStack_404 = local_2b8._4_4_;
        uStack_400 = (undefined4)uStack_2b0;
        uStack_3fc = uStack_2b0._4_4_;
        uStack_3e0 = local_558;
        local_3d8 = (undefined4)uStack_550;
        uStack_3d4 = uStack_550._4_4_;
        uStack_3d0 = local_548;
                    /* try { // try from 004f5745 to 004f5751 has its CatchHandler @ 004f6928 */
        local_448 = plVar24;
        local_3e8 = local_300;
        local_2a8 = local_428;
        local_3f8 = local_428;
        local_428 = local_2d8;
        plVar26 = (long *)FUN_004e38d0(&local_378);
        (*(code *)PTR_memcpy_00713ae8)(&local_4e8,&local_448,0x98);
        plVar24 = uStack_4e0;
        local_450 = plVar26;
        if (local_4e8 != (long *)0x0) goto LAB_004f59a9;
        if (plVar26 != (long *)0x0) {
                    /* try { // try from 004f57a2 to 004f57a6 has its CatchHandler @ 004f6966 */
          FUN_00281080(&local_450);
        }
        goto LAB_004f5a1b;
      }
      local_350 = (long *)((long)local_350 + 1);
    } while (local_300 != local_350);
  }
  local_4e8 = (long *)&DAT_00000005;
                    /* try { // try from 004f4eb5 to 004f4ec9 has its CatchHandler @ 004f6966 */
  plVar24 = (long *)FUN_004e2700(&local_378,&local_4e8);
LAB_004f4eca:
  local_448 = (long *)0x0;
  uStack_440 = plVar24;
joined_r0x004f5c4b:
  if (local_378 != 0) {
    (*(code *)PTR_free_00713af8)(local_370);
  }
  if (*plVar24 == 1) {
    uVar25 = plVar24[1];
    if ((1 < ((uint)uVar25 & 3) - 2) && ((uVar25 & 3) != 0)) {
                    /* try { // try from 004f4f9b to 004f4f9d has its CatchHandler @ 004f6942 */
      (**(code **)(uVar25 + 0x17))(uVar25 - 1);
    }
  }
  else if ((*plVar24 == 0) && (plVar24[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar24[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar24);
  goto LAB_004f4fa7;
LAB_004f5150:
  do {
                    /* try { // try from 004f5150 to 004f5274 has its CatchHandler @ 004f696e */
    FUN_002cd880(&local_4e8,&local_2f8);
    plVar27 = local_2f8;
    auVar37._8_8_ = extraout_RDX;
    auVar37._0_8_ = uStack_4e0;
    if ((char)local_4e8 == '\x01') {
      plStack_520 = local_5b0;
      plStack_580 = local_598;
      uStack_550 = local_5a8;
      local_528 = local_5c0;
      local_588 = plVar24;
      local_558 = plVar26;
      goto LAB_004f5895;
    }
    if (local_4e8._1_1_ != '\x01') {
      plStack_520 = local_5b0;
      plStack_580 = local_598;
      uStack_550 = local_5a8;
      local_528 = local_5c0;
      if ((local_4f0 & 1) == 0) {
        local_448 = (long *)0x16a476;
        uStack_440 = (long *)&DAT_00000007;
        local_4e8 = &local_448;
        uStack_4e0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004f5871 to 004f5887 has its CatchHandler @ 004f68d4 */
        local_588 = plVar24;
        local_558 = plVar26;
        auVar37 = FUN_00683ec0(&DAT_00161957,&local_4e8);
LAB_004f588b:
        local_5a8 = auVar37._0_8_;
        goto LAB_004f5895;
      }
      if (plVar26 == (long *)0x0) {
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_428 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
          local_588 = plVar24;
          local_558 = plVar26;
        }
        else {
          local_588 = plVar24;
          local_558 = plVar26;
          local_428 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_428._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_428._0_8_ + 1;
        local_448 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
        uStack_440 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
        local_438 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
        uStack_430 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
      }
      else {
        uStack_430 = (long *)CONCAT44(uStack_53c,uStack_540);
        local_428._8_8_ = plStack_530;
        local_428._0_8_ = local_538;
        local_438 = local_548;
        uStack_440 = local_5a8;
        local_588 = plVar24;
        local_558 = plVar26;
        local_448 = plVar26;
      }
      if (local_5c0 == (long *)0x0) {
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          _local_4c8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
                    /* try { // try from 004f67a9 to 004f67ad has its CatchHandler @ 004f685b */
          _local_4c8 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_4c8._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_4c8._0_8_ + 1;
        local_4e8 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
        uStack_4e0 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
        local_4d8 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
        uStack_4d0 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
      }
      else {
        uStack_4d0 = (long *)CONCAT44(uStack_50c,uStack_510);
        unique0x10002b9d = plStack_500;
        local_4c8._0_8_ = local_508;
        local_4d8 = local_518;
        local_4e8 = local_528;
        uStack_4e0 = plStack_520;
      }
      local_3c8._8_8_ = local_568._8_8_;
      local_3c8._0_8_ = local_568._0_8_;
      if (plVar24 == (long *)0x0) {
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_3c8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
                    /* try { // try from 004f67ca to 004f67ce has its CatchHandler @ 004f6849 */
          local_3c8 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_3c8._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_3c8._0_8_ + 1;
        local_3a8 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
        plStack_3a0 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
        local_398 = CONCAT44(_UNK_00711c6c,_DAT_00711c68);
        plStack_390 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
      }
      else {
        local_398 = CONCAT44(uStack_574,local_578);
        plStack_390 = uStack_570;
        local_3a8 = local_588;
        plStack_3a0 = plStack_580;
      }
      local_298 = local_438;
      plStack_290 = uStack_430;
      local_278 = local_4e8;
      uStack_270 = uStack_4e0;
      local_268 = local_4d8;
      uStack_260 = uStack_4d0;
      local_248 = local_3a8;
      plStack_240 = plStack_3a0;
      local_238 = local_398;
      plStack_230 = plStack_390;
      local_258 = _local_4c8;
      goto LAB_004f58cb;
    }
    plVar1 = local_2f8 + 3;
    local_2f8[5] = local_2f8[5] + 1;
    plVar27[2] = 0;
    FUN_00687f00(&local_4e8,plVar1,plVar27);
    auVar37._8_8_ = extraout_RDX_00;
    auVar37._0_8_ = uStack_4e0;
    if (local_4e8 == (long *)0x2) break;
    if (local_4d8 == (long *)&DAT_00000004) {
      if ((int)*uStack_4e0 == 0x6c6f6f74) {
        if (plVar26 != (long *)0x0) {
          plStack_520 = local_5b0;
          plStack_580 = local_598;
          uStack_550 = local_5a8;
          local_528 = local_5c0;
          local_448 = (long *)&DAT_00158b34;
          uStack_440 = (long *)&DAT_00000004;
          local_4e8 = &local_448;
          uStack_4e0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004f6430 to 004f66e8 has its CatchHandler @ 004f68d4 */
          local_588 = plVar24;
          local_558 = plVar26;
          auVar37 = FUN_00683ec0(&DAT_00161cc1,&local_4e8);
          goto LAB_004f588b;
        }
        uVar25 = plVar27[5];
        if (uVar25 < (ulong)plVar27[4]) {
          lVar23 = *plVar1;
          while( true ) {
            uVar33 = (ulong)*(byte *)(lVar23 + uVar25);
            if (0x3a < uVar33) goto LAB_004f6618;
            if ((0x100002600U >> (uVar33 & 0x3f) & 1) == 0) break;
            uVar25 = uVar25 + 1;
            plVar27[5] = uVar25;
            if (plVar27[4] == uVar25) goto LAB_004f603c;
          }
          if (uVar33 == 0x3a) {
            plVar27[5] = uVar25 + 1;
                    /* try { // try from 004f5489 to 004f5498 has its CatchHandler @ 004f68a0 */
            FUN_003095a0(&local_4e8,plVar27);
            auVar37._8_8_ = extraout_RDX_03;
            auVar37._0_8_ = uStack_4e0;
            if (local_4e8 == (long *)0x0) {
              plStack_520 = local_5b0;
              plStack_580 = local_598;
              uStack_550 = local_5a8;
              local_528 = local_5c0;
              local_558 = (long *)0x0;
              plVar26 = (long *)0x0;
              local_588 = plVar24;
              goto LAB_004f5895;
            }
            local_5a8 = uStack_4e0;
            local_538 = local_4c8._0_8_;
            plStack_530 = stack0xfffffffffffffb40;
            local_548 = local_4d8;
            uStack_540 = (undefined4)uStack_4d0;
            uStack_53c = uStack_4d0._4_4_;
            plVar26 = local_4e8;
            goto LAB_004f5150;
          }
LAB_004f6618:
          plStack_520 = local_5b0;
          plStack_580 = local_598;
          uStack_550 = local_5a8;
          local_528 = local_5c0;
          local_558 = (long *)0x0;
          local_448 = (long *)&DAT_00000006;
          local_588 = plVar24;
          auVar37 = FUN_004e2700(plVar27,&local_448);
        }
        else {
LAB_004f603c:
          plStack_520 = local_5b0;
          plStack_580 = local_598;
          uStack_550 = local_5a8;
          local_528 = local_5c0;
          local_558 = (long *)0x0;
          local_448 = (long *)0x3;
                    /* try { // try from 004f608c to 004f611b has its CatchHandler @ 004f68d4 */
          local_588 = plVar24;
          auVar37 = FUN_004e2700(plVar27,&local_448);
        }
        local_5a8 = auVar37._0_8_;
        plVar26 = (long *)0x0;
        goto LAB_004f5895;
      }
      if ((int)*uStack_4e0 != 0x74786574) goto LAB_004f526d;
      if (plVar24 != (long *)0x0) {
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = local_5c0;
        local_448 = (long *)0x158a90;
        uStack_440 = (long *)&DAT_00000004;
        local_4e8 = &local_448;
        uStack_4e0 = (long *)&LAB_0062ad60;
        local_588 = plVar24;
        local_558 = plVar26;
        uVar28 = FUN_00683ec0(&DAT_00161cc1,&local_4e8);
        goto LAB_004f589a;
      }
      uVar25 = plVar27[5];
      if (uVar25 < (ulong)plVar27[4]) {
        lVar23 = *plVar1;
        while( true ) {
          uVar33 = (ulong)*(byte *)(lVar23 + uVar25);
          if (0x3a < uVar33) goto LAB_004f670f;
          if ((0x100002600U >> (uVar33 & 0x3f) & 1) == 0) break;
          uVar25 = uVar25 + 1;
          plVar27[5] = uVar25;
          if (plVar27[4] == uVar25) goto LAB_004f6191;
        }
        if (uVar33 == 0x3a) {
          plVar27[5] = uVar25 + 1;
                    /* try { // try from 004f53d8 to 004f53e7 has its CatchHandler @ 004f688f */
          FUN_003095a0(&local_4e8,plVar27);
          auVar37._8_8_ = extraout_RDX_02;
          auVar37._0_8_ = uStack_4e0;
          if (local_4e8 == (long *)0x0) {
            plStack_520 = local_5b0;
            uStack_550 = local_5a8;
            local_528 = local_5c0;
            local_558 = plVar26;
            goto LAB_004f58a4;
          }
          local_598 = uStack_4e0;
          local_568._0_8_ = local_4c8._0_8_;
          local_568._8_8_ = stack0xfffffffffffffb40;
          local_578 = (undefined4)local_4d8;
          uStack_574 = local_4d8._4_4_;
          uStack_570 = uStack_4d0;
          plVar24 = local_4e8;
          goto LAB_004f5150;
        }
LAB_004f670f:
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = local_5c0;
        local_588 = (long *)0x0;
        local_448 = (long *)&DAT_00000006;
                    /* try { // try from 004f6765 to 004f6787 has its CatchHandler @ 004f68d4 */
        local_558 = plVar26;
        auVar37 = FUN_004e2700(plVar27,&local_448);
      }
      else {
LAB_004f6191:
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = local_5c0;
        local_588 = (long *)0x0;
        local_448 = (long *)0x3;
                    /* try { // try from 004f61e7 to 004f61fc has its CatchHandler @ 004f68d4 */
        local_558 = plVar26;
        auVar37 = FUN_004e2700(plVar27,&local_448);
      }
      local_5a8 = auVar37._0_8_;
      goto LAB_004f58a4;
    }
    if (local_4d8 != (long *)&DAT_00000008) {
      if ((local_4d8 != (long *)&DAT_00000007) ||
         (*(int *)((long)uStack_4e0 + 3) != 0x6e6f6973 || (int)*uStack_4e0 != 0x73726576))
      goto LAB_004f526d;
      if (local_4f0 != 0) {
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = local_5c0;
        local_448 = (long *)0x16a476;
        uStack_440 = (long *)&DAT_00000007;
        local_4e8 = &local_448;
        uStack_4e0 = (long *)&LAB_0062ad60;
        local_588 = plVar24;
        local_558 = plVar26;
        auVar37 = FUN_00683ec0(&DAT_00161cc1,&local_4e8);
        goto LAB_004f588b;
      }
      uVar25 = plVar27[5];
      if (uVar25 < (ulong)plVar27[4]) {
        lVar23 = *plVar1;
        while( true ) {
          uVar33 = (ulong)*(byte *)(lVar23 + uVar25);
          if (0x3a < uVar33) goto LAB_004f66ee;
          if ((0x100002600U >> (uVar33 & 0x3f) & 1) == 0) break;
          uVar25 = uVar25 + 1;
          plVar27[5] = uVar25;
          if (plVar27[4] == uVar25) goto LAB_004f612b;
        }
        if (uVar33 != 0x3a) {
LAB_004f66ee:
          local_4e8 = (long *)&DAT_00000006;
                    /* try { // try from 004f66fa to 004f6709 has its CatchHandler @ 004f6870 */
          plVar27 = (long *)FUN_004e2700(plVar27,&local_4e8);
          goto LAB_004f6147;
        }
        plVar27[5] = uVar25 + 1;
                    /* try { // try from 004f5297 to 004f52a6 has its CatchHandler @ 004f68b1 */
        FUN_002f2ae0(&local_448,plVar27);
        if ((int)local_448 != 1) {
          local_58c = local_448._4_4_;
          local_4f0 = 1;
          goto LAB_004f5150;
        }
        plVar27 = uStack_440;
      }
      else {
LAB_004f612b:
        local_4e8 = (long *)0x3;
                    /* try { // try from 004f6137 to 004f6146 has its CatchHandler @ 004f6870 */
        plVar27 = (long *)FUN_004e2700(plVar27,&local_4e8);
LAB_004f6147:
      }
      auVar37._8_8_ = local_598;
      auVar37._0_8_ = plVar27;
      plStack_520 = local_5b0;
      plStack_580 = local_598;
      uStack_550 = local_5a8;
      local_528 = local_5c0;
      local_588 = plVar24;
      local_558 = plVar26;
      goto LAB_004f5895;
    }
    if (*uStack_4e0 == 0x676e696b6e696874) {
      if (local_5c0 != (long *)0x0) {
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = local_5c0;
        local_448 = (long *)0x159520;
        uStack_440 = (long *)&DAT_00000008;
        local_4e8 = &local_448;
        uStack_4e0 = (long *)&LAB_0062ad60;
        local_588 = plVar24;
        local_558 = plVar26;
        auVar37 = FUN_00683ec0(&DAT_00161cc1,&local_4e8);
        goto LAB_004f588b;
      }
      uVar25 = plVar27[5];
      if (uVar25 < (ulong)plVar27[4]) {
        lVar23 = *plVar1;
        while( true ) {
          uVar33 = (ulong)*(byte *)(lVar23 + uVar25);
          if (0x3a < uVar33) goto LAB_004f667d;
          if ((0x100002600U >> (uVar33 & 0x3f) & 1) == 0) break;
          uVar25 = uVar25 + 1;
          plVar27[5] = uVar25;
          if (plVar27[4] == uVar25) goto LAB_004f60b0;
        }
        if (uVar33 != 0x3a) {
LAB_004f667d:
          plStack_520 = local_5b0;
          plStack_580 = local_598;
          uStack_550 = local_5a8;
          local_528 = (long *)0x0;
          local_448 = (long *)&DAT_00000006;
          local_588 = plVar24;
          local_558 = plVar26;
          auVar36 = FUN_004e2700(plVar27,&local_448);
          goto LAB_004f611c;
        }
        plVar27[5] = uVar25 + 1;
                    /* try { // try from 004f5329 to 004f5338 has its CatchHandler @ 004f68b6 */
        FUN_00308750(&local_4e8,plVar27);
        auVar36._8_8_ = extraout_RDX_01;
        auVar36._0_8_ = local_5a8;
        if (local_4e8 != (long *)0x0) {
          local_5c0 = local_4e8;
          local_5b0 = uStack_4e0;
          local_508 = local_4c8._0_8_;
          plStack_500 = stack0xfffffffffffffb40;
          local_518 = local_4d8;
          uStack_510 = (undefined4)uStack_4d0;
          uStack_50c = uStack_4d0._4_4_;
          goto LAB_004f5150;
        }
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = (long *)0x0;
        plVar27 = uStack_4e0;
        local_588 = plVar24;
        local_558 = plVar26;
      }
      else {
LAB_004f60b0:
        plStack_520 = local_5b0;
        plStack_580 = local_598;
        uStack_550 = local_5a8;
        local_528 = (long *)0x0;
        local_448 = (long *)0x3;
        local_588 = plVar24;
        local_558 = plVar26;
        auVar36 = FUN_004e2700(plVar27,&local_448);
LAB_004f611c:
        plVar27 = auVar36._0_8_;
      }
      local_5a8 = auVar36._0_8_;
      auVar37._8_8_ = auVar36._8_8_;
      auVar37._0_8_ = plVar27;
      local_5c0 = (long *)0x0;
      goto LAB_004f5895;
    }
LAB_004f526d:
    auVar37 = FUN_00329580(plVar27);
  } while (auVar37._0_8_ == 0);
  plStack_520 = local_5b0;
  plStack_580 = local_598;
  uStack_550 = local_5a8;
  local_528 = local_5c0;
  local_588 = plVar24;
  local_558 = plVar26;
LAB_004f5895:
  uVar28 = auVar37._0_8_;
  if (plVar24 != (long *)0x0) {
LAB_004f589a:
    auVar36 = FUN_0024d0c0(&local_588);
    auVar37._8_8_ = auVar36._8_8_;
    auVar37._0_8_ = uVar28;
    local_5a8 = auVar36._0_8_;
  }
LAB_004f58a4:
  local_3c8._8_8_ = auVar37._8_8_;
  local_3c8._0_8_ = local_5a8;
  if (local_5c0 != (long *)0x0) {
    local_3c8 = FUN_0024cfb0(&local_528);
  }
  if (plVar26 != (long *)0x0) {
    local_3c8 = FUN_0024d0c0(&local_558);
  }
  local_428._8_8_ = local_288._8_8_;
  local_428._0_8_ = local_288._0_8_;
  local_448 = (long *)0x0;
  uStack_440 = auVar37._0_8_;
LAB_004f58cb:
  local_340 = local_340 + '\x01';
  local_438 = local_298;
  uStack_430 = plStack_290;
  local_418 = (undefined4)local_278;
  uStack_414 = local_278._4_4_;
  uStack_410 = (undefined4)uStack_270;
  uStack_40c = uStack_270._4_4_;
  local_408 = (undefined4)local_268;
  uStack_404 = local_268._4_4_;
  uStack_400 = (undefined4)uStack_260;
  uStack_3fc = uStack_260._4_4_;
  local_3e8 = local_248;
  uStack_3e0 = plStack_240;
  local_3d8 = (undefined4)local_238;
  uStack_3d4 = local_238._4_4_;
  uStack_3d0 = plStack_230;
                    /* try { // try from 004f5969 to 004f5975 has its CatchHandler @ 004f6913 */
  local_3b8 = local_58c;
  local_288 = local_428;
  local_3f8 = local_258;
  plVar26 = (long *)FUN_004e3830(&local_378);
  (*(code *)PTR_memcpy_00713ae8)(&local_4e8,&local_448,0x98);
  plVar24 = uStack_4e0;
  local_450 = plVar26;
  if (local_4e8 == (long *)0x0) {
    if (plVar26 != (long *)0x0) {
                    /* try { // try from 004f5a16 to 004f5a1a has its CatchHandler @ 004f6966 */
      FUN_00281080(&local_450);
    }
LAB_004f5a1b:
    plVar26 = (long *)0x0;
  }
  else {
LAB_004f59a9:
    plVar27 = local_450;
    plVar24 = uStack_4e0;
    plVar26 = local_4e8;
    if (local_450 == (long *)0x0) {
      (*(code *)PTR_memcpy_00713ae8)(&local_b8,&local_4d8,0x88);
    }
    else {
      FUN_0024d0c0(&local_4e8);
      FUN_0024cfb0(local_4b8);
      FUN_0024d0c0(local_488);
      plVar26 = (long *)0x0;
      plVar24 = plVar27;
    }
  }
  puVar21 = PTR_memcpy_00713ae8;
  if (plVar26 == (long *)0x0) {
LAB_004f63a4:
    plVar24 = (long *)FUN_0021b8c0(plVar24,&local_378);
    goto LAB_004f4eca;
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_438,&local_b8,0x88);
  local_448 = plVar26;
  uStack_440 = plVar24;
  (*(code *)puVar21)(&local_158,&local_448,0x98);
  if (local_350 < local_358) {
    do {
      plVar24 = (long *)((long)local_350 + 1);
      uVar25 = (ulong)*(byte *)((local_360 - 1) + (long)plVar24);
      if ((0x20 < uVar25) || ((0x100002600U >> (uVar25 & 0x3f) & 1) == 0)) {
        local_4e8 = (long *)0x16;
                    /* try { // try from 004f5bef to 004f5c03 has its CatchHandler @ 004f68e4 */
        plVar24 = (long *)FUN_004e2700(&local_378,&local_4e8);
        local_448 = (long *)0x0;
        uStack_440 = plVar24;
        FUN_0024d0c0(&local_158);
        FUN_0024cfb0(local_128);
        FUN_0024d0c0(local_f8);
        goto joined_r0x004f5c4b;
      }
      local_350 = plVar24;
    } while (plVar24 != local_358);
  }
  if (local_378 != 0) {
    (*(code *)PTR_free_00713af8)(local_370);
  }
  (*(code *)PTR_memcpy_00713ae8)(&local_4e8,&local_448,0x98);
  if (local_458 == 1) {
    FUN_0024d0c0(&local_210);
    local_200 = local_438;
    plStack_1f8 = uStack_430;
    local_210 = local_448;
    plStack_208 = uStack_440;
    local_1f0 = local_428;
    FUN_0024cfb0(&local_1e0);
    local_1d0 = (long *)CONCAT44(uStack_404,local_408);
    uStack_1c8 = (long *)CONCAT44(uStack_3fc,uStack_400);
    local_1e0 = (long *)CONCAT44(uStack_414,local_418);
    uStack_1d8 = (long *)CONCAT44(uStack_40c,uStack_410);
    local_1c0 = local_3f8;
    FUN_0024d0c0(&local_1b0);
    local_190 = local_3c8._0_4_;
    uStack_18c = local_3c8._4_4_;
    uStack_188 = local_3c8._8_4_;
    uStack_184 = local_3c8._12_4_;
    local_1a0 = local_3d8;
    uStack_19c = uStack_3d4;
    uStack_198 = (undefined4)uStack_3d0;
    uStack_194 = uStack_3d0._4_4_;
    local_1b0 = (undefined4)local_3e8;
    uStack_1ac = local_3e8._4_4_;
    uStack_1a8 = (undefined4)uStack_3e0;
    uStack_1a4 = uStack_3e0._4_4_;
                    /* try { // try from 004f5ba5 to 004f5bb1 has its CatchHandler @ 004f68f9 */
    FUN_004f40f0(&local_228);
  }
  else {
    FUN_0024d0c0(&local_448);
    FUN_0024cfb0(local_4b8);
    FUN_0024d0c0(local_488);
  }
LAB_004f4fa7:
  if (local_338 != 0) {
    (*(code *)PTR_free_00713af8)(local_308);
  }
LAB_004f4fbb:
  (*(code *)PTR_memcpy_00713ae8)(local_330,&local_228,0xd0);
  if (local_328 != 0) {
    (*(code *)PTR_free_00713af8)(local_380);
  }
  return;
}

