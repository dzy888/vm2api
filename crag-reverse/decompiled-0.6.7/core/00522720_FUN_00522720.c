// FUN_00522720

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00522720(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  long lVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  undefined4 uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  uint uVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  undefined8 uVar19;
  long lVar20;
  long in_FS_OFFSET;
  undefined1 auVar21 [12];
  long *local_278;
  undefined1 local_259;
  undefined1 (*local_258) [16];
  long *plStack_250;
  ulong local_248;
  long lStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  char *local_220;
  long *local_218;
  undefined8 local_208;
  long *plStack_200;
  ulong local_1f8;
  undefined1 (*pauStack_1f0) [16];
  long *local_1e8;
  ulong uStack_1e0;
  long local_1d8;
  long *local_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined *local_1c0;
  long *plStack_1b8;
  ulong local_1b0;
  long lStack_1a8;
  undefined1 local_1a0 [16];
  long local_190;
  undefined1 local_188;
  ulong local_178;
  long local_170;
  ulong local_168;
  undefined8 local_160;
  ulong local_158;
  ulong local_150;
  undefined1 local_148 [16];
  char local_138;
  long *local_130;
  long local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 (*local_110) [16];
  long *plStack_108;
  ulong local_100;
  long lStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined1 (*local_d8) [16];
  long *plStack_d0;
  ulong local_c8;
  long lStack_c0;
  undefined1 local_b8 [16];
  ulong local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_80;
  ulong local_78;
  ulong local_70;
  long *local_68;
  undefined1 local_60;
  ulong local_58;
  long lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar9 = FUN_005f8670(param_2,param_3);
  if (((uVar9 != 0) && (1 < ((uint)uVar9 & 3) - 2)) && ((uVar9 & 3) != 0)) {
    (**(code **)(uVar9 + 0x17))(uVar9 - 1);
  }
  FUN_006c1ed0(&local_128,param_2,param_3,"cooldowns.v1.json",0x11);
  uVar19 = local_120;
                    /* try { // try from 00522795 to 005227a4 has its CatchHandler @ 00523d25 */
  FUN_006d2cd0(&local_80,local_120,local_118);
  if (local_80 == -1) {
    uVar16 = (uint)local_78 & 3;
    switch(uVar16) {
    case 0:
      cVar7 = *(char *)(local_78 + 0x10);
      break;
    case 1:
      cVar7 = *(char *)(local_78 + 0x1f);
      break;
    case 2:
                    /* try { // try from 00522bc2 to 00522c82 has its CatchHandler @ 00523c6d */
      cVar7 = (**(code **)(PTR_PTR_00715df0 + 8))(local_78 >> 0x20);
      break;
    case 3:
      cVar7 = (char)(local_78 >> 0x20);
    }
    if (cVar7 != '\0') {
      param_1[1] = local_78;
      *param_1 = 0xffffffffffffffff;
      if (local_128 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(uVar19);
      return;
    }
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
                    /* try { // try from 00523a04 to 00523a08 has its CatchHandler @ 00523b93 */
      local_b8 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
    local_d8 = (undefined1 (*) [16])PTR_DAT_00711c58;
    plStack_d0 = _DAT_00711c60;
    local_c8 = _DAT_00711c68;
    lStack_c0 = DAT_00711c70;
    if ((1 < uVar16 - 2) && ((local_78 & 3) != 0)) {
      (**(code **)(local_78 + 0x17))(local_78 - 1);
    }
    goto LAB_00522a36;
  }
  local_158 = local_78;
  local_150 = local_70;
  local_170 = 0;
  local_148 = (undefined1  [16])0x0;
  local_168 = 1;
  local_160 = 0;
  local_138 = -0x80;
  uVar9 = local_78;
  if (local_70 != 0) {
    uVar10 = 0;
    uVar13 = 0x2600;
    do {
      bVar3 = *(byte *)(local_78 + uVar10);
      if ((0x20 < (ulong)bVar3) || ((0x100002600U >> ((ulong)bVar3 & 0x3f) & 1) == 0)) {
        if (bVar3 != 0x5b) {
          if (bVar3 == 0x7b) {
            local_138 = '\x7f';
            local_148._0_8_ = uVar10 + 1;
            local_68 = &local_170;
            local_60 = 1;
            bVar6 = false;
            pauVar14 = (undefined1 (*) [16])0x0;
            goto LAB_00522cf0;
          }
                    /* try { // try from 00523a25 to 00523a4d has its CatchHandler @ 00523c72 */
          plVar12 = (long *)FUN_004e30e0(&local_170,&local_259,&DAT_007059d8);
          goto LAB_00523a41;
        }
        local_138 = '\x7f';
        local_148._0_8_ = uVar10 + 1;
        local_258 = (undefined1 (*) [16])&local_170;
        plStack_250 = (long *)CONCAT71(plStack_250._1_7_,1);
                    /* try { // try from 00522f21 to 00523034 has its CatchHandler @ 00523c72 */
        FUN_002cd610(&local_208,&local_258);
        if ((char)local_208 == '\x01') {
LAB_00523035:
          local_208 = (undefined1 (*) [16])0x0;
        }
        else {
          if (local_208._1_1_ != '\x01') {
            uVar19 = 0;
LAB_00523022:
            plStack_200 = (long *)FUN_0064ece0(uVar19,&
                                                  PTR_s_struct_CooldownFileV1_with_2_ele_00705188,
                                               &DAT_00704090);
            goto LAB_00523035;
          }
          FUN_002f2ae0(&local_208,local_258);
          if ((int)local_208 == 1) goto LAB_00523035;
          uVar13 = local_208._4_4_;
          FUN_002cd610(&local_208,&local_258);
          if ((char)local_208 == '\x01') goto LAB_00523035;
          uVar19 = 1;
          if (local_208._1_1_ != '\x01') goto LAB_00523022;
          FUN_00304820(&local_208,local_258);
          if (local_208 == (undefined1 (*) [16])0x0) goto LAB_00523035;
          local_98 = local_1e8;
          uStack_90 = uStack_1e0;
          local_a8 = local_1f8;
          lStack_a0 = (long)pauStack_1f0;
        }
        local_138 = local_138 + '\x01';
        local_248 = local_a8;
        lStack_240 = lStack_a0;
        local_238 = local_98;
        uStack_230 = uStack_90;
                    /* try { // try from 00523068 to 00523074 has its CatchHandler @ 00523c56 */
        local_258 = local_208;
        plStack_250 = plStack_200;
        local_228 = uVar13;
        plVar12 = (long *)FUN_004e38d0(&local_170);
        plVar11 = plStack_250;
        pauVar14 = local_258;
        local_1d8 = CONCAT44(uStack_224,local_228);
        local_1e8 = (long *)local_238;
        uStack_1e0 = uStack_230;
        local_1f8 = local_248;
        pauStack_1f0 = (undefined1 (*) [16])lStack_240;
        local_208 = local_258;
        plStack_200 = plStack_250;
        local_1d0 = plVar12;
        if (local_258 == (undefined1 (*) [16])0x0) {
          goto LAB_005231db;
        }
        if (plVar12 == (long *)0x0) goto LAB_00523693;
        if (plStack_250 != (long *)0x0) {
          local_178 = local_78;
          if (lStack_240 != 0) {
            auVar2 = *local_258;
            pauVar17 = local_258 + 1;
            uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
            lVar20 = lStack_240;
            pauVar15 = local_258;
            do {
              if ((short)uVar16 == 0) {
                do {
                  auVar2 = *pauVar17;
                  pauVar15 = pauVar15 + -0x80;
                  pauVar17 = pauVar17 + 1;
                  uVar16 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
                } while (uVar16 == 0);
              }
              iVar5 = 0;
              for (uVar8 = uVar16; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                iVar5 = iVar5 + 1;
              }
              uVar8 = iVar5 << 7;
              if (*(long *)((long)pauVar15 + (-0x80 - (ulong)uVar8)) != 0) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x78 - (ulong)uVar8)));
              }
              lVar4 = *(long *)((long)pauVar15 + (-0x30 - (ulong)uVar8));
              if ((lVar4 != 0) && (lVar4 * 0x21 != -0x31)) {
                (*(code *)PTR_free_00713af8)
                          (*(long *)((long)pauVar15 + (-0x38 - (ulong)uVar8)) + lVar4 * -0x20 +
                           -0x20);
              }
              if (0 < *(long *)((long)pauVar15 + (-0x68 - (ulong)uVar8))) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x60 - (ulong)uVar8)));
              }
              if (0 < *(long *)((long)pauVar15 + (-0x50 - (ulong)uVar8))) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x48 - (ulong)uVar8)));
              }
              uVar16 = uVar16 - 1 & uVar16;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          if ((long)plVar11 * 0x81 != -0x91) {
            (*(code *)PTR_free_00713af8)(pauVar14 + (long)plVar11 * -8 + -8);
            pauVar14 = (undefined1 (*) [16])0x0;
            uVar9 = local_178;
            goto LAB_00523741;
          }
          uVar9 = local_178;
          plVar11 = plVar12;
