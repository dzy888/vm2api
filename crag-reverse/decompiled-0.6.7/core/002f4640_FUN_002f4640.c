// FUN_002f4640

void FUN_002f4640(ulong *param_1,ulong *param_2,long param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [11];
  undefined1 auVar28 [15];
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  long lVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong *puVar74;
  ulong uVar75;
  ulong uVar76;
  undefined1 auVar77 [11];
  undefined1 auVar78 [15];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  char local_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  char cStack_44;
  char cStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  char cStack_3f;
  char cStack_3e;
  char cStack_3d;
  char cStack_3c;
  char cStack_3b;
  char cStack_3a;
  char cStack_39;
  
  if (DAT_007153d8 == '\x01') {
    if (param_3 != 0) {
      lVar47 = 0;
      do {
        auVar79 = *(undefined1 (*) [16])((long)param_2 + lVar47);
        auVar17[0xd] = 0;
        auVar17._0_13_ = auVar79._0_13_;
        auVar17[0xe] = auVar79[7];
        auVar18[0xc] = auVar79[6];
        auVar18._0_12_ = auVar79._0_12_;
        auVar18._13_2_ = auVar17._13_2_;
        auVar19[0xb] = 0;
        auVar19._0_11_ = auVar79._0_11_;
        auVar19._12_3_ = auVar18._12_3_;
        auVar20[10] = auVar79[5];
        auVar20._0_10_ = auVar79._0_10_;
        auVar20._11_4_ = auVar19._11_4_;
        auVar21[9] = 0;
        auVar21._0_9_ = auVar79._0_9_;
        auVar21._10_5_ = auVar20._10_5_;
        auVar22[8] = auVar79[4];
        auVar22._0_8_ = auVar79._0_8_;
        auVar22._9_6_ = auVar21._9_6_;
        auVar81[7] = 0;
        auVar81._0_7_ = auVar22._8_7_;
        auVar25._7_8_ = 0;
        auVar25._0_7_ = auVar22._8_7_;
        auVar26._1_8_ = SUB158(auVar25 << 0x40,7);
        auVar26[0] = auVar79[3];
        auVar26._9_6_ = 0;
        auVar27._1_10_ = SUB1510(auVar26 << 0x30,5);
        auVar27[0] = auVar79[2];
        auVar28._11_4_ = 0;
        auVar28._0_11_ = auVar27;
        auVar23[2] = auVar79[1];
        auVar23._0_2_ = auVar79._0_2_;
        auVar23._3_12_ = SUB1512(auVar28 << 0x20,3);
        auVar24._2_13_ = auVar23._2_13_;
        auVar24._0_2_ = auVar79._0_2_ & 0xff;
        auVar81._8_4_ = auVar24._0_4_;
        auVar81._12_4_ = auVar27._0_4_;
        auVar80 = pshuflw(auVar81,auVar81,0x1b);
        auVar81 = pshufhw(auVar80,auVar80,0x1b);
        auVar80[8] = auVar79[8];
        auVar80[9] = 0;
        auVar80[10] = auVar79[9];
        auVar77._0_10_ = (unkuint10)auVar79[0xc] << 0x40;
        auVar77[10] = auVar79[0xd];
        auVar78[0xb] = 0;
        auVar78._0_11_ = auVar77;
        auVar78[0xc] = auVar79[0xe];
        auVar78[0xd] = 0;
        auVar78[0xe] = auVar79[0xf];
        auVar80[3] = 0;
        auVar80._0_3_ = auVar77._8_3_;
        auVar80._4_3_ = auVar78._12_3_;
        auVar80[7] = 0;
        auVar80[0xb] = 0;
        auVar80._12_3_ = (int3)(CONCAT16(auVar79[0xb],(uint6)auVar79[10] << 0x20) >> 0x20);
        auVar80[0xf] = 0;
        auVar79 = pshuflw(auVar80,auVar80,0x1b);
        auVar79 = pshufhw(auVar79,auVar79,0x1b);
        sVar1 = auVar79._0_2_;
        sVar2 = auVar79._2_2_;
        sVar3 = auVar79._4_2_;
        sVar4 = auVar79._6_2_;
        sVar5 = auVar79._8_2_;
        sVar6 = auVar79._10_2_;
        sVar7 = auVar79._12_2_;
        sVar8 = auVar79._14_2_;
        sVar9 = auVar81._0_2_;
        sVar10 = auVar81._2_2_;
        sVar11 = auVar81._4_2_;
        sVar12 = auVar81._6_2_;
        sVar13 = auVar81._8_2_;
        sVar14 = auVar81._10_2_;
        sVar15 = auVar81._12_2_;
        sVar16 = auVar81._14_2_;
        cStack_47 = (0 < sVar2) * (sVar2 < 0x100) * auVar79[2] - (0xff < sVar2);
        local_48 = (0 < sVar1) * (sVar1 < 0x100) * auVar79[0] - (0xff < sVar1);
        cStack_46 = (0 < sVar3) * (sVar3 < 0x100) * auVar79[4] - (0xff < sVar3);
        cStack_45 = (0 < sVar4) * (sVar4 < 0x100) * auVar79[6] - (0xff < sVar4);
        cStack_44 = (0 < sVar5) * (sVar5 < 0x100) * auVar79[8] - (0xff < sVar5);
        cStack_43 = (0 < sVar6) * (sVar6 < 0x100) * auVar79[10] - (0xff < sVar6);
        cStack_42 = (0 < sVar7) * (sVar7 < 0x100) * auVar79[0xc] - (0xff < sVar7);
        cStack_41 = (0 < sVar8) * (sVar8 < 0x100) * auVar79[0xe] - (0xff < sVar8);
        cStack_40 = (0 < sVar9) * (sVar9 < 0x100) * auVar81[0] - (0xff < sVar9);
        cStack_3f = (0 < sVar10) * (sVar10 < 0x100) * auVar81[2] - (0xff < sVar10);
        cStack_3e = (0 < sVar11) * (sVar11 < 0x100) * auVar81[4] - (0xff < sVar11);
        cStack_3d = (0 < sVar12) * (sVar12 < 0x100) * auVar81[6] - (0xff < sVar12);
        cStack_3c = (0 < sVar13) * (sVar13 < 0x100) * auVar81[8] - (0xff < sVar13);
        cStack_3b = (0 < sVar14) * (sVar14 < 0x100) * auVar81[10] - (0xff < sVar14);
        cStack_3a = (0 < sVar15) * (sVar15 < 0x100) * auVar81[0xc] - (0xff < sVar15);
        cStack_39 = (0 < sVar16) * (sVar16 < 0x100) * auVar81[0xe] - (0xff < sVar16);
        FUN_0067d600(param_1,&local_48);
        lVar47 = lVar47 + 0x10;
      } while (param_3 * 0x10 != lVar47);
    }
  }
  else if (param_3 != 0) {
    puVar74 = param_2 + param_3 * 2;
    uVar54 = *param_1;
    uVar61 = param_1[1];
    uVar29 = uVar54 >> 0x38 | (uVar54 & 0xff000000000000) >> 0x28 |
             (uVar54 & 0xff0000000000) >> 0x18 | (uVar54 & 0xff00000000) >> 8 |
             (uVar54 & 0xff000000) << 8 | (uVar54 & 0xff0000) << 0x18 | (uVar54 & 0xff00) << 0x28 |
             uVar54 << 0x38;
    uVar29 = (uVar29 & 0xf0f0f0f0f0f0f0f) << 4 | uVar29 >> 4 & 0xf0f0f0f0f0f0f0f;
    uVar29 = (uVar29 >> 2 & 0x3333333333333333) + (uVar29 & 0x3333333333333333) * 4;
    uVar29 = (uVar29 >> 1 & 0x5555555555555555) + (uVar29 & 0x5555555555555555) * 2;
    uVar30 = uVar61 >> 0x38 | (uVar61 & 0xff000000000000) >> 0x28 |
             (uVar61 & 0xff0000000000) >> 0x18 | (uVar61 & 0xff00000000) >> 8 |
             (uVar61 & 0xff000000) << 8 | (uVar61 & 0xff0000) << 0x18 | (uVar61 & 0xff00) << 0x28 |
             uVar61 << 0x38;
    uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f) << 4 | uVar30 >> 4 & 0xf0f0f0f0f0f0f0f;
    uVar30 = (uVar30 >> 2 & 0x3333333333333333) + (uVar30 & 0x3333333333333333) * 4;
    uVar30 = (uVar30 >> 1 & 0x5555555555555555) + (uVar30 & 0x5555555555555555) * 2;
    uVar35 = uVar61 ^ uVar54;
    uVar62 = uVar30 ^ uVar29;
    uVar67 = uVar54 & 0x1111111111111111;
    uVar68 = uVar54 & 0x2222222222222222;
    uVar69 = uVar54 & 0x4444444444444444;
    uVar54 = uVar54 & 0x8888888888888888;
    uVar55 = uVar61 & 0x1111111111111111;
    uVar56 = uVar61 & 0x2222222222222222;
    uVar57 = uVar61 & 0x4444444444444444;
    uVar61 = uVar61 & 0x8888888888888888;
    uVar58 = uVar35 & 0x1111111111111111;
    uVar59 = uVar35 & 0x2222222222222222;
    uVar60 = uVar35 & 0x4444444444444444;
    uVar35 = uVar35 & 0x8888888888888888;
    uVar36 = uVar29 & 0x1111111111111111;
    uVar37 = uVar29 & 0x2222222222222222;
    uVar38 = uVar29 & 0x4444444444444444;
    uVar29 = uVar29 & 0x8888888888888888;
    uVar39 = uVar30 & 0x1111111111111111;
    uVar40 = uVar30 & 0x2222222222222222;
    uVar41 = uVar30 & 0x4444444444444444;
    uVar30 = uVar30 & 0x8888888888888888;
    uVar31 = uVar62 & 0x1111111111111111;
    uVar32 = uVar62 & 0x2222222222222222;
    uVar33 = uVar62 & 0x4444444444444444;
    uVar62 = uVar62 & 0x8888888888888888;
    uVar63 = param_1[2];
    uVar70 = param_1[3];
    do {
      uVar75 = *param_2;
      uVar34 = param_2[1];
      uVar63 = (uVar34 >> 0x38 | (uVar34 & 0xff000000000000) >> 0x28 |
                (uVar34 & 0xff0000000000) >> 0x18 | (uVar34 & 0xff00000000) >> 8 |
                (uVar34 & 0xff000000) << 8 | (uVar34 & 0xff0000) << 0x18 | (uVar34 & 0xff00) << 0x28
               | uVar34 << 0x38) ^ uVar63;
      uVar34 = uVar63 >> 0x38 | (uVar63 & 0xff000000000000) >> 0x28 |
               (uVar63 & 0xff0000000000) >> 0x18 | (uVar63 & 0xff00000000) >> 8 |
               (uVar63 & 0xff000000) << 8 | (uVar63 & 0xff0000) << 0x18 | (uVar63 & 0xff00) << 0x28
               | uVar63 << 0x38;
      uVar70 = (uVar75 >> 0x38 | (uVar75 & 0xff000000000000) >> 0x28 |
                (uVar75 & 0xff0000000000) >> 0x18 | (uVar75 & 0xff00000000) >> 8 |
                (uVar75 & 0xff000000) << 8 | (uVar75 & 0xff0000) << 0x18 | (uVar75 & 0xff00) << 0x28
               | uVar75 << 0x38) ^ uVar70;
      uVar42 = uVar70 >> 0x38 | (uVar70 & 0xff000000000000) >> 0x28 |
               (uVar70 & 0xff0000000000) >> 0x18 | (uVar70 & 0xff00000000) >> 8 |
               (uVar70 & 0xff000000) << 8 | (uVar70 & 0xff0000) << 0x18 | (uVar70 & 0xff00) << 0x28
               | uVar70 << 0x38;
      uVar43 = uVar70 ^ uVar63;
      uVar45 = uVar63 & 0x1111111111111111;
      uVar52 = uVar63 & 0x2222222222222222;
      uVar44 = uVar63 & 0x4444444444444444;
      uVar63 = uVar63 & 0x8888888888888888;
      uVar75 = (uVar34 & 0xf0f0f0f0f0f0f0f) * 0x10 + (uVar34 >> 4 & 0xf0f0f0f0f0f0f0f);
      uVar34 = (uVar42 & 0xf0f0f0f0f0f0f0f) << 4 | uVar42 >> 4 & 0xf0f0f0f0f0f0f0f;
      uVar48 = uVar70 & 0x1111111111111111;
      uVar42 = uVar70 & 0x2222222222222222;
      uVar64 = uVar70 & 0x4444444444444444;
      uVar70 = uVar70 & 0x8888888888888888;
      uVar72 = uVar43 & 0x1111111111111111;
      uVar50 = (uVar54 * uVar44 ^ uVar69 * uVar63 ^ uVar68 * uVar45 ^ uVar67 * uVar52) &
               0x2222222222222222 |
               (uVar68 * uVar63 ^ uVar67 * uVar45 ^ uVar54 * uVar52 ^ uVar69 * uVar44) &
               0x1111111111111111;
      uVar65 = uVar43 & 0x2222222222222222;
      uVar46 = uVar43 & 0x4444444444444444;
      uVar43 = uVar43 & 0x8888888888888888;
      uVar75 = (uVar75 >> 2 & 0x3333333333333333) + (uVar75 & 0x3333333333333333) * 4;
      uVar34 = (uVar34 >> 2 & 0x3333333333333333) + (uVar34 & 0x3333333333333333) * 4;
      uVar42 = (uVar48 * uVar61 ^ uVar42 * uVar57 ^ uVar64 * uVar56 ^ uVar70 * uVar55) &
               0x8888888888888888 |
               (uVar61 * uVar70 ^ uVar57 * uVar48 ^ uVar56 * uVar42 ^ uVar55 * uVar64) &
               0x4444444444444444 |
               (uVar61 * uVar64 ^ uVar57 * uVar70 ^ uVar56 * uVar48 ^ uVar55 * uVar42) &
               0x2222222222222222 |
               (uVar61 * uVar42 ^ uVar57 * uVar64 ^ uVar56 * uVar70 ^ uVar55 * uVar48) &
               0x1111111111111111;
      uVar70 = (uVar75 >> 1 & 0x5555555555555555) + (uVar75 & 0x5555555555555555) * 2;
      uVar75 = (uVar34 >> 1 & 0x5555555555555555) + (uVar34 & 0x5555555555555555) * 2;
      uVar48 = uVar75 ^ uVar70;
      uVar49 = uVar70 & 0x1111111111111111;
      uVar51 = uVar70 & 0x2222222222222222;
      uVar66 = uVar70 & 0x4444444444444444;
      uVar70 = uVar70 & 0x8888888888888888;
      uVar53 = uVar75 & 0x1111111111111111;
      uVar73 = uVar75 & 0x8888888888888888;
      uVar76 = uVar75 & 0x2222222222222222;
      uVar75 = uVar75 & 0x4444444444444444;
      uVar34 = uVar48 & 0x1111111111111111;
      uVar71 = uVar48 & 0x8888888888888888;
      uVar64 = uVar48 & 0x2222222222222222;
      uVar48 = uVar48 & 0x4444444444444444;
      uVar70 = (uVar49 * uVar29 ^ uVar51 * uVar38 ^ uVar66 * uVar37 ^ uVar70 * uVar36) &
               0x8888888888888888 |
               (uVar29 * uVar70 ^ uVar38 * uVar49 ^ uVar37 * uVar51 ^ uVar36 * uVar66) &
               0x4444444444444444 |
               (uVar29 * uVar66 ^ uVar38 * uVar70 ^ uVar37 * uVar49 ^ uVar36 * uVar51) &
               0x2222222222222222 |
               (uVar29 * uVar51 ^ uVar38 * uVar66 ^ uVar37 * uVar70 ^ uVar36 * uVar49) &
               0x1111111111111111;
      uVar51 = (uVar53 * uVar30 ^ uVar76 * uVar41 ^ uVar75 * uVar40 ^ uVar73 * uVar39) &
               0x8888888888888888 |
               (uVar30 * uVar73 ^ uVar41 * uVar53 ^ uVar40 * uVar76 ^ uVar39 * uVar75) &
               0x4444444444444444 |
               (uVar30 * uVar75 ^ uVar41 * uVar73 ^ uVar40 * uVar53 ^ uVar39 * uVar76) &
               0x2222222222222222 |
               (uVar30 * uVar76 ^ uVar41 * uVar75 ^ uVar40 * uVar73 ^ uVar39 * uVar53) &
               0x1111111111111111;
      uVar49 = uVar70 >> 0x38 | (uVar70 & 0xff000000000000) >> 0x28 |
               (uVar70 & 0xff0000000000) >> 0x18 | (uVar70 & 0xff00000000) >> 8 |
               (uVar70 & 0xff000000) << 8 | (uVar70 & 0xff0000) << 0x18 | (uVar70 & 0xff00) << 0x28
               | uVar70 << 0x38;
      uVar75 = uVar70 ^ uVar51 ^
               ((uVar34 * uVar62 ^ uVar64 * uVar33 ^ uVar48 * uVar32 ^ uVar71 * uVar31) &
                0x8888888888888888 |
                (uVar62 * uVar71 ^ uVar33 * uVar34 ^ uVar32 * uVar64 ^ uVar31 * uVar48) &
                0x4444444444444444 |
               (uVar62 * uVar48 ^ uVar33 * uVar71 ^ uVar32 * uVar34 ^ uVar31 * uVar64) &
               0x2222222222222222 |
               (uVar62 * uVar64 ^ uVar33 * uVar48 ^ uVar32 * uVar71 ^ uVar31 * uVar34) &
               0x1111111111111111);
      uVar34 = uVar51 >> 0x38 | (uVar51 & 0xff000000000000) >> 0x28 |
               (uVar51 & 0xff0000000000) >> 0x18 | (uVar51 & 0xff00000000) >> 8 |
               (uVar51 & 0xff000000) << 8 | (uVar51 & 0xff0000) << 0x18 | (uVar51 & 0xff00) << 0x28
               | uVar51 << 0x38;
      uVar70 = (uVar49 & 0xf0f0f0f0f0f0f0f) << 4 | uVar49 >> 4 & 0xf0f0f0f0f0f0f0f;
      uVar48 = (uVar34 & 0xf0f0f0f0f0f0f0f) << 4 | uVar34 >> 4 & 0xf0f0f0f0f0f0f0f;
      uVar34 = (uVar70 & 0x3333333333333333) * 4 + (uVar70 >> 2 & 0x3333333333333333);
      uVar70 = (uVar48 >> 2 & 0x3333333333333333) + (uVar48 & 0x3333333333333333) * 4;
      uVar75 = uVar75 >> 0x38 | (uVar75 & 0xff000000000000) >> 0x28 |
               (uVar75 & 0xff0000000000) >> 0x18 | (uVar75 & 0xff00000000) >> 8 |
               (uVar75 & 0xff000000) << 8 | (uVar75 & 0xff0000) << 0x18 | (uVar75 & 0xff00) << 0x28
               | uVar75 << 0x38;
      uVar75 = (uVar75 & 0xf0f0f0f0f0f0f0f) << 4 | uVar75 >> 4 & 0xf0f0f0f0f0f0f0f;
      uVar75 = (uVar75 >> 2 & 0x3333333333333333) + (uVar75 & 0x3333333333333333) * 4;
      uVar44 = (uVar45 * uVar54 ^ uVar52 * uVar69 ^ uVar44 * uVar68 ^ uVar63 * uVar67) &
               0x8888888888888888 |
               (uVar54 * uVar63 ^ uVar69 * uVar45 ^ uVar68 * uVar52 ^ uVar67 * uVar44) &
               0x4444444444444444 | uVar50;
      uVar63 = uVar44 << 0x39 ^ uVar50 << 0x3e ^ uVar67 * uVar45 << 0x3f ^
               ((uVar72 * uVar35 ^ uVar65 * uVar60 ^ uVar46 * uVar59 ^ uVar43 * uVar58) &
                0x8888888888888888 |
                (uVar35 * uVar43 ^ uVar60 * uVar72 ^ uVar59 * uVar65 ^ uVar58 * uVar46) &
                0x4444444444444444 |
               (uVar35 * uVar46 ^ uVar60 * uVar43 ^ uVar59 * uVar72 ^ uVar58 * uVar65) &
               0x2222222222222222 |
               (uVar35 * uVar65 ^ uVar60 * uVar46 ^ uVar59 * uVar43 ^ uVar58 * uVar72) &
               0x1111111111111111) ^ uVar44 ^ uVar42 ^
               (uVar34 >> 1 & 0x5555555555555554) + (uVar34 & 0x5555555555555555) * 2 >> 1;
      uVar70 = ((uVar70 >> 1 & 0x5555555555555554) + (uVar70 & 0x5555555555555555) * 2 ^ uVar63) >>
               1 ^ uVar63 >> 7 ^ uVar63 >> 2 ^ uVar63;
      uVar63 = uVar63 << 0x39 ^ uVar44 ^ uVar42 ^
               uVar63 << 0x3e ^ uVar63 << 0x3f ^
               uVar44 >> 7 ^ uVar44 >> 2 ^ uVar44 >> 1 ^
               (uVar75 >> 1 & 0x5555555555555554) + (uVar75 & 0x5555555555555555) * 2 >> 1;
      param_2 = param_2 + 2;
    } while (param_2 != puVar74);
    param_1[2] = uVar63;
    param_1[3] = uVar70;
  }
  return;
}

