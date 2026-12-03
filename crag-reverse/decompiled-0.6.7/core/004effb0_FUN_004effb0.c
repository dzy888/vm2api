// FUN_004effb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004effb0(undefined8 *param_1)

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
  char cVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  undefined8 extraout_RDX;
  int iVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  uint uVar21;
  long in_FS_OFFSET;
  long *local_3e8;
  long *local_3d8;
  long *local_3d0;
  undefined8 local_3c8;
  long *plStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined1 local_3a8 [16];
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 local_388;
  long *plStack_380;
  undefined1 local_378 [16];
  undefined8 local_368;
  long *local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined1 local_338 [16];
  undefined8 local_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined1 local_308 [16];
  undefined8 local_2f8;
  undefined8 local_2e8;
  long *plStack_2e0;
  long *local_2d8;
  long *plStack_2d0;
  uint local_2c8;
  undefined1 local_2c1;
  ulong local_2c0;
  long *local_2b8;
  long *plStack_2b0;
  undefined1 local_2a8 [16];
  undefined8 local_298;
  long *plStack_290;
  undefined8 local_280;
  long local_278;
  undefined8 local_270;
  undefined8 local_268;
  ulong local_260;
  long *local_258;
  long *local_250;
  undefined8 uStack_248;
  char local_240;
  long *local_238;
  undefined1 local_230;
  undefined4 local_224;
  undefined8 *local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  long *local_208;
  long local_1f8;
  undefined8 local_1f0;
  ulong local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  long *local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8 [16];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 local_138 [16];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  long local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  long local_e8;
  undefined1 local_e0;
  long *local_d8;
  long *plStack_d0;
  undefined1 local_c8 [16];
  long *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long *plStack_a0;
  long *local_98;
  long *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  FUN_006c1ed0(&local_1f8);
                    /* try { // try from 004effde to 004effea has its CatchHandler @ 004f185c */
  FUN_00657e90(&local_170);
  iVar17 = (int)(uint)local_170 >> 0xd;
  iVar16 = iVar17 + -1;
  iVar14 = 0;
  if (iVar17 < 1) {
    iVar14 = (1U - iVar17) / 400 + 1;
    iVar16 = iVar16 + iVar14 * 400;
    iVar14 = iVar14 * -0x23ab1;
  }
  lVar15 = (local_168 & 0xffffffff) / 1000000 +
           ((long)(int)(((((uint)local_170 >> 4 & 0x1ff) + iVar14) - iVar16 / 100) +
                        (iVar16 * 0x5b5 >> 2) + (iVar16 / 100 >> 2) + -0xaf93b) * 0x15180 +
           (local_170 >> 0x20)) * 1000;
  lVar20 = 0;
  if (0 < lVar15) {
    lVar20 = lVar15;
  }
  local_280 = local_1f0;
  if (local_1e8 == 0) {
    uVar11 = 1;
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') goto LAB_004f00ec;
LAB_004f0303:
                    /* try { // try from 004f0303 to 004f0307 has its CatchHandler @ 004f168f */
    local_138 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_138._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  else {
    uVar11 = (*(code *)PTR_malloc_00713ae0)(local_1e8);
    if (uVar11 == 0) {
                    /* try { // try from 004f164d to 004f1659 has its CatchHandler @ 004f185c */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_1e8);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar11,local_280,local_1e8);
    if (*(char *)(in_FS_OFFSET + -8) != '\x01') goto LAB_004f0303;
LAB_004f00ec:
    local_138 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  uStack_100 = local_138._8_8_;
  local_108 = local_138._0_8_ + 1;
  *(long *)(in_FS_OFFSET + -0x18) = local_138._0_8_ + 2;
  local_170 = local_1e8;
  local_160 = local_1e8;
  local_f8 = 0x2000;
  local_f0 = 86400000;
  local_158 = PTR_DAT_00711c58._0_4_;
  uStack_154 = PTR_DAT_00711c58._4_4_;
  uStack_150 = _DAT_00711c60;
  uStack_14c = _UNK_00711c64;
  local_148 = _DAT_00711c68;
  uStack_144 = _UNK_00711c6c;
  uStack_140 = (undefined4)DAT_00711c70;
  uStack_13c = DAT_00711c70._4_4_;
  local_128 = PTR_DAT_00711c58._0_4_;
  uStack_124 = PTR_DAT_00711c58._4_4_;
  uStack_120 = _DAT_00711c60;
  uStack_11c = _UNK_00711c64;
  local_118 = _DAT_00711c68;
  uStack_114 = _UNK_00711c6c;
  uStack_110 = (undefined4)DAT_00711c70;
  uStack_10c = DAT_00711c70._4_4_;
  local_e0 = 0;
                    /* try { // try from 004f01a5 to 004f01bc has its CatchHandler @ 004f184a */
  local_220 = param_1;
  local_168 = uVar11;
  local_e8 = lVar20;
  FUN_006d2cd0(&local_1e0,local_280,local_1e8);
  if (local_1e0 == 0xffffffffffffffff) {
    uVar21 = (uint)local_1d8 & 3;
    switch(uVar21) {
    case 0:
      cVar10 = *(char *)(local_1d8 + 0x10);
      break;
    case 1:
      cVar10 = *(char *)(local_1d8 + 0x1f);
      break;
    case 2:
      local_2c0 = CONCAT44(local_2c0._4_4_,
                           (int)CONCAT71((int7)((ulong)((long)&switchD_004f0337::
                                                               switchdataD_0015bc78 +
                                                       (long)(int)(&switchD_004f0337::
                                                                    switchdataD_0015bc78)[uVar21])
                                               >> 8),1));
                    /* try { // try from 004f03e4 to 004f0478 has its CatchHandler @ 004f1745 */
      cVar10 = (**(code **)(PTR_PTR_00715df0 + 8))(local_1d8 >> 0x20);
      break;
    case 3:
      cVar10 = (char)(local_1d8 >> 0x20);
    }
    if (cVar10 != '\0') {
      local_220[1] = local_1d8;
      *local_220 = 0xffffffffffffffff;
      if (local_1e8 != 0) {
        (*(code *)PTR_free_00713af8)(uVar11);
      }
      FUN_0024ce90(&local_158);
      FUN_0024cd70(&local_128);
      if (local_1f8 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_280);
      return;
    }
    auVar9._8_8_ = local_1b8._8_8_;
    auVar9._0_8_ = local_1b8._0_8_;
    auVar8._8_8_ = local_3a8._8_8_;
    auVar8._0_8_ = local_3a8._0_8_;
    auVar7._8_8_ = local_338._8_8_;
    auVar7._0_8_ = local_338._0_8_;
    auVar6._8_8_ = local_c8._8_8_;
    auVar6._0_8_ = local_c8._0_8_;
    auVar5._8_8_ = local_2a8._8_8_;
    auVar5._0_8_ = local_2a8._0_8_;
    auVar4._8_8_ = local_378._8_8_;
    auVar4._0_8_ = local_378._0_8_;
    auVar3._8_8_ = local_308._8_8_;
    auVar3._0_8_ = local_308._0_8_;
    if (1 < uVar21 - 2) {
      local_308 = auVar3;
      local_378 = auVar4;
      local_2a8 = auVar5;
      local_c8 = auVar6;
      local_338 = auVar7;
      local_3a8 = auVar8;
      local_1b8 = auVar9;
      if ((ulong)uVar21 != 0) {
        local_2c0 = local_2c0 & 0xffffffff00000000;
        (**(code **)(local_1d8 + 0x17))(local_1d8 - 1);
      }
    }
    goto LAB_004f0387;
  }
  local_2c0 = local_1e0;
  local_260 = local_1d8;
  local_258 = local_1d0;
  local_278 = 0;
  local_250 = (long *)0x0;
  uStack_248 = 0;
  local_270 = 1;
  local_268 = 0;
  local_240 = -0x80;
  if (local_1d0 != (long *)0x0) {
    do {
      bVar2 = *(byte *)(local_1d8 + (long)local_250);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          if (bVar2 != 0x7b) {
                    /* try { // try from 004f137c to 004f13aa has its CatchHandler @ 004f175d */
            plVar12 = (long *)FUN_004e30e0(&local_278,&local_2c1,&DAT_00705af8);
            goto LAB_004f139b;
          }
          local_240 = '\x7f';
          local_250 = (long *)((long)local_250 + 1);
          local_218 = &local_278;
          uStack_210 = CONCAT71(uStack_210._1_7_,1);
          local_3e8 = (long *)0x0;
          local_2c8 = 0;
          plVar12 = (long *)0x0;
          goto LAB_004f04f0;
        }
        local_240 = '\x7f';
        local_250 = (long *)((long)local_250 + 1);
        local_238 = &local_278;
        local_230 = 1;
                    /* try { // try from 004f07fc to 004f094b has its CatchHandler @ 004f175d */
        local_308 = FUN_002cd610(&local_3c8,&local_238);
        if ((char)local_3c8 == '\x01') goto LAB_004f0815;
        if (local_3c8._1_1_ == '\x01') {
          local_308 = FUN_002f2ae0(&local_3c8,local_238);
          if ((int)local_3c8 == 1) {
LAB_004f0815:
            local_3c8 = local_1d0;
            uStack_350 = plStack_3c0;
          }
          else {
            uVar11 = (ulong)local_3c8 >> 0x20;
            local_308 = FUN_002cd610(&local_3c8,&local_238);
            if ((char)local_3c8 == '\x01') goto LAB_004f0815;
            if (local_3c8._1_1_ == '\x01') {
              local_308 = FUN_00307b10(&local_3c8,local_238);
              if (local_3c8 == (long *)0x0) goto LAB_004f0815;
              uStack_340 = uStack_3b0;
              local_338._8_8_ = local_3a8._8_8_;
              local_338._0_8_ = local_3a8._0_8_;
              uStack_350 = plStack_3c0;
              local_348 = local_3b8;
              local_358 = local_3c8;
              plVar19 = (long *)local_3a8._8_8_;
              plVar12 = local_3c8;
            }
            else {
              if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                local_338 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
              }
              else {
                    /* try { // try from 004f1631 to 004f1635 has its CatchHandler @ 004f175d */
                local_338 = FUN_006d1ac0();
                *(long *)(in_FS_OFFSET + -0x10) = local_338._8_8_;
                *(undefined1 *)(in_FS_OFFSET + -8) = 1;
              }
              plVar19 = (long *)(local_338._0_8_ + 1);
              *(long **)(in_FS_OFFSET + -0x18) = plVar19;
              local_358 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
              uStack_350 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
              local_348 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
              uStack_340 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
              plVar12 = (long *)&DAT_00152dd0;
            }
                    /* try { // try from 004f10fb to 004f1143 has its CatchHandler @ 004f16cf */
            FUN_002cd610(&local_3c8,&local_238);
            if ((char)local_3c8 != '\x01') {
              if (local_3c8._1_1_ == '\x01') {
                FUN_00306550(&local_3c8,local_238);
                local_308._8_8_ = local_3a8._8_8_;
                local_308._0_8_ = local_3a8._0_8_;
                plVar19 = local_3c8;
                if (local_3c8 == (long *)0x0) goto LAB_004f1114;
                local_2d8 = uStack_3b0;
                local_2e8 = plStack_3c0;
                plStack_2e0 = local_3b8;
                plVar19 = &local_2e8;
              }
              else {
                if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
                  local_308 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
                }
                else {
                    /* try { // try from 004f165c to 004f1660 has its CatchHandler @ 004f16cf */
                  local_308 = FUN_006d1ac0();
                  *(long *)(in_FS_OFFSET + -0x10) = local_308._8_8_;
                  *(undefined1 *)(in_FS_OFFSET + -8) = 1;
                }
                *(long *)(in_FS_OFFSET + -0x18) = local_308._0_8_ + 1;
                local_3c8 = (long *)&DAT_00152dd0;
                plVar19 = (long *)&DAT_00711c60;
              }
              local_208 = (long *)plVar19[2];
              local_218 = (long *)*plVar19;
              uStack_210 = plVar19[1];
              local_2b8 = local_348;
              plStack_2b0 = uStack_340;
              goto LAB_004f094f;
            }
LAB_004f1114:
            local_308 = FUN_0024ce90(&local_358);
            local_3c8 = plVar19;
            uStack_350 = plStack_3c0;
          }
          local_338._8_8_ = local_2a8._8_8_;
          local_338._0_8_ = local_2a8._0_8_;
          plVar12 = (long *)0x0;
        }
        else {
          plVar12 = (long *)0x0;
          local_308 = FUN_0064ece0(0,&PTR_s_struct_PersistedStickyIndex_with_00705218,&DAT_00704090)
          ;
          local_338._8_8_ = local_2a8._8_8_;
          local_338._0_8_ = local_2a8._0_8_;
          uStack_350 = local_308._0_8_;
          local_3c8 = local_1d0;
        }
