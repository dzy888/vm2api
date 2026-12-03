// FUN_004d0c30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d0c30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 ulong *param_5,undefined8 param_6,long param_7,long param_8,ulong *param_9)

{
  ulong **ppuVar1;
  byte bVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  ulong **ppuVar8;
  undefined4 uVar9;
  char cVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  undefined1 auVar18 [8];
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  long lVar27;
  undefined8 uVar28;
  ulong uVar29;
  ulong *puVar30;
  ulong *puVar31;
  ulong *puVar32;
  undefined1 auVar33 [8];
  long in_FS_OFFSET;
  bool bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  long local_2f8;
  ulong *local_2f0;
  ulong *local_2e8;
  undefined8 local_2c8;
  undefined1 auStack_2c0 [8];
  ulong *local_2b8;
  ulong *puStack_2b0;
  ulong *local_2a8;
  ulong *puStack_2a0;
  ulong *local_298;
  ulong *puStack_290;
  ulong *local_288;
  ulong *local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined1 auStack_260 [16];
  ulong *puStack_250;
  ulong *local_248;
  ulong *puStack_240;
  undefined8 local_238;
  ulong *local_230;
  ulong *local_228;
  undefined1 local_219;
  undefined8 local_218;
  undefined8 uStack_210;
  ulong *local_208;
  ulong *local_200;
  ulong *local_1f8;
  ulong *puStack_1f0;
  ulong *local_1e8;
  ulong local_1e0;
  ulong *local_1d8;
  undefined1 local_1d0 [16];
  char local_1c0;
  long local_1b8;
  ulong local_1b0;
  undefined8 *local_1a8;
  ulong *local_1a0;
  long local_198;
  ulong *local_190;
  ulong *local_188;
  ulong *local_180;
  ulong *local_178;
  long local_170;
  ulong local_168;
  ulong *local_160;
  ulong **local_158;
  undefined1 local_150;
  ulong *local_148;
  ulong *puStack_140;
  ulong *local_138;
  ulong *puStack_130;
  ulong *local_128;
  ulong *local_118;
  ulong *local_110;
  ulong *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  ulong *local_e8;
  ulong *puStack_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong *puStack_c8;
  ulong *local_c0;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  ulong *local_98;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined8 local_38;
  
  local_1a8 = param_1;
  FUN_006c1ed0(&local_198,param_2,param_3,"sessions.json",0xd);
  local_218 = local_190;
  if (local_188 == (ulong *)0x0) {
    local_278 = (ulong *)0x1;
    if (param_4 != 0) goto LAB_004d0cd9;
LAB_004d0d07:
    param_5 = (ulong *)0xffffffffffffffff;
  }
  else {
    local_278 = (ulong *)(*(code *)PTR_malloc_00713ae0)(local_188);
    if (local_278 == (ulong *)0x0) {
                    /* try { // try from 004d274c to 004d2758 has its CatchHandler @ 004d2bd8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,local_188);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_278,local_218,local_188);
    if (param_4 == 0) goto LAB_004d0d07;
LAB_004d0cd9:
    if ((long)param_5 < 0) {
      uVar28 = 0;
LAB_004d0ce0:
                    /* try { // try from 004d0ce0 to 004d0cef has its CatchHandler @ 004d2cb7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar28,param_5);
    }
    if (param_5 == (ulong *)0x0) {
      local_2f0 = (ulong *)0x1;
      param_5 = (ulong *)0x0;
    }
    else {
      local_2f0 = (ulong *)(*(code *)PTR_malloc_00713ae0)(param_5);
      if (local_2f0 == (ulong *)0x0) {
        uVar28 = 1;
        goto LAB_004d0ce0;
      }
      (*(code *)PTR_memcpy_00713ae8)(local_2f0,param_4,param_5);
    }
  }
  if (param_7 < 0) {
    uVar28 = 0;
LAB_004d0d15:
                    /* try { // try from 004d0d15 to 004d0d29 has its CatchHandler @ 004d2cbc */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar28,param_7);
  }
  if (param_7 == 0) {
    local_2f8 = 1;
    if (param_8 != 0) goto LAB_004d0d9b;
LAB_004d0dcf:
    param_9 = (ulong *)0xffffffffffffffff;
    puVar11 = local_2f0;
  }
  else {
    local_2f8 = (*(code *)PTR_malloc_00713ae0)(param_7);
    if (local_2f8 == 0) {
      uVar28 = 1;
      goto LAB_004d0d15;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_2f8,param_6,param_7);
    if (param_8 == 0) goto LAB_004d0dcf;
LAB_004d0d9b:
    if ((long)param_9 < 0) {
      uVar28 = 0;
LAB_004d0daa:
                    /* try { // try from 004d0daa to 004d0db1 has its CatchHandler @ 004d2ca2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar28,param_9);
    }
    if (param_9 == (ulong *)0x0) {
      param_9 = (ulong *)0x0;
      puVar11 = (ulong *)0x1;
    }
    else {
      puVar11 = (ulong *)(*(code *)PTR_malloc_00713ae0)(param_9);
      if (puVar11 == (ulong *)0x0) {
        uVar28 = 1;
        goto LAB_004d0daa;
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar11,param_8,param_9);
    }
  }
  puVar12 = local_278;
  local_1f8 = (ulong *)0x0;
  puStack_1f0 = (ulong *)&DAT_00000008;
  local_1e8 = (ulong *)0x0;
  local_2c8 = (ulong *)0x0;
  auStack_2c0 = (undefined1  [8])&DAT_00000008;
  local_2b8 = (ulong *)0x0;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_50 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 004d2240 to 004d2244 has its CatchHandler @ 004d2967 */
    local_50 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_50._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_50._0_8_ + 1;
  local_118 = local_188;
  local_110 = puVar12;
  local_108 = local_188;
  local_100 = param_7;
  local_f8 = local_2f8;
  local_f0 = param_7;
  local_40 = 0x100;
  local_a0 = (ulong *)0xffffffffffffffff;
  local_e8 = local_1f8;
  puStack_e0 = puStack_1f0;
  local_d8 = local_1e8;
  local_c0 = local_2b8;
  local_d0 = local_2c8;
  puStack_c8 = (ulong *)auStack_2c0;
  local_60 = _DAT_00711c68;
  uStack_58 = DAT_00711c70;
  local_70 = PTR_DAT_00711c58;
  uStack_68 = _DAT_00711c60;
  local_38 = 0;
                    /* try { // try from 004d0f92 to 004d0fa9 has its CatchHandler @ 004d2b5b */
  local_b8 = param_5;
  local_b0 = local_2f0;
  local_a8 = param_5;
  local_88 = param_9;
  local_80 = puVar11;
  local_78 = param_9;
  FUN_006d2cd0(&local_170,local_218,local_188);
  if (local_170 == -1) {
    uVar22 = (uint)local_168 & 3;
    switch(uVar22) {
    case 0:
      cVar10 = *(char *)(local_168 + 0x10);
      break;
    case 1:
      cVar10 = *(char *)(local_168 + 0x1f);
      break;
    case 2:
                    /* try { // try from 004d1844 to 004d18c8 has its CatchHandler @ 004d2a95 */
      cVar10 = (**(code **)(PTR_PTR_00715df0 + 8))(local_168 >> 0x20);
      break;
    case 3:
      cVar10 = (char)(local_168 >> 0x20);
    }
    auVar5._8_8_ = local_2b8;
    auVar5._0_8_ = auStack_2c0;
    if (cVar10 != '\0') {
      local_1a8[1] = local_168;
      *local_1a8 = 0xffffffffffffffff;
      FUN_0027daf0(&local_118);
      if (local_198 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_218);
      return;
    }
    if ((1 < uVar22 - 2) && (_auStack_2c0 = auVar5, (local_168 & 3) != 0)) {
      (**(code **)(local_168 + 0x17))(local_168 - 1);
    }
    goto LAB_004d17ed;
  }
  local_1e0 = local_168;
  local_1d8 = local_160;
  local_1f8 = (ulong *)0x0;
  local_1d0 = (undefined1  [16])0x0;
  puStack_1f0 = (ulong *)0x1;
  local_1e8 = (ulong *)0x0;
  local_1c0 = -0x80;
  local_1b0 = local_168;
  local_1b8 = local_170;
  if (local_160 != (ulong *)0x0) {
    puVar12 = (ulong *)0x0;
    do {
      bVar2 = *(byte *)(local_168 + (long)puVar12);
      if ((0x20 < (ulong)bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0)) {
        if (bVar2 != 0x5b) {
          if (bVar2 != 0x7b) {
                    /* try { // try from 004d271b to 004d2746 has its CatchHandler @ 004d2aad */
            puVar11 = (ulong *)FUN_004e30e0(&local_1f8,&local_219,&DAT_00705a58);
            auVar4._8_8_ = local_2b8;
            auVar4._0_8_ = auStack_2c0;
            goto LAB_004d273a;
          }
          local_1c0 = '\x7f';
          local_1d0._0_8_ = (undefined1 *)((long)puVar12 + 1);
          local_158 = &local_1f8;
          local_150 = 1;
          bVar34 = false;
          local_2f0 = (ulong *)0xfffffffffffffffe;
          local_278 = (ulong *)0x635f657669746361;
          uStack_270 = 0x7461737265766e6f;
          local_218 = (ulong *)0x737265766e6f635f;
          uStack_210 = 0x64695f6e6f697461;
          puVar11 = (ulong *)0x7461737265766e6f;
          puVar12 = (ulong *)0xffffffffffffffff;
          puVar31 = (ulong *)0x7461737265766e6f;
          goto LAB_004d198b;
        }
        local_1c0 = '\x7f';
        local_1d0._0_8_ = (undefined1 *)((long)puVar12 + 1);
        local_268 = &local_1f8;
        auStack_260[0] = 1;
                    /* try { // try from 004d1eb7 to 004d1f6c has its CatchHandler @ 004d2aad */
        FUN_002cd610(&local_2c8);
        uVar28 = extraout_RDX;
        if ((char)local_2c8 == '\x01') goto LAB_004d1ed0;
        if (local_2c8._1_1_ == '\x01') {
          FUN_002f2ae0(&local_2c8);
          uVar28 = extraout_RDX_00;
          if ((uint)local_2c8 == 1) {
LAB_004d1ed0:
            auVar37._8_8_ = uVar28;
            auVar37._0_8_ = auStack_2c0;
            uVar22 = (uint)puVar11;
            puVar12 = local_160;
            goto LAB_004d1ff1;
          }
          uVar22 = local_2c8._4_4_;
          puVar11 = (ulong *)(ulong)local_2c8._4_4_;
          FUN_002cd610(&local_2c8);
          uVar28 = extraout_RDX_01;
          if ((char)local_2c8 == '\x01') goto LAB_004d1ed0;
          uVar28 = 1;
          puVar12 = local_160;
          if (local_2c8._1_1_ != '\x01') goto LAB_004d1fde;
          FUN_002f90e0(&local_2c8);
          puVar11 = local_2b8;
          param_5 = local_2c8;
          auVar37._8_8_ = extraout_RDX_02;
          auVar37._0_8_ = auStack_2c0;
          puVar12 = local_160;
          if (local_2c8 == (ulong *)0xfffffffffffffffe) goto LAB_004d1ff1;
          local_278 = (ulong *)auStack_2c0;
                    /* try { // try from 004d1f8a to 004d1f9b has its CatchHandler @ 004d29a4 */
          FUN_002cd610(&local_2c8);
          auVar38._8_8_ = extraout_RDX_03;
          auVar38._0_8_ = auStack_2c0;
          if ((char)local_2c8 == '\x01') {
            puVar12 = local_160;
LAB_004d23aa:
            puVar31 = (ulong *)0xffffffffffffffff;
            auVar37 = auVar38;
            if (0 < (long)param_5) {
              (*(code *)PTR_free_00713af8)(local_278);
              auVar37._8_8_ = extraout_RDX_05;
              auVar37._0_8_ = auVar38._0_8_;
            }
          }
          else {
            if (local_2c8._1_1_ != '\x01') {
              auVar38 = FUN_0064ece0(2,&PTR_s_struct_PersistedSessions_with_3_e_007051c8,
                                     &DAT_00704090);
              puVar12 = local_160;
              goto LAB_004d23aa;
            }
                    /* try { // try from 004d2366 to 004d23a6 has its CatchHandler @ 004d29a4 */
            FUN_002ff1b0(&local_2c8);
            auVar37._8_8_ = local_2b8;
            auVar37._0_8_ = auStack_2c0;
            auVar38._8_8_ = extraout_RDX_04;
            auVar38._0_8_ = auStack_2c0;
            puVar12 = local_160;
            if (local_2c8 == (ulong *)0xffffffffffffffff) goto LAB_004d23aa;
            puVar12 = local_278;
            puVar31 = local_2c8;
          }
        }
        else {
          uVar28 = 0;
          puVar12 = local_160;
LAB_004d1fde:
                    /* try { // try from 004d1fde to 004d1ff0 has its CatchHandler @ 004d2aad */
          uVar22 = (uint)puVar11;
          auVar37 = FUN_0064ece0(uVar28,&PTR_s_struct_PersistedSessions_with_3_e_007051c8,
                                 &DAT_00704090);
LAB_004d1ff1:
          puVar31 = (ulong *)0xffffffffffffffff;
          puVar11 = param_9;
        }
        local_1c0 = local_1c0 + '\x01';
        local_238 = (ulong *)CONCAT44(local_238._4_4_,uVar22);
                    /* try { // try from 004d2036 to 004d2042 has its CatchHandler @ 004d2a7c */
        local_268 = (ulong **)puVar31;
        puStack_250 = param_5;
        local_248 = puVar12;
        puStack_240 = puVar11;
        auStack_260 = auVar37;
        puVar31 = (ulong *)FUN_004e38d0(&local_1f8);
        puVar12 = (ulong *)local_268;
        puVar11 = (ulong *)auStack_260._0_8_;
        local_298 = local_238;
        local_2a8 = local_248;
        puStack_2a0 = puStack_240;
        puStack_2b0 = puStack_250;
        local_2c8 = (ulong *)local_268;
        puStack_290 = puVar31;
        _auStack_2c0 = auStack_260;
        if (local_268 == (ulong **)0xffffffffffffffff) {
          puVar12 = (ulong *)0xffffffffffffffff;
          auVar4 = auStack_260;
          if (puVar31 != (ulong *)0x0) {
                    /* try { // try from 004d20ee to 004d20f7 has its CatchHandler @ 004d2aad */
            FUN_00281080(&puStack_290);
            auVar4 = _auStack_2c0;
          }
          goto LAB_004d25cc;
        }
        if (puVar31 == (ulong *)0x0) goto LAB_004d2581;
        if (0 < (long)puStack_250) {
          (*(code *)PTR_free_00713af8)(local_248);
        }
        auVar18 = auStack_2c0;
        if (local_2b8 != (ulong *)0x0) {
          auVar6 = _auStack_2c0;
          do {
            lVar27 = auVar6._0_8_;
            FUN_0027e380(lVar27);
            lVar14 = auVar6._8_8_ + -1;
            auVar6._8_8_ = lVar14;
            auVar6._0_8_ = lVar27 + 0x280;
          } while (lVar14 != 0);
        }
        goto LAB_004d2567;
      }
      puVar12 = (ulong *)((long)puVar12 + 1);
      local_1d0._0_8_ = puVar12;
    } while (local_160 != puVar12);
  }
  local_2c8 = (ulong *)&DAT_00000005;
                    /* try { // try from 004d1071 to 004d1082 has its CatchHandler @ 004d2aad */
  puVar13 = (ulong *)FUN_004e2700(&local_1f8);
LAB_004d1083:
  local_268 = (ulong **)0xffffffffffffffff;
  auStack_260._0_8_ = puVar13;
LAB_004d109a:
  puVar12 = (ulong *)0xffffffffffffffff;
  puVar11 = puVar13;
  auVar4 = _auStack_2c0;
  if (local_1f8 != (ulong *)0x0) {
LAB_004d10b0:
    _auStack_2c0 = auVar4;
    (*(code *)PTR_free_00713af8)(puStack_1f0);
    goto LAB_004d10be;
  }
  goto LAB_004d173d;
LAB_004d198b:
                    /* try { // try from 004d198b to 004d1add has its CatchHandler @ 004d2ab4 */
  puVar15 = local_188;
  FUN_002cd880(&local_2c8);
  ppuVar8 = local_158;
  auVar18 = auStack_2c0;
  puVar30 = puVar11;
  puVar13 = local_238;
  puVar16 = puVar12;
  if ((char)local_2c8 == '\x01') {
joined_r0x004d22de:
    if (puVar12 != (ulong *)0xffffffffffffffff) {
      local_238._4_4_ = (undefined4)((ulong)puVar13 >> 0x20);
      uVar9 = local_238._4_4_;
joined_r0x004d2322:
      local_238 = puVar13;
      if (puVar15 != (ulong *)0x0) {
        puVar11 = puVar15;
        puVar16 = puVar31;
        do {
          FUN_0027e380(puVar16);
          puVar16 = puVar16 + 0x50;
          puVar11 = (ulong *)((long)puVar11 + -1);
          puVar15 = (ulong *)0x0;
          uVar9 = local_238._4_4_;
        } while (puVar11 != (ulong *)0x0);
      }
      local_238._4_4_ = uVar9;
      puVar11 = puVar30;
      if (puVar12 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar31);
        puVar11 = puVar30;
      }
      goto LAB_004d245f;
    }
    goto LAB_004d245c;
  }
  if (local_2c8._1_1_ != '\x01') {
    if (!bVar34) {
      local_268 = (ulong **)0x16a476;
      auStack_260._0_8_ = &DAT_00000007;
      local_2c8 = &local_268;
      auStack_2c0 = (undefined1  [8])&LAB_0062ad60;
                    /* try { // try from 004d218d to 004d219d has its CatchHandler @ 004d2a18 */
      auVar18 = (undefined1  [8])FUN_00683ec0(&DAT_00161957);
LAB_004d219e:
      puVar30 = puVar11;
      puVar13 = local_238;
      goto joined_r0x004d22de;
    }
    bVar34 = local_2f0 == (ulong *)0xfffffffffffffffe;
    puVar16 = local_2f0;
    if (bVar34) {
      puVar16 = (ulong *)0xffffffffffffffff;
    }
    if (puVar12 == (ulong *)0xffffffffffffffff) {
      local_268 = (ulong **)0x16a6a5;
      auStack_260._0_8_ = &DAT_0000000d;
      local_2c8 = &local_268;
      auStack_2c0 = (undefined1  [8])&LAB_0062ad60;
                    /* try { // try from 004d2206 to 004d2216 has its CatchHandler @ 004d29bf */
      puVar31 = (ulong *)FUN_00683ec0(&DAT_00161957);
      puVar30 = local_280;
      puVar16 = (ulong *)((long)puVar16 + -1);
      if (puVar16 < (ulong *)0xfffffffffffffffe) {
        (*(code *)PTR_free_00713af8)();
        puVar15 = puVar30;
      }
      goto LAB_004d2467;
    }
    local_248 = local_280;
    puStack_240 = local_230;
    goto LAB_004d2488;
  }
  ppuVar1 = local_158 + 3;
  local_158[5] = (ulong *)((long)local_158[5] + 1);
  ppuVar8[2] = (ulong *)0x0;
  FUN_00687f00(&local_2c8,ppuVar1,ppuVar8);
  puVar11 = local_2c8;
  auVar18 = auStack_2c0;
  if (local_2c8 == (ulong *)0x2) {
LAB_004d22fe:
    puVar30 = puVar11;
    puVar13 = local_238;
    goto joined_r0x004d22de;
  }
  puVar30 = local_2c8;
  local_188 = puVar15;
  if (local_2b8 == (ulong *)0x16) {
    auVar36[0] = -(*(char *)((long)auStack_2c0 + 6) == (char)local_218);
    auVar36[1] = -(*(char *)((long)auStack_2c0 + 7) == local_218._1_1_);
    auVar36[2] = -((char)*(ulong *)((long)auStack_2c0 + 8) == local_218._2_1_);
    auVar36[3] = -(*(char *)((long)auStack_2c0 + 9) == local_218._3_1_);
    auVar36[4] = -(*(char *)((long)auStack_2c0 + 10) == local_218._4_1_);
    auVar36[5] = -(*(char *)((long)auStack_2c0 + 0xb) == local_218._5_1_);
    auVar36[6] = -(*(char *)((long)auStack_2c0 + 0xc) == local_218._6_1_);
    auVar36[7] = -(*(char *)((long)auStack_2c0 + 0xd) == local_218._7_1_);
    auVar36[8] = -(*(char *)((long)auStack_2c0 + 0xe) == (char)uStack_210);
    auVar36[9] = -(*(char *)((long)auStack_2c0 + 0xf) == uStack_210._1_1_);
    auVar36[10] = -((char)*(ulong *)((long)auStack_2c0 + 0x10) == uStack_210._2_1_);
    auVar36[0xb] = -(*(char *)((long)auStack_2c0 + 0x11) == uStack_210._3_1_);
    auVar36[0xc] = -(*(char *)((long)auStack_2c0 + 0x12) == uStack_210._4_1_);
    auVar36[0xd] = -(*(char *)((long)auStack_2c0 + 0x13) == uStack_210._5_1_);
    auVar36[0xe] = -(*(char *)((long)auStack_2c0 + 0x14) == uStack_210._6_1_);
    auVar36[0xf] = -(*(char *)((long)auStack_2c0 + 0x15) == uStack_210._7_1_);
    auVar35[0] = -(*(char *)auStack_2c0 == (char)local_278);
    auVar35[1] = -(*(char *)((long)auStack_2c0 + 1) == local_278._1_1_);
    auVar35[2] = -(*(char *)((long)auStack_2c0 + 2) == local_278._2_1_);
    auVar35[3] = -(*(char *)((long)auStack_2c0 + 3) == local_278._3_1_);
    auVar35[4] = -(*(char *)((long)auStack_2c0 + 4) == local_278._4_1_);
    auVar35[5] = -(*(char *)((long)auStack_2c0 + 5) == local_278._5_1_);
    auVar35[6] = -(*(char *)((long)auStack_2c0 + 6) == local_278._6_1_);
    auVar35[7] = -(*(char *)((long)auStack_2c0 + 7) == local_278._7_1_);
    auVar35[8] = -((char)*(ulong *)((long)auStack_2c0 + 8) == (char)uStack_270);
    auVar35[9] = -(*(char *)((long)auStack_2c0 + 9) == uStack_270._1_1_);
    auVar35[10] = -(*(char *)((long)auStack_2c0 + 10) == uStack_270._2_1_);
    auVar35[0xb] = -(*(char *)((long)auStack_2c0 + 0xb) == uStack_270._3_1_);
    auVar35[0xc] = -(*(char *)((long)auStack_2c0 + 0xc) == uStack_270._4_1_);
    auVar35[0xd] = -(*(char *)((long)auStack_2c0 + 0xd) == uStack_270._5_1_);
    auVar35[0xe] = -(*(char *)((long)auStack_2c0 + 0xe) == uStack_270._6_1_);
    auVar35[0xf] = -(*(char *)((long)auStack_2c0 + 0xf) == uStack_270._7_1_);
    auVar35 = auVar35 & auVar36;
    if ((ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) == 0xffff) {
      if (local_2f0 != (ulong *)0xfffffffffffffffe) {
        local_268 = (ulong **)0x16a68f;
        auStack_260._0_8_ = (ulong *)0x16;
        auStack_2c0 = (undefined1  [8])&LAB_0062ad60;
        local_2c8 = &local_268;
                    /* try { // try from 004d27a9 to 004d281a has its CatchHandler @ 004d2a18 */
        auVar18 = (undefined1  [8])FUN_00683ec0(&DAT_00161cc1);
        goto LAB_004d219e;
      }
      puVar30 = ppuVar8[4];
      puVar11 = ppuVar8[5];
      if (puVar11 < puVar30) {
        puVar13 = *ppuVar1;
        while( true ) {
          uVar24 = (ulong)*(byte *)((long)puVar13 + (long)puVar11);
          if (0x3a < uVar24) goto LAB_004d28c8;
          if ((0x100002600U >> (uVar24 & 0x3f) & 1) == 0) break;
          puVar11 = (ulong *)((long)puVar11 + 1);
          ppuVar8[5] = puVar11;
          if (puVar30 == puVar11) goto LAB_004d2295;
        }
        if (uVar24 == 0x3a) {
          ppuVar8[5] = (ulong *)((long)puVar11 + 1);
                    /* try { // try from 004d1b4b to 004d1b5a has its CatchHandler @ 004d29e4 */
          FUN_002f90e0(&local_268);
          local_2f0 = (ulong *)local_268;
          if (local_268 == (ulong **)0xfffffffffffffffe) {
            local_2f0 = (ulong *)0xfffffffffffffffe;
            auVar18 = (undefined1  [8])auStack_260._0_8_;
            puVar13 = local_238;
            goto joined_r0x004d22de;
          }
          local_280 = (ulong *)auStack_260._0_8_;
          local_230 = (ulong *)auStack_260._8_8_;
          puVar11 = puVar30;
          goto LAB_004d198b;
        }
LAB_004d28c8:
        local_2c8 = (ulong *)&DAT_00000006;
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
      }
      else {
LAB_004d2295:
        local_2c8 = (ulong *)0x3;
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
      }
      local_2f0 = (ulong *)0xfffffffffffffffe;
      puVar13 = local_238;
      goto joined_r0x004d22de;
    }
  }
  else {
    if (local_2b8 == (ulong *)&DAT_0000000d) {
      puVar30 = (ulong *)(*(ulong *)((long)auStack_2c0 + 5) ^ 0x736e6f6974617372 |
                         *(ulong *)auStack_2c0 ^ 0x61737265766e6f63);
      if (puVar30 != (ulong *)0x0) goto LAB_004d1ad6;
      if (puVar12 != (ulong *)0xffffffffffffffff) {
        local_268 = (ulong **)0x16a6a5;
        auStack_260._0_8_ = &DAT_0000000d;
        local_2c8 = &local_268;
        auStack_2c0 = (undefined1  [8])&LAB_0062ad60;
                    /* try { // try from 004d2868 to 004d2878 has its CatchHandler @ 004d2958 */
        auVar18 = (undefined1  [8])FUN_00683ec0(&DAT_00161cc1);
        puVar13 = local_238;
        uVar9 = local_238._4_4_;
        goto joined_r0x004d2322;
      }
      puVar30 = ppuVar8[4];
      puVar11 = ppuVar8[5];
      if (puVar30 <= puVar11) {
LAB_004d225c:
        local_2c8 = (ulong *)0x3;
                    /* try { // try from 004d2280 to 004d22cd has its CatchHandler @ 004d2a18 */
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
LAB_004d228d:
        goto LAB_004d245c;
      }
      puVar12 = *ppuVar1;
      while( true ) {
        uVar24 = (ulong)*(byte *)((long)puVar12 + (long)puVar11);
        if (0x3a < uVar24) goto LAB_004d2892;
        if ((0x100002600U >> (uVar24 & 0x3f) & 1) == 0) break;
        puVar11 = (ulong *)((long)puVar11 + 1);
        ppuVar8[5] = puVar11;
        if (puVar30 == puVar11) goto LAB_004d225c;
      }
      if (uVar24 != 0x3a) {
LAB_004d2892:
        local_2c8 = (ulong *)&DAT_00000006;
                    /* try { // try from 004d28b6 to 004d28fd has its CatchHandler @ 004d2a18 */
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
        goto LAB_004d228d;
      }
      ppuVar8[5] = (ulong *)((long)puVar11 + 1);
                    /* try { // try from 004d1c38 to 004d1c47 has its CatchHandler @ 004d29fa */
      FUN_002ff1b0(&local_268);
      puVar11 = (ulong *)auStack_260._0_8_;
      puVar12 = (ulong *)local_268;
      local_188 = (ulong *)auStack_260._8_8_;
      puVar31 = (ulong *)auStack_260._0_8_;
      if (local_268 == (ulong **)0xffffffffffffffff) goto LAB_004d2440;
      goto LAB_004d198b;
    }
    if (local_2b8 != (ulong *)&DAT_00000007) goto LAB_004d1ad6;
    uVar22 = *(uint *)((long)auStack_2c0 + 3) ^ 0x6e6f6973 | *(uint *)auStack_2c0 ^ 0x73726576;
    puVar11 = (ulong *)(ulong)uVar22;
    puVar30 = puVar11;
    if (uVar22 == 0) {
      if (bVar34) {
        local_268 = (ulong **)0x16a476;
        auStack_260._0_8_ = &DAT_00000007;
        local_2c8 = &local_268;
        auStack_2c0 = (undefined1  [8])&LAB_0062ad60;
        auVar18 = (undefined1  [8])FUN_00683ec0(&DAT_00161cc1);
        goto LAB_004d219e;
      }
      puVar11 = ppuVar8[4];
      puVar30 = ppuVar8[5];
      if (puVar11 <= puVar30) {
LAB_004d22e5:
        local_2c8 = (ulong *)0x3;
                    /* try { // try from 004d22ee to 004d22fa has its CatchHandler @ 004d2962 */
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
        goto LAB_004d22fe;
      }
      puVar13 = *ppuVar1;
      while( true ) {
        uVar24 = (ulong)*(byte *)((long)puVar13 + (long)puVar30);
        if (0x3a < uVar24) goto LAB_004d2903;
        if ((0x100002600U >> (uVar24 & 0x3f) & 1) == 0) break;
        puVar30 = (ulong *)((long)puVar30 + 1);
        ppuVar8[5] = puVar30;
        if (puVar11 == puVar30) goto LAB_004d22e5;
      }
      if (uVar24 == 0x3a) {
        ppuVar8[5] = (ulong *)((long)puVar30 + 1);
                    /* try { // try from 004d1bab to 004d1bba has its CatchHandler @ 004d2a0b */
        FUN_002f2ae0(&local_268);
        if ((int)local_268 != 1) {
          local_228 = (ulong *)CONCAT44(local_228._4_4_,local_268._4_4_);
          bVar34 = true;
          goto LAB_004d198b;
        }
        auVar18 = (undefined1  [8])auStack_260._0_8_;
      }
      else {
LAB_004d2903:
        local_2c8 = (ulong *)&DAT_00000006;
                    /* try { // try from 004d290c to 004d2918 has its CatchHandler @ 004d2962 */
        auVar18 = (undefined1  [8])FUN_004e2700(ppuVar8);
      }
      goto LAB_004d22fe;
    }
  }
LAB_004d1ad6:
  auVar18 = (undefined1  [8])FUN_00329580(ppuVar8);
  puVar11 = puVar30;
  puVar13 = local_238;
  if (auVar18 != (undefined1  [8])0x0) goto joined_r0x004d22de;
  goto LAB_004d198b;
code_r0x004d2671:
  local_1d0._0_8_ = puVar13;
  if (puVar13 == local_1d8) goto LAB_004d2689;
  goto LAB_004d2660;
LAB_004d11e0:
  puVar12 = local_178;
  puVar16 = local_208;
  if (local_178 == local_180) goto LAB_004d18ce;
  goto LAB_004d1201;
LAB_004d18ce:
LAB_004d1c7d:
  puVar11 = local_1f8;
  puVar15 = puVar31 + (long)puVar30 * 9;
  puVar12 = puVar31;
  local_2c8 = puVar31;
  local_2b8 = local_1f8;
  puStack_2b0 = puVar15;
  if (puVar30 != (ulong *)0x0) {
    puVar30 = puVar31;
    auStack_2c0 = (undefined1  [8])puVar31;
    do {
      puVar12 = puVar30 + 9;
      if ((ulong *)*puVar30 == (ulong *)0xffffffffffffffff) break;
      local_218 = (ulong *)puVar30[1];
      uVar24 = puVar30[3];
      uVar23 = puVar30[4];
      uVar26 = puVar30[6];
      uVar3 = puVar30[7];
      uVar29 = uVar3;
      if (uVar26 == 0xffffffffffffffff) {
        uVar29 = 0;
      }
                    /* try { // try from 004d1d33 to 004d1d4e has its CatchHandler @ 004d2b65 */
      local_278 = (ulong *)*puVar30;
      FUN_004da650(&local_118,local_218,puVar30[2],uVar23,puVar30[5],uVar29,puVar30[8]);
      if (uVar26 - 1 < 0xfffffffffffffffe) {
        (*(code *)PTR_free_00713af8)(uVar3);
      }
      if (uVar24 != 0) {
        (*(code *)PTR_free_00713af8)(uVar23);
      }
      if (local_278 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(local_218);
      }
      puVar30 = puVar12;
    } while (puVar12 != puVar15);
  }
  puVar7 = PTR_free_00713af8;
  auStack_2c0 = (undefined1  [8])puVar12;
  if (puVar15 != puVar12) {
    uVar24 = (ulong)((long)puVar15 - (long)puVar12) / 0x48;
    puVar12 = puVar12 + 7;
    do {
      if (puVar12[-7] != 0) {
        (*(code *)puVar7)(puVar12[-6]);
      }
      if (puVar12[-4] != 0) {
        (*(code *)puVar7)(puVar12[-3]);
      }
      if (0 < (long)puVar12[-1]) {
        (*(code *)puVar7)(*puVar12);
      }
      puVar12 = puVar12 + 9;
      uVar24 = uVar24 - 1;
    } while (uVar24 != 0);
  }
  if (puVar11 != (ulong *)0x0) {
    (*(code *)PTR_free_00713af8)(puVar31);
  }
  lVar14 = local_1b8;
  if (local_88 == (ulong *)0xffffffffffffffff) {
    if (local_a0 == (ulong *)0xffffffffffffffff) {
LAB_004d1eda:
      local_2c8 = (ulong *)0xffffffffffffffff;
    }
    else {
      lVar27 = FUN_004db810(puStack_e0,local_d8,local_98,local_90);
      if ((lVar27 == 0) || (*(long *)(lVar27 + 0x128) == -1)) goto LAB_004d1eda;
                    /* try { // try from 004d1e80 to 004d1e89 has its CatchHandler @ 004d2a3c */
      FUN_006521e0(&local_2c8,*(undefined8 *)(lVar27 + 0x130),*(undefined8 *)(lVar27 + 0x138));
    }
    local_78 = local_2b8;
    local_88 = local_2c8;
    local_80 = (ulong *)auStack_2c0;
  }
  goto LAB_004d17da;
LAB_004d2440:
  auVar18 = (undefined1  [8])auStack_260._0_8_;
LAB_004d245c:
  puVar11 = puVar30;
LAB_004d245f:
  puVar31 = (ulong *)auVar18;
  bVar34 = true;
  puVar30 = local_280;
LAB_004d2467:
  puVar19 = (undefined1 *)((long)local_2f0 + -1);
  puVar12 = (ulong *)0xffffffffffffffff;
  local_248 = (ulong *)CONCAT71((int7)((ulong)puVar19 >> 8),
                                puVar19 < (undefined1 *)0xfffffffffffffffd);
  puStack_240 = puVar11;
  if ((bool)(puVar19 < (undefined1 *)0xfffffffffffffffd & bVar34)) {
    local_248 = (ulong *)(*(code *)PTR_free_00713af8)(puVar30);
    puStack_240 = puVar11;
  }
LAB_004d2488:
  local_1c0 = local_1c0 + '\x01';
  local_238 = (ulong *)CONCAT44(local_238._4_4_,local_228._0_4_);
                    /* try { // try from 004d24cd to 004d24d9 has its CatchHandler @ 004d2a65 */
  local_268 = (ulong **)puVar12;
  auStack_260._0_8_ = puVar31;
  auStack_260._8_8_ = puVar15;
  puStack_250 = puVar16;
  puVar31 = (ulong *)FUN_004e3830(&local_1f8);
  puVar11 = (ulong *)auStack_260._0_8_;
  puVar12 = (ulong *)local_268;
  local_298 = local_238;
  local_2a8 = local_248;
  puStack_2a0 = puStack_240;
  local_2b8 = (ulong *)auStack_260._8_8_;
  puStack_2b0 = puStack_250;
  local_2c8 = (ulong *)local_268;
  auStack_2c0 = (undefined1  [8])auStack_260._0_8_;
  auVar4._8_8_ = auStack_260._8_8_;
  auVar4._0_8_ = auStack_260._0_8_;
  puStack_290 = puVar31;
  if (local_268 == (ulong **)0xffffffffffffffff) {
    puVar12 = (ulong *)0xffffffffffffffff;
    if (puVar31 != (ulong *)0x0) {
                    /* try { // try from 004d25c2 to 004d25cb has its CatchHandler @ 004d2aad */
      FUN_00281080(&puStack_290);
      auVar4._8_8_ = local_2b8;
      auVar4._0_8_ = auStack_2c0;
    }
  }
  else if (puVar31 == (ulong *)0x0) {
LAB_004d2581:
    local_148 = (ulong *)auStack_260._8_8_;
    puStack_140 = puStack_250;
    local_138 = local_248;
    puStack_130 = puStack_240;
    local_128 = local_238;
    puVar12 = (ulong *)local_268;
    puVar11 = (ulong *)auStack_260._0_8_;
    local_2c8 = (ulong *)local_268;
    puStack_2b0 = puStack_250;
    local_2a8 = local_248;
    puStack_2a0 = puStack_240;
    local_298 = local_238;
    auVar4 = auStack_260;
  }
  else {
    if (0 < (long)puStack_250) {
      (*(code *)PTR_free_00713af8)(local_248);
    }
    auVar18 = auStack_2c0;
    if (local_2b8 != (ulong *)0x0) {
      puVar11 = local_2b8;
      auVar33 = auStack_2c0;
      do {
        FUN_0027e380(auVar33);
        auVar33 = (undefined1  [8])((long)auVar33 + 0x280);
        puVar11 = (ulong *)((long)puVar11 + -1);
      } while (puVar11 != (ulong *)0x0);
    }
LAB_004d2567:
    if (puVar12 != (ulong *)0x0) {
      (*(code *)PTR_free_00713af8)(auVar18);
    }
    puVar12 = (ulong *)0xffffffffffffffff;
    puVar11 = puVar31;
    auVar4 = _auStack_2c0;
  }
LAB_004d25cc:
  puVar15 = local_138;
  puVar30 = puStack_140;
  puVar31 = local_148;
  if (puVar12 == (ulong *)0xffffffffffffffff) {
LAB_004d273a:
    _auStack_2c0 = auVar4;
    puVar13 = (ulong *)FUN_0021b8c0(puVar11);
    goto LAB_004d1083;
  }
  local_238 = local_128;
  local_248 = local_138;
  puStack_240 = puStack_130;
  auStack_260._8_8_ = local_148;
  puStack_250 = puStack_140;
  puVar13 = (ulong *)local_1d0._0_8_;
  local_268 = (ulong **)puVar12;
  auStack_260._0_8_ = puVar11;
  _auStack_2c0 = auVar4;
  if ((ulong)local_1d0._0_8_ < local_1d8) {
LAB_004d2660:
    puVar13 = (ulong *)((long)puVar13 + 1);
    uVar24 = (ulong)*(byte *)((local_1e0 - 1) + (long)puVar13);
    if ((uVar24 < 0x21) && ((0x100002600U >> (uVar24 & 0x3f) & 1) != 0)) goto code_r0x004d2671;
    local_2c8 = (ulong *)0x16;
                    /* try { // try from 004d26ac to 004d26bd has its CatchHandler @ 004d2a25 */
    puVar13 = (ulong *)FUN_004e2700(&local_1f8);
    local_268 = (ulong **)0xffffffffffffffff;
    auStack_260._0_8_ = puVar13;
    if (0 < (long)puVar30) {
      (*(code *)PTR_free_00713af8)(puVar15);
    }
    if (puVar31 != (ulong *)0x0) {
      puVar30 = puVar11;
      do {
        FUN_0027e380(puVar30);
        puVar30 = puVar30 + 0x50;
        puVar31 = (ulong *)((long)puVar31 + -1);
      } while (puVar31 != (ulong *)0x0);
    }
    if (puVar12 != (ulong *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar11);
    }
    goto LAB_004d109a;
  }
LAB_004d2689:
  if (local_1f8 != (ulong *)0x0) goto LAB_004d10b0;
LAB_004d10be:
  puVar13 = puStack_240;
  puVar15 = local_248;
  puVar30 = puStack_250;
  puVar31 = (ulong *)auStack_260._8_8_;
  if (puVar12 != (ulong *)0xffffffffffffffff) {
    if ((int)local_238 - 1U < 2) {
      if (0 < (long)local_a0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      puVar16 = puStack_e0;
      local_a0 = puVar30;
      local_98 = puVar15;
      local_90 = puVar13;
      if (local_d8 != (ulong *)0x0) {
        puVar30 = local_d8;
        puVar15 = puStack_e0;
        do {
          FUN_0027e380(puVar15);
          puVar15 = puVar15 + 0x50;
          puVar30 = (ulong *)((long)puVar30 + -1);
        } while (puVar30 != (ulong *)0x0);
      }
      if (local_e8 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(puVar16);
      }
      local_d8 = puVar31;
      local_1f8 = (ulong *)0x0;
      puStack_1f0 = (ulong *)&DAT_00000008;
      local_1e8 = (ulong *)0x0;
      local_e8 = puVar12;
      puStack_e0 = puVar11;
      if (puVar31 != (ulong *)0x0) {
        local_180 = puVar11 + (long)puVar31 * 0x50;
        puVar31 = (ulong *)&DAT_00000008;
        puVar30 = (ulong *)0x0;
        puVar12 = puVar11;
LAB_004d1201:
        local_228 = puVar12;
        if (puVar12[0x4c] == 0) {
                    /* try { // try from 004d1240 to 004d1249 has its CatchHandler @ 004d2b56 */
          FUN_006580b0(&local_2c8,puVar12[0xd],puVar12[0xe]);
          puVar12 = local_208;
          puVar15 = local_b0;
          puVar13 = local_a8;
          if ((uint)local_2c8 == 0) {
            local_228[0x4c] = 0;
            uVar24 = local_228[0x22];
          }
          else {
            iVar20 = (int)(uint)local_2c8 >> 0xd;
            iVar25 = iVar20 + -1;
            iVar21 = 0;
            if (iVar20 < 1) {
              iVar21 = (1U - iVar20) / 400 + 1;
              iVar25 = iVar25 + iVar21 * 400;
              iVar21 = iVar21 * -0x23ab1;
            }
            uVar24 = ((ulong)auStack_2c0 & 0xffffffff) / 1000000 +
                     ((long)(int)(((((uint)local_2c8 >> 4 & 0x1ff) + iVar21) - iVar25 / 100) +
                                  (iVar25 * 0x5b5 >> 2) + (iVar25 / 100 >> 2) + -0xaf93b) * 0x15180
                     + ((ulong)local_2c8 >> 0x20)) * 1000;
            if ((long)uVar24 < 1) {
              uVar24 = 0;
            }
            local_228[0x4c] = uVar24;
            uVar24 = local_228[0x22];
          }
        }
        else {
          uVar24 = puVar12[0x22];
          puVar12 = local_208;
          puVar15 = local_b0;
          puVar13 = local_a8;
        }
        local_208 = puVar16;
        local_b0 = puVar15;
        local_a8 = puVar13;
        if (uVar24 == 0xffffffffffffffff) {
          if (local_b8 == (ulong *)0xffffffffffffffff) {
            puVar13 = (ulong *)0xffffffffffffffff;
          }
          else {
            if (puVar13 == (ulong *)0x0) {
              local_208 = (ulong *)0x1;
            }
            else {
              local_208 = puVar12;
              puVar12 = (ulong *)(*(code *)PTR_malloc_00713ae0)(puVar13);
              if (puVar12 == (ulong *)0x0) {
                    /* try { // try from 004d2932 to 004d293e has its CatchHandler @ 004d2aa8 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar13);
              }
              local_208 = puVar12;
              (*(code *)PTR_memcpy_00713ae8)(puVar12,puVar15,puVar13);
              if (0 < (long)local_228[0x22]) {
                (*(code *)PTR_free_00713af8)(local_228[0x23]);
              }
            }
            local_200 = puVar13;
          }
          local_228[0x22] = (ulong)puVar13;
          local_228[0x23] = (ulong)local_208;
          local_228[0x24] = (ulong)local_200;
        }
        uVar24 = local_228[0x1e];
        if (uVar24 == 0) {
          lVar14 = 0;
          uVar23 = 0;
          lVar27 = 0;
        }
        else {
          uVar23 = local_228[0x1b];
          uVar26 = 0;
          if (uVar23 <= local_228[0x1d]) {
            uVar26 = uVar23;
          }
          lVar14 = local_228[0x1d] - uVar26;
          lVar27 = uVar24 - (uVar23 - lVar14);
          if (uVar24 < uVar23 - lVar14 || lVar27 == 0) {
            uVar23 = uVar24 + lVar14;
            lVar27 = 0;
          }
        }
        local_178 = local_228 + 0x50;
        local_1a0 = (ulong *)local_228[0x1c];
        puVar12 = local_1a0 + lVar14 * 3;
        puVar15 = local_1a0 + uVar23 * 3;
        local_278 = local_1a0 + lVar27 * 3;
        puVar13 = (ulong *)((long)puVar30 * 0x48);
        puVar16 = local_230;
        do {
          local_230 = puVar16;
          if (puVar12 == puVar15) {
            bVar34 = local_1a0 == local_278;
            puVar12 = local_1a0;
            local_2e8 = puVar15;
            local_1a0 = puVar15;
            if (bVar34) goto LAB_004d11e0;
          }
          else {
            local_2e8 = local_278;
            local_278 = puVar15;
          }
          puVar15 = (ulong *)puVar12[2];
          puVar32 = (ulong *)0x1;
          lVar14 = 1;
          local_280 = puVar13;
          local_218 = puVar12;
          if (puVar15 != (ulong *)0x0) {
            uVar24 = puVar12[1];
            lVar14 = (*(code *)PTR_malloc_00713ae0)(puVar15);
            if (lVar14 == 0) {
                    /* try { // try from 004d23de to 004d23ea has its CatchHandler @ 004d2c11 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,puVar15);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar24,puVar15);
          }
          puVar12 = (ulong *)local_228[2];
          if (puVar12 != (ulong *)0x0) {
            uVar24 = local_228[1];
            puVar32 = (ulong *)(*(code *)PTR_malloc_00713ae0)(puVar12);
            if (puVar32 == (ulong *)0x0) {
                    /* try { // try from 004d23cc to 004d23d8 has its CatchHandler @ 004d2c18 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,puVar12);
            }
            (*(code *)PTR_memcpy_00713ae8)(puVar32,uVar24,puVar12);
          }
          if (local_228[0x25] == 0xffffffffffffffff) {
            puVar17 = (ulong *)0xffffffffffffffff;
            puVar16 = local_230;
          }
          else {
            puVar17 = (ulong *)local_228[0x27];
            if (puVar17 == (ulong *)0x0) {
              puVar11 = (ulong *)0x0;
              puVar17 = (ulong *)0x0;
              puVar16 = (ulong *)0x1;
            }
            else {
              uVar24 = local_228[0x26];
              local_230 = puVar15;
              puVar16 = (ulong *)(*(code *)PTR_malloc_00713ae0)(puVar17);
              if (puVar16 == (ulong *)0x0) {
                    /* try { // try from 004d23f0 to 004d23fc has its CatchHandler @ 004d2be0 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,puVar17);
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar16,uVar24,puVar17);
              puVar11 = puVar17;
              puVar15 = local_230;
            }
          }
          puVar13 = local_280;
          local_2c8 = puVar15;
          auStack_2c0 = (undefined1  [8])lVar14;
          local_2b8 = puVar15;
          puStack_2b0 = puVar12;
          local_2a8 = puVar32;
          puStack_2a0 = puVar12;
          local_298 = puVar17;
          puStack_290 = puVar16;
          local_288 = puVar11;
          if (puVar30 == local_1f8) {
                    /* try { // try from 004d170a to 004d1716 has its CatchHandler @ 004d2c00 */
            FUN_004ea390(&local_1f8);
            puVar31 = puStack_1f0;
          }
          puVar15 = local_278;
          puVar12 = local_218 + 3;
          *(ulong **)((long)(puVar31 + 8) + (long)puVar13) = local_288;
          *(undefined8 *)((long)(puVar31 + 6) + (long)puVar13) = local_298;
          ((undefined8 *)((long)(puVar31 + 6) + (long)puVar13))[1] = puStack_290;
          *(undefined8 *)((long)(puVar31 + 4) + (long)puVar13) = local_2a8;
          ((undefined8 *)((long)(puVar31 + 4) + (long)puVar13))[1] = puStack_2a0;
          *(undefined8 *)((long)(puVar31 + 2) + (long)puVar13) = local_2b8;
          ((undefined8 *)((long)(puVar31 + 2) + (long)puVar13))[1] = puStack_2b0;
          *(undefined8 *)((long)puVar31 + (long)puVar13) = local_2c8;
          ((undefined8 *)((long)puVar31 + (long)puVar13))[1] = auStack_2c0;
          puVar30 = (ulong *)((long)puVar30 + 1);
          puVar13 = puVar13 + 9;
          local_278 = local_2e8;
          local_1e8 = puVar30;
        } while( true );
      }
      puVar31 = (ulong *)&DAT_00000008;
      puVar30 = (ulong *)0x0;
      goto LAB_004d1c7d;
    }
    if (0 < (long)puStack_250) {
      (*(code *)PTR_free_00713af8)(local_248);
    }
    if (puVar31 != (ulong *)0x0) {
      puVar30 = puVar11;
      do {
        FUN_0027e380(puVar30);
        puVar30 = puVar30 + 0x50;
        puVar31 = (ulong *)((long)puVar31 + -1);
      } while (puVar31 != (ulong *)0x0);
    }
    lVar14 = local_1b8;
    if (puVar12 != (ulong *)0x0) {
      (*(code *)PTR_free_00713af8)(puVar11);
    }
    goto LAB_004d17da;
  }
LAB_004d173d:
  if (*puVar11 == 1) {
    uVar24 = puVar11[1];
    if ((1 < ((uint)uVar24 & 3) - 2) && ((uVar24 & 3) != 0)) {
                    /* try { // try from 004d17c6 to 004d17c8 has its CatchHandler @ 004d2a58 */
      (**(code **)(uVar24 + 0x17))(uVar24 - 1);
    }
  }
  else if ((*puVar11 == 0) && (puVar11[2] != 0)) {
    (*(code *)PTR_free_00713af8)(puVar11[1]);
  }
  (*(code *)PTR_free_00713af8)(puVar11);
  lVar14 = local_1b8;
LAB_004d17da:
  if (lVar14 != 0) {
    (*(code *)PTR_free_00713af8)(local_1b0);
  }
LAB_004d17ed:
  (*(code *)PTR_memcpy_00713ae8)(local_1a8,&local_118,0xe8);
  if (local_198 != 0) {
    (*(code *)PTR_free_00713af8)(local_190);
  }
  return;
}