LAB_005231db:
          if (plVar12 != (long *)0x0 && pauVar14 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 005231f7 to 005231fb has its CatchHandler @ 00523c72 */
            FUN_00281080(&local_1d0);
          }
          goto LAB_005236f4;
        }
        goto LAB_005236f8;
      }
      uVar10 = uVar10 + 1;
      local_148._0_8_ = uVar10;
    } while (local_70 != uVar10);
  }
  local_208 = (undefined1 (*) [16])&DAT_00000005;
                    /* try { // try from 00522865 to 00522879 has its CatchHandler @ 00523c72 */
  plStack_108 = (long *)FUN_004e2700(&local_170,&local_208);
LAB_0052287a:
  local_110 = (undefined1 (*) [16])0x0;
  goto LAB_0052288e;
  while( true ) {
    plVar11 = (long *)FUN_00329580(plVar12);
    if (plVar11 != (long *)0x0) break;
LAB_00522cf0:
                    /* try { // try from 00522cf0 to 00522df3 has its CatchHandler @ 00523c92 */
    FUN_002cd880(&local_208,&local_68);
    plVar12 = local_68;
    local_258 = pauVar14;
    plStack_250 = local_278;
    if ((char)local_208 == '\x01') {
      plVar11 = plStack_200;
      break;
    }
    if (local_208._1_1_ != '\x01') {
      if (bVar6) {
        if (pauVar14 == (undefined1 (*) [16])0x0) {
          local_220 = "accounts";
          local_218 = (long *)&DAT_00000008;
          local_208 = (undefined1 (*) [16])&local_220;
          plStack_200 = (long *)&LAB_0062ad60;
                    /* try { // try from 0052349c to 005234af has its CatchHandler @ 00523c72 */
          local_278 = (long *)FUN_00683ec0(&DAT_00161957,&local_208);
          pauVar14 = (undefined1 (*) [16])0x0;
        }
        else {
          local_98 = local_238;
          uStack_90 = uStack_230;
          local_a8 = local_248;
          lStack_a0 = lStack_240;
        }
        goto LAB_005234fc;
      }
      local_220 = "version";
      local_218 = (long *)&DAT_00000007;
      local_208 = (undefined1 (*) [16])&local_220;
      plStack_200 = (long *)&LAB_0062ad60;
                    /* try { // try from 005232fb to 0052330e has its CatchHandler @ 00523c13 */
      plVar11 = (long *)FUN_00683ec0(&DAT_00161957,&local_208);
      break;
    }
    plVar1 = local_68 + 3;
    local_68[5] = local_68[5] + 1;
    plVar12[2] = 0;
    FUN_00687f00(&local_208,plVar1,plVar12);
    plVar11 = plStack_200;
    if (local_208 == (undefined1 (*) [16])0x2) break;
    if (local_1f8 == 8) {
      if (*plStack_200 == 0x73746e756f636361) {
        if (pauVar14 != (undefined1 (*) [16])0x0) {
          local_220 = "accounts";
          local_218 = (long *)&DAT_00000008;
          local_208 = (undefined1 (*) [16])&local_220;
          plStack_200 = (long *)&LAB_0062ad60;
                    /* try { // try from 00523a9b to 00523aae has its CatchHandler @ 00523b8b */
          plVar11 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_208);
          lVar20 = lStack_240;
          goto joined_r0x00523ac0;
        }
        uVar10 = plVar12[5];
        if (uVar10 < (ulong)plVar12[4]) {
          lVar20 = *plVar1;
          while( true ) {
            uVar18 = (ulong)*(byte *)(lVar20 + uVar10);
            if (0x3a < uVar18) goto LAB_00523b4f;
            if ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0) break;
            uVar10 = uVar10 + 1;
            plVar12[5] = uVar10;
            if (plVar12[4] == uVar10) goto LAB_0052397e;
          }
          if (uVar18 == 0x3a) {
            plVar12[5] = uVar10 + 1;
                    /* try { // try from 00522ea7 to 00522eb6 has its CatchHandler @ 00523c04 */
            FUN_00304820(&local_208,plVar12);
            local_278 = plStack_200;
            if (local_208 != (undefined1 (*) [16])0x0) {
              local_238 = local_1e8;
              uStack_230 = uStack_1e0;
              local_248 = local_1f8;
              lStack_240 = (long)pauStack_1f0;
              pauVar14 = local_208;
              goto LAB_00522cf0;
            }
          }
          else {
LAB_00523b4f:
            local_220 = (char *)0x6;
                    /* try { // try from 00523b6c to 00523b80 has its CatchHandler @ 00523c13 */
            local_278 = (long *)FUN_004e2700(plVar12,&local_220);
          }
        }
        else {
LAB_0052397e:
          local_220 = (char *)0x3;
                    /* try { // try from 0052399b to 005239af has its CatchHandler @ 00523c13 */
          local_278 = (long *)FUN_004e2700(plVar12,&local_220);
        }
        pauVar14 = (undefined1 (*) [16])0x0;
        goto LAB_005234fc;
      }
    }
    else if ((local_1f8 == 7) &&
            (*(int *)((long)plStack_200 + 3) == 0x6e6f6973 && (int)*plStack_200 == 0x73726576)) {
      if (bVar6) {
        local_220 = "version";
        local_218 = (long *)&DAT_00000007;
        local_208 = (undefined1 (*) [16])&local_220;
        plStack_200 = (long *)&LAB_0062ad60;
                    /* try { // try from 00523b10 to 00523b23 has its CatchHandler @ 00523c13 */
        plVar11 = (long *)FUN_00683ec0(&DAT_00161cc1,&local_208);
        break;
      }
      uVar10 = plVar12[5];
      if (uVar10 < (ulong)plVar12[4]) {
        lVar20 = *plVar1;
        while( true ) {
          uVar18 = (ulong)*(byte *)(lVar20 + uVar10);
          if (0x3a < uVar18) goto LAB_00523b2e;
          if ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0) break;
          uVar10 = uVar10 + 1;
          plVar12[5] = uVar10;
          if (plVar12[4] == uVar10) goto LAB_005234b8;
        }
        if (uVar18 == 0x3a) {
          plVar12[5] = uVar10 + 1;
                    /* try { // try from 00522e1b to 00522e27 has its CatchHandler @ 00523c11 */
          FUN_002f2ae0(&local_220,plVar12);
          if ((int)local_220 == 1) {
            plVar11 = local_218;
            break;
          }
          local_130 = (long *)CONCAT44(local_130._4_4_,local_220._4_4_);
          bVar6 = true;
          goto LAB_00522cf0;
        }
LAB_00523b2e:
        local_208 = (undefined1 (*) [16])&DAT_00000006;
                    /* try { // try from 00523b3a to 00523b49 has its CatchHandler @ 00523bff */
        plVar11 = (long *)FUN_004e2700(plVar12,&local_208);
      }
      else {
LAB_005234b8:
        local_208 = (undefined1 (*) [16])0x3;
                    /* try { // try from 005234c4 to 005234d3 has its CatchHandler @ 00523bff */
        plVar11 = (long *)FUN_004e2700(plVar12,&local_208);
      }
      break;
    }
  }
  if (pauVar14 == (undefined1 (*) [16])0x0) {
LAB_005234f9:
    pauVar14 = (undefined1 (*) [16])0x0;
    local_278 = plVar11;
  }
  else {
    lVar20 = lStack_240;
joined_r0x00523ac0:
    if (local_278 == (long *)0x0) goto LAB_005234f9;
    lStack_240 = lVar20;
    if (lVar20 != 0) {
      auVar2 = *pauVar14;
      pauVar17 = pauVar14 + 1;
      uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
      local_178 = local_78;
      pauVar15 = pauVar14;
      do {
        if ((short)uVar16 == 0) {
          do {
            auVar2 = *pauVar17;
            pauVar15 = pauVar15 + -0x80;
            pauVar17 = pauVar17 + 1;
            uVar16 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar16 == 0);
        }
        iVar5 = 0;
        for (uVar8 = uVar16; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          iVar5 = iVar5 + 1;
        }
        uVar8 = iVar5 << 7;
        if (*(long *)((long)pauVar15 + (-0x80 - (ulong)uVar8)) != 0) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x78 - (ulong)uVar8)));
        }
        lVar4 = *(long *)((long)pauVar15 + (-0x30 - (ulong)uVar8));
        if ((lVar4 != 0) && (lVar4 * 0x21 != -0x31)) {
          (*(code *)PTR_free_00713af8)
                    (*(long *)((long)pauVar15 + (-0x38 - (ulong)uVar8)) + lVar4 * -0x20 + -0x20);
        }
        if (0 < *(long *)((long)pauVar15 + (-0x68 - (ulong)uVar8))) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x60 - (ulong)uVar8)));
        }
        if (0 < *(long *)((long)pauVar15 + (-0x50 - (ulong)uVar8))) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x48 - (ulong)uVar8)));
        }
        uVar16 = uVar16 - 1 & uVar16;
        lVar20 = lVar20 + -1;
        uVar9 = local_178;
      } while (lVar20 != 0);
    }
    if ((long)local_278 * 0x81 != -0x91) {
      (*(code *)PTR_free_00713af8)(pauVar14 + (long)local_278 * -8 + -8);
    }
    pauVar14 = (undefined1 (*) [16])0x0;
    local_278 = plVar11;
  }
