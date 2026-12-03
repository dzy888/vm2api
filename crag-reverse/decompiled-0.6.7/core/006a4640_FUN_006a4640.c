// FUN_006a4640

/* WARNING: Type propagation algorithm not settling */

int * FUN_006a4640(int *param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  int iVar17;
  byte *pbVar18;
  undefined8 uVar19;
  long lVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  undefined **ppuVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long *plVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  bool bVar34;
  long local_2c8;
  byte *pbStack_2c0;
  byte *local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  byte *local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_260;
  undefined8 local_258;
  byte *local_250;
  byte *local_248;
  byte *local_240;
  int *local_238;
  byte *local_230;
  byte *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  byte *local_210;
  byte *pbStack_208;
  byte *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long local_1c8;
  ulong local_1c0;
  long local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  byte *local_198;
  byte *local_190;
  byte *local_188;
  byte *local_180;
  undefined8 *local_178;
  byte *local_170;
  byte *local_168;
  byte *local_160;
  byte *local_158;
  ulong local_150;
  byte *local_148;
  undefined8 uStack_140;
  byte *local_138;
  byte *local_130;
  undefined8 local_128;
  undefined4 local_120;
  byte local_11c;
  undefined4 local_11b;
  byte local_117;
  byte *local_110;
  ulong uStack_108;
  byte *local_100;
  byte *local_f8;
  byte *local_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  char cStack_d8;
  byte local_d7;
  undefined4 local_d6;
  byte *local_d0;
  ulong local_c8;
  byte *local_c0;
  byte *local_b8;
  byte *local_b0;
  ulong local_a8;
  byte *local_a0;
  byte *local_98;
  byte *local_90;
  byte *local_88;
  long *local_80;
  byte *local_78;
  byte *local_70;
  long *local_68;
  byte *local_60;
  long *local_58;
  uint local_50;
  undefined4 uStack_4c;
  byte *local_48;
  ulong local_40;
  byte *local_38;
  
  local_50 = *(uint *)(param_4 + 0x100);
  local_278 = *(byte **)(param_4 + 0xd8);
  uStack_270 = *(undefined4 *)(param_4 + 0xe0);
  uStack_26c = *(undefined4 *)(param_4 + 0xe4);
  local_248 = *(byte **)(param_4 + 0xe8);
  local_250 = (byte *)CONCAT71(local_250._1_7_,param_4[0x109]);
  local_228 = *(byte **)(param_4 + 0xb8);
  local_a0 = *(byte **)(param_4 + 0xc0);
  lVar20 = *(long *)(param_4 + 0x68);
  local_260 = param_3;
  local_258 = param_2;
  local_238 = param_1;
  local_38 = param_4;
  if (lVar20 == 0) {
    uVar11 = 2;
  }
  else {
    uVar6 = *(undefined8 *)(param_4 + 0x60);
    lVar29 = lVar20 * 4;
    uVar11 = (*(code *)PTR_malloc_00713ae0)(lVar29);
    if (uVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(2,lVar29);
    }
    (*(code *)PTR_memcpy_00713ae8)(uVar11,uVar6,lVar29);
  }
  local_40 = *(ulong *)(local_38 + 0x80);
  local_a8 = uVar11;
  local_58 = (long *)lVar20;
  if (local_40 == 0) {
    local_48 = (byte *)0x8;
    local_98 = *(byte **)(local_38 + 0x98);
  }
  else {
    plVar16 = *(long **)(local_38 + 0x78);
    lVar20 = local_40 * 0x18;
    local_48 = (byte *)(*(code *)PTR_malloc_00713ae0)(lVar20);
    if (local_48 == (byte *)0x0) {
                    /* try { // try from 006a62c3 to 006a62cf has its CatchHandler @ 006a63e9 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar20);
    }
    if (lVar20 != 0) {
                    /* WARNING: Could not recover jumptable at 0x006a47b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      piVar12 = (int *)(*(code *)(&DAT_0015f6dc + *(int *)(&DAT_0015f6dc + *plVar16 * 4)))();
      return piVar12;
    }
    local_98 = *(byte **)(local_38 + 0x98);
  }
  if (local_98 == (byte *)0x0) {
    local_90 = (byte *)0x2;
    pbVar32 = *(byte **)((long)local_38 + 0xb0);
  }
  else {
    uVar6 = *(undefined8 *)((long)local_38 + 0x90);
    lVar20 = (long)local_98 * 4;
    local_90 = (byte *)(*(code *)PTR_malloc_00713ae0)(lVar20);
    if (local_90 == (byte *)0x0) {
                    /* try { // try from 006a62d2 to 006a62de has its CatchHandler @ 006a63d3 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(2,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_90,uVar6,lVar20);
    pbVar32 = *(byte **)(local_38 + 0xb0);
  }
  local_240 = pbVar32;
  if (pbVar32 == (byte *)0x0) {
    puVar13 = (undefined8 *)&DAT_00000008;
  }
  else {
    lVar20 = *(long *)((long)local_38 + 0xa8);
    lVar29 = (long)pbVar32 * 0x58;
    puVar13 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(lVar29);
    if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 006a62e1 to 006a62ed has its CatchHandler @ 006a63b7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar29);
    }
    lVar27 = 0;
    do {
      if (lVar29 == lVar27) break;
      FUN_006a6540(&local_220,lVar20 + lVar27);
      *(undefined8 *)((long)puVar13 + lVar27 + 0x50) = local_1d0;
      puVar2 = (undefined8 *)((long)puVar13 + lVar27 + 0x40);
      *puVar2 = local_1e0;
      puVar2[1] = uStack_1d8;
      puVar2 = (undefined8 *)((long)puVar13 + lVar27 + 0x30);
      *puVar2 = local_1f0;
      puVar2[1] = uStack_1e8;
      puVar2 = (undefined8 *)((long)puVar13 + lVar27 + 0x20);
      *puVar2 = local_200;
      puVar2[1] = uStack_1f8;
      puVar2 = (undefined8 *)((long)puVar13 + lVar27 + 0x10);
      *puVar2 = local_210;
      puVar2[1] = pbStack_208;
      puVar1 = (undefined4 *)((long)puVar13 + lVar27);
      *puVar1 = (int)local_220;
      puVar1[1] = local_220._4_4_;
      puVar1[2] = (undefined4)uStack_218;
      puVar1[3] = uStack_218._4_4_;
      lVar27 = lVar27 + 0x58;
      pbVar32 = pbVar32 + -1;
    } while (pbVar32 != (byte *)0x0);
  }
  pbVar23 = local_38;
  pbVar32 = *(byte **)(local_38 + 200);
  uVar11 = *(ulong *)(local_38 + 0xd0);
  uVar6 = *(undefined8 *)(local_38 + 0xf8);
  uVar19 = 0xffffffffffffffff;
  local_130 = *(byte **)(local_38 + 0xf0);
  if (*(int *)local_38 != -1) {
    local_230 = *(byte **)(local_38 + 0xf0);
    FUN_006a6540(&local_220,local_38);
    local_2c8 = (long)uStack_218;
    pbStack_2c0 = local_210;
    local_2b8 = pbStack_208;
    uStack_2b0 = local_200;
    local_2a8 = uStack_1f8;
    uStack_2a0 = local_1f0;
    local_298 = uStack_1e8;
    uStack_290 = local_1e0;
    local_288 = uStack_1d8;
    uStack_280 = local_1d0;
    uVar19 = local_220;
    local_130 = local_230;
  }
  local_11c = pbVar23[0x104];
  local_11b = *(undefined4 *)(pbVar23 + 0x105);
  uStack_1d8 = local_288;
  local_1d0 = uStack_280;
  uStack_1e8 = local_298;
  local_1e0 = uStack_290;
  uStack_1f8 = local_2a8;
  local_1f0 = uStack_2a0;
  pbStack_208 = local_2b8;
  local_200 = (byte *)uStack_2b0;
  uStack_218 = (long *)local_2c8;
  local_210 = pbStack_2c0;
  local_1c8 = (long)local_58;
  local_1c0 = local_a8;
  local_1b8 = (long)local_58;
  local_1b0 = local_40;
  local_1a8 = (long)local_48;
  local_1a0 = local_40;
  local_198 = local_98;
  local_190 = local_90;
  local_c0 = (byte *)0x0;
  local_b8 = &DAT_00000008;
  local_b0 = (byte *)0x0;
  local_70 = (byte *)0x0;
  local_68 = (long *)&DAT_00000008;
  local_60 = (byte *)0x0;
  local_188 = local_98;
  local_180 = local_240;
  local_170 = local_240;
  local_168 = local_228;
  local_160 = local_a0;
  uStack_140 = CONCAT44(uStack_26c,uStack_270);
  local_148 = local_278;
  local_138 = local_248;
  local_120 = local_50;
  local_117 = (byte)local_250;
  local_110 = (byte *)0x0;
  uStack_108 = 0;
  local_100 = (byte *)0x1;
  local_f8 = (byte *)0x1;
  cStack_d8 = '\0';
  local_f0 = (byte *)0x0;
  uStack_e8 = 0;
  uStack_e7 = 0;
  local_d6 = 0;
  local_58 = (long *)&DAT_00000008;
  local_48 = (byte *)0x0;
  local_d6._1_1_ = '\0';
  pbVar23 = local_90;
  local_220 = (int *)uVar19;
  local_178 = puVar13;
  local_158 = pbVar32;
  local_150 = uVar11;
  local_128 = uVar6;
  local_d7 = local_11c;
  local_d0 = pbVar32;
  local_c8 = uVar11;
LAB_006a4bed:
  do {
    if (local_d6._1_1_ == '\x01') {
      local_110 = (byte *)0x0;
      uStack_108 = 0;
      local_100 = (byte *)0x1;
      local_f8 = (byte *)0x1;
      cStack_d8 = '\0';
      local_f0 = (byte *)0x0;
      uStack_e8 = 0;
      uStack_e7 = 0;
      local_d7 = local_11c;
      local_d6 = 0;
    }
    uStack_e0 = 0;
    uStack_df = 0;
    local_d6 = (local_d6 >> 8 & 0xff) << 8;
    if (local_c8 == 0) {
LAB_006a5bb0:
      if ((byte *)0x1 < local_b0) {
        if (local_b0 < (byte *)0x15) {
          FUN_006a69d0();
        }
        else {
          FUN_006a68a0(local_b8);
        }
      }
      local_88 = (byte *)0x0;
      local_80 = (long *)&DAT_00000008;
      local_78 = (byte *)0x0;
      if (local_120._2_2_ < 5) {
        if ((int)local_220 != -1) {
          puVar13 = &local_220;
          goto LAB_006a5c06;
        }
LAB_006a5c55:
                    /* try { // try from 006a5c55 to 006a5c5d has its CatchHandler @ 006a638c */
        FUN_006b2570(&local_88);
        pbVar32 = (byte *)0x1;
        lVar20 = 0;
        local_38 = (byte *)0x0;
      }
      else {
        if (local_170 == (byte *)0x0) goto LAB_006a5c55;
        puVar13 = local_178;
LAB_006a5c06:
                    /* try { // try from 006a5c06 to 006a5c26 has its CatchHandler @ 006a63a1 */
        FUN_006a6b70(&local_2c8,local_258,local_260,puVar13,&local_220);
        pbVar32 = pbStack_2c0;
        lVar20 = local_2c8;
        local_38 = local_2b8;
        if (local_2c8 == -1) {
          plVar16 = (long *)&DAT_00000008;
          goto LAB_006a5ec5;
        }
                    /* try { // try from 006a5c4a to 006a5c52 has its CatchHandler @ 006a638e */
        FUN_006b2570(&local_88);
      }
      *local_80 = lVar20;
      local_80[1] = (long)pbVar32;
      local_58 = local_80;
      local_80[2] = (long)local_38;
      local_78 = (byte *)0x1;
      lVar20 = 0x28;
      lVar29 = 0;
      goto LAB_006a5cd6;
    }
    uVar24 = 0;
LAB_006a4c62:
    plVar16 = local_68;
    pbVar25 = local_70;
    pbVar18 = local_100;
    uVar22 = (uint)pbVar23;
    ppuVar26 = &PTR_s__rust_deps_gimli_0_32_3_src_read_00710730;
    uVar11 = local_c8 - 1;
    pbVar32 = local_d0 + 1;
    bVar3 = *local_d0;
    pbVar33 = local_228;
    pbVar31 = local_110;
    if (bVar3 == 0) {
      if (uVar11 == 0) goto LAB_006a5b93;
      uVar11 = local_c8 - 2;
      uVar14 = 0;
      iVar17 = 0;
      while( true ) {
        bVar3 = *pbVar32;
        uVar15 = 6;
        if ((iVar17 == 0x3f) && (1 < bVar3)) goto LAB_006a5ba6;
        pbVar21 = pbVar32 + 1;
        uVar14 = uVar14 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f);
        if (-1 < (char)bVar3) break;
        iVar17 = iVar17 + 7;
        bVar34 = uVar11 == 0;
        uVar11 = uVar11 - 1;
        pbVar32 = pbVar21;
        if (bVar34) goto LAB_006a5b7b;
      }
      local_c8 = uVar11 - uVar14;
      if ((uVar11 < uVar14) || (local_d0 = pbVar21 + uVar14, uVar14 == 0)) {
        uVar15 = 0x13;
        uVar22 = 0;
        uVar14 = 0;
        local_38 = pbVar21;
        goto LAB_006a6102;
      }
      pbVar21 = pbVar32 + 2;
      uVar11 = local_c8;
      if (pbVar32[1] - 1 < 4) {
        uVar28 = uVar14 - 1;
        switch((uint)pbVar32[1]) {
        case 1:
          local_d6._0_2_ = CONCAT11(1,(undefined1)local_d6);
          goto LAB_006a4efc;
        case 2:
          uVar24 = local_120 & 0xff;
          if ((byte)((byte)local_120 - 1) < (byte)((byte)local_120 ^ (byte)local_120 - 1)) {
            uVar22 = 0;
            for (; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
              uVar22 = uVar22 + 1;
            }
            if ((byte)uVar22 < 4) {
                    /* WARNING: Could not recover jumptable at 0x006a53b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar12 = (int *)(*(code *)((long)&DAT_0015f7d4 + (long)(int)(&DAT_0015f7d4)[uVar22]))
                                         ();
              return piVar12;
            }
          }
          uVar15 = (local_a8 & 0xffffffffffff0000) + (ulong)(byte)local_120 * 0x100 + 0x19;
          if ((char)uVar15 != -1) {
            uVar22 = (uint)(uVar15 >> 8) & 0xffffff;
            uVar14 = uVar15 >> 0x10;
            uVar15 = uVar15 & 0xff;
            pbVar18 = (byte *)CONCAT44(uStack_4c,local_50);
            goto LAB_006a60fe;
          }
          pbVar18 = (byte *)CONCAT44(uStack_4c,local_50);
          pbVar23 = (byte *)(ulong)(local_50 >> 8);
          local_40 = (ulong)pbVar18 >> 0x10;
          local_a8 = uVar15;
          if (pbVar18 < local_110) {
            cStack_d8 = '\x01';
            pbVar32 = local_d0;
          }
          else {
            cStack_d8 = (byte *)((ulong)(-2L << ((byte)local_120 * -8 & 0x3f)) >>
                                ((byte)local_120 * -8 & 0x3f)) <= pbVar18;
            pbVar32 = local_d0;
            if (!(bool)cStack_d8) {
              uStack_108 = 0;
              pbVar31 = pbVar18;
            }
          }
          break;
        case 3:
          if (4 < local_120._2_2_) goto LAB_006a530f;
          if (uVar28 != 0) {
            lVar20 = uVar14 - 3;
            lVar29 = uVar14 - 4;
            uVar11 = 0;
            pbVar32 = pbVar21;
            while (*pbVar32 != 0) {
              pbVar32 = pbVar32 + 1;
              uVar11 = uVar11 + 1;
              lVar20 = lVar20 + -1;
              lVar29 = lVar29 + -1;
              if (uVar28 == uVar11) goto LAB_006a5ef4;
            }
            pbVar32 = pbVar21 + uVar11 + 1;
            if (uVar28 + ~uVar11 == 0) {
LAB_006a609e:
              uVar15 = 0x13;
              uVar22 = 0;
              uVar14 = 0;
              local_38 = pbVar32;
            }
            else {
              iVar17 = 0;
              uVar14 = 0;
              pbVar23 = pbVar32;
              while( true ) {
                bVar3 = *pbVar23;
                local_90 = pbVar21;
                if ((iVar17 == 0x3f) && (1 < bVar3)) goto LAB_006a5ba6;
                pbVar33 = pbVar23 + 1;
                uVar14 = uVar14 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f);
                if (-1 < (char)bVar3) break;
                iVar17 = iVar17 + 7;
                lVar29 = lVar29 + -1;
                bVar34 = lVar20 == 0;
                lVar20 = lVar20 + -1;
                pbVar23 = pbVar33;
                if (bVar34) {
                  pbVar32 = pbVar32 + uVar28 + ~uVar11;
                  goto LAB_006a609e;
                }
              }
              if (lVar20 == 0) {
LAB_006a60cf:
                uVar15 = 0x13;
                uVar22 = 0;
                uVar14 = 0;
                local_38 = pbVar33;
              }
              else {
                iVar17 = 0;
                uVar28 = 0;
                while( true ) {
                  bVar3 = *pbVar33;
                  if ((iVar17 == 0x3f) && (1 < bVar3)) goto LAB_006a5ba6;
                  pbVar31 = pbVar33 + 1;
                  uVar28 = uVar28 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f);
                  if (-1 < (char)bVar3) break;
                  iVar17 = iVar17 + 7;
                  bVar34 = lVar29 == 0;
                  lVar29 = lVar29 + -1;
                  pbVar33 = pbVar31;
                  if (bVar34) {
                    pbVar33 = pbVar23 + lVar20 + 1;
                    goto LAB_006a60cf;
                  }
                }
                if (lVar29 != 0) {
                  iVar17 = 0;
                  lVar20 = 0;
                  local_40 = 0;
                  while( true ) {
                    bVar3 = *pbVar31;
                    if ((iVar17 == 0x3f) && (1 < bVar3)) goto LAB_006a5ba6;
                    local_40 = local_40 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f);
                    if (-1 < (char)bVar3) break;
                    pbVar31 = pbVar31 + 1;
                    iVar17 = iVar17 + 7;
                    lVar20 = lVar20 + 1;
                    if (lVar29 == lVar20) {
                      pbVar31 = pbVar33 + lVar29 + 1;
                      goto LAB_006a5f5f;
                    }
                  }
                  local_230 = local_170;
                  if (local_170 == local_180) {
                    /* try { // try from 006a5935 to 006a593c has its CatchHandler @ 006a6328 */
                    FUN_006a66d0(&local_180);
                  }
                  lVar20 = (long)local_230 * 0x58;
                  local_178[(long)local_230 * 0xb] = 0x1f;
                  local_178[(long)local_230 * 0xb + 1] = local_90;
                  local_178[(long)local_230 * 0xb + 2] = uVar11;
                  *(undefined1 *)(local_178 + (long)local_230 * 0xb + 3) = 0xff;
                  *(undefined1 *)((long)local_178 + lVar20 + 0x1f) = 0xff;
                  *(undefined2 *)((long)local_178 + lVar20 + 0x1d) = 0xffff;
                  *(undefined4 *)((long)local_178 + lVar20 + 0x19) = 0xffffffff;
                  local_178[(long)local_230 * 0xb + 6] = uVar14;
                  local_178[(long)local_230 * 0xb + 7] = uVar28;
                  local_178[(long)local_230 * 0xb + 8] = local_40;
                  local_178[(long)local_230 * 0xb + 9] = 0;
                  (local_178 + (long)local_230 * 0xb + 9)[1] = 0;
                  local_170 = local_230 + 1;
                  pbVar32 = local_90;
                  goto LAB_006a59c3;
                }
LAB_006a5f5f:
                uVar15 = 0x13;
                uVar22 = 0;
                uVar14 = 0;
                local_38 = pbVar31;
              }
            }
            goto LAB_006a6102;
          }
