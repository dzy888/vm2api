// FUN_0064aee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064aee0(long *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  long lVar44;
  long lVar45;
  bool bVar46;
  long lVar47;
  long lVar48;
  undefined8 uVar49;
  ulong uVar50;
  byte *pbVar51;
  long lVar52;
  ulong uVar53;
  undefined8 *puVar54;
  bool bVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar78 [16];
  undefined1 auVar77 [16];
  undefined1 auVar76 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  byte bVar79;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 local_1b1;
  long local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  char local_190;
  undefined4 local_18f;
  long local_188;
  long lStack_180;
  long local_178;
  long lStack_170;
  undefined8 local_168;
  undefined8 local_160;
  long local_158;
  long lStack_150;
  undefined1 local_148 [16];
  byte *local_138;
  ulong uStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  undefined1 local_108 [16];
  long local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8;
  undefined4 local_b7;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined2 local_58;
  undefined6 uStack_56;
  long lStack_50;
  undefined2 local_48;
  undefined1 uStack_46;
  undefined5 uStack_45;
  long lStack_40;
  long lStack_38;
  
  local_88 = 0;
  lStack_80 = 0;
  local_b0 = 0;
  local_98 = 0;
  lStack_90 = 8;
  local_78 = 8;
  lStack_70 = 0;
  local_68 = 2;
  lStack_60 = 0;
  local_58 = 0;
  lStack_50 = 0;
  local_48 = 200;
  uStack_46 = 2;
  lStack_40 = param_2[0xc];
  lStack_38 = param_2[0xd];
  local_160 = 2;
  lVar44 = *param_2;
  lVar45 = param_2[1];
  local_148 = *(undefined1 (*) [16])(param_2 + 2);
  local_138 = (byte *)param_2[4];
  uStack_130 = param_2[5];
  local_128 = param_2[6];
  lStack_120 = param_2[7];
  local_118 = param_2[8];
  lStack_110 = param_2[9];
  local_108 = *(undefined1 (*) [16])(param_2 + 10);
  local_158 = lVar44;
  lStack_150 = lVar45;
  if (local_138 == (byte *)0x0) {
    if (local_128 != 0) {
                    /* try { // try from 0064b04d to 0064b04f has its CatchHandler @ 0064b73a */
      (**(code **)(local_128 + 0x20))(param_2[9],param_2[7],param_2[8]);
    }
  }
  else {
    uVar2 = local_148._0_8_;
    uVar49 = local_148._8_8_;
    if (uStack_130 != 0) {
      if (uStack_130 < 8) {
        bVar55 = false;
        pbVar51 = local_138;
LAB_0064b1a1:
        do {
          bVar3 = *pbVar51;
          pbVar51 = pbVar51 + 1;
          bVar55 = (bool)(bVar55 | (bVar3 != 9 && (bVar3 == 0x7f || bVar3 < 0x20)));
        } while (pbVar51 != local_138 + uStack_130);
      }
      else if (uStack_130 < 0x20) {
        uVar50 = 0;
        bVar55 = false;
LAB_0064b119:
        uVar53 = uStack_130 & 0xfffffffffffffff8;
        pbVar51 = local_138 + uVar53;
        auVar56 = ZEXT116(bVar55);
        auVar70._8_4_ = 0xffffffff;
        auVar70._0_8_ = 0xffffffffffffffff;
        auVar70._12_4_ = 0xffffffff;
        do {
          uVar1 = *(undefined8 *)(local_138 + uVar50);
          bVar3 = s__001556f0[0];
          bVar79 = (byte)uVar1;
          bVar4 = s__001556f0[1];
          bVar84 = (byte)((ulong)uVar1 >> 8);
          bVar5 = s__001556f0[2];
          bVar85 = (byte)((ulong)uVar1 >> 0x10);
          bVar6 = s__001556f0[3];
          bVar86 = (byte)((ulong)uVar1 >> 0x18);
          bVar7 = s__001556f0[4];
          bVar87 = (byte)((ulong)uVar1 >> 0x20);
          bVar8 = s__001556f0[5];
          bVar88 = (byte)((ulong)uVar1 >> 0x28);
          bVar9 = s__001556f0[6];
          bVar89 = (byte)((ulong)uVar1 >> 0x30);
          bVar11 = (byte)((ulong)uVar1 >> 0x38);
          bVar10 = s__001556f0[7];
          auVar81[0] = -((byte)((bVar79 < bVar3) * bVar3 | (bVar79 >= bVar3) * bVar79) == bVar79);
          auVar81[1] = -((byte)((bVar84 < bVar4) * bVar4 | (bVar84 >= bVar4) * bVar84) == bVar84);
          auVar81[2] = -((byte)((bVar85 < bVar5) * bVar5 | (bVar85 >= bVar5) * bVar85) == bVar85);
          auVar81[3] = -((byte)((bVar86 < bVar6) * bVar6 | (bVar86 >= bVar6) * bVar86) == bVar86);
          auVar81[4] = -((byte)((bVar87 < bVar7) * bVar7 | (bVar87 >= bVar7) * bVar87) == bVar87);
          auVar81[5] = -((byte)((bVar88 < bVar8) * bVar8 | (bVar88 >= bVar8) * bVar88) == bVar88);
          auVar81[6] = -((byte)((bVar89 < bVar9) * bVar9 | (bVar89 >= bVar9) * bVar89) == bVar89);
          auVar81[7] = -((byte)((bVar11 < bVar10) * bVar10 | (bVar11 >= bVar10) * bVar11) == bVar11)
          ;
          auVar81[8] = -((char)((s__001556f0[8] != '\0') * s__001556f0[8]) == '\0');
          auVar81[9] = -((char)((s__001556f0[9] != '\0') * s__001556f0[9]) == '\0');
          auVar81[10] = -((char)((s__001556f0[10] != '\0') * s__001556f0[10]) == '\0');
          auVar81[0xb] = -((char)((s__001556f0[0xb] != '\0') * s__001556f0[0xb]) == '\0');
          auVar81[0xc] = -((char)((s__001556f0[0xc] != '\0') * s__001556f0[0xc]) == '\0');
          auVar81[0xd] = -((char)((s__001556f0[0xd] != '\0') * s__001556f0[0xd]) == '\0');
          auVar81[0xe] = -((char)((s__001556f0[0xe] != '\0') * s__001556f0[0xe]) == '\0');
          auVar81[0xf] = -((char)((s__001556f0[0xf] != '\0') * s__001556f0[0xf]) == '\0');
          auVar92[0] = -(bVar79 == DAT_00152ce0);
          auVar92[1] = -(bVar84 == UNK_00152ce1);
          auVar92[2] = -(bVar85 == UNK_00152ce2);
          auVar92[3] = -(bVar86 == UNK_00152ce3);
          auVar92[4] = -(bVar87 == UNK_00152ce4);
          auVar92[5] = -(bVar88 == UNK_00152ce5);
          auVar92[6] = -(bVar89 == UNK_00152ce6);
          auVar92[7] = -(bVar11 == UNK_00152ce7);
          auVar92[8] = -(UNK_00152ce8 == '\0');
          auVar92[9] = -(UNK_00152ce9 == '\0');
          auVar92[10] = -(UNK_00152cea == '\0');
          auVar92[0xb] = -(UNK_00152ceb == '\0');
          auVar92[0xc] = -(UNK_00152cec == '\0');
          auVar92[0xd] = -(UNK_00152ced == '\0');
          auVar92[0xe] = -(UNK_00152cee == '\0');
          auVar92[0xf] = -(UNK_00152cef == '\0');
          auVar58[0] = -(bVar79 == s__001558f0[0]);
          auVar58[1] = -(bVar84 == s__001558f0[1]);
          auVar58[2] = -(bVar85 == s__001558f0[2]);
          auVar58[3] = -(bVar86 == s__001558f0[3]);
          auVar58[4] = -(bVar87 == s__001558f0[4]);
          auVar58[5] = -(bVar88 == s__001558f0[5]);
          auVar58[6] = -(bVar89 == s__001558f0[6]);
          auVar58[7] = -(bVar11 == s__001558f0[7]);
          auVar58[8] = -(s__001558f0[8] == '\0');
          auVar58[9] = -(s__001558f0[9] == '\0');
          auVar58[10] = -(s__001558f0[10] == '\0');
          auVar58[0xb] = -(s__001558f0[0xb] == '\0');
          auVar58[0xc] = -(UNK_001558fc == '\0');
          auVar58[0xd] = -(UNK_001558fd == '\0');
          auVar58[0xe] = -(UNK_001558fe == '\0');
          auVar58[0xf] = -(UNK_001558ff == '\0');
          auVar59 = ~auVar58 & (auVar92 | auVar81 ^ auVar70);
          auVar67._0_14_ = auVar59._0_14_;
          auVar67[0xe] = auVar59[7];
          auVar67[0xf] = auVar59[7];
          auVar66._14_2_ = auVar67._14_2_;
          auVar66._0_13_ = auVar59._0_13_;
          auVar66[0xd] = auVar59[6];
          auVar65._13_3_ = auVar66._13_3_;
          auVar65._0_12_ = auVar59._0_12_;
          auVar65[0xc] = auVar59[6];
          auVar64._12_4_ = auVar65._12_4_;
          auVar64._0_11_ = auVar59._0_11_;
          auVar64[0xb] = auVar59[5];
          auVar63._11_5_ = auVar64._11_5_;
          auVar63._0_10_ = auVar59._0_10_;
          auVar63[10] = auVar59[5];
          auVar62._10_6_ = auVar63._10_6_;
          auVar62._0_9_ = auVar59._0_9_;
          auVar62[9] = auVar59[4];
          auVar61._9_7_ = auVar62._9_7_;
          auVar61._0_8_ = auVar59._0_8_;
          auVar61[8] = auVar59[4];
          auVar60._8_8_ = auVar61._8_8_;
          auVar60[7] = auVar59[3];
          auVar60[6] = auVar59[3];
          auVar60[5] = auVar59[2];
          auVar60[4] = auVar59[2];
          auVar60[3] = auVar59[1];
          auVar60[2] = auVar59[1];
          auVar60[0] = auVar59[0];
          auVar60[1] = auVar60[0];
          auVar56 = auVar56 | auVar60;
          uVar50 = uVar50 + 8;
        } while (uVar53 != uVar50);
        auVar56 = psllw(auVar56,7);
        bVar55 = (((((((SUB161(auVar56 >> 7,0) & 1) != 0 || (SUB161(auVar56 >> 0x17,0) & 1) != 0) ||
                     (SUB161(auVar56 >> 0x27,0) & 1) != 0) || (SUB161(auVar56 >> 0x37,0) & 1) != 0)
                   || (SUB161(auVar56 >> 0x47,0) & 1) != 0) || (SUB161(auVar56 >> 0x57,0) & 1) != 0)
                 || (SUB161(auVar56 >> 0x67,0) & 1) != 0) || (SUB161(auVar56 >> 0x77,0) & 1) != 0;
        if (uStack_130 != uVar53) goto LAB_0064b1a1;
      }
      else {
        uVar50 = uStack_130 & 0xffffffffffffffe0;
        auVar56 = (undefined1  [16])0x0;
        uVar53 = 0;
        auVar70 = (undefined1  [16])0x0;
        do {
          pbVar51 = local_138 + uVar53;
          bVar12 = *pbVar51;
          bVar13 = pbVar51[1];
          bVar14 = pbVar51[2];
          bVar15 = pbVar51[3];
          bVar16 = pbVar51[4];
          bVar17 = pbVar51[5];
          bVar18 = pbVar51[6];
          bVar19 = pbVar51[7];
          bVar20 = pbVar51[8];
          bVar21 = pbVar51[9];
          bVar22 = pbVar51[10];
          bVar23 = pbVar51[0xb];
          bVar24 = pbVar51[0xc];
          bVar25 = pbVar51[0xd];
          bVar26 = pbVar51[0xe];
          bVar27 = pbVar51[0xf];
          pbVar51 = local_138 + uVar53 + 0x10;
          bVar28 = *pbVar51;
          bVar29 = pbVar51[1];
          bVar30 = pbVar51[2];
          bVar31 = pbVar51[3];
          bVar32 = pbVar51[4];
          bVar33 = pbVar51[5];
          bVar34 = pbVar51[6];
          bVar35 = pbVar51[7];
          bVar36 = pbVar51[8];
          bVar37 = pbVar51[9];
          bVar38 = pbVar51[10];
          bVar39 = pbVar51[0xb];
          bVar40 = pbVar51[0xc];
          bVar41 = pbVar51[0xd];
          bVar42 = pbVar51[0xe];
          bVar43 = pbVar51[0xf];
          bVar3 = DAT_00155730;
          bVar4 = DAT_00155730._1_1_;
          bVar5 = DAT_00155730._2_1_;
          bVar6 = DAT_00155730._3_1_;
          bVar7 = DAT_00155730._4_1_;
          bVar8 = DAT_00155730._5_1_;
          bVar9 = DAT_00155730._6_1_;
          bVar10 = DAT_00155730._7_1_;
          bVar11 = DAT_00155730._8_1_;
          bVar79 = DAT_00155730._9_1_;
          bVar84 = DAT_00155730._10_1_;
          bVar85 = DAT_00155730._11_1_;
          bVar86 = DAT_00155730._12_1_;
          bVar87 = DAT_00155730._13_1_;
          bVar88 = DAT_00155730._14_1_;
          bVar89 = DAT_00155730._15_1_;
          auVar90[0] = -((byte)((bVar3 < bVar12) * bVar3 | (bVar3 >= bVar12) * bVar12) == bVar12);
          auVar90[1] = -((byte)((bVar4 < bVar13) * bVar4 | (bVar4 >= bVar13) * bVar13) == bVar13);
          auVar90[2] = -((byte)((bVar5 < bVar14) * bVar5 | (bVar5 >= bVar14) * bVar14) == bVar14);
          auVar90[3] = -((byte)((bVar6 < bVar15) * bVar6 | (bVar6 >= bVar15) * bVar15) == bVar15);
          auVar90[4] = -((byte)((bVar7 < bVar16) * bVar7 | (bVar7 >= bVar16) * bVar16) == bVar16);
          auVar90[5] = -((byte)((bVar8 < bVar17) * bVar8 | (bVar8 >= bVar17) * bVar17) == bVar17);
          auVar90[6] = -((byte)((bVar9 < bVar18) * bVar9 | (bVar9 >= bVar18) * bVar18) == bVar18);
          auVar90[7] = -((byte)((bVar10 < bVar19) * bVar10 | (bVar10 >= bVar19) * bVar19) == bVar19)
          ;
          auVar90[8] = -((byte)((bVar11 < bVar20) * bVar11 | (bVar11 >= bVar20) * bVar20) == bVar20)
          ;
          auVar90[9] = -((byte)((bVar79 < bVar21) * bVar79 | (bVar79 >= bVar21) * bVar21) == bVar21)
          ;
          auVar90[10] = -((byte)((bVar84 < bVar22) * bVar84 | (bVar84 >= bVar22) * bVar22) == bVar22
                         );
          auVar90[0xb] = -((byte)((bVar85 < bVar23) * bVar85 | (bVar85 >= bVar23) * bVar23) ==
                          bVar23);
          auVar90[0xc] = -((byte)((bVar86 < bVar24) * bVar86 | (bVar86 >= bVar24) * bVar24) ==
                          bVar24);
          auVar90[0xd] = -((byte)((bVar87 < bVar25) * bVar87 | (bVar87 >= bVar25) * bVar25) ==
                          bVar25);
          auVar90[0xe] = -((byte)((bVar88 < bVar26) * bVar88 | (bVar88 >= bVar26) * bVar26) ==
                          bVar26);
          auVar90[0xf] = -((byte)((bVar89 < bVar27) * bVar89 | (bVar89 >= bVar27) * bVar27) ==
                          bVar27);
          auVar96[0] = -((byte)((bVar3 < bVar28) * bVar3 | (bVar3 >= bVar28) * bVar28) == bVar28);
          auVar96[1] = -((byte)((bVar4 < bVar29) * bVar4 | (bVar4 >= bVar29) * bVar29) == bVar29);
          auVar96[2] = -((byte)((bVar5 < bVar30) * bVar5 | (bVar5 >= bVar30) * bVar30) == bVar30);
          auVar96[3] = -((byte)((bVar6 < bVar31) * bVar6 | (bVar6 >= bVar31) * bVar31) == bVar31);
          auVar96[4] = -((byte)((bVar7 < bVar32) * bVar7 | (bVar7 >= bVar32) * bVar32) == bVar32);
          auVar96[5] = -((byte)((bVar8 < bVar33) * bVar8 | (bVar8 >= bVar33) * bVar33) == bVar33);
          auVar96[6] = -((byte)((bVar9 < bVar34) * bVar9 | (bVar9 >= bVar34) * bVar34) == bVar34);
          auVar96[7] = -((byte)((bVar10 < bVar35) * bVar10 | (bVar10 >= bVar35) * bVar35) == bVar35)
          ;
          auVar96[8] = -((byte)((bVar11 < bVar36) * bVar11 | (bVar11 >= bVar36) * bVar36) == bVar36)
          ;
          auVar96[9] = -((byte)((bVar79 < bVar37) * bVar79 | (bVar79 >= bVar37) * bVar37) == bVar37)
          ;
          auVar96[10] = -((byte)((bVar84 < bVar38) * bVar84 | (bVar84 >= bVar38) * bVar38) == bVar38
                         );
          auVar96[0xb] = -((byte)((bVar85 < bVar39) * bVar85 | (bVar85 >= bVar39) * bVar39) ==
                          bVar39);
          auVar96[0xc] = -((byte)((bVar86 < bVar40) * bVar86 | (bVar86 >= bVar40) * bVar40) ==
                          bVar40);
          auVar96[0xd] = -((byte)((bVar87 < bVar41) * bVar87 | (bVar87 >= bVar41) * bVar41) ==
                          bVar41);
          auVar96[0xe] = -((byte)((bVar88 < bVar42) * bVar88 | (bVar88 >= bVar42) * bVar42) ==
                          bVar42);
          auVar96[0xf] = -((byte)((bVar89 < bVar43) * bVar89 | (bVar89 >= bVar43) * bVar43) ==
                          bVar43);
          auVar98[0] = -(bVar12 == DAT_00152cd0);
          auVar98[1] = -(bVar13 == UNK_00152cd1);
          auVar98[2] = -(bVar14 == UNK_00152cd2);
          auVar98[3] = -(bVar15 == UNK_00152cd3);
          auVar98[4] = -(bVar16 == UNK_00152cd4);
          auVar98[5] = -(bVar17 == UNK_00152cd5);
          auVar98[6] = -(bVar18 == UNK_00152cd6);
          auVar98[7] = -(bVar19 == UNK_00152cd7);
          auVar98[8] = -(bVar20 == UNK_00152cd8);
          auVar98[9] = -(bVar21 == UNK_00152cd9);
          auVar98[10] = -(bVar22 == UNK_00152cda);
          auVar98[0xb] = -(bVar23 == UNK_00152cdb);
          auVar98[0xc] = -(bVar24 == UNK_00152cdc);
          auVar98[0xd] = -(bVar25 == UNK_00152cdd);
          auVar98[0xe] = -(bVar26 == UNK_00152cde);
          auVar98[0xf] = -(bVar27 == UNK_00152cdf);
          auVar91[0] = -(bVar28 == DAT_00152cd0);
          auVar91[1] = -(bVar29 == UNK_00152cd1);
          auVar91[2] = -(bVar30 == UNK_00152cd2);
          auVar91[3] = -(bVar31 == UNK_00152cd3);
          auVar91[4] = -(bVar32 == UNK_00152cd4);
          auVar91[5] = -(bVar33 == UNK_00152cd5);
          auVar91[6] = -(bVar34 == UNK_00152cd6);
          auVar91[7] = -(bVar35 == UNK_00152cd7);
          auVar91[8] = -(bVar36 == UNK_00152cd8);
          auVar91[9] = -(bVar37 == UNK_00152cd9);
          auVar91[10] = -(bVar38 == UNK_00152cda);
          auVar91[0xb] = -(bVar39 == UNK_00152cdb);
          auVar91[0xc] = -(bVar40 == UNK_00152cdc);
          auVar91[0xd] = -(bVar41 == UNK_00152cdd);
          auVar91[0xe] = -(bVar42 == UNK_00152cde);
          auVar91[0xf] = -(bVar43 == UNK_00152cdf);
          auVar59[0] = -(bVar12 == s_ind_conversationtrol_00154680[0]);
          auVar59[1] = -(bVar13 == s_ind_conversationtrol_00154680[1]);
          auVar59[2] = -(bVar14 == s_ind_conversationtrol_00154680[2]);
          auVar59[3] = -(bVar15 == s_ind_conversationtrol_00154680[3]);
          auVar59[4] = -(bVar16 == s_ind_conversationtrol_00154680[4]);
          auVar59[5] = -(bVar17 == s_ind_conversationtrol_00154680[5]);
          auVar59[6] = -(bVar18 == s_ind_conversationtrol_00154680[6]);
          auVar59[7] = -(bVar19 == s_ind_conversationtrol_00154680[7]);
          auVar59[8] = -(bVar20 == s_ind_conversationtrol_00154680[8]);
          auVar59[9] = -(bVar21 == s_ind_conversationtrol_00154680[9]);
          auVar59[10] = -(bVar22 == s_ind_conversationtrol_00154680[10]);
          auVar59[0xb] = -(bVar23 == s_ind_conversationtrol_00154680[0xb]);
          auVar59[0xc] = -(bVar24 == s_ind_conversationtrol_00154680[0xc]);
          auVar59[0xd] = -(bVar25 == s_ind_conversationtrol_00154680[0xd]);
          auVar59[0xe] = -(bVar26 == s_ind_conversationtrol_00154680[0xe]);
          auVar59[0xf] = -(bVar27 == s_ind_conversationtrol_00154680[0xf]);
          auVar70 = auVar70 | ~auVar59 & (auVar98 | auVar90);
          auVar80[0] = -(bVar28 == s_ind_conversationtrol_00154680[0]);
          auVar80[1] = -(bVar29 == s_ind_conversationtrol_00154680[1]);
          auVar80[2] = -(bVar30 == s_ind_conversationtrol_00154680[2]);
          auVar80[3] = -(bVar31 == s_ind_conversationtrol_00154680[3]);
          auVar80[4] = -(bVar32 == s_ind_conversationtrol_00154680[4]);
          auVar80[5] = -(bVar33 == s_ind_conversationtrol_00154680[5]);
          auVar80[6] = -(bVar34 == s_ind_conversationtrol_00154680[6]);
          auVar80[7] = -(bVar35 == s_ind_conversationtrol_00154680[7]);
          auVar80[8] = -(bVar36 == s_ind_conversationtrol_00154680[8]);
          auVar80[9] = -(bVar37 == s_ind_conversationtrol_00154680[9]);
          auVar80[10] = -(bVar38 == s_ind_conversationtrol_00154680[10]);
          auVar80[0xb] = -(bVar39 == s_ind_conversationtrol_00154680[0xb]);
          auVar80[0xc] = -(bVar40 == s_ind_conversationtrol_00154680[0xc]);
          auVar80[0xd] = -(bVar41 == s_ind_conversationtrol_00154680[0xd]);
          auVar80[0xe] = -(bVar42 == s_ind_conversationtrol_00154680[0xe]);
          auVar80[0xf] = -(bVar43 == s_ind_conversationtrol_00154680[0xf]);
          auVar56 = auVar56 | ~auVar80 & (auVar91 | auVar96);
          uVar53 = uVar53 + 0x20;
        } while (uVar50 != uVar53);
        auVar56 = psllw(auVar56 | auVar70,7);
        bVar55 = (((((((((((((((SUB161(auVar56 >> 7,0) & 1) != 0 ||
                              (SUB161(auVar56 >> 0xf,0) & 1) != 0) ||
                             (SUB161(auVar56 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar56 >> 0x1f,0) & 1) != 0) ||
                           (SUB161(auVar56 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar56 >> 0x2f,0) & 1) != 0) ||
                         (SUB161(auVar56 >> 0x37,0) & 1) != 0) ||
                        (SUB161(auVar56 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar56 >> 0x47,0) & 1) != 0) || (SUB161(auVar56 >> 0x4f,0) & 1) != 0
                      ) || (SUB161(auVar56 >> 0x57,0) & 1) != 0) ||
                    (SUB161(auVar56 >> 0x5f,0) & 1) != 0) || (SUB161(auVar56 >> 0x67,0) & 1) != 0)
                  || (SUB161(auVar56 >> 0x6f,0) & 1) != 0) || (SUB161(auVar56 >> 0x77,0) & 1) != 0)
                 || auVar56[0xf] < '\0';
        if (uStack_130 != uVar50) {
          if ((uStack_130 & 0x18) == 0) {
            pbVar51 = local_138 + uVar50;
            goto LAB_0064b1a1;
          }
          goto LAB_0064b119;
        }
      }
      if (!bVar55) goto LAB_0064b203;
      lVar52 = 1;
      bVar46 = false;
      bVar55 = false;
      local_168 = 1;
      lVar47 = local_148._0_8_;
      lVar48 = local_148._8_8_;
joined_r0x0064b1f8:
      if (lVar44 != 0) {
                    /* try { // try from 0064b4f7 to 0064b503 has its CatchHandler @ 0064b738 */
        (**(code **)(lVar44 + 0x20))(lVar48,lVar45,lVar47);
        bVar55 = bVar46;
      }
      if (!bVar55) {
        puVar54 = &uStack_e0;
        do {
          lVar52 = lVar52 + -1;
          if (puVar54[-9] != 0) {
                    /* try { // try from 0064b6e6 to 0064b6e8 has its CatchHandler @ 0064b765 */
            (**(code **)(puVar54[-9] + 0x20))(puVar54[-6],puVar54[-8],puVar54[-7]);
          }
          puVar54 = puVar54 + 6;
        } while (lVar52 != 0);
      }
      FUN_0024c420(&local_b0);
      goto LAB_0064b68a;
    }
LAB_0064b203:
                    /* try { // try from 0064b20c to 0064b215 has its CatchHandler @ 0064b73f */
    FUN_00656920(&local_1b0);
    local_f8 = local_1b0;
    uStack_f0 = uStack_1a8;
    local_e8 = local_1a0;
    uStack_e0 = uStack_198;
    local_c8 = local_1a0;
    uStack_c0 = uStack_198;
    local_d8 = local_1b0;
    uStack_d0 = uStack_1a8;
    local_b8 = 0;
    local_b7 = local_18f;
    local_178 = uVar2;
    lStack_170 = uVar49;
                    /* try { // try from 0064b2b7 to 0064b303 has its CatchHandler @ 0064b75b */
    local_188 = lVar44;
    lStack_180 = lVar45;
    FUN_0021bbb0(&local_1b0,&local_b0,&local_188);
    if (local_190 == -1) {
      local_168 = 1;
      goto LAB_0064b70d;
    }
    if (local_190 != '\x02') {
      (**(code **)(local_1b0 + 0x20))(uStack_198,uStack_1a8,local_1a0);
    }
    lVar47 = lStack_110;
    lVar52 = local_118;
    lVar45 = lStack_120;
    lVar44 = local_128;
    if ((byte *)local_108._0_8_ == (byte *)0x0) goto LAB_0064b620;
    if (local_108._8_8_ != 0) {
      if ((ulong)local_108._8_8_ < 8) {
        bVar55 = false;
        pbVar51 = (byte *)local_108._0_8_;
LAB_0064b4a1:
        do {
          bVar3 = *pbVar51;
          pbVar51 = pbVar51 + 1;
          bVar55 = (bool)(bVar55 | (bVar3 != 9 && (bVar3 == 0x7f || bVar3 < 0x20)));
        } while (pbVar51 != (byte *)(local_108._0_8_ + local_108._8_8_));
      }
      else if ((ulong)local_108._8_8_ < 0x20) {
        uVar50 = 0;
        bVar55 = false;
LAB_0064b419:
        uVar53 = local_108._8_8_ & 0xfffffffffffffff8;
        pbVar51 = (byte *)(local_108._0_8_ + uVar53);
        auVar56 = ZEXT116(bVar55);
        auVar57._8_4_ = 0xffffffff;
        auVar57._0_8_ = 0xffffffffffffffff;
        auVar57._12_4_ = 0xffffffff;
        do {
          uVar2 = *(undefined8 *)(local_108._0_8_ + uVar50);
          bVar3 = s__001556f0[0];
          bVar79 = (byte)uVar2;
          bVar4 = s__001556f0[1];
          bVar84 = (byte)((ulong)uVar2 >> 8);
          bVar5 = s__001556f0[2];
          bVar85 = (byte)((ulong)uVar2 >> 0x10);
          bVar6 = s__001556f0[3];
          bVar86 = (byte)((ulong)uVar2 >> 0x18);
          bVar7 = s__001556f0[4];
          bVar87 = (byte)((ulong)uVar2 >> 0x20);
          bVar8 = s__001556f0[5];
          bVar88 = (byte)((ulong)uVar2 >> 0x28);
          bVar9 = s__001556f0[6];
          bVar89 = (byte)((ulong)uVar2 >> 0x30);
          bVar11 = (byte)((ulong)uVar2 >> 0x38);
          bVar10 = s__001556f0[7];
          auVar83[0] = -((byte)((bVar79 < bVar3) * bVar3 | (bVar79 >= bVar3) * bVar79) == bVar79);
          auVar83[1] = -((byte)((bVar84 < bVar4) * bVar4 | (bVar84 >= bVar4) * bVar84) == bVar84);
          auVar83[2] = -((byte)((bVar85 < bVar5) * bVar5 | (bVar85 >= bVar5) * bVar85) == bVar85);
          auVar83[3] = -((byte)((bVar86 < bVar6) * bVar6 | (bVar86 >= bVar6) * bVar86) == bVar86);
          auVar83[4] = -((byte)((bVar87 < bVar7) * bVar7 | (bVar87 >= bVar7) * bVar87) == bVar87);
          auVar83[5] = -((byte)((bVar88 < bVar8) * bVar8 | (bVar88 >= bVar8) * bVar88) == bVar88);
          auVar83[6] = -((byte)((bVar89 < bVar9) * bVar9 | (bVar89 >= bVar9) * bVar89) == bVar89);
          auVar83[7] = -((byte)((bVar11 < bVar10) * bVar10 | (bVar11 >= bVar10) * bVar11) == bVar11)
          ;
          auVar83[8] = -((char)((s__001556f0[8] != '\0') * s__001556f0[8]) == '\0');
          auVar83[9] = -((char)((s__001556f0[9] != '\0') * s__001556f0[9]) == '\0');
          auVar83[10] = -((char)((s__001556f0[10] != '\0') * s__001556f0[10]) == '\0');
          auVar83[0xb] = -((char)((s__001556f0[0xb] != '\0') * s__001556f0[0xb]) == '\0');
          auVar83[0xc] = -((char)((s__001556f0[0xc] != '\0') * s__001556f0[0xc]) == '\0');
          auVar83[0xd] = -((char)((s__001556f0[0xd] != '\0') * s__001556f0[0xd]) == '\0');
          auVar83[0xe] = -((char)((s__001556f0[0xe] != '\0') * s__001556f0[0xe]) == '\0');
          auVar83[0xf] = -((char)((s__001556f0[0xf] != '\0') * s__001556f0[0xf]) == '\0');
          auVar95[0] = -(bVar79 == DAT_00152ce0);
          auVar95[1] = -(bVar84 == UNK_00152ce1);
          auVar95[2] = -(bVar85 == UNK_00152ce2);
          auVar95[3] = -(bVar86 == UNK_00152ce3);
          auVar95[4] = -(bVar87 == UNK_00152ce4);
          auVar95[5] = -(bVar88 == UNK_00152ce5);
          auVar95[6] = -(bVar89 == UNK_00152ce6);
          auVar95[7] = -(bVar11 == UNK_00152ce7);
          auVar95[8] = -(UNK_00152ce8 == '\0');
          auVar95[9] = -(UNK_00152ce9 == '\0');
          auVar95[10] = -(UNK_00152cea == '\0');
          auVar95[0xb] = -(UNK_00152ceb == '\0');
          auVar95[0xc] = -(UNK_00152cec == '\0');
          auVar95[0xd] = -(UNK_00152ced == '\0');
          auVar95[0xe] = -(UNK_00152cee == '\0');
          auVar95[0xf] = -(UNK_00152cef == '\0');
          auVar69[0] = -(bVar79 == s__001558f0[0]);
          auVar69[1] = -(bVar84 == s__001558f0[1]);
          auVar69[2] = -(bVar85 == s__001558f0[2]);
          auVar69[3] = -(bVar86 == s__001558f0[3]);
          auVar69[4] = -(bVar87 == s__001558f0[4]);
          auVar69[5] = -(bVar88 == s__001558f0[5]);
          auVar69[6] = -(bVar89 == s__001558f0[6]);
          auVar69[7] = -(bVar11 == s__001558f0[7]);
          auVar69[8] = -(s__001558f0[8] == '\0');
          auVar69[9] = -(s__001558f0[9] == '\0');
          auVar69[10] = -(s__001558f0[10] == '\0');
          auVar69[0xb] = -(s__001558f0[0xb] == '\0');
          auVar69[0xc] = -(UNK_001558fc == '\0');
          auVar69[0xd] = -(UNK_001558fd == '\0');
          auVar69[0xe] = -(UNK_001558fe == '\0');
          auVar69[0xf] = -(UNK_001558ff == '\0');
          auVar70 = ~auVar69 & (auVar95 | auVar83 ^ auVar57);
          auVar78._0_14_ = auVar70._0_14_;
          auVar78[0xe] = auVar70[7];
          auVar78[0xf] = auVar70[7];
          auVar77._14_2_ = auVar78._14_2_;
          auVar77._0_13_ = auVar70._0_13_;
          auVar77[0xd] = auVar70[6];
          auVar76._13_3_ = auVar77._13_3_;
          auVar76._0_12_ = auVar70._0_12_;
          auVar76[0xc] = auVar70[6];
          auVar75._12_4_ = auVar76._12_4_;
          auVar75._0_11_ = auVar70._0_11_;
          auVar75[0xb] = auVar70[5];
          auVar74._11_5_ = auVar75._11_5_;
          auVar74._0_10_ = auVar70._0_10_;
          auVar74[10] = auVar70[5];
          auVar73._10_6_ = auVar74._10_6_;
          auVar73._0_9_ = auVar70._0_9_;
          auVar73[9] = auVar70[4];
          auVar72._9_7_ = auVar73._9_7_;
          auVar72._0_8_ = auVar70._0_8_;
          auVar72[8] = auVar70[4];
          auVar71._8_8_ = auVar72._8_8_;
          auVar71[7] = auVar70[3];
          auVar71[6] = auVar70[3];
          auVar71[5] = auVar70[2];
          auVar71[4] = auVar70[2];
          auVar71[3] = auVar70[1];
          auVar71[2] = auVar70[1];
          auVar71[0] = auVar70[0];
          auVar71[1] = auVar71[0];
          auVar56 = auVar56 | auVar71;
          uVar50 = uVar50 + 8;
        } while (uVar53 != uVar50);
        auVar56 = psllw(auVar56,7);
        bVar55 = (((((((SUB161(auVar56 >> 7,0) & 1) != 0 || (SUB161(auVar56 >> 0x17,0) & 1) != 0) ||
                     (SUB161(auVar56 >> 0x27,0) & 1) != 0) || (SUB161(auVar56 >> 0x37,0) & 1) != 0)
                   || (SUB161(auVar56 >> 0x47,0) & 1) != 0) || (SUB161(auVar56 >> 0x57,0) & 1) != 0)
                 || (SUB161(auVar56 >> 0x67,0) & 1) != 0) || (SUB161(auVar56 >> 0x77,0) & 1) != 0;
        if (local_108._8_8_ != uVar53) goto LAB_0064b4a1;
      }
      else {
        uVar50 = local_108._8_8_ & 0xffffffffffffffe0;
        auVar56 = (undefined1  [16])0x0;
        uVar53 = 0;
        auVar70 = (undefined1  [16])0x0;
        do {
          pbVar51 = (byte *)(local_108._0_8_ + uVar53);
          bVar12 = *pbVar51;
          bVar13 = pbVar51[1];
          bVar14 = pbVar51[2];
          bVar15 = pbVar51[3];
          bVar16 = pbVar51[4];
          bVar17 = pbVar51[5];
          bVar18 = pbVar51[6];
          bVar19 = pbVar51[7];
          bVar20 = pbVar51[8];
          bVar21 = pbVar51[9];
          bVar22 = pbVar51[10];
          bVar23 = pbVar51[0xb];
          bVar24 = pbVar51[0xc];
          bVar25 = pbVar51[0xd];
          bVar26 = pbVar51[0xe];
          bVar27 = pbVar51[0xf];
          pbVar51 = (byte *)(local_108._0_8_ + uVar53 + 0x10);
          bVar28 = *pbVar51;
          bVar29 = pbVar51[1];
          bVar30 = pbVar51[2];
          bVar31 = pbVar51[3];
          bVar32 = pbVar51[4];
          bVar33 = pbVar51[5];
          bVar34 = pbVar51[6];
          bVar35 = pbVar51[7];
          bVar36 = pbVar51[8];
          bVar37 = pbVar51[9];
          bVar38 = pbVar51[10];
          bVar39 = pbVar51[0xb];
          bVar40 = pbVar51[0xc];
          bVar41 = pbVar51[0xd];
          bVar42 = pbVar51[0xe];
          bVar43 = pbVar51[0xf];
          bVar3 = DAT_00155730;
          bVar4 = DAT_00155730._1_1_;
          bVar5 = DAT_00155730._2_1_;
          bVar6 = DAT_00155730._3_1_;
          bVar7 = DAT_00155730._4_1_;
          bVar8 = DAT_00155730._5_1_;
          bVar9 = DAT_00155730._6_1_;
          bVar10 = DAT_00155730._7_1_;
          bVar11 = DAT_00155730._8_1_;
          bVar79 = DAT_00155730._9_1_;
          bVar84 = DAT_00155730._10_1_;
          bVar85 = DAT_00155730._11_1_;
          bVar86 = DAT_00155730._12_1_;
          bVar87 = DAT_00155730._13_1_;
          bVar88 = DAT_00155730._14_1_;
          bVar89 = DAT_00155730._15_1_;
          auVar93[0] = -((byte)((bVar3 < bVar12) * bVar3 | (bVar3 >= bVar12) * bVar12) == bVar12);
          auVar93[1] = -((byte)((bVar4 < bVar13) * bVar4 | (bVar4 >= bVar13) * bVar13) == bVar13);
          auVar93[2] = -((byte)((bVar5 < bVar14) * bVar5 | (bVar5 >= bVar14) * bVar14) == bVar14);
          auVar93[3] = -((byte)((bVar6 < bVar15) * bVar6 | (bVar6 >= bVar15) * bVar15) == bVar15);
          auVar93[4] = -((byte)((bVar7 < bVar16) * bVar7 | (bVar7 >= bVar16) * bVar16) == bVar16);
          auVar93[5] = -((byte)((bVar8 < bVar17) * bVar8 | (bVar8 >= bVar17) * bVar17) == bVar17);
          auVar93[6] = -((byte)((bVar9 < bVar18) * bVar9 | (bVar9 >= bVar18) * bVar18) == bVar18);
          auVar93[7] = -((byte)((bVar10 < bVar19) * bVar10 | (bVar10 >= bVar19) * bVar19) == bVar19)
          ;
          auVar93[8] = -((byte)((bVar11 < bVar20) * bVar11 | (bVar11 >= bVar20) * bVar20) == bVar20)
          ;
          auVar93[9] = -((byte)((bVar79 < bVar21) * bVar79 | (bVar79 >= bVar21) * bVar21) == bVar21)
          ;
          auVar93[10] = -((byte)((bVar84 < bVar22) * bVar84 | (bVar84 >= bVar22) * bVar22) == bVar22
                         );
          auVar93[0xb] = -((byte)((bVar85 < bVar23) * bVar85 | (bVar85 >= bVar23) * bVar23) ==
                          bVar23);
          auVar93[0xc] = -((byte)((bVar86 < bVar24) * bVar86 | (bVar86 >= bVar24) * bVar24) ==
                          bVar24);
          auVar93[0xd] = -((byte)((bVar87 < bVar25) * bVar87 | (bVar87 >= bVar25) * bVar25) ==
                          bVar25);
          auVar93[0xe] = -((byte)((bVar88 < bVar26) * bVar88 | (bVar88 >= bVar26) * bVar26) ==
                          bVar26);
          auVar93[0xf] = -((byte)((bVar89 < bVar27) * bVar89 | (bVar89 >= bVar27) * bVar27) ==
                          bVar27);
          auVar97[0] = -((byte)((bVar3 < bVar28) * bVar3 | (bVar3 >= bVar28) * bVar28) == bVar28);
          auVar97[1] = -((byte)((bVar4 < bVar29) * bVar4 | (bVar4 >= bVar29) * bVar29) == bVar29);
          auVar97[2] = -((byte)((bVar5 < bVar30) * bVar5 | (bVar5 >= bVar30) * bVar30) == bVar30);
          auVar97[3] = -((byte)((bVar6 < bVar31) * bVar6 | (bVar6 >= bVar31) * bVar31) == bVar31);
          auVar97[4] = -((byte)((bVar7 < bVar32) * bVar7 | (bVar7 >= bVar32) * bVar32) == bVar32);
          auVar97[5] = -((byte)((bVar8 < bVar33) * bVar8 | (bVar8 >= bVar33) * bVar33) == bVar33);
          auVar97[6] = -((byte)((bVar9 < bVar34) * bVar9 | (bVar9 >= bVar34) * bVar34) == bVar34);
          auVar97[7] = -((byte)((bVar10 < bVar35) * bVar10 | (bVar10 >= bVar35) * bVar35) == bVar35)
          ;
          auVar97[8] = -((byte)((bVar11 < bVar36) * bVar11 | (bVar11 >= bVar36) * bVar36) == bVar36)
          ;
          auVar97[9] = -((byte)((bVar79 < bVar37) * bVar79 | (bVar79 >= bVar37) * bVar37) == bVar37)
          ;
          auVar97[10] = -((byte)((bVar84 < bVar38) * bVar84 | (bVar84 >= bVar38) * bVar38) == bVar38
                         );
          auVar97[0xb] = -((byte)((bVar85 < bVar39) * bVar85 | (bVar85 >= bVar39) * bVar39) ==
                          bVar39);
          auVar97[0xc] = -((byte)((bVar86 < bVar40) * bVar86 | (bVar86 >= bVar40) * bVar40) ==
                          bVar40);
          auVar97[0xd] = -((byte)((bVar87 < bVar41) * bVar87 | (bVar87 >= bVar41) * bVar41) ==
                          bVar41);
          auVar97[0xe] = -((byte)((bVar88 < bVar42) * bVar88 | (bVar88 >= bVar42) * bVar42) ==
                          bVar42);
          auVar97[0xf] = -((byte)((bVar89 < bVar43) * bVar89 | (bVar89 >= bVar43) * bVar43) ==
                          bVar43);
          auVar99[0] = -(bVar12 == DAT_00152cd0);
          auVar99[1] = -(bVar13 == UNK_00152cd1);
          auVar99[2] = -(bVar14 == UNK_00152cd2);
          auVar99[3] = -(bVar15 == UNK_00152cd3);
          auVar99[4] = -(bVar16 == UNK_00152cd4);
          auVar99[5] = -(bVar17 == UNK_00152cd5);
          auVar99[6] = -(bVar18 == UNK_00152cd6);
          auVar99[7] = -(bVar19 == UNK_00152cd7);
          auVar99[8] = -(bVar20 == UNK_00152cd8);
          auVar99[9] = -(bVar21 == UNK_00152cd9);
          auVar99[10] = -(bVar22 == UNK_00152cda);
          auVar99[0xb] = -(bVar23 == UNK_00152cdb);
          auVar99[0xc] = -(bVar24 == UNK_00152cdc);
          auVar99[0xd] = -(bVar25 == UNK_00152cdd);
          auVar99[0xe] = -(bVar26 == UNK_00152cde);
          auVar99[0xf] = -(bVar27 == UNK_00152cdf);
          auVar94[0] = -(bVar28 == DAT_00152cd0);
          auVar94[1] = -(bVar29 == UNK_00152cd1);
          auVar94[2] = -(bVar30 == UNK_00152cd2);
          auVar94[3] = -(bVar31 == UNK_00152cd3);
          auVar94[4] = -(bVar32 == UNK_00152cd4);
          auVar94[5] = -(bVar33 == UNK_00152cd5);
          auVar94[6] = -(bVar34 == UNK_00152cd6);
          auVar94[7] = -(bVar35 == UNK_00152cd7);
          auVar94[8] = -(bVar36 == UNK_00152cd8);
          auVar94[9] = -(bVar37 == UNK_00152cd9);
          auVar94[10] = -(bVar38 == UNK_00152cda);
          auVar94[0xb] = -(bVar39 == UNK_00152cdb);
          auVar94[0xc] = -(bVar40 == UNK_00152cdc);
          auVar94[0xd] = -(bVar41 == UNK_00152cdd);
          auVar94[0xe] = -(bVar42 == UNK_00152cde);
          auVar94[0xf] = -(bVar43 == UNK_00152cdf);
          auVar68[0] = -(bVar12 == s_ind_conversationtrol_00154680[0]);
          auVar68[1] = -(bVar13 == s_ind_conversationtrol_00154680[1]);
          auVar68[2] = -(bVar14 == s_ind_conversationtrol_00154680[2]);
          auVar68[3] = -(bVar15 == s_ind_conversationtrol_00154680[3]);
          auVar68[4] = -(bVar16 == s_ind_conversationtrol_00154680[4]);
          auVar68[5] = -(bVar17 == s_ind_conversationtrol_00154680[5]);
          auVar68[6] = -(bVar18 == s_ind_conversationtrol_00154680[6]);
          auVar68[7] = -(bVar19 == s_ind_conversationtrol_00154680[7]);
          auVar68[8] = -(bVar20 == s_ind_conversationtrol_00154680[8]);
          auVar68[9] = -(bVar21 == s_ind_conversationtrol_00154680[9]);
          auVar68[10] = -(bVar22 == s_ind_conversationtrol_00154680[10]);
          auVar68[0xb] = -(bVar23 == s_ind_conversationtrol_00154680[0xb]);
          auVar68[0xc] = -(bVar24 == s_ind_conversationtrol_00154680[0xc]);
          auVar68[0xd] = -(bVar25 == s_ind_conversationtrol_00154680[0xd]);
          auVar68[0xe] = -(bVar26 == s_ind_conversationtrol_00154680[0xe]);
          auVar68[0xf] = -(bVar27 == s_ind_conversationtrol_00154680[0xf]);
          auVar70 = auVar70 | ~auVar68 & (auVar99 | auVar93);
          auVar82[0] = -(bVar28 == s_ind_conversationtrol_00154680[0]);
          auVar82[1] = -(bVar29 == s_ind_conversationtrol_00154680[1]);
          auVar82[2] = -(bVar30 == s_ind_conversationtrol_00154680[2]);
          auVar82[3] = -(bVar31 == s_ind_conversationtrol_00154680[3]);
          auVar82[4] = -(bVar32 == s_ind_conversationtrol_00154680[4]);
          auVar82[5] = -(bVar33 == s_ind_conversationtrol_00154680[5]);
          auVar82[6] = -(bVar34 == s_ind_conversationtrol_00154680[6]);
          auVar82[7] = -(bVar35 == s_ind_conversationtrol_00154680[7]);
          auVar82[8] = -(bVar36 == s_ind_conversationtrol_00154680[8]);
          auVar82[9] = -(bVar37 == s_ind_conversationtrol_00154680[9]);
          auVar82[10] = -(bVar38 == s_ind_conversationtrol_00154680[10]);
          auVar82[0xb] = -(bVar39 == s_ind_conversationtrol_00154680[0xb]);
          auVar82[0xc] = -(bVar40 == s_ind_conversationtrol_00154680[0xc]);
          auVar82[0xd] = -(bVar41 == s_ind_conversationtrol_00154680[0xd]);
          auVar82[0xe] = -(bVar42 == s_ind_conversationtrol_00154680[0xe]);
          auVar82[0xf] = -(bVar43 == s_ind_conversationtrol_00154680[0xf]);
          auVar56 = auVar56 | ~auVar82 & (auVar94 | auVar97);
          uVar53 = uVar53 + 0x20;
        } while (uVar50 != uVar53);
        auVar56 = psllw(auVar56 | auVar70,7);
        bVar55 = (((((((((((((((SUB161(auVar56 >> 7,0) & 1) != 0 ||
                              (SUB161(auVar56 >> 0xf,0) & 1) != 0) ||
                             (SUB161(auVar56 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar56 >> 0x1f,0) & 1) != 0) ||
                           (SUB161(auVar56 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar56 >> 0x2f,0) & 1) != 0) ||
                         (SUB161(auVar56 >> 0x37,0) & 1) != 0) ||
                        (SUB161(auVar56 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar56 >> 0x47,0) & 1) != 0) || (SUB161(auVar56 >> 0x4f,0) & 1) != 0
                      ) || (SUB161(auVar56 >> 0x57,0) & 1) != 0) ||
                    (SUB161(auVar56 >> 0x5f,0) & 1) != 0) || (SUB161(auVar56 >> 0x67,0) & 1) != 0)
                  || (SUB161(auVar56 >> 0x6f,0) & 1) != 0) || (SUB161(auVar56 >> 0x77,0) & 1) != 0)
                 || auVar56[0xf] < '\0';
        if (local_108._8_8_ != uVar50) {
          if (((ulong)(byte)local_108[8] & 0x18) == 0) {
            pbVar51 = (byte *)(local_108._0_8_ + uVar50);
            goto LAB_0064b4a1;
          }
          goto LAB_0064b419;
        }
      }
      if (bVar55) {
        bVar46 = true;
        bVar55 = true;
        lVar52 = 0;
        local_168 = 2;
        lVar47 = local_118;
        lVar48 = lStack_110;
        goto joined_r0x0064b1f8;
      }
    }
                    /* try { // try from 0064b528 to 0064b531 has its CatchHandler @ 0064b73f */
    FUN_00656920(&local_1b0);
    local_f8 = local_1b0;
    uStack_f0 = uStack_1a8;
    local_e8 = local_1a0;
    uStack_e0 = uStack_198;
    local_c8 = local_1a0;
    uStack_c0 = uStack_198;
    local_d8 = local_1b0;
    uStack_d0 = uStack_1a8;
    local_b8 = 0;
    local_b7 = local_18f;
    local_188 = lVar44;
    lStack_180 = lVar45;
    local_178 = lVar52;
    lStack_170 = lVar47;
                    /* try { // try from 0064b5d3 to 0064b61f has its CatchHandler @ 0064b75b */
    FUN_0021bbb0(&local_1b0,&local_b0,&local_188,&local_d8);
    if (local_190 == -1) {
      local_168 = 2;
LAB_0064b70d:
                    /* try { // try from 0064b712 to 0064b735 has its CatchHandler @ 0064b797 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_00189d13,0x17,&local_1b1,&DAT_0070f1d8,
                   &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
    }
    if (local_190 != '\x02') {
      (**(code **)(local_1b0 + 0x20))(uStack_198,uStack_1a8,local_1a0);
    }
  }
LAB_0064b620:
  if (local_b0 != -1) {
    *param_1 = local_b0;
    param_1[1] = local_a8;
    param_1[2] = lStack_a0;
    param_1[3] = local_98;
    param_1[4] = lStack_90;
    param_1[5] = local_88;
    param_1[6] = lStack_80;
    param_1[7] = local_78;
    param_1[8] = lStack_70;
    param_1[9] = local_68;
    param_1[10] = lStack_60;
    param_1[0xb] = CONCAT62(uStack_56,local_58);
    param_1[0xc] = lStack_50;
    param_1[0xd] = CONCAT53(uStack_45,CONCAT12(uStack_46,local_48));
    param_1[0xe] = lStack_40;
    param_1[0xf] = lStack_38;
    return;
  }
LAB_0064b68a:
  FUN_0062bac0(param_1);
  return;
}

