// FUN_005c68f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c68f0(long *param_1,undefined8 param_2,ulong param_3,long param_4,long param_5)

{
  short sVar1;
  undefined1 auVar2 [15];
  undefined1 auVar3 [15];
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [15];
  undefined1 auVar7 [15];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined3 uVar14;
  undefined3 uVar15;
  uint uVar16;
  undefined5 uVar17;
  undefined5 uVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [14];
  undefined1 auVar22 [14];
  long lVar23;
  char cVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong *puVar30;
  undefined8 uVar31;
  byte bVar32;
  long lVar33;
  ulong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  long local_198;
  ulong local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulong local_168;
  ulong auStack_160 [7];
  undefined7 uStack_128;
  undefined1 uStack_121;
  byte local_120;
  undefined4 local_11f;
  undefined2 local_11b;
  undefined1 local_119;
  long *local_110;
  long local_108;
  long local_100;
  byte local_f8;
  char cStack_f7;
  char cStack_f6;
  char cStack_f5;
  char cStack_f4;
  char cStack_f3;
  char cStack_f2;
  char cStack_f1;
  byte bStack_f0;
  char cStack_ef;
  char cStack_ee;
  char cStack_ed;
  char cStack_ec;
  char cStack_eb;
  char cStack_ea;
  char cStack_e9;
  byte local_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  byte bStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char cStack_d9;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  byte local_90;
  undefined4 local_8f;
  undefined2 local_8b;
  undefined1 local_89;
  byte *local_88;
  undefined1 *local_80;
  ulong local_78;
  long lStack_70;
  ulong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong local_40;
  
  lVar27 = param_5 * 0x18;
  local_100 = param_4;
  if (param_5 == 0) {
    lStack_1a8 = 8;
  }
  else {
    lStack_1a8 = (*(code *)PTR_malloc_00713ae0)(lVar27);
    if (lStack_1a8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar27);
    }
  }
  local_1a0 = 0;
  local_1b0 = param_5;
  if ((long)param_3 < 0) {
    uVar31 = 0;
LAB_005c6960:
                    /* try { // try from 005c6960 to 005c6967 has its CatchHandler @ 005c6f20 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar31,param_3);
  }
  if (param_3 == 0) {
    lVar25 = 1;
  }
  else {
    lVar25 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar25 == 0) {
      uVar31 = 1;
      goto LAB_005c6960;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar25,param_2,param_3);
  }
  uVar26 = param_3;
  local_110 = param_1;
  if (param_5 != 0) {
    lVar33 = 0;
    local_108 = lVar27;
    do {
      auStack_160[6] = 0;
      _uStack_128 = 0;
      auStack_160[4] = 0;
      auStack_160[5] = 0;
      auStack_160[2] = 0;
      auStack_160[3] = 0;
      auStack_160[0] = 0;
      auStack_160[1] = 0;
      local_120 = 0;
      local_178 = _DAT_0015e290;
      uStack_170 = _UNK_0015e298;
      local_188 = _DAT_0015e280;
      uStack_180 = _UNK_0015e288;
      local_168 = 0;
      if (param_3 < 0x40) {
        lVar27 = lVar25;
      }
      else {
        local_168 = param_3 >> 6;
        FUN_0068b910(&local_188,lVar25);
        lVar27 = (param_3 & 0x7fffffffffffffc0) + lVar25;
        param_3 = (ulong)((uint)param_3 & 0x3f);
      }
      (*(code *)PTR_memcpy_00713ae8)(auStack_160,lVar27,param_3);
      local_120 = (byte)param_3;
      local_198 = lVar25;
      local_190 = uVar26;
      if (param_3 == 0x3f) {
        _uStack_128 = CONCAT17(0x3a,uStack_128);
        local_168 = local_168 + 1;
        FUN_0068b910(&local_188,auStack_160,1);
        uVar29 = 0;
      }
      else {
        *(undefined1 *)((long)auStack_160 + param_3) = 0x3a;
        uVar29 = (int)param_3 + 1;
      }
      cVar24 = (char)uVar29;
      lVar27 = *(long *)(local_100 + 8 + lVar33);
      uVar26 = *(ulong *)(local_100 + 0x10 + lVar33);
      uVar34 = (ulong)(uVar29 & 0xff);
      uVar28 = 0x40 - uVar34;
      local_120 = cVar24;
      if (uVar26 < uVar28) {
        (*(code *)PTR_memcpy_00713ae8)(uVar34 + (long)auStack_160,lVar27,uVar26);
        bVar32 = (char)uVar26 + cVar24;
      }
      else {
        if (uVar34 != 0) {
          lVar27 = lVar27 + uVar28;
          (*(code *)PTR_memcpy_00713ae8)(uVar34 + (long)auStack_160);
          local_168 = local_168 + 1;
          FUN_0068b910(&local_188,auStack_160,1);
          uVar26 = uVar26 - uVar28;
        }
        if (uVar26 >> 6 != 0) {
          local_168 = local_168 + (uVar26 >> 6);
          FUN_0068b910(&local_188);
        }
        uVar29 = (uint)uVar26 & 0x3f;
        bVar32 = (byte)uVar29;
        (*(code *)PTR_memcpy_00713ae8)(auStack_160,lVar27 + (uVar26 & 0x7fffffffffffffc0),uVar29);
      }
      local_98 = _uStack_128;
      local_8f = local_11f;
      local_8b = local_11b;
      local_89 = local_119;
      local_d8 = local_168;
      uStack_d0 = auStack_160[0];
      local_a8 = auStack_160[5];
      uStack_a0 = auStack_160[6];
      local_b8 = auStack_160[3];
      uStack_b0 = auStack_160[4];
      local_c8 = auStack_160[1];
      uStack_c0 = auStack_160[2];
      local_e8 = (byte)local_178;
      cStack_e7 = (char)((ulong)local_178 >> 8);
      cStack_e6 = (char)((ulong)local_178 >> 0x10);
      cStack_e5 = (char)((ulong)local_178 >> 0x18);
      cStack_e4 = (char)((ulong)local_178 >> 0x20);
      cStack_e3 = (char)((ulong)local_178 >> 0x28);
      cStack_e2 = (char)((ulong)local_178 >> 0x30);
      cStack_e1 = (char)((ulong)local_178 >> 0x38);
      bStack_e0 = (byte)uStack_170;
      cStack_df = (char)((ulong)uStack_170 >> 8);
      cStack_de = (char)((ulong)uStack_170 >> 0x10);
      cStack_dd = (char)((ulong)uStack_170 >> 0x18);
      cStack_dc = (char)((ulong)uStack_170 >> 0x20);
      cStack_db = (char)((ulong)uStack_170 >> 0x28);
      cStack_da = (char)((ulong)uStack_170 >> 0x30);
      cStack_d9 = (char)((ulong)uStack_170 >> 0x38);
      local_f8 = (byte)local_188;
      cStack_f7 = (char)((ulong)local_188 >> 8);
      cStack_f6 = (char)((ulong)local_188 >> 0x10);
      cStack_f5 = (char)((ulong)local_188 >> 0x18);
      cStack_f4 = (char)((ulong)local_188 >> 0x20);
      cStack_f3 = (char)((ulong)local_188 >> 0x28);
      cStack_f2 = (char)((ulong)local_188 >> 0x30);
      cStack_f1 = (char)((ulong)local_188 >> 0x38);
      bStack_f0 = (byte)uStack_180;
      cStack_ef = (char)((ulong)uStack_180 >> 8);
      cStack_ee = (char)((ulong)uStack_180 >> 0x10);
      cStack_ed = (char)((ulong)uStack_180 >> 0x18);
      cStack_ec = (char)((ulong)uStack_180 >> 0x20);
      cStack_eb = (char)((ulong)uStack_180 >> 0x28);
      cStack_ea = (char)((ulong)uStack_180 >> 0x30);
      cStack_e9 = (char)((ulong)uStack_180 >> 0x38);
      uVar28 = (ulong)bVar32;
      uVar26 = local_168 << 9;
      uVar26 = (local_168 & 0x7fffffffffffff) >> 0x2f | (uVar26 & 0xff000000000000) >> 0x28 |
               (uVar26 & 0xff0000000000) >> 0x18 | (uVar26 & 0xff00000000) >> 8 |
               (uVar26 & 0xff000000) << 8 | (uVar26 & 0xff0000) << 0x18 |
               (((uint)bVar32 * 8 | uVar26) & 0xff00) << 0x28 | (ulong)((uint)bVar32 * 8) << 0x38;
      local_90 = bVar32;
      *(undefined1 *)((long)&uStack_d0 + uVar28) = 0x80;
      local_120 = bVar32;
      if ((bVar32 == 0x3f) ||
         ((*(code *)PTR_memset_00713b30)((long)&uStack_d0 + uVar28 + 1,0,uVar28 ^ 0x3f),
         (bVar32 ^ 0x38) < 8)) {
        FUN_0068b910(&local_f8,&uStack_d0,1);
        local_58 = 0;
        uStack_50 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_78 = 0;
        lStack_70 = 0;
        local_48 = 0;
        puVar30 = &local_78;
        local_40 = uVar26;
      }
      else {
        puVar30 = &uStack_d0;
        local_98 = uVar26;
      }
      FUN_0068b910(&local_f8,puVar30,1);
      uVar14 = CONCAT12(cStack_ef,CONCAT11(bStack_f0,cStack_f1));
      uVar29 = CONCAT13(cStack_ee,uVar14);
      uVar17 = CONCAT14(cStack_ed,uVar29);
      auVar21[5] = cStack_ec;
      auVar21._0_5_ = uVar17;
      uVar15 = CONCAT12(cStack_df,CONCAT11(bStack_e0,cStack_e1));
      uVar16 = CONCAT13(cStack_de,uVar15);
      uVar18 = CONCAT14(cStack_dd,uVar16);
      auVar22[5] = cStack_dc;
      auVar22._0_5_ = uVar18;
      auVar38[1] = 0;
      auVar38[0] = bStack_f0;
      auVar38[2] = cStack_ef;
      auVar38[3] = 0;
      auVar38[4] = cStack_ee;
      auVar38[5] = 0;
      auVar38[6] = cStack_ed;
      auVar38[7] = 0;
      auVar38[8] = cStack_ec;
      auVar38[9] = 0;
      auVar38[10] = cStack_eb;
      auVar38[0xb] = 0;
      auVar38[0xc] = cStack_ea;
      auVar38[0xd] = 0;
      auVar38[0xe] = cStack_e9;
      auVar38[0xf] = 0;
      auVar35 = pshuflw(auVar38,auVar38,0x1b);
      auVar36 = pshufhw(auVar35,auVar35,0x1b);
      auVar21._6_8_ = 0;
      auVar2[0xe] = cStack_f1;
      auVar2._0_14_ = auVar21 << 0x38;
      auVar19._4_8_ = 0;
      auVar19._0_4_ = uVar29;
      auVar4._12_3_ = (int3)(CONCAT26(auVar2._13_2_,CONCAT15(cStack_f2,uVar17)) >> 0x28);
      auVar4._0_12_ = auVar19 << 0x38;
      auVar6._10_5_ = (int5)(CONCAT44(auVar4._11_4_,CONCAT13(cStack_f3,uVar14)) >> 0x18);
      auVar6._0_10_ = (unkuint10)CONCAT11(bStack_f0,cStack_f1) << 0x38;
      auVar8._7_8_ = 0;
      auVar8._0_7_ = (uint7)(CONCAT62(auVar6._9_6_,CONCAT11(cStack_f4,cStack_f1)) >> 8);
      auVar9._1_8_ = SUB158(auVar8 << 0x40,7);
      auVar9[0] = cStack_f5;
      auVar9._9_6_ = 0;
      auVar10._1_10_ = SUB1510(auVar9 << 0x30,5);
      auVar10[0] = cStack_f6;
      auVar10._11_4_ = 0;
      auVar35._3_12_ = SUB1512(auVar10 << 0x20,3);
      auVar35[2] = cStack_f7;
      auVar35[1] = 0;
      auVar35[0] = local_f8;
      auVar35[0xf] = 0;
      auVar35 = pshuflw(auVar35,auVar35,0x1b);
      auVar35 = pshufhw(auVar35,auVar35,0x1b);
      sVar1 = auVar35._0_2_;
      local_f8 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0] - (0xff < sVar1);
      sVar1 = auVar35._2_2_;
      cStack_f7 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[2] - (0xff < sVar1);
      sVar1 = auVar35._4_2_;
      cStack_f6 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[4] - (0xff < sVar1);
      sVar1 = auVar35._6_2_;
      cStack_f5 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[6] - (0xff < sVar1);
      sVar1 = auVar35._8_2_;
      cStack_f4 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[8] - (0xff < sVar1);
      sVar1 = auVar35._10_2_;
      cStack_f3 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[10] - (0xff < sVar1);
      sVar1 = auVar35._12_2_;
      cStack_f2 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xc] - (0xff < sVar1);
      sVar1 = auVar35._14_2_;
      cStack_f1 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xe] - (0xff < sVar1);
      sVar1 = auVar36._0_2_;
      bStack_f0 = (0 < sVar1) * (sVar1 < 0x100) * auVar36[0] - (0xff < sVar1);
      sVar1 = auVar36._2_2_;
      cStack_ef = (0 < sVar1) * (sVar1 < 0x100) * auVar36[2] - (0xff < sVar1);
      sVar1 = auVar36._4_2_;
      cStack_ee = (0 < sVar1) * (sVar1 < 0x100) * auVar36[4] - (0xff < sVar1);
      sVar1 = auVar36._6_2_;
      cStack_ed = (0 < sVar1) * (sVar1 < 0x100) * auVar36[6] - (0xff < sVar1);
      sVar1 = auVar36._8_2_;
      cStack_ec = (0 < sVar1) * (sVar1 < 0x100) * auVar36[8] - (0xff < sVar1);
      sVar1 = auVar36._10_2_;
      cStack_eb = (0 < sVar1) * (sVar1 < 0x100) * auVar36[10] - (0xff < sVar1);
      sVar1 = auVar36._12_2_;
      cStack_ea = (0 < sVar1) * (sVar1 < 0x100) * auVar36[0xc] - (0xff < sVar1);
      sVar1 = auVar36._14_2_;
      cStack_e9 = (0 < sVar1) * (sVar1 < 0x100) * auVar36[0xe] - (0xff < sVar1);
      auVar37[1] = 0;
      auVar37[0] = bStack_e0;
      auVar37[2] = cStack_df;
      auVar37[3] = 0;
      auVar37[4] = cStack_de;
      auVar37[5] = 0;
      auVar37[6] = cStack_dd;
      auVar37[7] = 0;
      auVar37[8] = cStack_dc;
      auVar37[9] = 0;
      auVar37[10] = cStack_db;
      auVar37[0xb] = 0;
      auVar37[0xc] = cStack_da;
      auVar37[0xd] = 0;
      auVar37[0xe] = cStack_d9;
      auVar37[0xf] = 0;
      auVar35 = pshuflw(auVar37,auVar37,0x1b);
      auVar38 = pshufhw(auVar35,auVar35,0x1b);
      auVar22._6_8_ = 0;
      auVar3[0xe] = cStack_e1;
      auVar3._0_14_ = auVar22 << 0x38;
      auVar20._4_8_ = 0;
      auVar20._0_4_ = uVar16;
      auVar5._12_3_ = (int3)(CONCAT26(auVar3._13_2_,CONCAT15(cStack_e2,uVar18)) >> 0x28);
      auVar5._0_12_ = auVar20 << 0x38;
      auVar7._10_5_ = (int5)(CONCAT44(auVar5._11_4_,CONCAT13(cStack_e3,uVar15)) >> 0x18);
      auVar7._0_10_ = (unkuint10)CONCAT11(bStack_e0,cStack_e1) << 0x38;
      auVar11._7_8_ = 0;
      auVar11._0_7_ = (uint7)(CONCAT62(auVar7._9_6_,CONCAT11(cStack_e4,cStack_e1)) >> 8);
      auVar12._1_8_ = SUB158(auVar11 << 0x40,7);
      auVar12[0] = cStack_e5;
      auVar12._9_6_ = 0;
      auVar13._1_10_ = SUB1510(auVar12 << 0x30,5);
      auVar13[0] = cStack_e6;
      auVar13._11_4_ = 0;
      auVar36._3_12_ = SUB1512(auVar13 << 0x20,3);
      auVar36[2] = cStack_e7;
      auVar36[1] = 0;
      auVar36[0] = local_e8;
      auVar36[0xf] = 0;
      auVar35 = pshuflw(auVar36,auVar36,0x1b);
      auVar35 = pshufhw(auVar35,auVar35,0x1b);
      sVar1 = auVar35._0_2_;
      local_e8 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0] - (0xff < sVar1);
      sVar1 = auVar35._2_2_;
      cStack_e7 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[2] - (0xff < sVar1);
      sVar1 = auVar35._4_2_;
      cStack_e6 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[4] - (0xff < sVar1);
      sVar1 = auVar35._6_2_;
      cStack_e5 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[6] - (0xff < sVar1);
      sVar1 = auVar35._8_2_;
      cStack_e4 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[8] - (0xff < sVar1);
      sVar1 = auVar35._10_2_;
      cStack_e3 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[10] - (0xff < sVar1);
      sVar1 = auVar35._12_2_;
      cStack_e2 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xc] - (0xff < sVar1);
      sVar1 = auVar35._14_2_;
      cStack_e1 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xe] - (0xff < sVar1);
      sVar1 = auVar38._0_2_;
      bStack_e0 = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0] - (0xff < sVar1);
      sVar1 = auVar38._2_2_;
      cStack_df = (0 < sVar1) * (sVar1 < 0x100) * auVar38[2] - (0xff < sVar1);
      sVar1 = auVar38._4_2_;
      cStack_de = (0 < sVar1) * (sVar1 < 0x100) * auVar38[4] - (0xff < sVar1);
      sVar1 = auVar38._6_2_;
      cStack_dd = (0 < sVar1) * (sVar1 < 0x100) * auVar38[6] - (0xff < sVar1);
      sVar1 = auVar38._8_2_;
      cStack_dc = (0 < sVar1) * (sVar1 < 0x100) * auVar38[8] - (0xff < sVar1);
      sVar1 = auVar38._10_2_;
      cStack_db = (0 < sVar1) * (sVar1 < 0x100) * auVar38[10] - (0xff < sVar1);
      sVar1 = auVar38._12_2_;
      cStack_da = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0xc] - (0xff < sVar1);
      sVar1 = auVar38._14_2_;
      cStack_d9 = (0 < sVar1) * (sVar1 < 0x100) * auVar38[0xe] - (0xff < sVar1);
      local_80 = &LAB_00625530;
                    /* try { // try from 005c6d94 to 005c6daa has its CatchHandler @ 005c6f08 */
      local_88 = &local_f8;
      FUN_00651c70(&local_78,&DAT_00164205,&local_88);
      param_3 = local_68;
      lVar25 = lStack_70;
      uVar26 = local_78;
      if (local_68 == 0) {
        lVar27 = 1;
        if (local_1a0 == local_1b0) goto LAB_005c6e12;
      }
      else {
        lVar27 = (*(code *)PTR_malloc_00713ae0)(local_68);
        if (lVar27 == 0) {
                    /* try { // try from 005c6ead to 005c6eb9 has its CatchHandler @ 005c6eed */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,param_3);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar27,lVar25,param_3);
        if (local_1a0 == local_1b0) {
LAB_005c6e12:
                    /* try { // try from 005c6e12 to 005c6e1b has its CatchHandler @ 005c6ec6 */
          lVar23 = local_1a0;
          FUN_006b2570(&local_1b0);
          local_1a0 = lVar23;
        }
      }
      *(ulong *)(lStack_1a8 + local_1a0 * 0x18) = param_3;
      *(long *)(lStack_1a8 + 8 + local_1a0 * 0x18) = lVar27;
      *(ulong *)(lStack_1a8 + 0x10 + local_1a0 * 0x18) = param_3;
      local_1a0 = local_1a0 + 1;
      if (local_190 != 0) {
        (*(code *)PTR_free_00713af8)(local_198);
      }
      lVar33 = lVar33 + 0x18;
    } while (local_108 != lVar33);
  }
  local_110[2] = local_1a0;
  *local_110 = local_1b0;
  local_110[1] = lStack_1a8;
  if (uVar26 != 0) {
    (*(code *)PTR_free_00713af8)(lVar25);
  }
  return;
}