LAB_006a5ef4:
          uVar15 = 0x13;
          uVar22 = 0;
          uVar14 = 0;
          local_38 = pbVar21;
          goto LAB_006a6102;
        case 4:
          if (uVar28 == 0) goto LAB_006a5ef4;
          pbVar18 = (byte *)0x0;
          iVar17 = 0;
          uVar14 = uVar28;
          pbVar32 = pbVar21;
          while( true ) {
            bVar3 = *pbVar32;
            if ((iVar17 == 0x3f) && (1 < bVar3)) goto LAB_006a5df1;
            pbVar18 = (byte *)((ulong)pbVar18 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
            if (-1 < (char)bVar3) break;
            uVar14 = uVar14 - 1;
            pbVar32 = pbVar32 + 1;
            iVar17 = iVar17 + 7;
            if (uVar14 == 0) {
              pbVar21 = pbVar21 + uVar28;
              goto LAB_006a5ef4;
            }
          }
          pbVar23 = (byte *)((ulong)pbVar18 >> 8 & 0xffffff);
          local_40 = (ulong)pbVar18 >> 0x10;
          uStack_e0 = SUB81(pbVar18,0);
          uStack_df = (undefined7)((ulong)pbVar18 >> 8);
          pbVar32 = local_d0;
          local_38 = pbVar18;
        }
      }
      else {
LAB_006a530f:
        pbVar23 = (byte *)((ulong)pbVar21 >> 8 & 0xffffff);
        local_40 = (ulong)pbVar21 >> 0x10;
        pbVar32 = local_d0;
      }
      goto joined_r0x006a5534;
    }
    if (bVar3 < local_117) {
      switch(bVar3) {
      case 1:
        goto switchD_006a4cb5_caseD_1;
      case 2:
        if (uVar11 != 0) {
          uVar11 = local_c8 - 2;
          pbVar32 = local_d0 + 2;
          pbVar33 = (byte *)0x0;
          iVar17 = 0;
          while( true ) {
            bVar3 = pbVar32[-1];
            if ((iVar17 == 0x3f) && (1 < bVar3)) {
              uVar22 = 0;
              uVar15 = 6;
              uVar14 = 0;
              pbVar18 = local_228;
              goto LAB_006a60fe;
            }
            pbVar33 = (byte *)((ulong)pbVar33 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
            if (-1 < (char)bVar3) break;
            iVar17 = iVar17 + 7;
            pbVar32 = pbVar32 + 1;
            bVar34 = uVar11 == 0;
            uVar11 = uVar11 - 1;
            if (bVar34) goto LAB_006a5b7b;
          }
          pbVar23 = (byte *)((ulong)pbVar33 >> 8 & 0xffffff);
          local_40 = (ulong)pbVar33 >> 0x10;
          if (cStack_d8 == '\0') {
            local_c8 = uVar11;
            local_d0 = pbVar32;
            if (local_11b._1_1_ == 1) {
              uStack_108 = 0;
              pbVar18 = pbVar33;
            }
            else {
              if (local_11b._1_1_ == 0) {
LAB_006a62f0:
                ppuVar26 = &PTR_s__rustc_48a229ceaefd4985c50990b14_00710748;
                goto LAB_006a62f7;
              }
              pbVar31 = pbVar33 + uStack_108;
              if ((ulong)pbVar31 >> 0x20 == 0) {
                pbVar31 = (byte *)((ulong)pbVar31 & 0xffffffff);
              }
              uStack_108 = (ulong)pbVar31 % (ulong)local_11b._1_1_;
              pbVar18 = (byte *)((ulong)pbVar31 / (ulong)local_11b._1_1_);
            }
            pbVar31 = local_110 + (ulong)(byte)local_11b * (long)pbVar18;
            if ((CARRY8((ulong)(byte)local_11b * (long)pbVar18,(ulong)local_110)) ||
               ((byte *)(0xffffffffffffffffU >> ((byte)local_120 * -8 & 0x3f)) < pbVar31))
            goto LAB_006a5f07;
          }
          break;
        }
        goto LAB_006a5b93;
      case 3:
        iVar17 = 0;
        lVar20 = 0;
        uVar14 = 0;
LAB_006a509c:
        if (local_c8 - 1 == lVar20) {
          local_38 = local_d0 + lVar20 + 1;
          uVar15 = 0x13;
LAB_006a5df1:
          uVar22 = 0;
          uVar14 = 0;
          goto LAB_006a6102;
        }
        uVar11 = uVar11 - 1;
        pbVar32 = local_d0 + lVar20 + 2;
        bVar3 = local_d0[lVar20 + 1];
        uVar24 = (uint)bVar3;
        if (((iVar17 != 0x3f) || (uVar24 == 0x7f)) || (uVar24 == 0)) goto LAB_006a5080;
        uVar15 = 7;
        uVar22 = 0;
        uVar14 = 0;
        pbVar18 = local_a0;
        goto LAB_006a60fe;
      case 4:
        if (uVar11 == 0) goto LAB_006a5b93;
        uVar11 = local_c8 - 2;
        pbVar32 = local_d0 + 2;
        pbVar18 = (byte *)0x0;
        iVar17 = 0;
        while( true ) {
          bVar3 = pbVar32[-1];
          if ((iVar17 == 0x3f) && (1 < bVar3)) {
            uVar22 = 0;
            uVar15 = 6;
            uVar14 = 0;
            pbVar18 = local_248;
            goto LAB_006a60fe;
          }
          pbVar18 = (byte *)((ulong)pbVar18 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
          if (-1 < (char)bVar3) break;
          iVar17 = iVar17 + 7;
          pbVar32 = pbVar32 + 1;
          bVar34 = uVar11 == 0;
          uVar11 = uVar11 - 1;
          if (bVar34) goto LAB_006a5b7b;
        }
        pbVar23 = (byte *)((ulong)pbVar18 >> 8 & 0xffffff);
        local_40 = (ulong)pbVar18 >> 0x10;
        local_248 = pbVar18;
        local_100 = pbVar18;
        break;
      case 5:
        if (uVar11 == 0) goto LAB_006a5b93;
        uVar11 = local_c8 - 2;
        pbVar32 = local_d0 + 2;
        pbVar18 = (byte *)0x0;
        iVar17 = 0;
        while( true ) {
          bVar3 = pbVar32[-1];
          if ((iVar17 == 0x3f) && (1 < bVar3)) {
            uVar15 = 6;
            uVar22 = 0;
            uVar14 = 0;
            pbVar18 = local_278;
            goto LAB_006a60fe;
          }
          pbVar18 = (byte *)((ulong)pbVar18 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
          if (-1 < (char)bVar3) break;
          iVar17 = iVar17 + 7;
          pbVar32 = pbVar32 + 1;
          bVar34 = uVar11 == 0;
          uVar11 = uVar11 - 1;
          if (bVar34) goto LAB_006a5b7b;
        }
        pbVar23 = (byte *)((ulong)pbVar18 >> 8 & 0xffffff);
        local_40 = (ulong)pbVar18 >> 0x10;
        local_278 = pbVar18;
        local_f0 = pbVar18;
        break;
      case 6:
        local_d7 = local_d7 ^ 1;
        break;
      case 7:
        local_d6 = CONCAT31(local_d6._1_3_,1);
        break;
      case 8:
        if (local_11b._3_1_ == 0) {
          local_d0 = pbVar32;
          local_c8 = uVar11;
          FUN_0065ccf0(&PTR_s__rust_deps_gimli_0_32_3_src_read_00710760);
          goto LAB_006a6326;
        }
        if (cStack_d8 == '\0') {
          uVar14 = (ulong)((byte)~local_117 / local_11b._3_1_);
          uVar15 = (ulong)local_11b._1_1_;
          if (local_11b._1_1_ == 1) {
            uStack_108 = 0;
          }
          else {
            local_d0 = pbVar32;
            local_c8 = uVar11;
            if (local_11b._1_1_ == 0) goto LAB_006a62f0;
            uStack_108 = uVar14 + uStack_108;
            if (uStack_108 >> 0x20 == 0) {
              uVar14 = (uStack_108 & 0xffffffff) / uVar15;
              uStack_108 = (uStack_108 & 0xffffffff) % uVar15;
            }
            else {
              uVar14 = uStack_108 / uVar15;
              uStack_108 = uStack_108 % uVar15;
            }
          }
          pbVar31 = local_110 + (byte)local_11b * uVar14;
          local_d0 = pbVar32;
          local_c8 = uVar11;
          if (!CARRY8((byte)local_11b * uVar14,(ulong)local_110)) {
            if (pbVar31 <= (byte *)(0xffffffffffffffffU >> ((byte)local_120 * -8 & 0x3f))) break;
          }
          goto LAB_006a5f07;
        }
        break;
      case 9:
        if (uVar11 < 2) goto LAB_006a5b93;
        uVar11 = local_c8 - 3;
        pbVar32 = local_d0 + 3;
        uVar5 = *(ushort *)(local_d0 + 1);
        pbVar23 = (byte *)(ulong)(uVar5 >> 8);
        if (cStack_d8 == '\0') {
          pbVar31 = local_110 + uVar5;
          local_d0 = pbVar32;
          local_c8 = uVar11;
          if ((CARRY8((ulong)uVar5,(ulong)local_110)) ||
             ((byte *)(0xffffffffffffffffU >> ((byte)local_120 * -8 & 0x3f)) < pbVar31))
          goto LAB_006a5f07;
          uStack_108 = 0;
        }
        break;
      case 10:
        local_d6._0_3_ = CONCAT12(1,(undefined2)local_d6);
        break;
      case 0xb:
        local_d6 = CONCAT13(1,(undefined3)local_d6);
        break;
      case 0xc:
        if (uVar11 == 0) goto LAB_006a5b93;
        uVar11 = local_c8 - 2;
        pbVar32 = local_d0 + 2;
        pbVar18 = (byte *)0x0;
        iVar17 = 0;
        while( true ) {
          bVar3 = pbVar32[-1];
          if ((iVar17 == 0x3f) && (1 < bVar3)) {
            uVar15 = 6;
            uVar22 = 0;
            uVar14 = 0;
            pbVar18 = local_250;
            goto LAB_006a60fe;
          }
          pbVar18 = (byte *)((ulong)pbVar18 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
          if (-1 < (char)bVar3) break;
          iVar17 = iVar17 + 7;
          pbVar32 = pbVar32 + 1;
          bVar34 = uVar11 == 0;
          uVar11 = uVar11 - 1;
          if (bVar34) goto LAB_006a5b7b;
        }
        pbVar23 = (byte *)((ulong)pbVar18 >> 8 & 0xffffff);
        local_40 = (ulong)pbVar18 >> 0x10;
        uStack_e8 = SUB81(pbVar18,0);
        uStack_e7 = (undefined7)((ulong)pbVar18 >> 8);
        local_250 = pbVar18;
        break;
      default:
        pbVar25 = (byte *)(ulong)(byte)(bVar3 - 1);
        uVar14 = local_40;
        if (local_160 < pbVar25) {
          uVar15 = 0x13;
          local_38 = local_168;
        }
        else {
          pbVar18 = local_168 + (long)pbVar25;
          if (local_160 != pbVar25) {
            bVar3 = *pbVar18;
            if (bVar3 != 0) {
              if (bVar3 != 1) {
                uVar28 = 0;
                pbVar31 = pbVar32;
                uVar15 = uVar11;
                do {
                  if (uVar15 == 0) goto LAB_006a5f5f;
                  pbVar33 = (byte *)0x0;
                  iVar17 = 0;
                  local_c8 = uVar15;
                  pbVar23 = pbVar31;
                  while( true ) {
                    local_d0 = pbVar23 + 1;
                    local_c8 = local_c8 - 1;
                    bVar4 = *pbVar23;
                    if ((iVar17 == 0x3f) && (1 < bVar4)) {
                      uVar22 = 0;
                      uVar15 = 6;
                      uVar14 = 0;
                      pbVar18 = local_98;
                      goto LAB_006a60fe;
                    }
                    pbVar33 = (byte *)((ulong)pbVar33 |
                                      (ulong)(bVar4 & 0x7f) << ((byte)iVar17 & 0x3f));
                    if (-1 < (char)bVar4) break;
                    iVar17 = iVar17 + 7;
                    pbVar23 = local_d0;
                    if (local_c8 == 0) {
                      pbVar31 = pbVar31 + uVar15;
                      goto LAB_006a5f5f;
                    }
                  }
                  uVar28 = uVar28 + 1;
                  pbVar31 = local_d0;
                  uVar15 = local_c8;
                  local_98 = pbVar33;
                } while (uVar28 != bVar3);
                if (uVar11 < (ulong)((long)local_d0 - (long)pbVar32)) {
                  uVar15 = 0x13;
                  local_38 = pbVar32;
                  goto LAB_006a6102;
                }
LAB_006a59c3:
                local_40 = (ulong)pbVar32 >> 0x10;
                pbVar23 = (byte *)((ulong)pbVar32 >> 8 & 0xffffff);
                uVar24 = 0;
                goto joined_r0x006a5534;
              }
              if (uVar11 == 0) goto LAB_006a5b93;
              uVar11 = local_c8 - 2;
              pbVar32 = local_d0 + 2;
              pbVar18 = (byte *)0x0;
              iVar17 = 0;
              while( true ) {
                bVar3 = pbVar32[-1];
                if ((iVar17 == 0x3f) && (1 < bVar3)) {
                  uVar22 = 0;
                  uVar15 = 6;
                  uVar14 = 0;
                  pbVar18 = local_240;
                  goto LAB_006a60fe;
                }
                pbVar18 = (byte *)((ulong)pbVar18 | (ulong)(bVar3 & 0x7f) << ((byte)iVar17 & 0x3f));
                if (-1 < (char)bVar3) break;
                iVar17 = iVar17 + 7;
                pbVar32 = pbVar32 + 1;
                bVar34 = uVar11 == 0;
                uVar11 = uVar11 - 1;
                if (bVar34) goto LAB_006a5b7b;
              }
              pbVar23 = (byte *)((ulong)pbVar18 >> 8 & 0xffffff);
              local_40 = (ulong)pbVar18 >> 0x10;
              local_240 = pbVar18;
            }
            break;
          }
          uVar15 = 0x13;
          uVar22 = 0;
          uVar14 = 0;
LAB_006a60fe:
          local_38 = pbVar18;
        }
        goto LAB_006a6102;
      }
      goto joined_r0x006a5534;
    }
    if (local_11b._3_1_ == 0) {
      local_d0 = pbVar32;
      local_c8 = uVar11;
LAB_006a62f7:
                    /* try { // try from 006a62f7 to 006a6310 has its CatchHandler @ 006a6416 */
      FUN_0065cd10(ppuVar26);
LAB_006a6326:
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    lVar20 = (ulong)((byte)(bVar3 - local_117) % local_11b._3_1_) + (long)local_11b._2_1_;
    if (lVar20 < 0) {
      pbVar33 = local_f8 + lVar20;
      bVar34 = (byte *)-lVar20 <= local_f8;
      local_f8 = (byte *)0x0;
      if (bVar34) {
        local_f8 = pbVar33;
      }
    }
    else {
      local_f8 = local_f8 + lVar20;
    }
    if (cStack_d8 == '\0') {
      uVar14 = (ulong)((byte)(bVar3 - local_117) / local_11b._3_1_);
      uVar15 = (ulong)local_11b._1_1_;
      if (local_11b._1_1_ == 1) {
        uStack_108 = 0;
      }
      else {
        local_d0 = pbVar32;
        local_c8 = uVar11;
        if (local_11b._1_1_ == 0) goto LAB_006a62f0;
        uStack_108 = uVar14 + uStack_108;
        if (uStack_108 >> 0x20 == 0) {
          uVar14 = (uStack_108 & 0xffffffff) / uVar15;
          uStack_108 = (uStack_108 & 0xffffffff) % uVar15;
        }
        else {
          uVar14 = uStack_108 / uVar15;
          uStack_108 = uStack_108 % uVar15;
        }
      }
      pbVar31 = local_110 + (byte)local_11b * uVar14;
      local_d0 = pbVar32;
      local_c8 = uVar11;
      if (!CARRY8((byte)local_11b * uVar14,(ulong)local_110)) {
        if (pbVar31 <= (byte *)(0xffffffffffffffffU >> ((byte)local_120 * -8 & 0x3f))) {
          local_110 = pbVar31;
          goto switchD_006a4cb5_caseD_1;
        }
      }
LAB_006a5f07:
      pbVar32 = (byte *)(((ulong)&local_220 & 0xffffffffffff0000) + (ulong)uVar24 + 0x34);
      local_38 = pbVar31;
      goto LAB_006a6129;
    }
switchD_006a4cb5_caseD_1:
    local_d0 = pbVar32;
    local_c8 = uVar11;
LAB_006a4efc:
    pbVar32 = local_110;
    if (cStack_d8 != '\0') {
      if (local_d6._1_1_ == '\0') {
        uStack_e0 = 0;
        uStack_df = 0;
        local_d6 = (local_d6 >> 8 & 0xff) << 8;
        uVar24 = 0x100;
      }
      else {
        local_110 = (byte *)0x0;
        uStack_108 = 0;
        local_100 = (byte *)0x1;
        local_f8 = (byte *)0x1;
        uStack_e0 = 0;
        uStack_df = 0;
        cStack_d8 = '\0';
        local_f0 = (byte *)0x0;
        uStack_e8 = 0;
        uStack_e7 = 0;
        local_d6 = 0;
        uVar24 = 0x100;
        local_d7 = local_11c;
      }
      goto joined_r0x006a5534;
    }
    if (local_d6._1_1_ == '\0') {
      uVar9 = local_f8._0_4_;
      uVar10 = local_f0._0_4_;
      if ((local_48 == (byte *)0x0) || ((byte *)local_58[(long)local_48 * 3 + -3] != local_110)) {
        if (local_48 == local_70) {
                    /* try { // try from 006a5aa2 to 006a5aaa has its CatchHandler @ 006a634f */
          FUN_006b2570(&local_70);
          local_58 = local_68;
        }
        local_58[(long)local_48 * 3] = (long)pbVar32;
        local_58[(long)local_48 * 3 + 1] = (long)pbVar18;
        *(undefined4 *)(local_58 + (long)local_48 * 3 + 2) = uVar9;
        *(undefined4 *)((long)local_58 + (long)local_48 * 0x18 + 0x14) = uVar10;
        local_60 = local_48 + 1;
        local_48 = local_60;
      }
      else {
        local_58[(long)local_48 * 3 + -2] = (long)local_100;
        *(undefined4 *)(local_58 + (long)local_48 * 3 + -1) = local_f8._0_4_;
        *(undefined4 *)((long)local_58 + (long)local_48 * 0x18 + -4) = local_f0._0_4_;
      }
    }
    else {
      if (local_48 == (byte *)0x0) {
        local_48 = (byte *)0x0;
        goto LAB_006a4bed;
      }
      lVar20 = *local_68;
      local_70 = (byte *)0x0;
      local_68 = (long *)&DAT_00000008;
      local_60 = (byte *)0x0;
      if (local_48 < pbVar25) {
        pbVar23 = (byte *)((long)pbVar25 * 0x18);
        lVar29 = (long)local_48 * 0x18;
        plVar16 = (long *)FUN_0064f870(plVar16,pbVar23,8,lVar29);
        if (plVar16 == (long *)0x0) {
                    /* try { // try from 006a6316 to 006a6325 has its CatchHandler @ 006a632d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,lVar29);
        }
      }
      pbVar33 = local_b0;
      if (local_b0 == local_c0) {
                    /* try { // try from 006a5b12 to 006a5b1d has its CatchHandler @ 006a633e */
        FUN_006a6a80(&local_c0);
      }
      lVar29 = (long)pbVar33 * 0x20;
      *(long **)(local_b8 + lVar29) = plVar16;
      *(byte **)(local_b8 + lVar29 + 8) = local_48;
      *(long *)(local_b8 + lVar29 + 0x10) = lVar20;
      *(byte **)(local_b8 + lVar29 + 0x18) = pbVar32;
      local_b0 = pbVar33 + 1;
      local_58 = (long *)&DAT_00000008;
      local_48 = (byte *)0x0;
    }
  } while( true );
LAB_006a5ba6:
  uVar22 = 0;
  uVar14 = 0;
  goto LAB_006a6102;
LAB_006a5080:
  uVar14 = uVar14 | (ulong)(uVar24 & 0x7f) << ((byte)iVar17 & 0x3f);
  iVar17 = iVar17 + 7;
  lVar20 = lVar20 + 1;
  if (-1 < (char)bVar3) goto LAB_006a53e3;
  goto LAB_006a509c;
LAB_006a53e3:
  uVar15 = -1L << ((byte)iVar17 & 0x3f);
  if (bVar3 < 0x40) {
    uVar15 = 0;
  }
  if (0x3f < iVar17) {
    uVar15 = 0;
  }
  local_a0 = (byte *)(uVar14 | uVar15);
  pbVar23 = (byte *)((ulong)local_a0 >> 8 & 0xffffff);
  local_40 = (ulong)local_a0 >> 0x10;
  if ((long)local_a0 < 0) {
    if (local_f8 < (byte *)-(long)local_a0) {
      local_f8 = (byte *)0x0;
    }
    else {
      local_f8 = local_f8 + (long)local_a0;
    }
  }
  else {
    local_f8 = local_f8 + (long)local_a0;
  }
joined_r0x006a5534:
  uVar24 = 0;
  local_c8 = uVar11;
  local_d0 = pbVar32;
  local_228 = pbVar33;
  local_110 = pbVar31;
joined_r0x006a5534:
  if (local_c8 == 0) goto LAB_006a5bb0;
  goto LAB_006a4c62;
LAB_006a5b7b:
  pbVar32 = local_d0 + local_c8;
LAB_006a5b93:
  uVar15 = 0x13;
  uVar22 = 0;
  uVar14 = 0;
  local_38 = pbVar32;
LAB_006a6102:
  pbVar32 = (byte *)(uVar14 << 0x10 | (uVar22 & 0xff) << 8 | uVar15);
  local_d0 = (byte *)0x1;
  local_c8 = 0;
  goto LAB_006a6129;
LAB_006a5cd6:
  pbVar32 = local_78;
  plVar16 = local_80;
  if (local_120._2_2_ < 5) {
    if (local_78 == (byte *)0x0) {
      puVar13 = &local_220;
      if ((int)local_220 == -1) {
        if (local_88 != (byte *)0x0) goto LAB_006a5fa9;
LAB_006a5fb8:
        pbVar32 = (byte *)0x0;
        goto LAB_006a5fbb;
      }
    }
    else {
      if (local_170 <= local_78 + -1) goto LAB_006a5dfb;
      puVar13 = (undefined8 *)((long)local_178 + lVar29);
    }
  }
  else {
    if (local_170 <= local_78) {
LAB_006a5dfb:
      if (local_78 < local_88) {
        if (local_78 == (byte *)0x0) {
LAB_006a5fa9:
          (*(code *)PTR_free_00713af8)(local_80);
          plVar16 = (long *)&DAT_00000008;
          goto LAB_006a5fb8;
        }
        lVar20 = (long)local_78 * 0x18;
        plVar16 = (long *)FUN_0064f870(local_80,(long)local_88 * 0x18,8,lVar20);
        if (plVar16 == (long *)0x0) {
                    /* try { // try from 006a5e48 to 006a5e54 has its CatchHandler @ 006a6354 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(8,lVar20);
        }
      }
LAB_006a5fbb:
      pbVar23 = local_b0;
      pbVar33 = local_b8;
      if (local_b0 < local_c0) {
        if (local_b0 == (byte *)0x0) {
          (*(code *)PTR_free_00713af8)(local_b8);
          pbVar33 = &DAT_00000008;
        }
        else {
          lVar20 = (long)local_b0 << 5;
          pbVar33 = (byte *)FUN_0064f870(local_b8,(long)local_c0 << 5,8,lVar20);
          if (pbVar33 == (byte *)0x0) {
                    /* try { // try from 006a5ffd to 006a6009 has its CatchHandler @ 006a6359 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(8,lVar20);
          }
        }
      }
      if (local_1c8 != 0) {
        (*(code *)PTR_free_00713af8)(local_1c0);
      }
      piVar12 = local_238;
      if (local_1b0 != 0) {
        (*(code *)PTR_free_00713af8)(local_1a8);
      }
      if (local_198 != (byte *)0x0) {
        (*(code *)PTR_free_00713af8)(local_190);
      }
      if (local_180 != (byte *)0x0) {
        (*(code *)PTR_free_00713af8)(local_178);
      }
      if (local_70 != (byte *)0x0) {
        (*(code *)PTR_free_00713af8)(local_68);
      }
      goto LAB_006a61fc;
    }
    puVar13 = local_178 + (long)local_78 * 0xb;
  }
                    /* try { // try from 006a5d40 to 006a5d63 has its CatchHandler @ 006a6408 */
  FUN_006a6b70(&local_2c8,local_258,local_260,puVar13,&local_220);
  plVar16 = local_80;
  pbVar23 = local_2b8;
  lVar27 = local_2c8;
  puVar8 = PTR_free_00713af8;
  local_48 = pbStack_2c0;
  if (local_2c8 == -1) {
    local_38 = local_2b8;
    if (pbVar32 != (byte *)0x0) {
      plVar30 = local_80 + 1;
      do {
        if (plVar30[-1] != 0) {
          (*(code *)puVar8)(*plVar30);
        }
        plVar30 = plVar30 + 3;
        pbVar32 = pbVar32 + -1;
      } while (pbVar32 != (byte *)0x0);
    }
    pbVar32 = local_48;
LAB_006a5ec5:
    if (local_88 != (byte *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar16);
    }
LAB_006a6129:
    if (local_1c8 != 0) {
      (*(code *)PTR_free_00713af8)(local_1c0);
    }
    if (local_1b0 != 0) {
      (*(code *)PTR_free_00713af8)(local_1a8);
    }
    if (local_198 != (byte *)0x0) {
      (*(code *)PTR_free_00713af8)(local_190);
    }
    if (local_180 != (byte *)0x0) {
      (*(code *)PTR_free_00713af8)(local_178);
    }
    if (local_70 != (byte *)0x0) {
      (*(code *)PTR_free_00713af8)(local_68);
    }
    pbVar23 = local_b8;
    puVar8 = PTR_free_00713af8;
    if (local_b0 != (byte *)0x0) {
      pbVar33 = local_b8 + 8;
      pbVar31 = local_b0;
      do {
        if (*(long *)pbVar33 != 0) {
          (*(code *)puVar8)(*(undefined8 *)(pbVar33 + -8));
        }
        pbVar33 = pbVar33 + 0x20;
        pbVar31 = pbVar31 + -1;
      } while (pbVar31 != (byte *)0x0);
    }
    pbVar33 = local_38;
    if (local_c0 != (byte *)0x0) {
      (*(code *)PTR_free_00713af8)(pbVar23);
    }
    plVar16 = (long *)0x0;
    piVar12 = local_238;
    pbVar23 = pbVar32;
LAB_006a61fc:
    if (*piVar12 == 1) {
      local_220 = piVar12 + 2;
      uStack_218 = plVar16;
      local_210 = pbVar32;
      pbStack_208 = pbVar33;
      local_200 = pbVar23;
      FUN_006a7480(&local_220);
                    /* WARNING: Subroutine does not return */
      FUN_00658950("reentrant init",0x1d,&PTR_s__rustc_48a229ceaefd4985c50990b14_007105e8);
    }
    piVar12[0] = 1;
    piVar12[1] = 0;
    *(long **)(piVar12 + 2) = plVar16;
    *(byte **)(piVar12 + 4) = pbVar32;
    *(byte **)(piVar12 + 6) = pbVar33;
    *(byte **)(piVar12 + 8) = pbVar23;
    return piVar12 + 2;
  }
  if (pbVar32 == local_88) {
                    /* try { // try from 006a5d90 to 006a5d98 has its CatchHandler @ 006a63a3 */
    FUN_006b2570(&local_88);
    local_58 = local_80;
  }
  *(long *)((long)local_58 + lVar20 + -0x10) = lVar27;
  *(byte **)((long)local_58 + lVar20 + -8) = local_48;
  *(byte **)((long)local_58 + lVar20) = pbVar23;
  local_78 = pbVar32 + 1;
  lVar29 = lVar29 + 0x58;
  lVar20 = lVar20 + 0x18;
  goto LAB_006a5cd6;
}

