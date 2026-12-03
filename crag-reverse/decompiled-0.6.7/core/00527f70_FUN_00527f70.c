// FUN_00527f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00527f70(undefined8 param_1,long *param_2)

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
  byte bVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  char *pcVar28;
  byte bVar29;
  ulong uVar30;
  long lVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  undefined1 local_f9;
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
  long local_88;
  undefined8 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  ulong local_40;
  
  local_110 = 0;
  uStack_108 = 0;
  local_120 = 0;
  uStack_118 = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  local_100 = 0;
  local_158 = _DAT_0015e290;
  uStack_150 = _UNK_0015e298;
  local_168 = _DAT_0015e280;
  uStack_160 = _UNK_0015e288;
  local_148 = 0;
  uVar25 = param_2[2];
  uVar30 = 0;
  if (*param_2 != -1) {
    uVar30 = uVar25;
  }
  lVar31 = 1;
  if (*param_2 != -1) {
    lVar31 = param_2[1];
  }
  local_80 = param_1;
  if (uVar30 < 0x40) {
    lVar33 = lVar31;
  }
  else {
    uVar30 = (ulong)((uint)uVar25 & 0x3f);
    lVar33 = (uVar25 & 0x7fffffffffffffc0) + lVar31;
    if (uVar25 >> 6 != 0) {
      local_148 = uVar25 >> 6;
      FUN_0068b910(&local_168,lVar31);
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(&uStack_140,lVar33,uVar30);
  local_100 = (byte)uVar30;
  if (uVar30 == 0x3f) {
    uStack_108 = CONCAT17(0x7c,(undefined7)uStack_108);
    local_148 = local_148 + 1;
    FUN_0068b910(&local_168,&uStack_140,1);
    uVar25 = 0;
  }
  else {
    *(undefined1 *)((long)&uStack_140 + uVar30) = 0x7c;
    uVar25 = (ulong)((int)uVar30 + 1);
  }
  local_100 = (byte)uVar25;
  uVar30 = param_2[5];
  uVar27 = 0;
  if (param_2[3] != -1) {
    uVar27 = uVar30;
  }
  lVar31 = 1;
  if (param_2[3] != -1) {
    lVar31 = param_2[4];
  }
  uVar25 = uVar25 & 0xff;
  uVar26 = 0x40 - uVar25;
  if (uVar27 < uVar26) {
    (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar25,lVar31,uVar27);
    uVar27 = uVar27 + uVar25;
    local_100 = (byte)uVar27;
    if (uVar27 == 0x3f) goto LAB_005281d5;
LAB_005280b7:
    *(undefined1 *)((long)&uStack_140 + uVar27) = 0x7c;
    uVar24 = (int)uVar27 + 1;
    local_100 = (byte)uVar24;
    uVar25 = (ulong)(uVar24 & 0xff);
    if ((char)param_2[10] == '\0') {
      if (uVar27 < 0x3d) goto LAB_0052821f;
      pcVar28 = "struct variant FromBridge::ControlResult with 5 elementsarena_bytesrss_bytes" +
                (0x38 - uVar25);
      uVar30 = uVar25 - 0x3e;
    }
    else {
      if (uVar27 < 0x3c) {
LAB_005281f9:
        *(undefined1 *)((long)&uStack_140 + uVar25 + 2) = 0x72;
        *(undefined2 *)((long)&uStack_140 + uVar25) = 0x7265;
        uVar30 = uVar25 + 3;
        local_100 = (byte)uVar30;
        if (uVar30 == 0x3f) goto LAB_00528235;
        goto LAB_00528215;
      }
      pcVar28 = "too many pending live control requests" + (0x11 - uVar25);
      uVar30 = uVar25 - 0x3d;
    }
    (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar25);
    local_148 = local_148 + 1;
    FUN_0068b910(&local_168,&uStack_140,1);
    (*(code *)PTR_memcpy_00713ae8)(&uStack_140,pcVar28 + (uVar30 & 0x7fffffffffffffc0),uVar30);
  }
  else {
    if (uVar25 != 0) {
      lVar31 = lVar31 + uVar26;
      (*(code *)PTR_memcpy_00713ae8)(uVar25 + (long)&uStack_140);
      local_148 = local_148 + 1;
      FUN_0068b910(&local_168,&uStack_140,1);
      uVar30 = uVar27 - uVar26;
    }
    uVar24 = (uint)uVar30 & 0x3f;
    uVar27 = (ulong)uVar24;
    if (uVar30 >> 6 != 0) {
      local_148 = local_148 + (uVar30 >> 6);
      FUN_0068b910(&local_168);
    }
    (*(code *)PTR_memcpy_00713ae8)(&uStack_140,(uVar30 & 0x7fffffffffffffc0) + lVar31,uVar27);
    local_100 = (byte)uVar24;
    if (uVar27 != 0x3f) goto LAB_005280b7;
LAB_005281d5:
    uStack_108 = CONCAT17(0x7c,(undefined7)uStack_108);
    local_148 = local_148 + 1;
    FUN_0068b910(&local_168,&uStack_140,1);
    uVar25 = 0;
    if ((char)param_2[10] != '\0') goto LAB_005281f9;
LAB_0052821f:
    *(undefined2 *)((long)&uStack_140 + uVar25) = 0x6b6f;
    uVar30 = uVar25 + 2;
    local_100 = (byte)uVar30;
    if (uVar30 == 0x3f) {
LAB_00528235:
      uStack_108 = CONCAT17(0x7c,(undefined7)uStack_108);
      local_148 = local_148 + 1;
      FUN_0068b910(&local_168,&uStack_140,1);
      bVar29 = 0;
      goto LAB_00528251;
    }
  }
LAB_00528215:
  *(undefined1 *)((long)&uStack_140 + uVar30) = 0x7c;
  bVar29 = (char)uVar30 + 1;
LAB_00528251:
  local_f8 = 0;
  cStack_f7 = 0;
  cStack_f6 = 0;
  cStack_f5 = 0;
  cStack_f4 = 0;
  cStack_f3 = 0;
  cStack_f2 = 0;
  cStack_f1 = 0;
  bStack_f0 = 1;
  cStack_ef = 0;
  cStack_ee = 0;
  cStack_ed = 0;
  cStack_ec = 0;
  cStack_eb = 0;
  cStack_ea = 0;
  cStack_e9 = 0;
  local_e8 = '\0';
  cStack_e7 = 0;
  cStack_e6 = 0;
  cStack_e5 = 0;
  cStack_e4 = 0;
  cStack_e3 = 0;
  cStack_e2 = 0;
  cStack_e1 = 0;
                    /* try { // try from 00528278 to 00528287 has its CatchHandler @ 00528587 */
  local_100 = bVar29;
  FUN_005c6f80(param_2 + 6,&local_f8);
  bVar23 = local_e8;
  local_88 = CONCAT17(cStack_f1,
                      CONCAT16(cStack_f2,
                               CONCAT15(cStack_f3,
                                        CONCAT14(cStack_f4,
                                                 CONCAT13(cStack_f5,
                                                          CONCAT12(cStack_f6,
                                                                   CONCAT11(cStack_f7,local_f8))))))
                     );
  lVar31 = CONCAT17(cStack_e9,
                    CONCAT16(cStack_ea,
                             CONCAT15(cStack_eb,
                                      CONCAT14(cStack_ec,
                                               CONCAT13(cStack_ed,
                                                        CONCAT12(cStack_ee,
                                                                 CONCAT11(cStack_ef,bStack_f0)))))))
  ;
  uVar25 = CONCAT17(cStack_e1,
                    CONCAT16(cStack_e2,
                             CONCAT15(cStack_e3,
                                      CONCAT14(cStack_e4,
                                               CONCAT13(cStack_e5,
                                                        CONCAT12(cStack_e6,
                                                                 CONCAT11(cStack_e7,local_e8)))))));
  uVar27 = (ulong)bVar29;
  uVar30 = 0x40 - uVar27;
  if (uVar25 < uVar30) {
    (*(code *)PTR_memcpy_00713ae8)((long)&uStack_140 + uVar27,lVar31,uVar25);
    local_100 = bVar23 + bVar29;
  }
  else {
    lVar33 = lVar31;
    if (bVar29 != 0) {
      lVar33 = lVar31 + uVar30;
      (*(code *)PTR_memcpy_00713ae8)(uVar27 + (long)&uStack_140,lVar31);
      local_148 = local_148 + 1;
      FUN_0068b910(&local_168,&uStack_140,1);
      uVar25 = uVar25 - uVar30;
    }
    uVar24 = (uint)uVar25 & 0x3f;
    if (uVar25 >> 6 != 0) {
      local_148 = local_148 + (uVar25 >> 6);
      FUN_0068b910(&local_168,lVar33);
    }
    (*(code *)PTR_memcpy_00713ae8)(&uStack_140,(uVar25 & 0x7fffffffffffffc0) + lVar33,uVar24);
    local_100 = (byte)uVar24;
  }
  if (local_88 != 0) {
    (*(code *)PTR_free_00713af8)(lVar31);
  }
  bVar29 = local_100;
  local_98 = uStack_108;
  local_90 = local_100;
  local_8f = local_ff;
  local_8b = local_fb;
  local_89 = local_f9;
  local_d8 = local_148;
  uStack_d0 = uStack_140;
  local_a8 = uStack_118;
  uStack_a0 = local_110;
  local_b8 = uStack_128;
  uStack_b0 = local_120;
  local_c8 = uStack_138;
  uStack_c0 = uStack_130;
  local_e8 = (byte)local_158;
  cStack_e7 = (char)((ulong)local_158 >> 8);
  cStack_e6 = (char)((ulong)local_158 >> 0x10);
  cStack_e5 = (char)((ulong)local_158 >> 0x18);
  cStack_e4 = (char)((ulong)local_158 >> 0x20);
  cStack_e3 = (char)((ulong)local_158 >> 0x28);
  cStack_e2 = (char)((ulong)local_158 >> 0x30);
  cStack_e1 = (char)((ulong)local_158 >> 0x38);
  bStack_e0 = (byte)uStack_150;
  cStack_df = (char)((ulong)uStack_150 >> 8);
  cStack_de = (char)((ulong)uStack_150 >> 0x10);
  cStack_dd = (char)((ulong)uStack_150 >> 0x18);
  cStack_dc = (char)((ulong)uStack_150 >> 0x20);
  cStack_db = (char)((ulong)uStack_150 >> 0x28);
  cStack_da = (char)((ulong)uStack_150 >> 0x30);
  cStack_d9 = (char)((ulong)uStack_150 >> 0x38);
  local_f8 = (byte)local_168;
  cStack_f7 = (char)((ulong)local_168 >> 8);
  cStack_f6 = (char)((ulong)local_168 >> 0x10);
  cStack_f5 = (char)((ulong)local_168 >> 0x18);
  cStack_f4 = (char)((ulong)local_168 >> 0x20);
  cStack_f3 = (char)((ulong)local_168 >> 0x28);
  cStack_f2 = (char)((ulong)local_168 >> 0x30);
  cStack_f1 = (char)((ulong)local_168 >> 0x38);
  bStack_f0 = (byte)uStack_160;
  cStack_ef = (char)((ulong)uStack_160 >> 8);
  cStack_ee = (char)((ulong)uStack_160 >> 0x10);
  cStack_ed = (char)((ulong)uStack_160 >> 0x18);
  cStack_ec = (char)((ulong)uStack_160 >> 0x20);
  cStack_eb = (char)((ulong)uStack_160 >> 0x28);
  cStack_ea = (char)((ulong)uStack_160 >> 0x30);
  cStack_e9 = (char)((ulong)uStack_160 >> 0x38);
  puVar32 = &uStack_d0;
  uVar30 = (ulong)local_100;
  uVar25 = local_148 << 9;
  uVar25 = (local_148 & 0x7fffffffffffff) >> 0x2f | (uVar25 & 0xff000000000000) >> 0x28 |
           (uVar25 & 0xff0000000000) >> 0x18 | (uVar25 & 0xff00000000) >> 8 |
           (uVar25 & 0xff000000) << 8 | (uVar25 & 0xff0000) << 0x18 |
           (((uint)local_100 * 8 | uVar25) & 0xff00) << 0x28 | (ulong)((uint)local_100 * 8) << 0x38;
  local_78[uVar30 - 0x58] = 0x80;
  if ((local_100 == 0x3f) ||
     ((*(code *)PTR_memset_00713b30)(local_78 + (uVar30 - 0x57),0,uVar30 ^ 0x3f),
     (bVar29 ^ 0x38) < 8)) {
    FUN_0068b910(&local_f8,puVar32,1);
    local_58 = (undefined1  [16])0x0;
    local_68 = (undefined1  [16])0x0;
    local_78 = (undefined1  [16])0x0;
    local_48 = 0;
    puVar32 = (undefined8 *)local_78;
    local_40 = uVar25;
  }
  else {
    local_98 = uVar25;
  }
  FUN_0068b910(&local_f8,puVar32,1);
  uVar14 = CONCAT12(cStack_ef,CONCAT11(bStack_f0,cStack_f1));
  uVar24 = CONCAT13(cStack_ee,uVar14);
  uVar17 = CONCAT14(cStack_ed,uVar24);
  auVar21[5] = cStack_ec;
  auVar21._0_5_ = uVar17;
  uVar15 = CONCAT12(cStack_df,CONCAT11(bStack_e0,cStack_e1));
  uVar16 = CONCAT13(cStack_de,uVar15);
  uVar18 = CONCAT14(cStack_dd,uVar16);
  auVar22[5] = cStack_dc;
  auVar22._0_5_ = uVar18;
  auVar37[1] = 0;
  auVar37[0] = bStack_f0;
  auVar37[2] = cStack_ef;
  auVar37[3] = 0;
  auVar37[4] = cStack_ee;
  auVar37[5] = 0;
  auVar37[6] = cStack_ed;
  auVar37[7] = 0;
  auVar37[8] = cStack_ec;
  auVar37[9] = 0;
  auVar37[10] = cStack_eb;
  auVar37[0xb] = 0;
  auVar37[0xc] = cStack_ea;
  auVar37[0xd] = 0;
  auVar37[0xe] = cStack_e9;
  auVar37[0xf] = 0;
  auVar34 = pshuflw(auVar37,auVar37,0x1b);
  auVar35 = pshufhw(auVar34,auVar34,0x1b);
  auVar21._6_8_ = 0;
  auVar2[0xe] = cStack_f1;
  auVar2._0_14_ = auVar21 << 0x38;
  auVar19._4_8_ = 0;
  auVar19._0_4_ = uVar24;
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
  auVar34._3_12_ = SUB1512(auVar10 << 0x20,3);
  auVar34[2] = cStack_f7;
  auVar34[1] = 0;
  auVar34[0] = local_f8;
  auVar34[0xf] = 0;
  auVar34 = pshuflw(auVar34,auVar34,0x1b);
  auVar34 = pshufhw(auVar34,auVar34,0x1b);
  sVar1 = auVar34._0_2_;
  local_f8 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0] - (0xff < sVar1);
  sVar1 = auVar34._2_2_;
  cStack_f7 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[2] - (0xff < sVar1);
  sVar1 = auVar34._4_2_;
  cStack_f6 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[4] - (0xff < sVar1);
  sVar1 = auVar34._6_2_;
  cStack_f5 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[6] - (0xff < sVar1);
  sVar1 = auVar34._8_2_;
  cStack_f4 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[8] - (0xff < sVar1);
  sVar1 = auVar34._10_2_;
  cStack_f3 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[10] - (0xff < sVar1);
  sVar1 = auVar34._12_2_;
  cStack_f2 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0xc] - (0xff < sVar1);
  sVar1 = auVar34._14_2_;
  cStack_f1 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0xe] - (0xff < sVar1);
  sVar1 = auVar35._0_2_;
  bStack_f0 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0] - (0xff < sVar1);
  sVar1 = auVar35._2_2_;
  cStack_ef = (0 < sVar1) * (sVar1 < 0x100) * auVar35[2] - (0xff < sVar1);
  sVar1 = auVar35._4_2_;
  cStack_ee = (0 < sVar1) * (sVar1 < 0x100) * auVar35[4] - (0xff < sVar1);
  sVar1 = auVar35._6_2_;
  cStack_ed = (0 < sVar1) * (sVar1 < 0x100) * auVar35[6] - (0xff < sVar1);
  sVar1 = auVar35._8_2_;
  cStack_ec = (0 < sVar1) * (sVar1 < 0x100) * auVar35[8] - (0xff < sVar1);
  sVar1 = auVar35._10_2_;
  cStack_eb = (0 < sVar1) * (sVar1 < 0x100) * auVar35[10] - (0xff < sVar1);
  sVar1 = auVar35._12_2_;
  cStack_ea = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xc] - (0xff < sVar1);
  sVar1 = auVar35._14_2_;
  cStack_e9 = (0 < sVar1) * (sVar1 < 0x100) * auVar35[0xe] - (0xff < sVar1);
  auVar36[1] = 0;
  auVar36[0] = bStack_e0;
  auVar36[2] = cStack_df;
  auVar36[3] = 0;
  auVar36[4] = cStack_de;
  auVar36[5] = 0;
  auVar36[6] = cStack_dd;
  auVar36[7] = 0;
  auVar36[8] = cStack_dc;
  auVar36[9] = 0;
  auVar36[10] = cStack_db;
  auVar36[0xb] = 0;
  auVar36[0xc] = cStack_da;
  auVar36[0xd] = 0;
  auVar36[0xe] = cStack_d9;
  auVar36[0xf] = 0;
  auVar34 = pshuflw(auVar36,auVar36,0x1b);
  auVar37 = pshufhw(auVar34,auVar34,0x1b);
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
  auVar35._3_12_ = SUB1512(auVar13 << 0x20,3);
  auVar35[2] = cStack_e7;
  auVar35[1] = 0;
  auVar35[0] = local_e8;
  auVar35[0xf] = 0;
  auVar34 = pshuflw((undefined1  [16])0x0,auVar35,0x1b);
  auVar34 = pshufhw(auVar34,auVar34,0x1b);
  sVar1 = auVar34._0_2_;
  local_e8 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0] - (0xff < sVar1);
  sVar1 = auVar34._2_2_;
  cStack_e7 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[2] - (0xff < sVar1);
  sVar1 = auVar34._4_2_;
  cStack_e6 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[4] - (0xff < sVar1);
  sVar1 = auVar34._6_2_;
  cStack_e5 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[6] - (0xff < sVar1);
  sVar1 = auVar34._8_2_;
  cStack_e4 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[8] - (0xff < sVar1);
  sVar1 = auVar34._10_2_;
  cStack_e3 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[10] - (0xff < sVar1);
  sVar1 = auVar34._12_2_;
  cStack_e2 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0xc] - (0xff < sVar1);
  sVar1 = auVar34._14_2_;
  cStack_e1 = (0 < sVar1) * (sVar1 < 0x100) * auVar34[0xe] - (0xff < sVar1);
  sVar1 = auVar37._0_2_;
  bStack_e0 = (0 < sVar1) * (sVar1 < 0x100) * auVar37[0] - (0xff < sVar1);
  sVar1 = auVar37._2_2_;
  cStack_df = (0 < sVar1) * (sVar1 < 0x100) * auVar37[2] - (0xff < sVar1);
  sVar1 = auVar37._4_2_;
  cStack_de = (0 < sVar1) * (sVar1 < 0x100) * auVar37[4] - (0xff < sVar1);
  sVar1 = auVar37._6_2_;
  cStack_dd = (0 < sVar1) * (sVar1 < 0x100) * auVar37[6] - (0xff < sVar1);
  sVar1 = auVar37._8_2_;
  cStack_dc = (0 < sVar1) * (sVar1 < 0x100) * auVar37[8] - (0xff < sVar1);
  sVar1 = auVar37._10_2_;
  cStack_db = (0 < sVar1) * (sVar1 < 0x100) * auVar37[10] - (0xff < sVar1);
  sVar1 = auVar37._12_2_;
  cStack_da = (0 < sVar1) * (sVar1 < 0x100) * auVar37[0xc] - (0xff < sVar1);
  sVar1 = auVar37._14_2_;
  cStack_d9 = (0 < sVar1) * (sVar1 < 0x100) * auVar37[0xe] - (0xff < sVar1);
  local_78._8_8_ = &LAB_00625530;
  local_78._0_8_ = &local_f8;
  FUN_00651c70(local_80,&DAT_00164205,local_78);
  return;
}