LAB_005234fc:
  local_138 = local_138 + '\x01';
  local_248 = local_a8;
  lStack_240 = lStack_a0;
  local_238 = local_98;
  uStack_230 = uStack_90;
  local_228 = local_130._0_4_;
                    /* try { // try from 00523534 to 00523540 has its CatchHandler @ 00523c44 */
  local_258 = pauVar14;
  plStack_250 = local_278;
  plVar12 = (long *)FUN_004e3830(&local_170);
  pauVar14 = local_258;
  local_1d8 = CONCAT44(uStack_224,local_228);
  local_1e8 = (long *)local_238;
  uStack_1e0 = uStack_230;
  local_1f8 = local_248;
  pauStack_1f0 = (undefined1 (*) [16])lStack_240;
  local_208 = local_258;
  plStack_200 = plStack_250;
  local_1d0 = plVar12;
  if (local_258 == (undefined1 (*) [16])0x0) {
    plVar11 = plStack_250;
LAB_005236d7:
    if (plVar12 != (long *)0x0 && pauVar14 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 005236ef to 005236f3 has its CatchHandler @ 00523c72 */
      FUN_00281080(&local_1d0);
    }
LAB_005236f4:
    pauVar14 = (undefined1 (*) [16])0x0;
    plVar12 = plVar11;
  }
  else {
    local_78 = uVar9;
    if (plVar12 == (long *)0x0) {
LAB_00523693:
      local_58 = local_248;
      lStack_50 = lStack_240;
      local_48 = local_238;
      uStack_40 = uStack_230;
      local_38 = local_1d8;
      pauVar14 = local_258;
      uVar9 = local_78;
      plVar12 = plStack_250;
      local_208 = local_258;
      plStack_200 = plStack_250;
      local_1f8 = local_248;
      pauStack_1f0 = (undefined1 (*) [16])lStack_240;
      local_1e8 = (long *)local_238;
      uStack_1e0 = uStack_230;
    }
    else if (plStack_250 == (long *)0x0) {
LAB_005236f8:
      pauVar14 = (undefined1 (*) [16])0x0;
      uVar9 = local_78;
      plVar12 = local_1d0;
      local_208 = local_258;
      plStack_200 = plStack_250;
      local_1f8 = local_248;
      pauStack_1f0 = (undefined1 (*) [16])lStack_240;
      local_1e8 = (long *)local_238;
      uStack_1e0 = uStack_230;
    }
    else {
      local_130 = plStack_250;
      if (lStack_240 != 0) {
        auVar2 = *local_258;
        pauVar17 = local_258 + 1;
        uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
        lVar20 = lStack_240;
        pauVar15 = local_258;
        do {
          if ((short)uVar16 == 0) {
            do {
              auVar2 = *pauVar17;
              pauVar15 = pauVar15 + -0x80;
              pauVar17 = pauVar17 + 1;
              uVar16 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
            } while (uVar16 == 0);
          }
          iVar5 = 0;
          for (uVar8 = uVar16; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            iVar5 = iVar5 + 1;
          }
          uVar8 = iVar5 << 7;
          if (*(long *)((long)pauVar15 + (-0x80 - (ulong)uVar8)) != 0) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x78 - (ulong)uVar8)));
          }
          lVar4 = *(long *)((long)pauVar15 + (-0x30 - (ulong)uVar8));
          if ((lVar4 != 0) && (lVar4 * 0x21 != -0x31)) {
            (*(code *)PTR_free_00713af8)
                      (*(long *)((long)pauVar15 + (-0x38 - (ulong)uVar8)) + lVar4 * -0x20 + -0x20);
          }
          if (0 < *(long *)((long)pauVar15 + (-0x68 - (ulong)uVar8))) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x60 - (ulong)uVar8)));
          }
          if (0 < *(long *)((long)pauVar15 + (-0x50 - (ulong)uVar8))) {
            (*(code *)PTR_free_00713af8)(*(undefined8 *)((long)pauVar15 + (-0x48 - (ulong)uVar8)));
          }
          uVar16 = uVar16 - 1 & uVar16;
          lVar20 = lVar20 + -1;
        } while (lVar20 != 0);
      }
      if ((long)local_130 * 0x81 == -0x91) {
        plVar11 = plVar12;
        goto LAB_005236d7;
      }
      (*(code *)PTR_free_00713af8)(pauVar14 + (long)local_130 * -8 + -8);
      pauVar14 = (undefined1 (*) [16])0x0;
    }
  }
