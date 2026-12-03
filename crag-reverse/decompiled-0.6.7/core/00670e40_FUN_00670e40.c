// FUN_00670e40

ulong FUN_00670e40(char *param_1,ulong param_2,long param_3,long param_4)

{
  byte *pbVar1;
  char *pcVar2;
  undefined8 uVar3;
  char cVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  ulong unaff_RBP;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
  undefined1 auVar14 [16];
  byte bVar22;
  char cVar25;
  byte bVar24;
  char cVar27;
  byte bVar26;
  char cVar29;
  byte bVar28;
  char cVar31;
  byte bVar30;
  char cVar33;
  byte bVar32;
  char cVar35;
  byte bVar34;
  byte bVar36;
  undefined1 auVar23 [16];
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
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
  byte bVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined8 local_68;
  ulong local_60;
  char *local_58;
  ulong local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined1 local_30;
  undefined2 local_28;
  
  if (param_2 != 0) {
    if (param_2 < 8) {
      bVar10 = false;
      pcVar6 = param_1;
LAB_00670fac:
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        bVar10 = (bool)(bVar10 | (cVar4 != '\t' && (byte)(cVar4 + 0x81U) < 0xa1));
      } while (pcVar6 != param_1 + param_2);
    }
    else if (param_2 < 0x20) {
      uVar5 = 0;
      uVar8 = 0;
LAB_00670f31:
      uVar9 = param_2 & 0xfffffffffffffff8;
      pcVar6 = param_1 + uVar9;
      auVar64 = ZEXT416(uVar8);
      auVar11._8_4_ = 0xffffffff;
      auVar11._0_8_ = 0xffffffffffffffff;
      auVar11._12_4_ = 0xffffffff;
      do {
        uVar3 = *(undefined8 *)(param_1 + uVar5);
        bVar22 = (char)uVar3 + DAT_00154b30;
        cVar25 = (char)((ulong)uVar3 >> 8);
        bVar24 = cVar25 + UNK_00154b31;
        cVar27 = (char)((ulong)uVar3 >> 0x10);
        bVar26 = cVar27 + UNK_00154b32;
        cVar29 = (char)((ulong)uVar3 >> 0x18);
        bVar28 = cVar29 + UNK_00154b33;
        cVar31 = (char)((ulong)uVar3 >> 0x20);
        bVar30 = cVar31 + UNK_00154b34;
        cVar33 = (char)((ulong)uVar3 >> 0x28);
        bVar32 = cVar33 + UNK_00154b35;
        cVar35 = (char)((ulong)uVar3 >> 0x30);
        cVar4 = (char)((ulong)uVar3 >> 0x38);
        bVar34 = cVar35 + UNK_00154b36;
        bVar36 = cVar4 + UNK_00154b37;
        auVar38[0] = -((byte)((bVar22 < DAT_00154320) * DAT_00154320 |
                             (bVar22 >= DAT_00154320) * bVar22) == bVar22);
        auVar38[1] = -((byte)((bVar24 < UNK_00154321) * UNK_00154321 |
                             (bVar24 >= UNK_00154321) * bVar24) == bVar24);
        auVar38[2] = -((byte)((bVar26 < UNK_00154322) * UNK_00154322 |
                             (bVar26 >= UNK_00154322) * bVar26) == bVar26);
        auVar38[3] = -((byte)((bVar28 < UNK_00154323) * UNK_00154323 |
                             (bVar28 >= UNK_00154323) * bVar28) == bVar28);
        auVar38[4] = -((byte)((bVar30 < UNK_00154324) * UNK_00154324 |
                             (bVar30 >= UNK_00154324) * bVar30) == bVar30);
        auVar38[5] = -((byte)((bVar32 < UNK_00154325) * UNK_00154325 |
                             (bVar32 >= UNK_00154325) * bVar32) == bVar32);
        auVar38[6] = -((byte)((bVar34 < UNK_00154326) * UNK_00154326 |
                             (bVar34 >= UNK_00154326) * bVar34) == bVar34);
        auVar38[7] = -((byte)((bVar36 < UNK_00154327) * UNK_00154327 |
                             (bVar36 >= UNK_00154327) * bVar36) == bVar36);
        auVar38[8] = -((byte)((UNK_00154b38 < UNK_00154328) * UNK_00154328 |
                             (UNK_00154b38 >= UNK_00154328) * UNK_00154b38) == UNK_00154b38);
        auVar38[9] = -((byte)((UNK_00154b39 < UNK_00154329) * UNK_00154329 |
                             (UNK_00154b39 >= UNK_00154329) * UNK_00154b39) == UNK_00154b39);
        auVar38[10] = -((byte)((UNK_00154b3a < UNK_0015432a) * UNK_0015432a |
                              (UNK_00154b3a >= UNK_0015432a) * UNK_00154b3a) == UNK_00154b3a);
        auVar38[0xb] = -((byte)((UNK_00154b3b < UNK_0015432b) * UNK_0015432b |
                               (UNK_00154b3b >= UNK_0015432b) * UNK_00154b3b) == UNK_00154b3b);
        auVar38[0xc] = -((byte)((UNK_00154b3c < UNK_0015432c) * UNK_0015432c |
                               (UNK_00154b3c >= UNK_0015432c) * UNK_00154b3c) == UNK_00154b3c);
        auVar38[0xd] = -((byte)((UNK_00154b3d < UNK_0015432d) * UNK_0015432d |
                               (UNK_00154b3d >= UNK_0015432d) * UNK_00154b3d) == UNK_00154b3d);
        auVar38[0xe] = -((byte)((UNK_00154b3e < UNK_0015432e) * UNK_0015432e |
                               (UNK_00154b3e >= UNK_0015432e) * UNK_00154b3e) == UNK_00154b3e);
        auVar38[0xf] = -((byte)((UNK_00154b3f < UNK_0015432f) * UNK_0015432f |
                               (UNK_00154b3f >= UNK_0015432f) * UNK_00154b3f) == UNK_00154b3f);
        auVar13[0] = -((char)uVar3 == s__001558f0[0]);
        auVar13[1] = -(cVar25 == s__001558f0[1]);
        auVar13[2] = -(cVar27 == s__001558f0[2]);
        auVar13[3] = -(cVar29 == s__001558f0[3]);
        auVar13[4] = -(cVar31 == s__001558f0[4]);
        auVar13[5] = -(cVar33 == s__001558f0[5]);
        auVar13[6] = -(cVar35 == s__001558f0[6]);
        auVar13[7] = -(cVar4 == s__001558f0[7]);
        auVar13[8] = -(s__001558f0[8] == '\0');
        auVar13[9] = -(s__001558f0[9] == '\0');
        auVar13[10] = -(s__001558f0[10] == '\0');
        auVar13[0xb] = -(s__001558f0[0xb] == '\0');
        auVar13[0xc] = -(UNK_001558fc == '\0');
        auVar13[0xd] = -(UNK_001558fd == '\0');
        auVar13[0xe] = -(UNK_001558fe == '\0');
        auVar13[0xf] = -(UNK_001558ff == '\0');
        auVar13 = auVar13 | auVar38;
        auVar21._0_14_ = auVar13._0_14_;
        auVar21[0xe] = auVar13[7];
        auVar21[0xf] = auVar13[7];
        auVar20._14_2_ = auVar21._14_2_;
        auVar20._0_13_ = auVar13._0_13_;
        auVar20[0xd] = auVar13[6];
        auVar19._13_3_ = auVar20._13_3_;
        auVar19._0_12_ = auVar13._0_12_;
        auVar19[0xc] = auVar13[6];
        auVar18._12_4_ = auVar19._12_4_;
        auVar18._0_11_ = auVar13._0_11_;
        auVar18[0xb] = auVar13[5];
        auVar17._11_5_ = auVar18._11_5_;
        auVar17._0_10_ = auVar13._0_10_;
        auVar17[10] = auVar13[5];
        auVar16._10_6_ = auVar17._10_6_;
        auVar16._0_9_ = auVar13._0_9_;
        auVar16[9] = auVar13[4];
        auVar15._9_7_ = auVar16._9_7_;
        auVar15._0_8_ = auVar13._0_8_;
        auVar15[8] = auVar13[4];
        auVar14._8_8_ = auVar15._8_8_;
        auVar14[7] = auVar13[3];
        auVar14[6] = auVar13[3];
        auVar14[5] = auVar13[2];
        auVar14[4] = auVar13[2];
        auVar14[3] = auVar13[1];
        auVar14[2] = auVar13[1];
        auVar14[0] = auVar13[0];
        auVar14[1] = auVar14[0];
        auVar64 = auVar64 | auVar14 ^ auVar11;
        uVar5 = uVar5 + 8;
      } while (uVar9 != uVar5);
      auVar64 = psllw(auVar64,7);
      bVar10 = (((((((SUB161(auVar64 >> 7,0) & 1) != 0 || (SUB161(auVar64 >> 0x17,0) & 1) != 0) ||
                   (SUB161(auVar64 >> 0x27,0) & 1) != 0) || (SUB161(auVar64 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar64 >> 0x47,0) & 1) != 0) || (SUB161(auVar64 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar64 >> 0x67,0) & 1) != 0) || (SUB161(auVar64 >> 0x77,0) & 1) != 0;
      if (param_2 != uVar9) goto LAB_00670fac;
    }
    else {
      uVar5 = param_2 & 0xffffffffffffffe0;
      auVar64 = (undefined1  [16])0x0;
      uVar9 = 0;
      auVar11 = (undefined1  [16])0x0;
      do {
        pcVar6 = param_1 + uVar9;
        pcVar2 = param_1 + uVar9 + 0x10;
        bVar22 = *pcVar6 + DAT_00153ce0;
        bVar24 = pcVar6[1] + UNK_00153ce1;
        bVar26 = pcVar6[2] + UNK_00153ce2;
        bVar28 = pcVar6[3] + UNK_00153ce3;
        bVar30 = pcVar6[4] + UNK_00153ce4;
        bVar32 = pcVar6[5] + UNK_00153ce5;
        bVar34 = pcVar6[6] + UNK_00153ce6;
        bVar36 = pcVar6[7] + UNK_00153ce7;
        bVar39 = pcVar6[8] + UNK_00153ce8;
        bVar40 = pcVar6[9] + UNK_00153ce9;
        bVar41 = pcVar6[10] + UNK_00153cea;
        bVar42 = pcVar6[0xb] + UNK_00153ceb;
        bVar43 = pcVar6[0xc] + UNK_00153cec;
        bVar44 = pcVar6[0xd] + UNK_00153ced;
        bVar45 = pcVar6[0xe] + UNK_00153cee;
        bVar46 = pcVar6[0xf] + UNK_00153cef;
        bVar47 = *pcVar2 + DAT_00153ce0;
        bVar48 = pcVar2[1] + UNK_00153ce1;
        bVar49 = pcVar2[2] + UNK_00153ce2;
        bVar50 = pcVar2[3] + UNK_00153ce3;
        bVar51 = pcVar2[4] + UNK_00153ce4;
        bVar52 = pcVar2[5] + UNK_00153ce5;
        bVar53 = pcVar2[6] + UNK_00153ce6;
        bVar54 = pcVar2[7] + UNK_00153ce7;
        bVar55 = pcVar2[8] + UNK_00153ce8;
        bVar56 = pcVar2[9] + UNK_00153ce9;
        bVar57 = pcVar2[10] + UNK_00153cea;
        bVar58 = pcVar2[0xb] + UNK_00153ceb;
        bVar59 = pcVar2[0xc] + UNK_00153cec;
        bVar60 = pcVar2[0xd] + UNK_00153ced;
        bVar61 = pcVar2[0xe] + UNK_00153cee;
        bVar62 = pcVar2[0xf] + UNK_00153cef;
        auVar63[0] = -((byte)((DAT_00153950 < bVar22) * DAT_00153950 |
                             (DAT_00153950 >= bVar22) * bVar22) == bVar22);
        auVar63[1] = -((byte)((UNK_00153951 < bVar24) * UNK_00153951 |
                             (UNK_00153951 >= bVar24) * bVar24) == bVar24);
        auVar63[2] = -((byte)((UNK_00153952 < bVar26) * UNK_00153952 |
                             (UNK_00153952 >= bVar26) * bVar26) == bVar26);
        auVar63[3] = -((byte)((UNK_00153953 < bVar28) * UNK_00153953 |
                             (UNK_00153953 >= bVar28) * bVar28) == bVar28);
        auVar63[4] = -((byte)((UNK_00153954 < bVar30) * UNK_00153954 |
                             (UNK_00153954 >= bVar30) * bVar30) == bVar30);
        auVar63[5] = -((byte)((UNK_00153955 < bVar32) * UNK_00153955 |
                             (UNK_00153955 >= bVar32) * bVar32) == bVar32);
        auVar63[6] = -((byte)((UNK_00153956 < bVar34) * UNK_00153956 |
                             (UNK_00153956 >= bVar34) * bVar34) == bVar34);
        auVar63[7] = -((byte)((UNK_00153957 < bVar36) * UNK_00153957 |
                             (UNK_00153957 >= bVar36) * bVar36) == bVar36);
        auVar63[8] = -((byte)((UNK_00153958 < bVar39) * UNK_00153958 |
                             (UNK_00153958 >= bVar39) * bVar39) == bVar39);
        auVar63[9] = -((byte)((UNK_00153959 < bVar40) * UNK_00153959 |
                             (UNK_00153959 >= bVar40) * bVar40) == bVar40);
        auVar63[10] = -((byte)((UNK_0015395a < bVar41) * UNK_0015395a |
                              (UNK_0015395a >= bVar41) * bVar41) == bVar41);
        auVar63[0xb] = -((byte)((UNK_0015395b < bVar42) * UNK_0015395b |
                               (UNK_0015395b >= bVar42) * bVar42) == bVar42);
        auVar63[0xc] = -((byte)((UNK_0015395c < bVar43) * UNK_0015395c |
                               (UNK_0015395c >= bVar43) * bVar43) == bVar43);
        auVar63[0xd] = -((byte)((UNK_0015395d < bVar44) * UNK_0015395d |
                               (UNK_0015395d >= bVar44) * bVar44) == bVar44);
        auVar63[0xe] = -((byte)((UNK_0015395e < bVar45) * UNK_0015395e |
                               (UNK_0015395e >= bVar45) * bVar45) == bVar45);
        auVar63[0xf] = -((byte)((UNK_0015395f < bVar46) * UNK_0015395f |
                               (UNK_0015395f >= bVar46) * bVar46) == bVar46);
        auVar37[0] = -((byte)((DAT_00153950 < bVar47) * DAT_00153950 |
                             (DAT_00153950 >= bVar47) * bVar47) == bVar47);
        auVar37[1] = -((byte)((UNK_00153951 < bVar48) * UNK_00153951 |
                             (UNK_00153951 >= bVar48) * bVar48) == bVar48);
        auVar37[2] = -((byte)((UNK_00153952 < bVar49) * UNK_00153952 |
                             (UNK_00153952 >= bVar49) * bVar49) == bVar49);
        auVar37[3] = -((byte)((UNK_00153953 < bVar50) * UNK_00153953 |
                             (UNK_00153953 >= bVar50) * bVar50) == bVar50);
        auVar37[4] = -((byte)((UNK_00153954 < bVar51) * UNK_00153954 |
                             (UNK_00153954 >= bVar51) * bVar51) == bVar51);
        auVar37[5] = -((byte)((UNK_00153955 < bVar52) * UNK_00153955 |
                             (UNK_00153955 >= bVar52) * bVar52) == bVar52);
        auVar37[6] = -((byte)((UNK_00153956 < bVar53) * UNK_00153956 |
                             (UNK_00153956 >= bVar53) * bVar53) == bVar53);
        auVar37[7] = -((byte)((UNK_00153957 < bVar54) * UNK_00153957 |
                             (UNK_00153957 >= bVar54) * bVar54) == bVar54);
        auVar37[8] = -((byte)((UNK_00153958 < bVar55) * UNK_00153958 |
                             (UNK_00153958 >= bVar55) * bVar55) == bVar55);
        auVar37[9] = -((byte)((UNK_00153959 < bVar56) * UNK_00153959 |
                             (UNK_00153959 >= bVar56) * bVar56) == bVar56);
        auVar37[10] = -((byte)((UNK_0015395a < bVar57) * UNK_0015395a |
                              (UNK_0015395a >= bVar57) * bVar57) == bVar57);
        auVar37[0xb] = -((byte)((UNK_0015395b < bVar58) * UNK_0015395b |
                               (UNK_0015395b >= bVar58) * bVar58) == bVar58);
        auVar37[0xc] = -((byte)((UNK_0015395c < bVar59) * UNK_0015395c |
                               (UNK_0015395c >= bVar59) * bVar59) == bVar59);
        auVar37[0xd] = -((byte)((UNK_0015395d < bVar60) * UNK_0015395d |
                               (UNK_0015395d >= bVar60) * bVar60) == bVar60);
        auVar37[0xe] = -((byte)((UNK_0015395e < bVar61) * UNK_0015395e |
                               (UNK_0015395e >= bVar61) * bVar61) == bVar61);
        auVar37[0xf] = -((byte)((UNK_0015395f < bVar62) * UNK_0015395f |
                               (UNK_0015395f >= bVar62) * bVar62) == bVar62);
        auVar12[0] = -(*pcVar6 == s_ind_conversationtrol_00154680[0]);
        auVar12[1] = -(pcVar6[1] == s_ind_conversationtrol_00154680[1]);
        auVar12[2] = -(pcVar6[2] == s_ind_conversationtrol_00154680[2]);
        auVar12[3] = -(pcVar6[3] == s_ind_conversationtrol_00154680[3]);
        auVar12[4] = -(pcVar6[4] == s_ind_conversationtrol_00154680[4]);
        auVar12[5] = -(pcVar6[5] == s_ind_conversationtrol_00154680[5]);
        auVar12[6] = -(pcVar6[6] == s_ind_conversationtrol_00154680[6]);
        auVar12[7] = -(pcVar6[7] == s_ind_conversationtrol_00154680[7]);
        auVar12[8] = -(pcVar6[8] == s_ind_conversationtrol_00154680[8]);
        auVar12[9] = -(pcVar6[9] == s_ind_conversationtrol_00154680[9]);
        auVar12[10] = -(pcVar6[10] == s_ind_conversationtrol_00154680[10]);
        auVar12[0xb] = -(pcVar6[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar12[0xc] = -(pcVar6[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar12[0xd] = -(pcVar6[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar12[0xe] = -(pcVar6[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar12[0xf] = -(pcVar6[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar11 = auVar11 | ~auVar12 & auVar63;
        auVar23[0] = -(*pcVar2 == s_ind_conversationtrol_00154680[0]);
        auVar23[1] = -(pcVar2[1] == s_ind_conversationtrol_00154680[1]);
        auVar23[2] = -(pcVar2[2] == s_ind_conversationtrol_00154680[2]);
        auVar23[3] = -(pcVar2[3] == s_ind_conversationtrol_00154680[3]);
        auVar23[4] = -(pcVar2[4] == s_ind_conversationtrol_00154680[4]);
        auVar23[5] = -(pcVar2[5] == s_ind_conversationtrol_00154680[5]);
        auVar23[6] = -(pcVar2[6] == s_ind_conversationtrol_00154680[6]);
        auVar23[7] = -(pcVar2[7] == s_ind_conversationtrol_00154680[7]);
        auVar23[8] = -(pcVar2[8] == s_ind_conversationtrol_00154680[8]);
        auVar23[9] = -(pcVar2[9] == s_ind_conversationtrol_00154680[9]);
        auVar23[10] = -(pcVar2[10] == s_ind_conversationtrol_00154680[10]);
        auVar23[0xb] = -(pcVar2[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar23[0xc] = -(pcVar2[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar23[0xd] = -(pcVar2[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar23[0xe] = -(pcVar2[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar23[0xf] = -(pcVar2[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar64 = auVar64 | ~auVar23 & auVar37;
        uVar9 = uVar9 + 0x20;
      } while (uVar5 != uVar9);
      auVar64 = psllw(auVar64 | auVar11,7);
      bVar10 = (((((((((((((((SUB161(auVar64 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar64 >> 0xf,0) & 1) != 0) ||
                           (SUB161(auVar64 >> 0x17,0) & 1) != 0) ||
                          (SUB161(auVar64 >> 0x1f,0) & 1) != 0) ||
                         (SUB161(auVar64 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar64 >> 0x2f,0) & 1) != 0) ||
                       (SUB161(auVar64 >> 0x37,0) & 1) != 0) || (SUB161(auVar64 >> 0x3f,0) & 1) != 0
                      ) || (SUB161(auVar64 >> 0x47,0) & 1) != 0) ||
                    (SUB161(auVar64 >> 0x4f,0) & 1) != 0) || (SUB161(auVar64 >> 0x57,0) & 1) != 0)
                  || (SUB161(auVar64 >> 0x5f,0) & 1) != 0) || (SUB161(auVar64 >> 0x67,0) & 1) != 0)
                || (SUB161(auVar64 >> 0x6f,0) & 1) != 0) || (SUB161(auVar64 >> 0x77,0) & 1) != 0) ||
               auVar64[0xf] < '\0';
      uVar8 = (uint)bVar10;
      if (param_2 != uVar5) {
        if ((param_2 & 0x18) == 0) {
          pcVar6 = param_1 + uVar5;
          goto LAB_00670fac;
        }
        goto LAB_00670f31;
      }
    }
    if (bVar10) {
      unaff_RBP = 0;
      goto LAB_00670fdd;
    }
  }
  local_68 = 0;
  local_48 = 0;
  local_38 = 0x2c0000002c;
  local_30 = 1;
  local_28 = 1;
  local_60 = param_2;
  local_58 = param_1;
  local_50 = param_2;
  local_40 = param_2;
  while( true ) {
    auVar64 = FUN_00670890(&local_68);
    lVar7 = auVar64._0_8_;
    unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),lVar7 != 0);
    if (lVar7 == 0) break;
    auVar64 = FUN_00670ba0(lVar7,auVar64._8_8_);
    if (auVar64._8_8_ == param_4) {
      lVar7 = 0;
      do {
        if (param_4 == lVar7) goto LAB_00670fdd;
        bVar22 = *(byte *)(auVar64._0_8_ + lVar7);
        pbVar1 = (byte *)(param_3 + lVar7);
        lVar7 = lVar7 + 1;
      } while ((byte)(((byte)(bVar22 + 0xbf) < 0x1a) << 5 | bVar22) ==
               (byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1));
    }
  }
LAB_00670fdd:
  return unaff_RBP & 0xffffffff;
}

