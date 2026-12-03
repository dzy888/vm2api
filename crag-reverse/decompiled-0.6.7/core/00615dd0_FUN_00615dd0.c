// FUN_00615dd0

void FUN_00615dd0(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  byte bVar6;
  byte bVar5;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  long extraout_RDX_02;
  long extraout_RDX_03;
  ulong extraout_RDX_04;
  ulong extraout_RDX_05;
  ulong uVar11;
  long extraout_RDX_06;
  long extraout_RDX_07;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  ulong local_1f0;
  ulong local_1e0;
  ulong local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  ulong local_1b8;
  ulong uStack_1b0;
  ulong local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ulong local_190;
  ulong uStack_188;
  ulong local_180;
  ulong local_178;
  undefined8 local_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined2 local_160;
  ulong local_158;
  long local_150;
  ulong local_148;
  long local_140;
  ulong local_138;
  ulong local_130;
  long local_128;
  ulong local_120;
  undefined8 local_118;
  ulong local_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined2 local_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  long local_d8;
  undefined8 local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  undefined8 local_60;
  ulong local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined2 local_40;
  ulong *local_38;
  
  FUN_006c1ed0(&local_140,param_2,param_3,&DAT_00154950,0x10);
  uVar2 = local_138;
                    /* try { // try from 00615e14 to 00615e20 has its CatchHandler @ 00616efe */
  FUN_006d24e0(&local_1a0,local_138,local_130);
  if (local_140 != 0) {
    (*(code *)PTR_free_00713af8)(uVar2);
  }
  uVar8 = local_190;
  uVar3 = uStack_198;
  uVar2 = local_1a0;
  if (local_1a0 == 0xffffffffffffffff) {
    if ((1 < ((uint)uStack_198 & 3) - 2) && ((uStack_198 & 3) != 0)) {
      (**(code **)(uStack_198 + 0x17))(uStack_198 - 1);
    }
    *param_1 = 0;
    param_1[2] = 0;
    return;
  }
                    /* try { // try from 00615e5b to 00615e7a has its CatchHandler @ 00616eb4 */
  local_38 = param_1;
  FUN_006c1ed0(&local_d8,param_2,param_3,&DAT_0017760d,0xd);
  local_80 = 0;
  local_78 = uVar8;
  local_70 = uVar3;
  local_68 = uVar8;
  local_60 = 0;
  local_58 = uVar8;
  local_50 = 0xa0000000a;
  local_48 = 1;
  local_40 = 0;
  local_f0 = 0;
  local_1d0 = 0;
LAB_00615f1e:
  do {
    uVar8 = local_70;
                    /* try { // try from 00615f26 to 0061623a has its CatchHandler @ 00616f0e */
    FUN_006367b0(&local_140,&local_70);
    if ((int)local_140 == 1) {
      uVar19 = local_130 - local_80;
      uVar20 = local_130;
    }
    else {
      if (local_40._1_1_ != '\0') break;
      local_40 = CONCAT11(1,(byte)local_40);
      uVar19 = local_78 - local_80;
      uVar20 = local_80;
      uVar8 = local_70;
      if ((local_78 - local_80 != 0 | (byte)local_40) != 1) break;
    }
    local_130 = uVar19;
    lVar7 = local_80 + uVar8;
    if (local_130 != 0) {
      uVar8 = local_130 - 1;
      if (*(char *)(lVar7 + uVar8) == '\n') {
        local_130 = local_130 - 2;
        if ((uVar8 == 0) || (lVar12 = lVar7, *(char *)(lVar7 + local_130) != '\r')) {
          lVar12 = 0;
        }
        if (lVar12 == 0) {
          local_130 = uVar8;
        }
        else {
          lVar7 = lVar12;
        }
      }
    }
    local_138 = 0;
    local_118 = 0;
    local_108 = 0x3a0000003a;
    local_100 = 1;
    local_f8 = 1;
    local_140 = 2;
    local_128 = lVar7;
    local_120 = local_130;
    local_110 = local_130;
    local_80 = uVar20;
    FUN_006367b0(&local_1a0,&local_128);
    lVar12 = local_128;
    uVar8 = local_138;
    if ((char)local_1a0 == '\0') {
      uVar20 = local_138;
      if (local_f8._1_1_ != '\0') goto LAB_00615f10;
      local_f8 = CONCAT11(1,(byte)local_f8);
      lVar16 = local_130 - local_138;
      if (((lVar16 != 0 | (byte)local_f8) != 1) || (lVar7 = local_128, local_140 == 0))
      goto LAB_00615f10;
LAB_006160f4:
      uVar20 = local_138;
      if (local_140 == 1) {
        cVar4 = local_f8._1_1_;
        if (local_f8._1_1_ == '\0') {
          cVar4 = '\x01';
        }
        local_f8 = CONCAT11(cVar4,(byte)local_f8);
        goto LAB_00615f10;
      }
      local_140 = local_140 + -1;
      bVar22 = local_f8._1_1_ != '\0';
      if (bVar22) goto LAB_00615f10;
      FUN_006367b0(&local_1a0,&local_128);
      lVar18 = local_128;
      if ((int)local_1a0 != 1) {
        uVar20 = local_138;
        if (local_f8._1_1_ == '\0') {
          local_f8 = CONCAT11(1,(byte)local_f8);
          uVar19 = local_130 - local_138;
          lVar12 = local_128;
          uVar1 = local_f8;
          if ((uVar19 != 0 | (byte)local_f8) == 1) goto joined_r0x006161ff;
        }
        goto LAB_00615f10;
      }
      uVar19 = uStack_198 - local_138;
      uVar20 = local_190;
      uVar1 = local_f8;
joined_r0x006161ff:
      local_f8 = uVar1;
      if (local_140 == 0) goto LAB_00615f10;
      uVar17 = lVar12 + local_138;
      local_f8._1_1_ = (char)((ushort)uVar1 >> 8);
      local_138 = uVar20;
      if (local_140 != 1) {
        local_140 = local_140 + -1;
        bVar22 = local_f8._1_1_ == '\0';
        if (bVar22) {
          FUN_006367b0(&local_1a0,&local_128);
          if ((int)local_1a0 == 1) {
            lVar12 = uStack_198 - local_138;
            lVar18 = lVar18 + local_138;
            local_138 = local_190;
            goto LAB_006162a8;
          }
          uVar20 = local_138;
          if (local_f8._1_1_ == '\0') {
            goto joined_r0x00616270;
          }
        }
        goto LAB_00615f10;
      }
      local_140 = 0;
      bVar22 = local_f8._1_1_ != '\0';
      if (bVar22) goto LAB_00615f10;
      local_f8._0_1_ = (byte)uVar1;
joined_r0x00616270:
      local_f8 = CONCAT11(1,(byte)local_f8);
      if ((byte)local_f8 == '\0') {
        uVar20 = local_138;
        if (local_130 == local_138) goto LAB_00615f10;
      }
      lVar12 = local_130 - local_138;
      lVar18 = local_138 + local_128;
LAB_006162a8:
      if (((lVar16 == 1) && (uVar19 == 0)) && (*(char *)(lVar7 + uVar8) == '0')) {
        auVar23 = FUN_00212ad0(lVar18);
        uVar8 = local_c8;
        lVar16 = auVar23._8_8_;
        lVar12 = auVar23._0_8_;
        lVar7 = 0;
        do {
          lVar18 = lVar7;
          if (lVar18 == lVar16) {
            lVar7 = lVar18;
            lVar18 = lVar16;
            break;
          }
          pbVar9 = (byte *)(lVar18 + lVar12);
          bVar6 = *pbVar9;
          uVar15 = (uint)bVar6;
          if ((char)bVar6 < '\0') {
            if (bVar6 < 0xe0) {
              pbVar10 = pbVar9 + 2;
              uVar15 = (uVar15 & 0x1f) << 6 | pbVar9[1] & 0x3f;
            }
            else {
              uVar14 = pbVar9[2] & 0x3f | (pbVar9[1] & 0x3f) << 6;
              if (bVar6 < 0xf0) {
                pbVar10 = pbVar9 + 3;
                uVar15 = uVar14 | (uVar15 & 0x1f) << 0xc;
              }
              else {
                pbVar10 = pbVar9 + 4;
                uVar15 = pbVar9[3] & 0x3f | uVar14 << 6 | (uVar15 & 7) << 0x12;
              }
            }
          }
          else {
            pbVar10 = pbVar9 + 1;
          }
          lVar7 = (long)pbVar10 - lVar12;
        } while (uVar15 == 0x2f);
        uVar20 = lVar16 - lVar18;
        if ((long)uVar20 < 0) {
          uVar13 = 0;
LAB_00616d50:
                    /* try { // try from 00616d50 to 00616d5e has its CatchHandler @ 00616f1d */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(uVar13,local_1f0);
        }
        local_e0 = uVar20;
        if (uVar20 == 0) {
          local_e8 = local_d0;
          uVar20 = 1;
          if (local_c8 != 0) {
            uVar20 = FUN_0064f820(local_c8,1);
            if (uVar20 == 0) {
                    /* try { // try from 00616d9c to 00616da8 has its CatchHandler @ 00616dab */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar8);
            }
            (*(code *)PTR_memcpy_00713ae8)(uVar20,local_e8,uVar8);
            lVar7 = extraout_RDX_02;
          }
          local_1f0 = 1;
          local_1b8 = uVar8;
          local_1a8 = uVar8;
          uStack_1b0 = uVar20;
        }
        else {
          local_1f0 = FUN_0064f820(uVar20,1);
          if (local_1f0 == 0) {
            uVar13 = 1;
            local_1f0 = uVar20;
            goto LAB_00616d50;
          }
          (*(code *)PTR_memcpy_00713ae8)(local_1f0,lVar12 + lVar18,uVar20);
          uVar8 = local_c8;
                    /* try { // try from 0061657a to 00616597 has its CatchHandler @ 00616def */
          local_e8 = local_d0;
          FUN_006c1ed0(&local_1b8,local_d0,local_c8,local_1f0,uVar20);
          lVar7 = extraout_RDX;
        }
        auVar24._8_8_ = local_c0;
        auVar24._0_8_ = 1;
        if (local_1d0 != 1) {
                    /* try { // try from 00616955 to 00616969 has its CatchHandler @ 00616dcc */
          FUN_006c1ed0(&local_1a0,uStack_1b0,local_1a8,&DAT_0017761a,0xe);
          uVar20 = uStack_198;
                    /* try { // try from 00616974 to 00616988 has its CatchHandler @ 00616db0 */
          auVar24 = FUN_006175f0(uStack_198,local_190);
          lVar7 = auVar24._8_8_;
          uVar13 = auVar24._0_8_;
          if (local_1a0 != 0) {
            local_c0 = lVar7;
            (*(code *)PTR_free_00713af8)(uVar20);
            auVar24._8_8_ = local_c0;
            auVar24._0_8_ = uVar13;
            lVar7 = extraout_RDX_03;
          }
        }
        local_c0 = auVar24._8_8_;
        local_1d0 = auVar24._0_8_;
        uVar20 = local_e0;
        while( true ) {
          if (uVar20 == 0) {
            lVar12 = 1;
            if (uVar8 != 0) {
              lVar12 = FUN_0064f820(uVar8,1,lVar7,local_1f0);
              if (lVar12 == 0) {
                    /* try { // try from 00616d7e to 00616d8f has its CatchHandler @ 00616e82 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,uVar8);
              }
              (*(code *)PTR_memcpy_00713ae8)(lVar12,local_e8,uVar8);
            }
            local_158 = uVar8;
            local_150 = lVar12;
            local_148 = uVar8;
          }
          else {
                    /* try { // try from 006169c6 to 006169dd has its CatchHandler @ 00616e84 */
            FUN_006c1ed0(&local_158,local_e8,uVar8);
          }
                    /* try { // try from 00616a40 to 00616a5a has its CatchHandler @ 00616ead */
          uVar17 = local_148;
          lVar12 = local_150;
          FUN_006c1ed0(&local_1a0,local_150,local_148,&DAT_00177628,10);
          uVar19 = uStack_198;
                    /* try { // try from 00616a65 to 00616a6c has its CatchHandler @ 00616e90 */
          bVar6 = FUN_006175f0(uStack_198,local_190);
          uVar21 = extraout_RDX_04;
          if (local_1c0 <= extraout_RDX_04) {
            uVar21 = local_1c0;
          }
          uVar11 = extraout_RDX_04;
          if ((local_f0 & 1) != 0) {
            uVar11 = uVar21;
          }
          uVar21 = local_f0;
          if ((bVar6 & extraout_RDX_04 - 1 < 0xfffffffffffffff) != 0) {
            uVar21 = 1;
            local_1c0 = uVar11;
          }
          if (local_1a0 != 0) {
            (*(code *)PTR_free_00713af8)(uVar19);
          }
                    /* try { // try from 00616abc to 00616ad6 has its CatchHandler @ 00616ead */
          FUN_006c1ed0(&local_1a0,lVar12,uVar17,&DAT_00177632,0xb);
          uVar19 = uStack_198;
                    /* try { // try from 00616ae1 to 00616ae8 has its CatchHandler @ 00616e8e */
          bVar6 = FUN_006175f0(uStack_198,local_190);
          uVar17 = extraout_RDX_05;
          if (local_1c0 <= extraout_RDX_05) {
            uVar17 = local_1c0;
          }
          uVar11 = extraout_RDX_05;
          if ((uVar21 & 1) != 0) {
            uVar11 = uVar17;
          }
          if ((bVar6 & extraout_RDX_05 - 1 < 0xfffffffffffffff) != 0) {
            uVar21 = 1;
            local_1c0 = uVar11;
          }
          local_f0 = uVar21;
          if (local_1a0 != 0) {
            (*(code *)PTR_free_00713af8)(uVar19);
          }
          if (uVar20 == 0) break;
          local_190 = 0;
          local_178 = CONCAT71(local_178._1_7_,1);
          local_180 = 0x2f0000002f;
                    /* try { // try from 00616b7a to 00616b89 has its CatchHandler @ 00616ead */
          local_1a0 = local_1f0;
          uStack_198 = uVar20;
          uStack_188 = uVar20;
          FUN_00627610(&local_b8,&local_1a0);
          if ((int)local_b8 == 1) {
            if (uVar20 < uStack_b0) {
            }
            else if (uStack_b0 == 0) {
              uVar20 = 0;
            }
            else {
              bVar22 = uStack_b0 < uVar20;
              uVar20 = uStack_b0;
              if ((bVar22) && (*(char *)(local_1f0 + uStack_b0) < -0x40)) {
                    /* try { // try from 00616d61 to 00616d7b has its CatchHandler @ 00616ebe */
                    /* WARNING: Subroutine does not return */
                FUN_0065a970("assertion failed: self.is_char_boundary(new_len)",0x30,
                             &PTR_s_src_admission_rs_0070da38);
              }
            }
          }
          else {
            uVar20 = 0;
          }
          lVar7 = extraout_RDX_06;
          if (local_158 != 0) {
            (*(code *)PTR_free_00713af8)(lVar12);
            lVar7 = extraout_RDX_07;
          }
        }
        if (local_158 != 0) {
          (*(code *)PTR_free_00713af8)(lVar12);
        }
        if (local_1b8 != 0) {
          (*(code *)PTR_free_00713af8)(uStack_1b0);
        }
        if (local_e0 != 0) {
          (*(code *)PTR_free_00713af8)(local_1f0);
        }
      }
      else {
        local_1a0 = 0;
        local_180 = 0;
        local_170 = 0x2c0000002c;
        uStack_168 = CONCAT31(uStack_168._1_3_,1);
        local_160 = 1;
        uStack_198 = uVar19;
        local_190 = uVar17;
        uStack_188 = uVar19;
        local_178 = uVar19;
        do {
          uVar8 = local_190;
                    /* try { // try from 006163ee to 006163f8 has its CatchHandler @ 00616eab */
          FUN_006367b0(&local_b8,&local_190);
          uVar20 = local_1a0;
          if ((int)local_b8 == 1) {
            lVar7 = uStack_b0 - local_1a0;
            local_1a0 = local_a8;
          }
          else {
            if (local_160._1_1_ != '\0') break;
            local_160 = CONCAT11(1,(byte)local_160);
            lVar7 = uStack_198 - local_1a0;
            uVar8 = local_190;
            if ((lVar7 != 0 | (byte)local_160) != 1) break;
          }
          if ((lVar7 == 6) &&
             ((short)((int *)(uVar8 + uVar20))[1] == 0x7972 &&
              *(int *)(uVar8 + uVar20) == 0x6f6d656d)) {
            auVar23 = FUN_00212ad0(lVar18,lVar12);
            uVar8 = local_c8;
            uVar13 = local_d0;
            lVar16 = auVar23._8_8_;
            lVar12 = auVar23._0_8_;
            lVar7 = 0;
            goto LAB_006164b1;
          }
        } while (local_160._1_1_ != '\x01');
      }
      goto joined_r0x00616c9a;
    }
    local_138 = local_190;
    uVar20 = local_138;
    if (lVar7 != 0) {
      lVar16 = uStack_198 - uVar8;
      if (local_140 != 0) goto LAB_006160f4;
    }
LAB_00615f10:
    local_138 = uVar20;
  } while (local_40._1_1_ == '\0');
  goto LAB_00616ca7;
  while( true ) {
    pbVar9 = (byte *)(lVar18 + lVar12);
    bVar6 = *pbVar9;
    uVar15 = (uint)bVar6;
    if ((char)bVar6 < '\0') {
      if (bVar6 < 0xe0) {
        pbVar10 = pbVar9 + 2;
        uVar15 = (uVar15 & 0x1f) << 6 | pbVar9[1] & 0x3f;
      }
      else {
        uVar14 = pbVar9[2] & 0x3f | (pbVar9[1] & 0x3f) << 6;
        if (bVar6 < 0xf0) {
          pbVar10 = pbVar9 + 3;
          uVar15 = uVar14 | (uVar15 & 0x1f) << 0xc;
        }
        else {
          pbVar10 = pbVar9 + 4;
          uVar15 = pbVar9[3] & 0x3f | uVar14 << 6 | (uVar15 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar10 = pbVar9 + 1;
    }
    lVar7 = (long)pbVar10 - lVar12;
    if (uVar15 != 0x2f) break;
LAB_006164b1:
    lVar18 = lVar7;
    if (lVar18 == lVar16) {
      lVar18 = lVar16;
      break;
    }
  }
                    /* try { // try from 006165b8 to 006165d9 has its CatchHandler @ 00616e7d */
  FUN_006c1ed0(&local_158,local_d0,local_c8,&DAT_0016fbaf,6);
  lVar7 = local_150;
                    /* try { // try from 006165f0 to 00616602 has its CatchHandler @ 00616e5d */
  FUN_006c1ed0(&local_1b8,local_150,local_148,lVar12 + lVar18,lVar16 - lVar18);
                    /* try { // try from 00616603 to 0061661f has its CatchHandler @ 00616e45 */
  FUN_006c1ed0(&local_1a0,uVar13,uVar8,&DAT_0016fbaf,6);
  local_a8 = local_1a8;
  local_b8 = local_1b8;
  uStack_b0 = uStack_1b0;
  local_90 = local_190;
  local_a0 = (int)local_1a0;
  uStack_9c = local_1a0._4_4_;
  uStack_98 = (undefined4)uStack_198;
  uStack_94 = uStack_198._4_4_;
  if (local_158 != 0) {
    (*(code *)PTR_free_00713af8)(lVar7);
  }
  uVar8 = local_a8;
  uVar19 = uStack_b0;
  uVar20 = local_b8;
  local_178 = CONCAT44(uStack_9c,local_a0);
  local_170 = CONCAT44(uStack_94,uStack_98);
  uStack_168 = (undefined4)local_90;
  uStack_164 = local_90._4_4_;
  local_180 = local_a8;
  local_190 = local_b8;
  uStack_188 = uStack_b0;
  uStack_198 = 2;
  if (local_b8 == 0xffffffffffffffff) {
LAB_00616898:
    if (local_178 == 0) goto LAB_00616c8d;
    uVar19 = local_170;
  }
  else {
    local_1e0 = local_b8;
                    /* try { // try from 006166c1 to 006166df has its CatchHandler @ 00616e1b */
    local_1c8 = uStack_b0;
    FUN_006c1ed0(&local_1b8,uStack_b0,local_a8,&DAT_0017763d,0x15);
    uVar17 = uStack_1b0;
                    /* try { // try from 006166f0 to 006166f7 has its CatchHandler @ 00616e00 */
    bVar6 = FUN_006175f0(uStack_1b0,local_1a8);
    bVar6 = extraout_RDX_00 - 1 < 0xfffffffffffffff & bVar6;
    if (bVar6 != 0) {
      local_1a0 = 1;
      uVar20 = extraout_RDX_00;
LAB_006167e0:
      auVar23._8_8_ = local_c0;
      auVar23._0_8_ = 1;
      if (uVar20 < local_1c0) {
        local_1c0 = uVar20;
      }
      if ((local_f0 & 1) == 0) {
        local_1c0 = uVar20;
      }
      if (local_1d0 != 1) {
                    /* try { // try from 00616805 to 00616826 has its CatchHandler @ 00616dea */
        FUN_006c1ed0(&local_158,local_1c8,uVar8,&DAT_00177652,0x15);
        lVar7 = local_150;
                    /* try { // try from 00616837 to 00616846 has its CatchHandler @ 00616dd1 */
        auVar23 = FUN_006175f0(local_150,local_148);
        local_c0 = auVar23._8_8_;
        uVar13 = auVar23._0_8_;
        if (local_158 != 0) {
          (*(code *)PTR_free_00713af8)(lVar7);
          auVar23._8_8_ = local_c0;
          auVar23._0_8_ = uVar13;
        }
      }
      local_c0 = auVar23._8_8_;
      local_1d0 = auVar23._0_8_;
      if (local_1b8 != 0) {
        (*(code *)PTR_free_00713af8)(uVar17);
      }
      if (local_1e0 != 0) {
        (*(code *)PTR_free_00713af8)(local_1c8);
      }
      local_f0 = 1;
      if (bVar6 == 0) goto LAB_00616c8d;
      goto LAB_00616898;
    }
    if (local_1b8 != 0) {
      (*(code *)PTR_free_00713af8)(uVar17);
    }
    if (uVar20 != 0) {
      (*(code *)PTR_free_00713af8)(uVar19);
    }
    uVar19 = local_170;
    uVar20 = local_178;
    if (local_178 == 0xffffffffffffffff) goto LAB_00616c8d;
    local_1e0 = local_178;
    uVar8 = CONCAT44(uStack_164,uStack_168);
                    /* try { // try from 00616782 to 006167a0 has its CatchHandler @ 00616e1b */
    local_1c8 = local_170;
    FUN_006c1ed0(&local_1b8,local_170,uVar8,&DAT_0017763d,0x15);
    uVar17 = uStack_1b0;
                    /* try { // try from 006167b1 to 006167b8 has its CatchHandler @ 00616e00 */
    bVar5 = FUN_006175f0(uStack_1b0,local_1a8);
    if ((bVar5 & extraout_RDX_01 - 1 < 0xfffffffffffffff) != 0) {
      local_1a0 = 2;
      uVar20 = extraout_RDX_01;
      goto LAB_006167e0;
    }
    if (local_1b8 != 0) {
      (*(code *)PTR_free_00713af8)(uVar17);
    }
    if (uVar20 == 0) goto LAB_00616c8d;
  }
  (*(code *)PTR_free_00713af8)(uVar19);
LAB_00616c8d:
joined_r0x00616c9a:
  if (local_40._1_1_ != '\0') {
LAB_00616ca7:
    *local_38 = local_f0;
    local_38[1] = local_1c0;
    local_38[2] = local_1d0;
    local_38[3] = local_c0;
    if (local_d8 != 0) {
      (*(code *)PTR_free_00713af8)(local_d0);
    }
    if (uVar2 == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(uVar3);
    return;
  }
  goto LAB_00615f1e;
}