LAB_00523741:
  lVar20 = lStack_50;
  if (pauVar14 == (undefined1 (*) [16])0x0) {
LAB_00523a41:
    plStack_108 = (long *)FUN_0021b8c0(plVar12,&local_170);
    goto LAB_0052287a;
  }
  local_e0 = local_38;
  local_f0 = (undefined4)local_48;
  uStack_ec = local_48._4_4_;
  uStack_e8 = (undefined4)uStack_40;
  uStack_e4 = uStack_40._4_4_;
  local_100 = local_58;
  lStack_f8 = lStack_50;
  uVar10 = local_148._0_8_;
  local_110 = pauVar14;
  plStack_108 = plVar12;
  if ((ulong)local_148._0_8_ < local_150) {
    do {
      uVar10 = uVar10 + 1;
      uVar18 = (ulong)*(byte *)((local_158 - 1) + uVar10);
      if ((0x20 < uVar18) || ((0x100002600U >> (uVar18 & 0x3f) & 1) == 0)) {
        local_208 = (undefined1 (*) [16])0x16;
                    /* try { // try from 0052380a to 0052381e has its CatchHandler @ 00523c21 */
        plStack_108 = (long *)FUN_004e2700(&local_170,&local_208);
        local_110 = (undefined1 (*) [16])0x0;
        if (plVar12 != (long *)0x0) {
          if (lVar20 != 0) {
            auVar2 = *pauVar14;
            pauVar17 = pauVar14 + 1;
            uVar16 = ~(uint)(ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
            pauVar15 = pauVar14;
            do {
              if ((short)uVar16 == 0) {
                do {
                  auVar2 = *pauVar17;
                  pauVar15 = pauVar15 + -0x80;
                  pauVar17 = pauVar17 + 1;
                  uVar16 = (ushort)((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar2[0xf] >> 7) << 0xf) ^ 0xffff;
                } while (uVar16 == 0);
              }
              iVar5 = 0;
              for (uVar8 = uVar16; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                iVar5 = iVar5 + 1;
              }
              uVar8 = iVar5 << 7;
              if (*(long *)((long)pauVar15 + (-0x80 - (ulong)uVar8)) != 0) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x78 - (ulong)uVar8)));
              }
              lVar4 = *(long *)((long)pauVar15 + (-0x30 - (ulong)uVar8));
              if ((lVar4 != 0) && (lVar4 * 0x21 != -0x31)) {
                (*(code *)PTR_free_00713af8)
                          (*(long *)((long)pauVar15 + (-0x38 - (ulong)uVar8)) + lVar4 * -0x20 +
                           -0x20);
              }
              if (0 < *(long *)((long)pauVar15 + (-0x68 - (ulong)uVar8))) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x60 - (ulong)uVar8)));
              }
              if (0 < *(long *)((long)pauVar15 + (-0x50 - (ulong)uVar8))) {
                (*(code *)PTR_free_00713af8)
                          (*(undefined8 *)((long)pauVar15 + (-0x48 - (ulong)uVar8)));
              }
              uVar16 = uVar16 - 1 & uVar16;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          if ((long)plVar12 * 0x81 != -0x91) {
            (*(code *)PTR_free_00713af8)(pauVar14 + (long)plVar12 * -8 + -8);
          }
        }
        break;
      }
      local_148._0_8_ = uVar10;
    } while (uVar10 != local_150);
  }
