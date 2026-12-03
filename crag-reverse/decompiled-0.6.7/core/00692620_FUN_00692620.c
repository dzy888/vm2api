// FUN_00692620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00692620(ulong *param_1,undefined1 (*param_2) [16],ulong param_3)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  long lVar33;
  undefined8 *puVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [64];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [64];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  undefined1 auVar66 [64];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  ulong local_3b0;
  ulong local_3a8;
  ulong local_3a0;
  long local_338 [16];
  undefined1 local_2b8 [16];
  undefined1 local_2a8 [16];
  undefined1 local_298 [16];
  undefined1 local_288 [16];
  undefined1 local_278 [16];
  undefined1 local_268 [16];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uVar13 = 0;
  if ((param_3 & 1) != 0) {
    uVar40 = *param_1;
    uVar16 = param_1[1];
    uVar32 = param_1[2];
    uVar18 = param_1[3];
    uVar29 = param_1[4];
    uVar35 = param_1[5];
    auVar2 = vpshufb_avx(*param_2,_DAT_00152f60);
    local_2b8 = vpaddq_avx(auVar2,_DAT_00155190);
    uVar11 = param_1[6];
    auVar3 = vpshufb_avx(param_2[1],_DAT_00152f60);
    local_2a8 = vpaddq_avx(auVar3,_DAT_001530d0);
    auVar41 = vpshufb_avx(param_2[2],_DAT_00152f60);
    local_298 = vpaddq_avx(auVar41,_DAT_001553a0);
    auVar48 = vpshufb_avx(param_2[3],_DAT_00152f60);
    auVar46 = ZEXT1664(auVar48);
    local_288 = vpaddq_avx(auVar48,_DAT_00154940);
    auVar48 = vpshufb_avx(param_2[4],_DAT_00152f60);
    auVar47 = ZEXT1664(auVar48);
    local_278 = vpaddq_avx(auVar48,_DAT_00154220);
    auVar48 = vpshufb_avx(param_2[5],_DAT_00152f60);
    local_268 = vpaddq_avx(auVar48,_DAT_00154ee0);
    auVar4 = vpshufb_avx(param_2[6],_DAT_00152f60);
    auVar50 = ZEXT1664(auVar4);
    local_258 = vpaddq_avx(auVar4,_DAT_00152db0);
    auVar4 = vpshufb_avx(param_2[7],_DAT_00152f60);
    auVar54 = ZEXT1664(auVar4);
    local_248 = vpaddq_avx(auVar4,_DAT_00153f10);
    uVar14 = param_1[7];
    lVar33 = 0x10;
    uVar10 = uVar35;
    uVar20 = uVar32;
    uVar19 = uVar14;
    uVar22 = uVar29;
    uVar25 = uVar18;
    uVar27 = uVar40;
    uVar30 = uVar16;
    uVar17 = uVar11;
    do {
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar12;
      lVar21 = 0;
      uVar23 = uVar20;
      uVar28 = uVar25;
      uVar31 = uVar17;
      uVar38 = uVar19;
      auVar56 = auVar3;
      auVar4 = auVar48;
      auVar53 = auVar2;
      do {
        auVar3 = auVar41;
        auVar2 = auVar56;
        uVar25 = uVar30;
        uVar20 = uVar27;
        uVar17 = uVar22;
        lVar36 = lVar21;
        uVar19 = uVar10;
        if (0x4f < (ulong)(lVar36 + lVar33)) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(lVar36 + lVar33,0x50,&PTR_s__work_vendor_sha2_0_10_9_src_sha_007104d0);
        }
        auVar48 = auVar50._0_16_;
        auVar41 = auVar46._0_16_;
        auVar64 = auVar54._0_16_;
        auVar50 = ZEXT1664(auVar64);
        auVar55 = auVar47._0_16_;
        auVar46 = ZEXT1664(auVar55);
        auVar47 = ZEXT1664(auVar4);
        auVar56 = vpalignr_avx(auVar2,auVar53,8);
        auVar4 = vpalignr_avx(auVar4,auVar55,8);
        auVar58 = vpsrlq_avx(auVar56,1);
        auVar4 = vpaddq_avx(auVar53,auVar4);
        auVar55 = vpsrlq_avx(auVar56,7);
        auVar60 = vpsllq_avx(auVar56,0x38);
        auVar61 = vpsrlq_avx(auVar56,8);
        auVar53 = vpsllq_avx(auVar56,0x3f);
        auVar56 = vpsrlq_avx(auVar64,6);
        auVar59 = vpsllq_avx(auVar64,3);
        auVar62 = vpsrlq_avx(auVar64,0x13);
        auVar63 = vpsllq_avx(auVar64,0x2d);
        auVar64 = vpsrlq_avx(auVar64,0x3d);
        auVar4 = vpaddq_avx(auVar4,auVar59 ^ auVar62 ^ auVar63 ^ auVar64 ^ auVar56);
        auVar4 = vpaddq_avx(auVar4,auVar55 ^ auVar58 ^ auVar60 ^ auVar61 ^ auVar53);
        auVar54 = ZEXT1664(auVar4);
        auVar4 = vpaddq_avx(auVar4,*(undefined1 (*) [16])(&DAT_0018c560 + lVar33 * 8 + lVar36 * 8));
        lVar26 = ((uVar19 ^ uVar31) & uVar17 ^ uVar31) +
                 ((uVar17 << 0x17 | uVar17 >> 0x29) ^
                 (uVar17 << 0x2e | uVar17 >> 0x12) ^ (uVar17 << 0x32 | uVar17 >> 0xe)) +
                 uVar38 + *(long *)(local_2b8 + lVar36 * 8);
        uVar10 = uVar28 + lVar26;
        lVar21 = ((uVar19 ^ uVar17) & uVar10 ^ uVar19) + uVar31 +
                 ((uVar10 * 0x800000 | uVar10 >> 0x29) ^
                 (uVar10 << 0x2e | uVar10 >> 0x12) ^ (uVar10 << 0x32 | uVar10 >> 0xe)) +
                 *(long *)(local_2b8 + lVar36 * 8 + 8);
        uVar30 = (uVar23 & uVar25 ^ (uVar23 ^ uVar25) & uVar20) +
                 ((uVar20 << 0x19 | uVar20 >> 0x27) ^
                 (uVar20 << 0x1e | uVar20 >> 0x22) ^ (uVar20 << 0x24 | uVar20 >> 0x1c)) + lVar26;
        uVar27 = (uVar25 & uVar20 ^ (uVar25 ^ uVar20) & uVar30) +
                 ((uVar30 * 0x2000000 | uVar30 >> 0x27) ^
                 (uVar30 * 0x40000000 | uVar30 >> 0x22) ^ (uVar30 << 0x24 | uVar30 >> 0x1c)) +
                 lVar21;
        uVar22 = lVar21 + uVar23;
        *(undefined1 (*) [16])(local_2b8 + lVar36 * 8) = auVar4;
        lVar21 = lVar36 + 2;
        uVar23 = uVar20;
        uVar28 = uVar25;
        uVar31 = uVar17;
        uVar38 = uVar19;
        auVar56 = auVar3;
        auVar4 = auVar48;
        auVar53 = auVar2;
      } while (lVar36 + 2 != 0x10);
      lVar33 = lVar33 + lVar36 + 2;
    } while (uVar12 != 4);
    lVar33 = 0;
    do {
      uVar31 = uVar17;
      uVar28 = uVar30;
      uVar30 = uVar27;
      uVar23 = uVar22;
      uVar13 = uVar20;
      uVar17 = uVar10;
      lVar21 = ((uVar17 ^ uVar31) & uVar23 ^ uVar31) +
               ((uVar23 << 0x17 | uVar23 >> 0x29) ^
               (uVar23 << 0x2e | uVar23 >> 0x12) ^ (uVar23 << 0x32 | uVar23 >> 0xe)) +
               uVar19 + *(long *)(local_2b8 + lVar33 * 8);
      uVar27 = (uVar13 & uVar28 ^ (uVar13 ^ uVar28) & uVar30) +
               ((uVar30 << 0x19 | uVar30 >> 0x27) ^
               (uVar30 << 0x1e | uVar30 >> 0x22) ^ (uVar30 << 0x24 | uVar30 >> 0x1c)) + lVar21;
      uVar22 = lVar21 + uVar25;
      lVar33 = lVar33 + 1;
      uVar10 = uVar23;
      uVar20 = uVar28;
      uVar19 = uVar31;
      uVar25 = uVar13;
    } while (lVar33 != 0x10);
    *param_1 = uVar27 + uVar40;
    param_1[1] = uVar30 + uVar16;
    param_1[2] = uVar28 + uVar32;
    param_1[3] = uVar13 + uVar18;
    param_1[4] = uVar22 + uVar29;
    param_1[5] = uVar23 + uVar35;
    param_1[6] = uVar17 + uVar11;
    param_1[7] = uVar31 + uVar14;
    uVar13 = 1;
  }
  local_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  local_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  local_138 = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  uStack_120 = 0;
  local_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  local_178 = 0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  local_198 = 0;
  uStack_190 = 0;
  uStack_188 = 0;
  uStack_180 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  local_218 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_200 = 0;
  local_238 = 0;
  uStack_230 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  lVar33 = (param_3 - uVar13) - (param_3 - uVar13 >> 1);
  if (lVar33 != 0) {
    uVar40 = *param_1;
    uVar16 = param_1[1];
    local_3a8 = param_1[2];
    local_3b0 = param_1[3];
    uVar32 = param_1[4];
    uVar18 = param_1[5];
    uVar29 = param_1[6];
    uVar35 = param_1[7];
    do {
      auVar42._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 8];
      auVar42._0_16_ = ZEXT116(1) * param_2[uVar13 * 8];
      auVar42 = vpshufb_avx2(auVar42,_DAT_0015e7c0);
      auVar47 = ZEXT3264(auVar42);
      local_338[0] = auVar42._0_8_ + _DAT_0015e000;
      local_338[1] = auVar42._8_8_ + _UNK_0015e008;
      local_2b8._8_8_ = auVar42._24_8_ + _UNK_0015e018;
      local_2b8._0_8_ = auVar42._16_8_ + _UNK_0015e010;
      auVar43._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 9];
      auVar43._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 1];
      auVar42 = vpshufb_avx2(auVar43,_DAT_0015e7c0);
      local_338[2] = auVar42._0_8_ + _DAT_0015e740;
      local_338[3] = auVar42._8_8_ + _UNK_0015e748;
      local_2a8._8_8_ = auVar42._24_8_ + _UNK_0015e758;
      local_2a8._0_8_ = auVar42._16_8_ + _UNK_0015e750;
      auVar44._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 10];
      auVar44._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 2];
      auVar43 = vpshufb_avx2(auVar44,_DAT_0015e7c0);
      local_338[4] = auVar43._0_8_ + _DAT_0015e4a0;
      local_338[5] = auVar43._8_8_ + _UNK_0015e4a8;
      auVar49._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 0xb];
      auVar49._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 3];
      local_298._8_8_ = auVar43._24_8_ + _UNK_0015e4b8;
      local_298._0_8_ = auVar43._16_8_ + _UNK_0015e4b0;
      auVar44 = vpshufb_avx2(auVar49,_DAT_0015e7c0);
      auVar50 = ZEXT3264(auVar44);
      local_338[6] = auVar44._0_8_ + _DAT_0015e520;
      local_338[7] = auVar44._8_8_ + _UNK_0015e528;
      local_288._8_8_ = auVar44._24_8_ + _UNK_0015e538;
      local_288._0_8_ = auVar44._16_8_ + _UNK_0015e530;
      auVar52._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 0xc];
      auVar52._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 4];
      auVar44 = vpshufb_avx2(auVar52,_DAT_0015e7c0);
      auVar54 = ZEXT3264(auVar44);
      local_338[8] = auVar44._0_8_ + _DAT_0015e540;
      local_338[9] = auVar44._8_8_ + _UNK_0015e548;
      local_278._8_8_ = auVar44._24_8_ + _UNK_0015e558;
      local_278._0_8_ = auVar44._16_8_ + _UNK_0015e550;
      auVar45._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 0xd];
      auVar45._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 5];
      auVar44 = vpshufb_avx2(auVar45,_DAT_0015e7c0);
      local_338[10] = auVar44._0_8_ + _DAT_0015e240;
      local_338[0xb] = auVar44._8_8_ + _UNK_0015e248;
      local_268._8_8_ = auVar44._24_8_ + _UNK_0015e258;
      local_268._0_8_ = auVar44._16_8_ + _UNK_0015e250;
      auVar65._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 0xe];
      auVar65._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 6];
      auVar52 = vpshufb_avx2(auVar65,_DAT_0015e7c0);
      auVar66 = ZEXT3264(auVar52);
      local_338[0xc] = auVar52._0_8_ + _DAT_0015e760;
      local_338[0xd] = auVar52._8_8_ + _UNK_0015e768;
      auVar51._16_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 0xf];
      auVar51._0_16_ = ZEXT116(1) * param_2[uVar13 * 8 + 7];
      local_258._8_8_ = auVar52._24_8_ + _UNK_0015e778;
      local_258._0_8_ = auVar52._16_8_ + _UNK_0015e770;
      auVar52 = vpshufb_avx2(auVar51,_DAT_0015e7c0);
      auVar46 = ZEXT3264(auVar52);
      local_338[0xe] = _DAT_0015e320 + auVar52._0_8_;
      local_338[0xf] = _UNK_0015e328 + auVar52._8_8_;
      local_248._8_8_ = _UNK_0015e338 + auVar52._24_8_;
      local_248._0_8_ = _UNK_0015e330 + auVar52._16_8_;
      lVar36 = 1;
      puVar34 = &local_238;
      lVar21 = 0x10;
      uVar11 = uVar16;
      uVar14 = uVar40;
      uVar10 = local_3b0;
      uVar20 = uVar32;
      uVar19 = uVar29;
      uVar22 = local_3a8;
      uVar25 = uVar18;
      uVar27 = uVar35;
      do {
        lVar26 = 0;
        uVar30 = uVar10;
        uVar17 = uVar19;
        uVar23 = uVar22;
        uVar28 = uVar27;
        auVar57 = auVar47;
        auVar52 = auVar42;
        auVar45 = auVar44;
        do {
          auVar42 = auVar43;
          uVar27 = uVar25;
          uVar19 = uVar20;
          lVar15 = lVar26;
          uVar22 = uVar14;
          uVar10 = uVar11;
          auVar44 = auVar66._0_32_;
          auVar43 = auVar50._0_32_;
          auVar65 = auVar46._0_32_;
          auVar66 = ZEXT3264(auVar65);
          auVar49 = auVar54._0_32_;
          auVar50 = ZEXT3264(auVar49);
          auVar54 = ZEXT3264(auVar45);
          auVar47 = ZEXT3264(auVar52);
          lVar26 = lVar21 * 8 + lVar15 * 8;
          lVar8 = *(long *)(&DAT_0018c560 + lVar26);
          lVar9 = *(long *)(&UNK_0018c568 + lVar26);
          auVar52 = vpalignr_avx2(auVar52,auVar57._0_32_,8);
          auVar45 = vpalignr_avx2(auVar45,auVar49,8);
          auVar49 = vpsrlq_avx2(auVar52,1);
          auVar67 = vpsrlq_avx2(auVar52,7);
          auVar68 = vpsllq_avx2(auVar52,0x38);
          auVar51 = vpsrlq_avx2(auVar52,8);
          auVar52 = vpsllq_avx2(auVar52,0x3f);
          auVar52 = auVar67 ^ auVar49 ^ auVar68 ^ auVar51 ^ auVar52;
          auVar49 = vpsrlq_avx2(auVar65,6);
          auVar51 = vpsllq_avx2(auVar65,3);
          auVar67 = vpsrlq_avx2(auVar65,0x13);
          auVar68 = vpsllq_avx2(auVar65,0x2d);
          auVar65 = vpsrlq_avx2(auVar65,0x3d);
          auVar65 = auVar65 ^ auVar67 ^ auVar68 ^ auVar51 ^ auVar49;
          lVar26 = auVar45._0_8_ + auVar57._0_8_ + auVar65._0_8_ + auVar52._0_8_;
          lVar5 = auVar45._8_8_ + auVar57._8_8_ + auVar65._8_8_ + auVar52._8_8_;
          lVar6 = auVar45._16_8_ + auVar57._16_8_ + auVar65._16_8_ + auVar52._16_8_;
          lVar7 = auVar45._24_8_ + auVar57._24_8_ + auVar65._24_8_ + auVar52._24_8_;
          auVar46 = ZEXT3264(CONCAT824(lVar7,CONCAT816(lVar6,CONCAT88(lVar5,lVar26))));
          lVar24 = ((uVar27 ^ uVar17) & uVar19 ^ uVar17) +
                   ((uVar19 << 0x17 | uVar19 >> 0x29) ^
                   (uVar19 << 0x2e | uVar19 >> 0x12) ^ (uVar19 << 0x32 | uVar19 >> 0xe)) +
                   uVar28 + local_338[lVar15];
          uVar11 = (uVar23 & uVar10 ^ (uVar23 ^ uVar10) & uVar22) +
                   ((uVar22 << 0x19 | uVar22 >> 0x27) ^
                   (uVar22 << 0x1e | uVar22 >> 0x22) ^ (uVar22 << 0x24 | uVar22 >> 0x1c)) + lVar24;
          uVar25 = lVar24 + uVar30;
          lVar24 = ((uVar27 ^ uVar19) & uVar25 ^ uVar27) + uVar17 +
                   ((uVar25 * 0x800000 | uVar25 >> 0x29) ^
                   (uVar25 << 0x2e | uVar25 >> 0x12) ^ (uVar25 << 0x32 | uVar25 >> 0xe)) +
                   local_338[lVar15 + 1];
          uVar14 = (uVar10 & uVar22 ^ (uVar10 ^ uVar22) & uVar11) +
                   ((uVar11 * 0x2000000 | uVar11 >> 0x27) ^
                   (uVar11 * 0x40000000 | uVar11 >> 0x22) ^ (uVar11 << 0x24 | uVar11 >> 0x1c)) +
                   lVar24;
          uVar20 = lVar24 + uVar23;
          local_338[lVar15] = lVar26 + lVar8;
          local_338[lVar15 + 1] = lVar5 + lVar9;
          puVar34[lVar15] = lVar6 + lVar8;
          (puVar34 + lVar15)[1] = lVar7 + lVar9;
          lVar26 = lVar15 + 2;
          uVar30 = uVar10;
          uVar17 = uVar19;
          uVar23 = uVar22;
          uVar28 = uVar27;
          auVar57 = auVar47;
          auVar52 = auVar42;
          auVar45 = auVar44;
        } while (lVar15 + 2 != 0x10);
        lVar21 = lVar21 + lVar15 + 2;
        lVar36 = lVar36 + 1;
        puVar34 = puVar34 + 0x10;
      } while (lVar36 != 5);
      lVar21 = 0;
      do {
        uVar28 = uVar25;
        uVar17 = uVar22;
        uVar23 = uVar19;
        uVar25 = uVar20;
        uVar30 = uVar14;
        uVar22 = uVar11;
        lVar36 = ((uVar28 ^ uVar23) & uVar25 ^ uVar23) +
                 ((uVar25 << 0x17 | uVar25 >> 0x29) ^
                 (uVar25 << 0x2e | uVar25 >> 0x12) ^ (uVar25 << 0x32 | uVar25 >> 0xe)) +
                 uVar27 + local_338[lVar21];
        uVar14 = (uVar17 & uVar22 ^ (uVar17 ^ uVar22) & uVar30) +
                 ((uVar30 << 0x19 | uVar30 >> 0x27) ^
                 (uVar30 << 0x1e | uVar30 >> 0x22) ^ (uVar30 << 0x24 | uVar30 >> 0x1c)) + lVar36;
        uVar20 = lVar36 + uVar10;
        lVar21 = lVar21 + 1;
        uVar11 = uVar30;
        uVar10 = uVar17;
        uVar19 = uVar28;
        uVar27 = uVar23;
      } while (lVar21 != 0x10);
      uVar14 = uVar14 + uVar40;
      uVar17 = uVar17 + local_3b0;
      uVar20 = uVar20 + uVar32;
      lVar21 = 0;
      uVar11 = uVar30 + uVar16;
      uVar10 = uVar22 + local_3a8;
      uVar19 = uVar23 + uVar35;
      uVar32 = uVar20;
      uVar27 = uVar28 + uVar29;
      uVar40 = uVar14;
      local_3b0 = uVar17;
      uVar31 = uVar25 + uVar18;
      do {
        local_3a0 = uVar31;
        uVar39 = uVar40;
        uVar37 = uVar27;
        uVar31 = uVar32;
        uVar38 = uVar10;
        uVar10 = uVar11;
        plVar1 = (long *)(local_2b8 + lVar21);
        lVar21 = lVar21 + 8;
        lVar36 = ((local_3a0 ^ uVar37) & uVar31 ^ uVar37) +
                 ((uVar31 << 0x17 | uVar31 >> 0x29) ^
                 (uVar31 << 0x2e | uVar31 >> 0x12) ^ (uVar31 << 0x32 | uVar31 >> 0xe)) +
                 uVar19 + *plVar1;
        uVar40 = (uVar38 & uVar10 ^ (uVar38 ^ uVar10) & uVar39) +
                 ((uVar39 << 0x19 | uVar39 >> 0x27) ^
                 (uVar39 << 0x1e | uVar39 >> 0x22) ^ (uVar39 << 0x24 | uVar39 >> 0x1c)) + lVar36;
        uVar32 = lVar36 + local_3b0;
        uVar11 = uVar39;
        uVar19 = uVar37;
        uVar27 = local_3a0;
        local_3b0 = uVar38;
      } while (lVar21 != 0x280);
      uVar40 = uVar40 + uVar14;
      uVar16 = uVar39 + uVar30 + uVar16;
      local_3a8 = uVar10 + uVar22 + local_3a8;
      local_3b0 = uVar38 + uVar17;
      uVar32 = uVar32 + uVar20;
      uVar18 = uVar31 + uVar25 + uVar18;
      uVar29 = local_3a0 + uVar28 + uVar29;
      uVar35 = uVar37 + uVar23 + uVar35;
      uVar13 = uVar13 + 2;
      lVar33 = lVar33 + -1;
    } while (lVar33 != 0);
    *param_1 = uVar40;
    param_1[1] = uVar16;
    param_1[2] = local_3a8;
    param_1[3] = local_3b0;
    param_1[4] = uVar32;
    param_1[5] = uVar18;
    param_1[6] = uVar29;
    param_1[7] = uVar35;
  }
  return;
}