LAB_004f094f:
        local_240 = local_240 + '\x01';
        local_348 = local_2b8;
        uStack_340 = plStack_2b0;
        uStack_320 = (undefined4)local_218;
        uStack_31c = local_218._4_4_;
        local_318 = (undefined4)uStack_210;
        uStack_314 = uStack_210._4_4_;
        uStack_310 = local_208;
        local_2f8 = CONCAT44(local_2f8._4_4_,(int)uVar11);
                    /* try { // try from 004f09c5 to 004f09d1 has its CatchHandler @ 004f1723 */
        local_358 = plVar12;
        local_328 = local_3c8;
        local_2a8 = local_338;
        local_360 = (long *)FUN_004e38d0(&local_278);
        plVar12 = uStack_350;
        local_368 = local_2f8;
        local_388 = CONCAT44(uStack_314,local_318);
        plStack_380 = uStack_310;
        local_398 = (undefined4)local_328;
        uStack_394 = local_328._4_4_;
        uStack_390 = uStack_320;
        uStack_38c = uStack_31c;
        local_3b8 = local_348;
        uStack_3b0 = uStack_340;
        local_3c8 = local_358;
        plStack_3c0 = uStack_350;
        if (local_358 != (long *)0x0) goto LAB_004f0c4b;
        local_378 = local_308;
        local_3a8 = local_338;
        if (local_360 != (long *)0x0) {
                    /* try { // try from 004f0a5f to 004f0a63 has its CatchHandler @ 004f175d */
          FUN_00281080(&local_360);
        }
        goto LAB_004f0cda;
      }
      local_250 = (long *)((long)local_250 + 1);
    } while (local_1d0 != local_250);
  }
  local_3c8 = (long *)&DAT_00000005;
                    /* try { // try from 004f0281 to 004f0292 has its CatchHandler @ 004f175d */
  plVar12 = (long *)FUN_004e2700(&local_278,&local_3c8);