LAB_0052288e:
  if (local_170 != 0) {
    (*(code *)PTR_free_00713af8)(local_168);
  }
  if (local_110 == (undefined1 (*) [16])0x0) {
    local_208 = (undefined1 (*) [16])0x0;
LAB_0052297b:
    plStack_200 = plStack_108;
    if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
      local_b8 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
    }
    else {
                    /* try { // try from 005239d9 to 005239dd has its CatchHandler @ 00523bb8 */
      local_b8 = FUN_006d1ac0();
      *(long *)(in_FS_OFFSET + -0x10) = local_b8._8_8_;
      *(undefined1 *)(in_FS_OFFSET + -8) = 1;
    }
    plVar12 = plStack_200;
    *(long *)(in_FS_OFFSET + -0x18) = local_b8._0_8_ + 1;
    local_c8 = _DAT_00711c68;
    lStack_c0 = DAT_00711c70;
    local_d8 = (undefined1 (*) [16])PTR_DAT_00711c58;
    plStack_d0 = _DAT_00711c60;
    if (*plStack_200 == 1) {
      uVar10 = plStack_200[1];
      if ((1 < ((uint)uVar10 & 3) - 2) && ((uVar10 & 3) != 0)) {
                    /* try { // try from 00522a1c to 00522a1e has its CatchHandler @ 00523c39 */
        (**(code **)(uVar10 + 0x17))(uVar10 - 1);
      }
    }
    else if ((*plStack_200 == 0) && (plStack_200[2] != 0)) {
      (*(code *)PTR_free_00713af8)(plStack_200[1]);
    }
    (*(code *)PTR_free_00713af8)(plVar12);
  }
  else {
    local_1e8 = (long *)CONCAT44(uStack_ec,local_f0);
    uStack_1e0 = CONCAT44(uStack_e4,uStack_e8);
    local_208 = local_110;
    local_1f8 = local_100;
    pauStack_1f0 = (undefined1 (*) [16])lStack_f8;
    if (local_110 == (undefined1 (*) [16])0x0) goto LAB_0052297b;
    local_b8._4_4_ = uStack_ec;
    local_b8._0_4_ = local_f0;
    local_b8._12_4_ = uStack_e4;
    local_b8._8_4_ = uStack_e8;
    plStack_200 = plStack_108;
    local_d8 = local_110;
    plStack_d0 = plStack_108;
    local_c8 = local_100;
    lStack_c0 = lStack_f8;
  }
  if (local_80 != 0) {
    (*(code *)PTR_free_00713af8)(uVar9);
  }
