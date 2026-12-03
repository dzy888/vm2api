// FUN_005e4710

void FUN_005e4710(undefined8 param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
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
  byte *pbVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  bool bVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar41 [16];
  undefined1 auVar40 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  byte bVar46;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 local_89;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  char local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40;
  uint7 uStack_3f;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  
  if ((param_2 != (byte *)0x0) && (param_3 != 0)) {
    pbVar28 = param_2;
    do {
      if (pbVar28 == param_2 + param_3) {
        if (param_3 < 8) {
          bVar33 = false;
          pbVar28 = param_2;
          goto LAB_005e4970;
        }
        if (param_3 < 0x20) {
          uVar29 = 0;
          uVar30 = 0;
          goto LAB_005e48dd;
        }
        uVar29 = param_3 & 0xffffffffffffffe0;
        auVar34 = (undefined1  [16])0x0;
        uVar32 = 0;
        auVar35 = (undefined1  [16])0x0;
        do {
          pbVar28 = param_2 + uVar32;
          bVar3 = *pbVar28;
          bVar46 = pbVar28[1];
          bVar49 = pbVar28[2];
          bVar50 = pbVar28[3];
          bVar51 = pbVar28[4];
          bVar52 = pbVar28[5];
          bVar53 = pbVar28[6];
          bVar54 = pbVar28[7];
          bVar4 = pbVar28[8];
          bVar5 = pbVar28[9];
          bVar6 = pbVar28[10];
          bVar7 = pbVar28[0xb];
          bVar8 = pbVar28[0xc];
          bVar9 = pbVar28[0xd];
          bVar10 = pbVar28[0xe];
          bVar11 = pbVar28[0xf];
          pbVar28 = param_2 + uVar32 + 0x10;
          bVar12 = *pbVar28;
          bVar13 = pbVar28[1];
          bVar14 = pbVar28[2];
          bVar15 = pbVar28[3];
          bVar16 = pbVar28[4];
          bVar17 = pbVar28[5];
          bVar18 = pbVar28[6];
          bVar19 = pbVar28[7];
          bVar20 = pbVar28[8];
          bVar21 = pbVar28[9];
          bVar22 = pbVar28[10];
          bVar23 = pbVar28[0xb];
          bVar24 = pbVar28[0xc];
          bVar25 = pbVar28[0xd];
          bVar26 = pbVar28[0xe];
          bVar27 = pbVar28[0xf];
          auVar55[0] = -((byte)((DAT_00155730 < bVar3) * DAT_00155730 |
                               (DAT_00155730 >= bVar3) * bVar3) == bVar3);
          auVar55[1] = -((byte)((UNK_00155731 < bVar46) * UNK_00155731 |
                               (UNK_00155731 >= bVar46) * bVar46) == bVar46);
          auVar55[2] = -((byte)((UNK_00155732 < bVar49) * UNK_00155732 |
                               (UNK_00155732 >= bVar49) * bVar49) == bVar49);
          auVar55[3] = -((byte)((UNK_00155733 < bVar50) * UNK_00155733 |
                               (UNK_00155733 >= bVar50) * bVar50) == bVar50);
          auVar55[4] = -((byte)((UNK_00155734 < bVar51) * UNK_00155734 |
                               (UNK_00155734 >= bVar51) * bVar51) == bVar51);
          auVar55[5] = -((byte)((UNK_00155735 < bVar52) * UNK_00155735 |
                               (UNK_00155735 >= bVar52) * bVar52) == bVar52);
          auVar55[6] = -((byte)((UNK_00155736 < bVar53) * UNK_00155736 |
                               (UNK_00155736 >= bVar53) * bVar53) == bVar53);
          auVar55[7] = -((byte)((UNK_00155737 < bVar54) * UNK_00155737 |
                               (UNK_00155737 >= bVar54) * bVar54) == bVar54);
          auVar55[8] = -((byte)((UNK_00155738 < bVar4) * UNK_00155738 |
                               (UNK_00155738 >= bVar4) * bVar4) == bVar4);
          auVar55[9] = -((byte)((UNK_00155739 < bVar5) * UNK_00155739 |
                               (UNK_00155739 >= bVar5) * bVar5) == bVar5);
          auVar55[10] = -((byte)((UNK_0015573a < bVar6) * UNK_0015573a |
                                (UNK_0015573a >= bVar6) * bVar6) == bVar6);
          auVar55[0xb] = -((byte)((UNK_0015573b < bVar7) * UNK_0015573b |
                                 (UNK_0015573b >= bVar7) * bVar7) == bVar7);
          auVar55[0xc] = -((byte)((UNK_0015573c < bVar8) * UNK_0015573c |
                                 (UNK_0015573c >= bVar8) * bVar8) == bVar8);
          auVar55[0xd] = -((byte)((UNK_0015573d < bVar9) * UNK_0015573d |
                                 (UNK_0015573d >= bVar9) * bVar9) == bVar9);
          auVar55[0xe] = -((byte)((UNK_0015573e < bVar10) * UNK_0015573e |
                                 (UNK_0015573e >= bVar10) * bVar10) == bVar10);
          auVar55[0xf] = -((byte)((UNK_0015573f < bVar11) * UNK_0015573f |
                                 (UNK_0015573f >= bVar11) * bVar11) == bVar11);
          auVar58[0] = -((byte)((DAT_00155730 < bVar12) * DAT_00155730 |
                               (DAT_00155730 >= bVar12) * bVar12) == bVar12);
          auVar58[1] = -((byte)((UNK_00155731 < bVar13) * UNK_00155731 |
                               (UNK_00155731 >= bVar13) * bVar13) == bVar13);
          auVar58[2] = -((byte)((UNK_00155732 < bVar14) * UNK_00155732 |
                               (UNK_00155732 >= bVar14) * bVar14) == bVar14);
          auVar58[3] = -((byte)((UNK_00155733 < bVar15) * UNK_00155733 |
                               (UNK_00155733 >= bVar15) * bVar15) == bVar15);
          auVar58[4] = -((byte)((UNK_00155734 < bVar16) * UNK_00155734 |
                               (UNK_00155734 >= bVar16) * bVar16) == bVar16);
          auVar58[5] = -((byte)((UNK_00155735 < bVar17) * UNK_00155735 |
                               (UNK_00155735 >= bVar17) * bVar17) == bVar17);
          auVar58[6] = -((byte)((UNK_00155736 < bVar18) * UNK_00155736 |
                               (UNK_00155736 >= bVar18) * bVar18) == bVar18);
          auVar58[7] = -((byte)((UNK_00155737 < bVar19) * UNK_00155737 |
                               (UNK_00155737 >= bVar19) * bVar19) == bVar19);
          auVar58[8] = -((byte)((UNK_00155738 < bVar20) * UNK_00155738 |
                               (UNK_00155738 >= bVar20) * bVar20) == bVar20);
          auVar58[9] = -((byte)((UNK_00155739 < bVar21) * UNK_00155739 |
                               (UNK_00155739 >= bVar21) * bVar21) == bVar21);
          auVar58[10] = -((byte)((UNK_0015573a < bVar22) * UNK_0015573a |
                                (UNK_0015573a >= bVar22) * bVar22) == bVar22);
          auVar58[0xb] = -((byte)((UNK_0015573b < bVar23) * UNK_0015573b |
                                 (UNK_0015573b >= bVar23) * bVar23) == bVar23);
          auVar58[0xc] = -((byte)((UNK_0015573c < bVar24) * UNK_0015573c |
                                 (UNK_0015573c >= bVar24) * bVar24) == bVar24);
          auVar58[0xd] = -((byte)((UNK_0015573d < bVar25) * UNK_0015573d |
                                 (UNK_0015573d >= bVar25) * bVar25) == bVar25);
          auVar58[0xe] = -((byte)((UNK_0015573e < bVar26) * UNK_0015573e |
                                 (UNK_0015573e >= bVar26) * bVar26) == bVar26);
          auVar58[0xf] = -((byte)((UNK_0015573f < bVar27) * UNK_0015573f |
                                 (UNK_0015573f >= bVar27) * bVar27) == bVar27);
          auVar59[0] = -(bVar3 == DAT_00152cd0);
          auVar59[1] = -(bVar46 == UNK_00152cd1);
          auVar59[2] = -(bVar49 == UNK_00152cd2);
          auVar59[3] = -(bVar50 == UNK_00152cd3);
          auVar59[4] = -(bVar51 == UNK_00152cd4);
          auVar59[5] = -(bVar52 == UNK_00152cd5);
          auVar59[6] = -(bVar53 == UNK_00152cd6);
          auVar59[7] = -(bVar54 == UNK_00152cd7);
          auVar59[8] = -(bVar4 == UNK_00152cd8);
          auVar59[9] = -(bVar5 == UNK_00152cd9);
          auVar59[10] = -(bVar6 == UNK_00152cda);
          auVar59[0xb] = -(bVar7 == UNK_00152cdb);
          auVar59[0xc] = -(bVar8 == UNK_00152cdc);
          auVar59[0xd] = -(bVar9 == UNK_00152cdd);
          auVar59[0xe] = -(bVar10 == UNK_00152cde);
          auVar59[0xf] = -(bVar11 == UNK_00152cdf);
          auVar56[0] = -(bVar12 == DAT_00152cd0);
          auVar56[1] = -(bVar13 == UNK_00152cd1);
          auVar56[2] = -(bVar14 == UNK_00152cd2);
          auVar56[3] = -(bVar15 == UNK_00152cd3);
          auVar56[4] = -(bVar16 == UNK_00152cd4);
          auVar56[5] = -(bVar17 == UNK_00152cd5);
          auVar56[6] = -(bVar18 == UNK_00152cd6);
          auVar56[7] = -(bVar19 == UNK_00152cd7);
          auVar56[8] = -(bVar20 == UNK_00152cd8);
          auVar56[9] = -(bVar21 == UNK_00152cd9);
          auVar56[10] = -(bVar22 == UNK_00152cda);
          auVar56[0xb] = -(bVar23 == UNK_00152cdb);
          auVar56[0xc] = -(bVar24 == UNK_00152cdc);
          auVar56[0xd] = -(bVar25 == UNK_00152cdd);
          auVar56[0xe] = -(bVar26 == UNK_00152cde);
          auVar56[0xf] = -(bVar27 == UNK_00152cdf);
          auVar37[0] = -(bVar3 == s_ind_conversationtrol_00154680[0]);
          auVar37[1] = -(bVar46 == s_ind_conversationtrol_00154680[1]);
          auVar37[2] = -(bVar49 == s_ind_conversationtrol_00154680[2]);
          auVar37[3] = -(bVar50 == s_ind_conversationtrol_00154680[3]);
          auVar37[4] = -(bVar51 == s_ind_conversationtrol_00154680[4]);
          auVar37[5] = -(bVar52 == s_ind_conversationtrol_00154680[5]);
          auVar37[6] = -(bVar53 == s_ind_conversationtrol_00154680[6]);
          auVar37[7] = -(bVar54 == s_ind_conversationtrol_00154680[7]);
          auVar37[8] = -(bVar4 == s_ind_conversationtrol_00154680[8]);
          auVar37[9] = -(bVar5 == s_ind_conversationtrol_00154680[9]);
          auVar37[10] = -(bVar6 == s_ind_conversationtrol_00154680[10]);
          auVar37[0xb] = -(bVar7 == s_ind_conversationtrol_00154680[0xb]);
          auVar37[0xc] = -(bVar8 == s_ind_conversationtrol_00154680[0xc]);
          auVar37[0xd] = -(bVar9 == s_ind_conversationtrol_00154680[0xd]);
          auVar37[0xe] = -(bVar10 == s_ind_conversationtrol_00154680[0xe]);
          auVar37[0xf] = -(bVar11 == s_ind_conversationtrol_00154680[0xf]);
          auVar35 = auVar35 | ~auVar37 & (auVar59 | auVar55);
          auVar47[0] = -(bVar12 == s_ind_conversationtrol_00154680[0]);
          auVar47[1] = -(bVar13 == s_ind_conversationtrol_00154680[1]);
          auVar47[2] = -(bVar14 == s_ind_conversationtrol_00154680[2]);
          auVar47[3] = -(bVar15 == s_ind_conversationtrol_00154680[3]);
          auVar47[4] = -(bVar16 == s_ind_conversationtrol_00154680[4]);
          auVar47[5] = -(bVar17 == s_ind_conversationtrol_00154680[5]);
          auVar47[6] = -(bVar18 == s_ind_conversationtrol_00154680[6]);
          auVar47[7] = -(bVar19 == s_ind_conversationtrol_00154680[7]);
          auVar47[8] = -(bVar20 == s_ind_conversationtrol_00154680[8]);
          auVar47[9] = -(bVar21 == s_ind_conversationtrol_00154680[9]);
          auVar47[10] = -(bVar22 == s_ind_conversationtrol_00154680[10]);
          auVar47[0xb] = -(bVar23 == s_ind_conversationtrol_00154680[0xb]);
          auVar47[0xc] = -(bVar24 == s_ind_conversationtrol_00154680[0xc]);
          auVar47[0xd] = -(bVar25 == s_ind_conversationtrol_00154680[0xd]);
          auVar47[0xe] = -(bVar26 == s_ind_conversationtrol_00154680[0xe]);
          auVar47[0xf] = -(bVar27 == s_ind_conversationtrol_00154680[0xf]);
          auVar34 = auVar34 | ~auVar47 & (auVar56 | auVar58);
          uVar32 = uVar32 + 0x20;
        } while (uVar29 != uVar32);
        auVar34 = psllw(auVar34 | auVar35,7);
        bVar33 = (((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 ||
                              (SUB161(auVar34 >> 0xf,0) & 1) != 0) ||
                             (SUB161(auVar34 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar34 >> 0x1f,0) & 1) != 0) ||
                           (SUB161(auVar34 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar34 >> 0x2f,0) & 1) != 0) ||
                         (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                        (SUB161(auVar34 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar34 >> 0x47,0) & 1) != 0) || (SUB161(auVar34 >> 0x4f,0) & 1) != 0
                      ) || (SUB161(auVar34 >> 0x57,0) & 1) != 0) ||
                    (SUB161(auVar34 >> 0x5f,0) & 1) != 0) || (SUB161(auVar34 >> 0x67,0) & 1) != 0)
                  || (SUB161(auVar34 >> 0x6f,0) & 1) != 0) || (SUB161(auVar34 >> 0x77,0) & 1) != 0)
                 || auVar34[0xf] < '\0';
        uVar30 = (uint)bVar33;
        if (param_3 != uVar29) {
          if ((param_3 & 0x18) == 0) {
            pbVar28 = param_2 + uVar29;
          }
          else {
LAB_005e48dd:
            uVar32 = param_3 & 0xfffffffffffffff8;
            pbVar28 = param_2 + uVar32;
            auVar34 = ZEXT416(uVar30);
            auVar35._8_4_ = 0xffffffff;
            auVar35._0_8_ = 0xffffffffffffffff;
            auVar35._12_4_ = 0xffffffff;
            do {
              uVar2 = *(undefined8 *)(param_2 + uVar29);
              bVar46 = (byte)uVar2;
              bVar49 = (byte)((ulong)uVar2 >> 8);
              bVar50 = (byte)((ulong)uVar2 >> 0x10);
              bVar51 = (byte)((ulong)uVar2 >> 0x18);
              bVar52 = (byte)((ulong)uVar2 >> 0x20);
              bVar53 = (byte)((ulong)uVar2 >> 0x28);
              bVar54 = (byte)((ulong)uVar2 >> 0x30);
              bVar3 = (byte)((ulong)uVar2 >> 0x38);
              auVar48[0] = -((byte)((bVar46 < (byte)s__001556f0[0]) * s__001556f0[0] |
                                   (bVar46 >= (byte)s__001556f0[0]) * bVar46) == bVar46);
              auVar48[1] = -((byte)((bVar49 < (byte)s__001556f0[1]) * s__001556f0[1] |
                                   (bVar49 >= (byte)s__001556f0[1]) * bVar49) == bVar49);
              auVar48[2] = -((byte)((bVar50 < (byte)s__001556f0[2]) * s__001556f0[2] |
                                   (bVar50 >= (byte)s__001556f0[2]) * bVar50) == bVar50);
              auVar48[3] = -((byte)((bVar51 < (byte)s__001556f0[3]) * s__001556f0[3] |
                                   (bVar51 >= (byte)s__001556f0[3]) * bVar51) == bVar51);
              auVar48[4] = -((byte)((bVar52 < (byte)s__001556f0[4]) * s__001556f0[4] |
                                   (bVar52 >= (byte)s__001556f0[4]) * bVar52) == bVar52);
              auVar48[5] = -((byte)((bVar53 < (byte)s__001556f0[5]) * s__001556f0[5] |
                                   (bVar53 >= (byte)s__001556f0[5]) * bVar53) == bVar53);
              auVar48[6] = -((byte)((bVar54 < (byte)s__001556f0[6]) * s__001556f0[6] |
                                   (bVar54 >= (byte)s__001556f0[6]) * bVar54) == bVar54);
              auVar48[7] = -((byte)((bVar3 < (byte)s__001556f0[7]) * s__001556f0[7] |
                                   (bVar3 >= (byte)s__001556f0[7]) * bVar3) == bVar3);
              auVar48[8] = -((char)((s__001556f0[8] != '\0') * s__001556f0[8]) == '\0');
              auVar48[9] = -((char)((UNK_001556f9 != '\0') * UNK_001556f9) == '\0');
              auVar48[10] = -((char)((UNK_001556fa != '\0') * UNK_001556fa) == '\0');
              auVar48[0xb] = -((char)((UNK_001556fb != '\0') * UNK_001556fb) == '\0');
              auVar48[0xc] = -((char)((UNK_001556fc != '\0') * UNK_001556fc) == '\0');
              auVar48[0xd] = -((char)((UNK_001556fd != '\0') * UNK_001556fd) == '\0');
              auVar48[0xe] = -((char)((UNK_001556fe != '\0') * UNK_001556fe) == '\0');
              auVar48[0xf] = -((char)((UNK_001556ff != '\0') * UNK_001556ff) == '\0');
              auVar57[0] = -(bVar46 == DAT_00152ce0);
              auVar57[1] = -(bVar49 == UNK_00152ce1);
              auVar57[2] = -(bVar50 == UNK_00152ce2);
              auVar57[3] = -(bVar51 == UNK_00152ce3);
              auVar57[4] = -(bVar52 == UNK_00152ce4);
              auVar57[5] = -(bVar53 == UNK_00152ce5);
              auVar57[6] = -(bVar54 == UNK_00152ce6);
              auVar57[7] = -(bVar3 == UNK_00152ce7);
              auVar57[8] = -(UNK_00152ce8 == '\0');
              auVar57[9] = -(UNK_00152ce9 == '\0');
              auVar57[10] = -(UNK_00152cea == '\0');
              auVar57[0xb] = -(UNK_00152ceb == '\0');
              auVar57[0xc] = -(UNK_00152cec == '\0');
              auVar57[0xd] = -(UNK_00152ced == '\0');
              auVar57[0xe] = -(UNK_00152cee == '\0');
              auVar57[0xf] = -(UNK_00152cef == '\0');
              auVar36[0] = -(bVar46 == s__001558f0[0]);
              auVar36[1] = -(bVar49 == s__001558f0[1]);
              auVar36[2] = -(bVar50 == s__001558f0[2]);
              auVar36[3] = -(bVar51 == s__001558f0[3]);
              auVar36[4] = -(bVar52 == s__001558f0[4]);
              auVar36[5] = -(bVar53 == s__001558f0[5]);
              auVar36[6] = -(bVar54 == s__001558f0[6]);
              auVar36[7] = -(bVar3 == s__001558f0[7]);
              auVar36[8] = -(s__001558f0[8] == '\0');
              auVar36[9] = -(s__001558f0[9] == '\0');
              auVar36[10] = -(s__001558f0[10] == '\0');
              auVar36[0xb] = -(s__001558f0[0xb] == '\0');
              auVar36[0xc] = -(UNK_001558fc == '\0');
              auVar36[0xd] = -(UNK_001558fd == '\0');
              auVar36[0xe] = -(UNK_001558fe == '\0');
              auVar36[0xf] = -(UNK_001558ff == '\0');
              auVar37 = ~auVar36 & (auVar57 | auVar48 ^ auVar35);
              auVar45._0_14_ = auVar37._0_14_;
              auVar45[0xe] = auVar37[7];
              auVar45[0xf] = auVar37[7];
              auVar44._14_2_ = auVar45._14_2_;
              auVar44._0_13_ = auVar37._0_13_;
              auVar44[0xd] = auVar37[6];
              auVar43._13_3_ = auVar44._13_3_;
              auVar43._0_12_ = auVar37._0_12_;
              auVar43[0xc] = auVar37[6];
              auVar42._12_4_ = auVar43._12_4_;
              auVar42._0_11_ = auVar37._0_11_;
              auVar42[0xb] = auVar37[5];
              auVar41._11_5_ = auVar42._11_5_;
              auVar41._0_10_ = auVar37._0_10_;
              auVar41[10] = auVar37[5];
              auVar40._10_6_ = auVar41._10_6_;
              auVar40._0_9_ = auVar37._0_9_;
              auVar40[9] = auVar37[4];
              auVar39._9_7_ = auVar40._9_7_;
              auVar39._0_8_ = auVar37._0_8_;
              auVar39[8] = auVar37[4];
              auVar38._8_8_ = auVar39._8_8_;
              auVar38[7] = auVar37[3];
              auVar38[6] = auVar37[3];
              auVar38[5] = auVar37[2];
              auVar38[4] = auVar37[2];
              auVar38[3] = auVar37[1];
              auVar38[2] = auVar37[1];
              auVar38[0] = auVar37[0];
              auVar38[1] = auVar38[0];
              auVar34 = auVar34 | auVar38;
              uVar29 = uVar29 + 8;
            } while (uVar32 != uVar29);
            auVar34 = psllw(auVar34,7);
            bVar33 = (((((((SUB161(auVar34 >> 7,0) & 1) != 0 || (SUB161(auVar34 >> 0x17,0) & 1) != 0
                          ) || (SUB161(auVar34 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar34 >> 0x47,0) & 1) != 0) || (SUB161(auVar34 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar34 >> 0x67,0) & 1) != 0) ||
                     (SUB161(auVar34 >> 0x77,0) & 1) != 0;
            if (param_3 == uVar32) goto LAB_005e4999;
          }
LAB_005e4970:
          do {
            bVar3 = *pbVar28;
            pbVar28 = pbVar28 + 1;
            bVar33 = (bool)(bVar33 | (bVar3 != 9 && (bVar3 == 0x7f || bVar3 < 0x20)));
          } while (pbVar28 != param_2 + param_3);
        }
LAB_005e4999:
        if (bVar33) {
          return;
        }
        FUN_00656920(&local_60);
        local_40 = 0;
        local_10 = (ulong)uStack_3f << 8;
        local_20 = local_50;
        uStack_18 = uStack_48;
        local_30 = local_60;
        uStack_28 = uStack_58;
        local_38 = param_1;
        FUN_00230200(&local_88,"x-conversation-id",0x11,&local_38);
        if (local_68 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_00189d13,0x17,&local_89,&DAT_0070f1d8,
                       &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
        }
        if (local_68 == '\x02') {
          return;
        }
        (**(code **)(local_88 + 0x20))(local_70,local_80,local_78);
        return;
      }
      bVar3 = *pbVar28;
      uVar30 = (uint)bVar3;
      if ((char)bVar3 < '\0') {
        pbVar1 = pbVar28 + 1;
        if (bVar3 < 0xe0) {
          pbVar28 = pbVar28 + 2;
          uVar30 = (uVar30 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar31 = pbVar28[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar3 < 0xf0) {
            pbVar28 = pbVar28 + 3;
            uVar30 = uVar31 | (uVar30 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar28 + 3;
            pbVar28 = pbVar28 + 4;
            uVar30 = *pbVar1 & 0x3f | uVar31 << 6 | (uVar30 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar28 = pbVar28 + 1;
      }
    } while ((uVar30 != 10) && (uVar30 != 0xd));
  }
  return;
}