LAB_004f0293:
  local_358 = (long *)0x0;
  uStack_350 = plVar12;
joined_r0x004f0f6f:
  if (local_278 != 0) {
    (*(code *)PTR_free_00713af8)(local_270);
  }
  if (*plVar12 == 1) {
    uVar11 = plVar12[1];
    if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 004f0365 to 004f0367 has its CatchHandler @ 004f173d */
      (**(code **)(uVar11 + 0x17))(uVar11 - 1);
    }
  }
  else if ((*plVar12 == 0) && (plVar12[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar12[1]);
  }
  (*(code *)PTR_free_00713af8)(plVar12);
  goto LAB_004f0371;
LAB_004f04f0:
  do {
                    /* try { // try from 004f04f0 to 004f0631 has its CatchHandler @ 004f1762 */
    FUN_002cd880(&local_3c8,&local_218);
    plVar19 = local_218;
    local_2b8 = plVar12;
    if ((char)local_3c8 == '\x01') {
      uStack_350 = local_3d8;
      plStack_2b0 = local_3d0;
      local_358 = local_3e8;
      plVar13 = plStack_3c0;
      goto LAB_004f0b30;
    }
    if (local_3c8._1_1_ != '\x01') {
      uStack_350 = local_3d8;
      plStack_2b0 = local_3d0;
      local_358 = local_3e8;
      if ((local_2c8 & 1) == 0) {
        local_2e8 = (long *)0x16a476;
        plStack_2e0 = (long *)&DAT_00000007;
        local_3c8 = &local_2e8;
        plStack_3c0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004f0b13 to 004f0b23 has its CatchHandler @ 004f16df */
        local_3d0 = (long *)FUN_00683ec0(&DAT_00161957,&local_3c8);
LAB_004f0b24:
        plVar13 = local_3d0;
        goto LAB_004f0b30;
      }
      if (plVar12 == (long *)0x0) {
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_3a8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
          local_3a8 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_3a8._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_3a8._0_8_ + 1;
        local_3c8 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
        plStack_3c0 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
        local_3b8 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
        uStack_3b0 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
      }
      else {
        local_3a8._8_8_ = plStack_290;
        local_3a8._0_8_ = local_298;
        local_3b8 = (long *)local_2a8._0_8_;
        uStack_3b0 = (long *)local_2a8._8_8_;
        plStack_3c0 = local_3d0;
        local_3c8 = plVar12;
      }
      local_308._8_8_ = local_338._8_8_;
      local_308._0_8_ = local_338._0_8_;
      if (local_3e8 == (long *)0x0) {
        if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
          local_308 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
        }
        else {
                    /* try { // try from 004f1615 to 004f1619 has its CatchHandler @ 004f1678 */
          local_308 = FUN_006d1ac0();
          *(long *)(in_FS_OFFSET + -0x10) = local_308._8_8_;
          *(undefined1 *)(in_FS_OFFSET + -8) = 1;
        }
        *(long *)(in_FS_OFFSET + -0x18) = local_308._0_8_ + 1;
        local_2e8 = (long *)CONCAT44(PTR_DAT_00711c58._4_4_,PTR_DAT_00711c58._0_4_);
        plStack_2e0 = (long *)CONCAT44(_UNK_00711c64,_DAT_00711c60);
        local_2d8 = (long *)CONCAT44(_UNK_00711c6c,_DAT_00711c68);
        plStack_2d0 = (long *)CONCAT44(DAT_00711c70._4_4_,(undefined4)DAT_00711c70);
      }
      else {
        local_2d8 = local_348;
        plStack_2d0 = uStack_340;
        local_2e8 = local_358;
        plStack_2e0 = uStack_350;
      }
      local_d8 = local_3b8;
      plStack_d0 = uStack_3b0;
      local_b8 = local_2e8;
      uStack_b0 = plStack_2e0;
      local_a8 = local_2d8;
      plStack_a0 = plStack_2d0;
      local_358 = local_3c8;
      uStack_350 = plStack_3c0;
      local_c8 = local_3a8;
      goto LAB_004f0b56;
    }
    plVar1 = local_218 + 3;
    local_218[5] = local_218[5] + 1;
    plVar19[2] = 0;
    FUN_00687f00(&local_3c8,plVar1,plVar19);
    plVar13 = plStack_3c0;
    if (local_3c8 == (long *)0x2) break;
    if (local_3b8 == (long *)&DAT_0000000d) {
      if (*(long *)((long)plStack_3c0 + 5) != 0x736e6f6974617372 ||
          *plStack_3c0 != 0x61737265766e6f63) goto LAB_004f062a;
      if (plVar12 != (long *)0x0) {
        uStack_350 = local_3d8;
        plStack_2b0 = local_3d0;
        local_358 = local_3e8;
        local_2e8 = (long *)0x16a6a5;
        plStack_2e0 = (long *)&DAT_0000000d;
        local_3c8 = &local_2e8;
        plStack_3c0 = (long *)&LAB_0062ad60;
        local_3d0 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_3c8);
        goto LAB_004f0b24;
      }
      uVar11 = plVar19[5];
      if (uVar11 < (ulong)plVar19[4]) {
        lVar15 = *plVar1;
        while( true ) {
          uVar18 = (ulong)*(byte *)(lVar15 + uVar11);
          if (0x3a < uVar18) goto LAB_004f1529;
          if ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0) break;
          uVar11 = uVar11 + 1;
          plVar19[5] = uVar11;
          if (plVar19[4] == uVar11) goto LAB_004f11fe;
        }
        if (uVar18 != 0x3a) {
LAB_004f1529:
          uStack_350 = local_3d8;
          plStack_2b0 = local_3d0;
          local_358 = local_3e8;
          local_2b8 = (long *)0x0;
          local_2e8 = (long *)&DAT_00000006;
          local_3d0 = (long *)FUN_004e2700(plVar19,&local_2e8);
          goto LAB_004f124f;
        }
        plVar19[5] = uVar11 + 1;
                    /* try { // try from 004f0788 to 004f0794 has its CatchHandler @ 004f16b9 */
        FUN_00307b10(&local_3c8,plVar19);
        if (local_3c8 != (long *)0x0) {
          local_3d0 = plStack_3c0;
          local_298 = local_3a8._0_8_;
          plStack_290 = (long *)local_3a8._8_8_;
          local_2a8._0_8_ = local_3b8;
          local_2a8._8_8_ = uStack_3b0;
          plVar12 = local_3c8;
          goto LAB_004f04f0;
        }
        uStack_350 = local_3d8;
        plStack_2b0 = local_3d0;
        local_358 = local_3e8;
        local_2b8 = (long *)0x0;
        plVar13 = plStack_3c0;
      }
      else {
LAB_004f11fe:
        uStack_350 = local_3d8;
        plStack_2b0 = local_3d0;
        local_358 = local_3e8;
        local_2b8 = (long *)0x0;
        local_2e8 = (long *)0x3;
                    /* try { // try from 004f123f to 004f124e has its CatchHandler @ 004f16df */
        local_3d0 = (long *)FUN_004e2700(plVar19,&local_2e8);
LAB_004f124f:
        plVar13 = local_3d0;
      }
      plVar12 = (long *)0x0;
      goto LAB_004f0b30;
    }
    if (local_3b8 == (long *)&DAT_00000009) {
      if (!((char)plStack_3c0[1] != 's' || *plStack_3c0 != 0x65736e6f70736572)) {
        if (local_3e8 != (long *)0x0) {
          uStack_350 = local_3d8;
          plStack_2b0 = local_3d0;
          local_358 = local_3e8;
          local_2e8 = (long *)0x16a771;
          plStack_2e0 = (long *)&DAT_00000009;
          local_3c8 = &local_2e8;
          plStack_3c0 = (long *)&LAB_0062ad60;
                    /* try { // try from 004f1413 to 004f1579 has its CatchHandler @ 004f16df */
          plVar13 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_3c8);
          goto LAB_004f0b35;
        }
        uVar11 = plVar19[5];
        if (uVar11 < (ulong)plVar19[4]) {
          lVar15 = *plVar1;
          while( true ) {
            uVar18 = (ulong)*(byte *)(lVar15 + uVar11);
            if (0x3a < uVar18) goto LAB_004f159a;
            if ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0) break;
            uVar11 = uVar11 + 1;
            plVar19[5] = uVar11;
            if (plVar19[4] == uVar11) goto LAB_004f12af;
          }
          if (uVar18 == 0x3a) {
            plVar19[5] = uVar11 + 1;
                    /* try { // try from 004f06e7 to 004f06f3 has its CatchHandler @ 004f16a9 */
            FUN_00306550(&local_3c8,plVar19);
            local_308._8_8_ = extraout_RDX;
            local_308._0_8_ = local_3d0;
            if (local_3c8 == (long *)0x0) {
              plStack_2b0 = local_3d0;
              plVar13 = plStack_3c0;
              goto LAB_004f0b42;
            }
            local_3e8 = local_3c8;
            local_3d8 = plStack_3c0;
            local_338._0_8_ = local_3a8._0_8_;
            local_338._8_8_ = local_3a8._8_8_;
            local_348 = local_3b8;
            uStack_340 = uStack_3b0;
            goto LAB_004f04f0;
          }
LAB_004f159a:
          uStack_350 = local_3d8;
          plStack_2b0 = local_3d0;
          local_358 = (long *)0x0;
          local_2e8 = (long *)&DAT_00000006;
                    /* try { // try from 004f15e1 to 004f15fd has its CatchHandler @ 004f16df */
          local_308 = FUN_004e2700(plVar19,&local_2e8);
        }
        else {
LAB_004f12af:
          uStack_350 = local_3d8;
          plStack_2b0 = local_3d0;
          local_358 = (long *)0x0;
          local_2e8 = (long *)0x3;
                    /* try { // try from 004f12f6 to 004f1305 has its CatchHandler @ 004f16df */
          local_308 = FUN_004e2700(plVar19,&local_2e8);
        }
        plVar13 = local_308._0_8_;
        goto LAB_004f0b42;
      }
    }
    else if ((local_3b8 == (long *)&DAT_00000007) &&
            (!(*(int *)((long)plStack_3c0 + 3) != 0x6e6f6973 || (int)*plStack_3c0 != 0x73726576))) {
      if (local_2c8 != 0) {
        uStack_350 = local_3d8;
        plStack_2b0 = local_3d0;
        local_358 = local_3e8;
        local_2e8 = (long *)0x16a476;
        plStack_2e0 = (long *)&DAT_00000007;
        local_3c8 = &local_2e8;
        plStack_3c0 = (long *)&LAB_0062ad60;
        local_3d0 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_3c8);
        goto LAB_004f0b24;
      }
      uVar11 = plVar19[5];
      if (uVar11 < (ulong)plVar19[4]) {
        lVar15 = *plVar1;
        while( true ) {
          uVar18 = (ulong)*(byte *)(lVar15 + uVar11);
          if (0x3a < uVar18) goto LAB_004f157f;
          if ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0) break;
          uVar11 = uVar11 + 1;
          plVar19[5] = uVar11;
          if (plVar19[4] == uVar11) goto LAB_004f125e;
        }
        if (uVar18 != 0x3a) {
LAB_004f157f:
          local_3c8 = (long *)&DAT_00000006;
                    /* try { // try from 004f1588 to 004f1594 has its CatchHandler @ 004f168a */
          plVar13 = (long *)FUN_004e2700(plVar19,&local_3c8);
          goto LAB_004f1274;
        }
        plVar19[5] = uVar11 + 1;
                    /* try { // try from 004f069a to 004f06a9 has its CatchHandler @ 004f16ca */
        FUN_002f2ae0(&local_2e8,plVar19);
        if ((int)local_2e8 != 1) {
          local_224 = local_2e8._4_4_;
          local_2c8 = 1;
          goto LAB_004f04f0;
        }
        plVar13 = plStack_2e0;
      }
      else {
LAB_004f125e:
        local_3c8 = (long *)0x3;
                    /* try { // try from 004f1267 to 004f1273 has its CatchHandler @ 004f168a */
        plVar13 = (long *)FUN_004e2700(plVar19,&local_3c8);
LAB_004f1274:
      }
      uStack_350 = local_3d8;
      plStack_2b0 = local_3d0;
      local_358 = local_3e8;
      goto LAB_004f0b30;
    }