LAB_00522a36:
                    /* try { // try from 00522a36 to 00522a76 has its CatchHandler @ 00523d2a */
  auVar21 = FUN_006bd480(0);
  local_258 = auVar21._0_8_;
  plStack_250 = (long *)CONCAT44(plStack_250._4_4_,auVar21._8_4_);
  local_170 = 0;
  local_168 = local_168 & 0xffffffff00000000;
  FUN_006bd370(&local_208,&local_258,&local_170);
  if ((char)local_208 == '\0') {
    lVar20 = (local_1f8 & 0xffffffff) / 1000000 + (long)plStack_200 * 1000;
  }
  else {
    lVar20 = 0;
  }
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_1a0 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 005239bd to 005239c1 has its CatchHandler @ 00523bd5 */
    local_1a0 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_1a0._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_1a0._0_8_ + 1;
  local_208 = (undefined1 (*) [16])local_128;
  plStack_200 = (long *)local_120;
  local_1f8 = local_118;
  pauStack_1f0 = local_d8;
  local_1e8 = plStack_d0;
  uStack_1e0 = local_c8;
  local_1d8 = lStack_c0;
  local_1d0 = (long *)local_b8._0_8_;
  uStack_1c8 = local_b8._8_4_;
  uStack_1c4 = local_b8._12_4_;
  local_1c0 = PTR_DAT_00711c58;
  plStack_1b8 = _DAT_00711c60;
  local_1b0 = _DAT_00711c68;
  lStack_1a8 = DAT_00711c70;
  local_188 = 0;
                    /* try { // try from 00522b79 to 00522b88 has its CatchHandler @ 00523c7a */
  local_190 = lVar20;
  FUN_0051ec70(&local_208,lVar20);
  (*(code *)PTR_memcpy_00713ae8)(param_1,&local_208,0x88);
  return;
}

