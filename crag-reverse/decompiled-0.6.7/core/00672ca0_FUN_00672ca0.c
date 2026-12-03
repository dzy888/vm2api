// FUN_00672ca0

bool FUN_00672ca0(char *param_1,ulong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  char cVar3;
  ulong uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  undefined1 auVar13 [16];
  byte bVar21;
  char cVar24;
  byte bVar23;
  char cVar26;
  byte bVar25;
  char cVar28;
  byte bVar27;
  char cVar30;
  byte bVar29;
  char cVar32;
  byte bVar31;
  char cVar34;
  byte bVar33;
  byte bVar35;
  undefined1 auVar22 [16];
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 local_48;
  ulong local_40;
  char *local_38;
  ulong local_30;
  undefined8 local_28;
  ulong local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined2 local_8;
  
  if (param_2 == 0) goto LAB_00672e2f;
  if (param_2 < 8) {
    bVar9 = false;
    pcVar6 = param_1;
LAB_00672dfc:
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      bVar9 = (bool)(bVar9 | (cVar3 != '\t' && (byte)(cVar3 + 0x81U) < 0xa1));
    } while (pcVar6 != param_1 + param_2);
  }
  else if (param_2 < 0x20) {
    uVar4 = 0;
    uVar7 = 0;
LAB_00672d81:
    uVar8 = param_2 & 0xfffffffffffffff8;
    pcVar6 = param_1 + uVar8;
    auVar63 = ZEXT416(uVar7);
    auVar10._8_4_ = 0xffffffff;
    auVar10._0_8_ = 0xffffffffffffffff;
    auVar10._12_4_ = 0xffffffff;
    do {
      uVar2 = *(undefined8 *)(param_1 + uVar4);
      bVar21 = (char)uVar2 + DAT_00154b30;
      cVar24 = (char)((ulong)uVar2 >> 8);
      bVar23 = cVar24 + UNK_00154b31;
      cVar26 = (char)((ulong)uVar2 >> 0x10);
      bVar25 = cVar26 + UNK_00154b32;
      cVar28 = (char)((ulong)uVar2 >> 0x18);
      bVar27 = cVar28 + UNK_00154b33;
      cVar30 = (char)((ulong)uVar2 >> 0x20);
      bVar29 = cVar30 + UNK_00154b34;
      cVar32 = (char)((ulong)uVar2 >> 0x28);
      bVar31 = cVar32 + UNK_00154b35;
      cVar34 = (char)((ulong)uVar2 >> 0x30);
      cVar3 = (char)((ulong)uVar2 >> 0x38);
      bVar33 = cVar34 + UNK_00154b36;
      bVar35 = cVar3 + UNK_00154b37;
      auVar37[0] = -((byte)((bVar21 < DAT_00154320) * DAT_00154320 |
                           (bVar21 >= DAT_00154320) * bVar21) == bVar21);
      auVar37[1] = -((byte)((bVar23 < UNK_00154321) * UNK_00154321 |
                           (bVar23 >= UNK_00154321) * bVar23) == bVar23);
      auVar37[2] = -((byte)((bVar25 < UNK_00154322) * UNK_00154322 |
                           (bVar25 >= UNK_00154322) * bVar25) == bVar25);
      auVar37[3] = -((byte)((bVar27 < UNK_00154323) * UNK_00154323 |
                           (bVar27 >= UNK_00154323) * bVar27) == bVar27);
      auVar37[4] = -((byte)((bVar29 < UNK_00154324) * UNK_00154324 |
                           (bVar29 >= UNK_00154324) * bVar29) == bVar29);
      auVar37[5] = -((byte)((bVar31 < UNK_00154325) * UNK_00154325 |
                           (bVar31 >= UNK_00154325) * bVar31) == bVar31);
      auVar37[6] = -((byte)((bVar33 < UNK_00154326) * UNK_00154326 |
                           (bVar33 >= UNK_00154326) * bVar33) == bVar33);
      auVar37[7] = -((byte)((bVar35 < UNK_00154327) * UNK_00154327 |
                           (bVar35 >= UNK_00154327) * bVar35) == bVar35);
      auVar37[8] = -((byte)((UNK_00154b38 < UNK_00154328) * UNK_00154328 |
                           (UNK_00154b38 >= UNK_00154328) * UNK_00154b38) == UNK_00154b38);
      auVar37[9] = -((byte)((UNK_00154b39 < UNK_00154329) * UNK_00154329 |
                           (UNK_00154b39 >= UNK_00154329) * UNK_00154b39) == UNK_00154b39);
      auVar37[10] = -((byte)((UNK_00154b3a < UNK_0015432a) * UNK_0015432a |
                            (UNK_00154b3a >= UNK_0015432a) * UNK_00154b3a) == UNK_00154b3a);
      auVar37[0xb] = -((byte)((UNK_00154b3b < UNK_0015432b) * UNK_0015432b |
                             (UNK_00154b3b >= UNK_0015432b) * UNK_00154b3b) == UNK_00154b3b);
      auVar37[0xc] = -((byte)((UNK_00154b3c < UNK_0015432c) * UNK_0015432c |
                             (UNK_00154b3c >= UNK_0015432c) * UNK_00154b3c) == UNK_00154b3c);
      auVar37[0xd] = -((byte)((UNK_00154b3d < UNK_0015432d) * UNK_0015432d |
                             (UNK_00154b3d >= UNK_0015432d) * UNK_00154b3d) == UNK_00154b3d);
      auVar37[0xe] = -((byte)((UNK_00154b3e < UNK_0015432e) * UNK_0015432e |
                             (UNK_00154b3e >= UNK_0015432e) * UNK_00154b3e) == UNK_00154b3e);
      auVar37[0xf] = -((byte)((UNK_00154b3f < UNK_0015432f) * UNK_0015432f |
                             (UNK_00154b3f >= UNK_0015432f) * UNK_00154b3f) == UNK_00154b3f);
      auVar12[0] = -((char)uVar2 == s__001558f0[0]);
      auVar12[1] = -(cVar24 == s__001558f0[1]);
      auVar12[2] = -(cVar26 == s__001558f0[2]);
      auVar12[3] = -(cVar28 == s__001558f0[3]);
      auVar12[4] = -(cVar30 == s__001558f0[4]);
      auVar12[5] = -(cVar32 == s__001558f0[5]);
      auVar12[6] = -(cVar34 == s__001558f0[6]);
      auVar12[7] = -(cVar3 == s__001558f0[7]);
      auVar12[8] = -(s__001558f0[8] == '\0');
      auVar12[9] = -(s__001558f0[9] == '\0');
      auVar12[10] = -(s__001558f0[10] == '\0');
      auVar12[0xb] = -(s__001558f0[0xb] == '\0');
      auVar12[0xc] = -(UNK_001558fc == '\0');
      auVar12[0xd] = -(UNK_001558fd == '\0');
      auVar12[0xe] = -(UNK_001558fe == '\0');
      auVar12[0xf] = -(UNK_001558ff == '\0');
      auVar12 = auVar12 | auVar37;
      auVar20._0_14_ = auVar12._0_14_;
      auVar20[0xe] = auVar12[7];
      auVar20[0xf] = auVar12[7];
      auVar19._14_2_ = auVar20._14_2_;
      auVar19._0_13_ = auVar12._0_13_;
      auVar19[0xd] = auVar12[6];
      auVar18._13_3_ = auVar19._13_3_;
      auVar18._0_12_ = auVar12._0_12_;
      auVar18[0xc] = auVar12[6];
      auVar17._12_4_ = auVar18._12_4_;
      auVar17._0_11_ = auVar12._0_11_;
      auVar17[0xb] = auVar12[5];
      auVar16._11_5_ = auVar17._11_5_;
      auVar16._0_10_ = auVar12._0_10_;
      auVar16[10] = auVar12[5];
      auVar15._10_6_ = auVar16._10_6_;
      auVar15._0_9_ = auVar12._0_9_;
      auVar15[9] = auVar12[4];
      auVar14._9_7_ = auVar15._9_7_;
      auVar14._0_8_ = auVar12._0_8_;
      auVar14[8] = auVar12[4];
      auVar13._8_8_ = auVar14._8_8_;
      auVar13[7] = auVar12[3];
      auVar13[6] = auVar12[3];
      auVar13[5] = auVar12[2];
      auVar13[4] = auVar12[2];
      auVar13[3] = auVar12[1];
      auVar13[2] = auVar12[1];
      auVar13[0] = auVar12[0];
      auVar13[1] = auVar13[0];
      auVar63 = auVar63 | auVar13 ^ auVar10;
      uVar4 = uVar4 + 8;
    } while (uVar8 != uVar4);
    auVar63 = psllw(auVar63,7);
    bVar9 = (((((((SUB161(auVar63 >> 7,0) & 1) != 0 || (SUB161(auVar63 >> 0x17,0) & 1) != 0) ||
                (SUB161(auVar63 >> 0x27,0) & 1) != 0) || (SUB161(auVar63 >> 0x37,0) & 1) != 0) ||
              (SUB161(auVar63 >> 0x47,0) & 1) != 0) || (SUB161(auVar63 >> 0x57,0) & 1) != 0) ||
            (SUB161(auVar63 >> 0x67,0) & 1) != 0) || (SUB161(auVar63 >> 0x77,0) & 1) != 0;
    if (param_2 != uVar8) goto LAB_00672dfc;
  }
  else {
    uVar4 = param_2 & 0xffffffffffffffe0;
    auVar63 = (undefined1  [16])0x0;
    uVar8 = 0;
    auVar10 = (undefined1  [16])0x0;
    do {
      pcVar6 = param_1 + uVar8;
      pcVar1 = param_1 + uVar8 + 0x10;
      bVar21 = *pcVar6 + DAT_00153ce0;
      bVar23 = pcVar6[1] + UNK_00153ce1;
      bVar25 = pcVar6[2] + UNK_00153ce2;
      bVar27 = pcVar6[3] + UNK_00153ce3;
      bVar29 = pcVar6[4] + UNK_00153ce4;
      bVar31 = pcVar6[5] + UNK_00153ce5;
      bVar33 = pcVar6[6] + UNK_00153ce6;
      bVar35 = pcVar6[7] + UNK_00153ce7;
      bVar38 = pcVar6[8] + UNK_00153ce8;
      bVar39 = pcVar6[9] + UNK_00153ce9;
      bVar40 = pcVar6[10] + UNK_00153cea;
      bVar41 = pcVar6[0xb] + UNK_00153ceb;
      bVar42 = pcVar6[0xc] + UNK_00153cec;
      bVar43 = pcVar6[0xd] + UNK_00153ced;
      bVar44 = pcVar6[0xe] + UNK_00153cee;
      bVar45 = pcVar6[0xf] + UNK_00153cef;
      bVar46 = *pcVar1 + DAT_00153ce0;
      bVar47 = pcVar1[1] + UNK_00153ce1;
      bVar48 = pcVar1[2] + UNK_00153ce2;
      bVar49 = pcVar1[3] + UNK_00153ce3;
      bVar50 = pcVar1[4] + UNK_00153ce4;
      bVar51 = pcVar1[5] + UNK_00153ce5;
      bVar52 = pcVar1[6] + UNK_00153ce6;
      bVar53 = pcVar1[7] + UNK_00153ce7;
      bVar54 = pcVar1[8] + UNK_00153ce8;
      bVar55 = pcVar1[9] + UNK_00153ce9;
      bVar56 = pcVar1[10] + UNK_00153cea;
      bVar57 = pcVar1[0xb] + UNK_00153ceb;
      bVar58 = pcVar1[0xc] + UNK_00153cec;
      bVar59 = pcVar1[0xd] + UNK_00153ced;
      bVar60 = pcVar1[0xe] + UNK_00153cee;
      bVar61 = pcVar1[0xf] + UNK_00153cef;
      auVar62[0] = -((byte)((DAT_00153950 < bVar21) * DAT_00153950 |
                           (DAT_00153950 >= bVar21) * bVar21) == bVar21);
      auVar62[1] = -((byte)((UNK_00153951 < bVar23) * UNK_00153951 |
                           (UNK_00153951 >= bVar23) * bVar23) == bVar23);
      auVar62[2] = -((byte)((UNK_00153952 < bVar25) * UNK_00153952 |
                           (UNK_00153952 >= bVar25) * bVar25) == bVar25);
      auVar62[3] = -((byte)((UNK_00153953 < bVar27) * UNK_00153953 |
                           (UNK_00153953 >= bVar27) * bVar27) == bVar27);
      auVar62[4] = -((byte)((UNK_00153954 < bVar29) * UNK_00153954 |
                           (UNK_00153954 >= bVar29) * bVar29) == bVar29);
      auVar62[5] = -((byte)((UNK_00153955 < bVar31) * UNK_00153955 |
                           (UNK_00153955 >= bVar31) * bVar31) == bVar31);
      auVar62[6] = -((byte)((UNK_00153956 < bVar33) * UNK_00153956 |
                           (UNK_00153956 >= bVar33) * bVar33) == bVar33);
      auVar62[7] = -((byte)((UNK_00153957 < bVar35) * UNK_00153957 |
                           (UNK_00153957 >= bVar35) * bVar35) == bVar35);
      auVar62[8] = -((byte)((UNK_00153958 < bVar38) * UNK_00153958 |
                           (UNK_00153958 >= bVar38) * bVar38) == bVar38);
      auVar62[9] = -((byte)((UNK_00153959 < bVar39) * UNK_00153959 |
                           (UNK_00153959 >= bVar39) * bVar39) == bVar39);
      auVar62[10] = -((byte)((UNK_0015395a < bVar40) * UNK_0015395a |
                            (UNK_0015395a >= bVar40) * bVar40) == bVar40);
      auVar62[0xb] = -((byte)((UNK_0015395b < bVar41) * UNK_0015395b |
                             (UNK_0015395b >= bVar41) * bVar41) == bVar41);
      auVar62[0xc] = -((byte)((UNK_0015395c < bVar42) * UNK_0015395c |
                             (UNK_0015395c >= bVar42) * bVar42) == bVar42);
      auVar62[0xd] = -((byte)((UNK_0015395d < bVar43) * UNK_0015395d |
                             (UNK_0015395d >= bVar43) * bVar43) == bVar43);
      auVar62[0xe] = -((byte)((UNK_0015395e < bVar44) * UNK_0015395e |
                             (UNK_0015395e >= bVar44) * bVar44) == bVar44);
      auVar62[0xf] = -((byte)((UNK_0015395f < bVar45) * UNK_0015395f |
                             (UNK_0015395f >= bVar45) * bVar45) == bVar45);
      auVar36[0] = -((byte)((DAT_00153950 < bVar46) * DAT_00153950 |
                           (DAT_00153950 >= bVar46) * bVar46) == bVar46);
      auVar36[1] = -((byte)((UNK_00153951 < bVar47) * UNK_00153951 |
                           (UNK_00153951 >= bVar47) * bVar47) == bVar47);
      auVar36[2] = -((byte)((UNK_00153952 < bVar48) * UNK_00153952 |
                           (UNK_00153952 >= bVar48) * bVar48) == bVar48);
      auVar36[3] = -((byte)((UNK_00153953 < bVar49) * UNK_00153953 |
                           (UNK_00153953 >= bVar49) * bVar49) == bVar49);
      auVar36[4] = -((byte)((UNK_00153954 < bVar50) * UNK_00153954 |
                           (UNK_00153954 >= bVar50) * bVar50) == bVar50);
      auVar36[5] = -((byte)((UNK_00153955 < bVar51) * UNK_00153955 |
                           (UNK_00153955 >= bVar51) * bVar51) == bVar51);
      auVar36[6] = -((byte)((UNK_00153956 < bVar52) * UNK_00153956 |
                           (UNK_00153956 >= bVar52) * bVar52) == bVar52);
      auVar36[7] = -((byte)((UNK_00153957 < bVar53) * UNK_00153957 |
                           (UNK_00153957 >= bVar53) * bVar53) == bVar53);
      auVar36[8] = -((byte)((UNK_00153958 < bVar54) * UNK_00153958 |
                           (UNK_00153958 >= bVar54) * bVar54) == bVar54);
      auVar36[9] = -((byte)((UNK_00153959 < bVar55) * UNK_00153959 |
                           (UNK_00153959 >= bVar55) * bVar55) == bVar55);
      auVar36[10] = -((byte)((UNK_0015395a < bVar56) * UNK_0015395a |
                            (UNK_0015395a >= bVar56) * bVar56) == bVar56);
      auVar36[0xb] = -((byte)((UNK_0015395b < bVar57) * UNK_0015395b |
                             (UNK_0015395b >= bVar57) * bVar57) == bVar57);
      auVar36[0xc] = -((byte)((UNK_0015395c < bVar58) * UNK_0015395c |
                             (UNK_0015395c >= bVar58) * bVar58) == bVar58);
      auVar36[0xd] = -((byte)((UNK_0015395d < bVar59) * UNK_0015395d |
                             (UNK_0015395d >= bVar59) * bVar59) == bVar59);
      auVar36[0xe] = -((byte)((UNK_0015395e < bVar60) * UNK_0015395e |
                             (UNK_0015395e >= bVar60) * bVar60) == bVar60);
      auVar36[0xf] = -((byte)((UNK_0015395f < bVar61) * UNK_0015395f |
                             (UNK_0015395f >= bVar61) * bVar61) == bVar61);
      auVar11[0] = -(*pcVar6 == s_ind_conversationtrol_00154680[0]);
      auVar11[1] = -(pcVar6[1] == s_ind_conversationtrol_00154680[1]);
      auVar11[2] = -(pcVar6[2] == s_ind_conversationtrol_00154680[2]);
      auVar11[3] = -(pcVar6[3] == s_ind_conversationtrol_00154680[3]);
      auVar11[4] = -(pcVar6[4] == s_ind_conversationtrol_00154680[4]);
      auVar11[5] = -(pcVar6[5] == s_ind_conversationtrol_00154680[5]);
      auVar11[6] = -(pcVar6[6] == s_ind_conversationtrol_00154680[6]);
      auVar11[7] = -(pcVar6[7] == s_ind_conversationtrol_00154680[7]);
      auVar11[8] = -(pcVar6[8] == s_ind_conversationtrol_00154680[8]);
      auVar11[9] = -(pcVar6[9] == s_ind_conversationtrol_00154680[9]);
      auVar11[10] = -(pcVar6[10] == s_ind_conversationtrol_00154680[10]);
      auVar11[0xb] = -(pcVar6[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar11[0xc] = -(pcVar6[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar11[0xd] = -(pcVar6[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar11[0xe] = -(pcVar6[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar11[0xf] = -(pcVar6[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar10 = auVar10 | ~auVar11 & auVar62;
      auVar22[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
      auVar22[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
      auVar22[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
      auVar22[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
      auVar22[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
      auVar22[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
      auVar22[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
      auVar22[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
      auVar22[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
      auVar22[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
      auVar22[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
      auVar22[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar22[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar22[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar22[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar22[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar63 = auVar63 | ~auVar22 & auVar36;
      uVar8 = uVar8 + 0x20;
    } while (uVar4 != uVar8);
    auVar63 = psllw(auVar63 | auVar10,7);
    bVar9 = (((((((((((((((SUB161(auVar63 >> 7,0) & 1) != 0 || (SUB161(auVar63 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar63 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar63 >> 0x1f,0) & 1) != 0) || (SUB161(auVar63 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar63 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar63 >> 0x37,0) & 1) != 0) || (SUB161(auVar63 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar63 >> 0x47,0) & 1) != 0) || (SUB161(auVar63 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar63 >> 0x57,0) & 1) != 0) || (SUB161(auVar63 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar63 >> 0x67,0) & 1) != 0) || (SUB161(auVar63 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar63 >> 0x77,0) & 1) != 0) || auVar63[0xf] < '\0';
    uVar7 = (uint)bVar9;
    if (param_2 != uVar4) {
      if ((param_2 & 0x18) == 0) {
        pcVar6 = param_1 + uVar4;
        goto LAB_00672dfc;
      }
      goto LAB_00672d81;
    }
  }
  if (bVar9) {
    return false;
  }
LAB_00672e2f:
  local_48 = 0;
  local_28 = 0;
  local_18 = 0x2c0000002c;
  local_10 = 1;
  local_8 = 1;
  local_40 = param_2;
  local_38 = param_1;
  local_30 = param_2;
  local_20 = param_2;
  auVar63 = FUN_00674350(&local_48);
  if (auVar63._0_8_ != 0) {
    auVar63 = FUN_00670ba0(auVar63._0_8_,auVar63._8_8_);
    pbVar5 = auVar63._0_8_;
    if ((((auVar63._8_8_ == 7) && ((byte)(((byte)(*pbVar5 + 0xbf) < 0x1a) << 5 | *pbVar5) == 99)) &&
        ((byte)(((byte)(pbVar5[1] + 0xbf) < 0x1a) << 5 | pbVar5[1]) == 0x68)) &&
       ((((byte)(((byte)(pbVar5[2] + 0xbf) < 0x1a) << 5 | pbVar5[2]) == 0x75 &&
         ((byte)(((byte)(pbVar5[3] + 0xbf) < 0x1a) << 5 | pbVar5[3]) == 0x6e)) &&
        (((byte)(((byte)(pbVar5[4] + 0xbf) < 0x1a) << 5 | pbVar5[4]) == 0x6b &&
         ((byte)(((byte)(pbVar5[5] + 0xbf) < 0x1a) << 5 | pbVar5[5]) == 0x65)))))) {
      return (byte)(((byte)(pbVar5[6] + 0xbf) < 0x1a) << 5 | pbVar5[6]) == 100;
    }
  }
  return false;
}