LAB_004f062a:
    plVar13 = (long *)FUN_00329580(plVar19);
  } while (plVar13 == (long *)0x0);
  uStack_350 = local_3d8;
  plStack_2b0 = local_3d0;
  local_358 = local_3e8;
LAB_004f0b30:
  local_308._8_8_ = 0;
  local_308._0_8_ = local_3d0;
  if (local_3e8 != (long *)0x0) {
LAB_004f0b35:
    local_308 = FUN_0024cd70(&local_358);
  }
LAB_004f0b42:
  if (plVar12 != (long *)0x0) {
    local_308 = FUN_0024ce90(&local_2b8);
  }
  local_358 = (long *)0x0;
  uStack_350 = plVar13;
LAB_004f0b56:
  local_240 = local_240 + '\x01';
  local_348 = local_d8;
  uStack_340 = plStack_d0;
  local_328 = local_b8;
  uStack_320 = (undefined4)uStack_b0;
  uStack_31c = uStack_b0._4_4_;
  local_318 = (undefined4)local_a8;
  uStack_314 = local_a8._4_4_;
  uStack_310 = plStack_a0;
  local_2f8 = CONCAT44(local_2f8._4_4_,local_224);
                    /* try { // try from 004f0bcb to 004f0bd7 has its CatchHandler @ 004f170e */
  local_338 = local_c8;
  local_360 = (long *)FUN_004e3830(&local_278);
  plVar12 = uStack_350;
  local_368 = local_2f8;
  local_388 = CONCAT44(uStack_314,local_318);
  plStack_380 = uStack_310;
  local_398 = (undefined4)local_328;
  uStack_394 = local_328._4_4_;
  uStack_390 = uStack_320;
  uStack_38c = uStack_31c;
  local_3b8 = local_348;
  uStack_3b0 = uStack_340;
  local_3c8 = local_358;
  plStack_3c0 = uStack_350;
  if (local_358 == (long *)0x0) {
    local_378 = local_308;
    local_3a8 = local_338;
    if (local_360 != (long *)0x0) {
                    /* try { // try from 004f0cd5 to 004f0cd9 has its CatchHandler @ 004f175d */
      FUN_00281080(&local_360);
      local_378 = local_378;
      local_3a8 = local_3a8;
    }
LAB_004f0cda:
    plVar19 = (long *)0x0;
  }
  else {
LAB_004f0c4b:
    plVar12 = local_360;
    local_3c8 = local_358;
    plStack_3c0 = uStack_350;
    local_3b8 = local_348;
    uStack_3b0 = uStack_340;
    uStack_390 = uStack_320;
    uStack_38c = uStack_31c;
    plStack_380 = uStack_310;
    local_368 = local_2f8;
    local_378 = local_308;
    local_3a8 = local_338;
    if (local_360 == (long *)0x0) {
      local_1c8 = local_348;
      uStack_1c0 = uStack_340;
      local_1a8 = (long *)CONCAT44(uStack_394,local_398);
      uStack_1a0 = CONCAT44(uStack_31c,uStack_320);
      local_198 = local_388;
      uStack_190 = uStack_310;
      local_378._0_4_ = local_308._0_4_;
      local_378._4_4_ = local_308._4_4_;
      local_378._8_4_ = local_308._8_4_;
      local_378._12_4_ = local_308._12_4_;
      local_188 = local_378._0_4_;
      uStack_184 = local_378._4_4_;
      uStack_180 = local_378._8_4_;
      uStack_17c = local_378._12_4_;
      local_178 = local_2f8;
      plVar19 = local_358;
      plVar12 = uStack_350;
      local_1b8 = local_338;
    }
    else {
      FUN_0024ce90(&local_3c8);
      FUN_0024cd70(&local_398);
      plVar19 = (long *)0x0;
    }
  }
  if (plVar19 == (long *)0x0) {
LAB_004f139b:
    plVar12 = (long *)FUN_0021b8c0(plVar12,&local_278);
    goto LAB_004f0293;
  }
  local_2f8 = local_178;
  local_308._4_4_ = uStack_184;
  local_308._0_4_ = local_188;
  local_308._12_4_ = uStack_17c;
  local_308._8_4_ = uStack_180;
  local_318 = (undefined4)local_198;
  uStack_314 = local_198._4_4_;
  uStack_310 = uStack_190;
  local_328 = local_1a8;
  uStack_320 = (undefined4)uStack_1a0;
  uStack_31c = uStack_1a0._4_4_;
  local_348 = local_1c8;
  uStack_340 = uStack_1c0;
  local_88 = (undefined4)local_1c8;
  uStack_84 = local_1c8._4_4_;
  uStack_80 = (undefined4)uStack_1c0;
  uStack_7c = uStack_1c0._4_4_;
  local_78 = local_1b8._0_4_;
  uStack_74 = local_1b8._4_4_;
  uStack_70 = local_1b8._8_4_;
  uStack_6c = local_1b8._12_4_;
  local_68 = (undefined4)local_1a8;
  uStack_64 = local_1a8._4_4_;
  uStack_60 = (undefined4)uStack_1a0;
  uStack_5c = uStack_1a0._4_4_;
  local_58 = (undefined4)local_198;
  uStack_54 = local_198._4_4_;
  uStack_50 = (undefined4)uStack_190;
  uStack_4c = uStack_190._4_4_;
  local_48 = local_188;
  uStack_44 = uStack_184;
  uStack_40 = uStack_180;
  uStack_3c = uStack_17c;
  local_38 = local_178;
  local_358 = plVar19;
  uStack_350 = plVar12;
  local_98 = plVar19;
  local_90 = plVar12;
  local_338 = local_1b8;
  if (local_250 < local_258) {
    do {
      plVar12 = (long *)((long)local_250 + 1);
      uVar11 = (ulong)*(byte *)((local_260 - 1) + (long)plVar12);
      if ((0x20 < uVar11) || ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0)) {
        local_3c8 = (long *)0x16;
                    /* try { // try from 004f0f23 to 004f0f34 has its CatchHandler @ 004f16ec */
        plVar12 = (long *)FUN_004e2700(&local_278,&local_3c8);
        local_358 = (long *)0x0;
        uStack_350 = plVar12;
        FUN_0024ce90(&local_98);
        FUN_0024cd70(&local_68);
        goto joined_r0x004f0f6f;
      }
      local_250 = plVar12;
    } while (plVar12 != local_258);
  }
  if (local_278 != 0) {
    (*(code *)PTR_free_00713af8)(local_270);
  }
  local_368 = local_2f8;
  local_378._0_8_ = local_308._0_8_;
  local_378._8_8_ = local_308._8_8_;
  local_388 = CONCAT44(uStack_314,local_318);
  plStack_380 = uStack_310;
  local_398 = (undefined4)local_328;
  uStack_394 = local_328._4_4_;
  uStack_390 = uStack_320;
  uStack_38c = uStack_31c;
  local_3b8 = local_348;
  uStack_3b0 = uStack_340;
  local_3c8 = local_358;
  plStack_3c0 = uStack_350;
  local_3a8 = local_338;
  if ((int)local_2f8 == 2) {
    FUN_0024ce90(&local_158);
    local_148 = (undefined4)local_348;
    uStack_144 = local_348._4_4_;
    uStack_140 = (undefined4)uStack_340;
    uStack_13c = uStack_340._4_4_;
    local_158 = (undefined4)local_358;
    uStack_154 = local_358._4_4_;
    uStack_150 = (undefined4)uStack_350;
    uStack_14c = uStack_350._4_4_;
    local_138 = local_338;
    FUN_0024cd70(&local_128);
    local_108 = local_308._0_8_;
    uStack_100 = local_308._8_8_;
    local_118 = local_318;
    uStack_114 = uStack_314;
    uStack_110 = (undefined4)uStack_310;
    uStack_10c = uStack_310._4_4_;
    local_128 = (undefined4)local_328;
    uStack_124 = local_328._4_4_;
    uStack_120 = uStack_320;
    uStack_11c = uStack_31c;
    FUN_004eecb0(&local_170,lVar20);
  }
  else {
    FUN_0024ce90(&local_358);
    FUN_0024cd70(&local_398);
  }
LAB_004f0371:
  if (local_2c0 != 0) {
    (*(code *)PTR_free_00713af8)(local_1d8);
  }
LAB_004f0387:
  (*(code *)PTR_memcpy_00713ae8)(local_220,&local_170,0x98);
  if (local_1f8 != 0) {
    (*(code *)PTR_free_00713af8)(local_280);
  }
  return;
}

