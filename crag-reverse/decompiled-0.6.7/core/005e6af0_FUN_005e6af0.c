// FUN_005e6af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e6af0(long *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar23 [16];
  undefined1 auVar22 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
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
  char cVar37;
  byte bVar36;
  byte bVar38;
  undefined1 auVar25 [16];
  byte bVar39;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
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
  byte bVar63;
  byte bVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  char local_38 [16];
  ulong local_28;
  
  FUN_00313700(local_38,&DAT_00175178,0x1c,param_2);
  if (local_38[0] == '\0') goto LAB_005e6ceb;
  if (*(ulong *)(param_2 + 0x28) <= local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(local_28,*(ulong *)(param_2 + 0x28),
                 &PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
  }
  pcVar4 = *(char **)(*(long *)(param_2 + 0x20) + 0x20 + local_28 * 0x68);
  uVar10 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x28 + local_28 * 0x68);
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    if (uVar10 < 8) {
      bVar12 = false;
      pcVar7 = pcVar4;
LAB_005e6c9c:
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        bVar12 = (bool)(bVar12 | (cVar3 != '\t' && (byte)(cVar3 + 0x81U) < 0xa1));
      } while (pcVar7 != pcVar4 + uVar10);
    }
    else if (uVar10 < 0x20) {
      uVar5 = 0;
      uVar8 = 0;
LAB_005e6c21:
      uVar11 = uVar10 & 0xfffffffffffffff8;
      pcVar7 = pcVar4 + uVar11;
      auVar66 = ZEXT416(uVar8);
      auVar13._8_4_ = 0xffffffff;
      auVar13._0_8_ = 0xffffffffffffffff;
      auVar13._12_4_ = 0xffffffff;
      do {
        uVar2 = *(undefined8 *)(pcVar4 + uVar5);
        bVar24 = (char)uVar2 + DAT_00154b30;
        cVar27 = (char)((ulong)uVar2 >> 8);
        bVar26 = cVar27 + DAT_00154b30._1_1_;
        cVar29 = (char)((ulong)uVar2 >> 0x10);
        bVar28 = cVar29 + DAT_00154b30._2_1_;
        cVar31 = (char)((ulong)uVar2 >> 0x18);
        bVar30 = cVar31 + DAT_00154b30._3_1_;
        cVar33 = (char)((ulong)uVar2 >> 0x20);
        bVar32 = cVar33 + DAT_00154b30._4_1_;
        cVar35 = (char)((ulong)uVar2 >> 0x28);
        bVar34 = cVar35 + DAT_00154b30._5_1_;
        cVar37 = (char)((ulong)uVar2 >> 0x30);
        cVar3 = (char)((ulong)uVar2 >> 0x38);
        bVar36 = cVar37 + DAT_00154b30._6_1_;
        bVar38 = cVar3 + DAT_00154b30._7_1_;
        bVar39 = DAT_00154b30._8_1_;
        bVar42 = DAT_00154b30._9_1_;
        bVar43 = DAT_00154b30._10_1_;
        bVar44 = DAT_00154b30._11_1_;
        bVar45 = DAT_00154b30._12_1_;
        bVar46 = DAT_00154b30._13_1_;
        bVar47 = DAT_00154b30._14_1_;
        bVar48 = DAT_00154b30._15_1_;
        auVar41[0] = -((byte)((bVar24 < DAT_00154320) * DAT_00154320 |
                             (bVar24 >= DAT_00154320) * bVar24) == bVar24);
        auVar41[1] = -((byte)((bVar26 < UNK_00154321) * UNK_00154321 |
                             (bVar26 >= UNK_00154321) * bVar26) == bVar26);
        auVar41[2] = -((byte)((bVar28 < UNK_00154322) * UNK_00154322 |
                             (bVar28 >= UNK_00154322) * bVar28) == bVar28);
        auVar41[3] = -((byte)((bVar30 < UNK_00154323) * UNK_00154323 |
                             (bVar30 >= UNK_00154323) * bVar30) == bVar30);
        auVar41[4] = -((byte)((bVar32 < UNK_00154324) * UNK_00154324 |
                             (bVar32 >= UNK_00154324) * bVar32) == bVar32);
        auVar41[5] = -((byte)((bVar34 < UNK_00154325) * UNK_00154325 |
                             (bVar34 >= UNK_00154325) * bVar34) == bVar34);
        auVar41[6] = -((byte)((bVar36 < UNK_00154326) * UNK_00154326 |
                             (bVar36 >= UNK_00154326) * bVar36) == bVar36);
        auVar41[7] = -((byte)((bVar38 < UNK_00154327) * UNK_00154327 |
                             (bVar38 >= UNK_00154327) * bVar38) == bVar38);
        auVar41[8] = -((byte)((bVar39 < UNK_00154328) * UNK_00154328 |
                             (bVar39 >= UNK_00154328) * bVar39) == bVar39);
        auVar41[9] = -((byte)((bVar42 < UNK_00154329) * UNK_00154329 |
                             (bVar42 >= UNK_00154329) * bVar42) == bVar42);
        auVar41[10] = -((byte)((bVar43 < UNK_0015432a) * UNK_0015432a |
                              (bVar43 >= UNK_0015432a) * bVar43) == bVar43);
        auVar41[0xb] = -((byte)((bVar44 < UNK_0015432b) * UNK_0015432b |
                               (bVar44 >= UNK_0015432b) * bVar44) == bVar44);
        auVar41[0xc] = -((byte)((bVar45 < UNK_0015432c) * UNK_0015432c |
                               (bVar45 >= UNK_0015432c) * bVar45) == bVar45);
        auVar41[0xd] = -((byte)((bVar46 < UNK_0015432d) * UNK_0015432d |
                               (bVar46 >= UNK_0015432d) * bVar46) == bVar46);
        auVar41[0xe] = -((byte)((bVar47 < UNK_0015432e) * UNK_0015432e |
                               (bVar47 >= UNK_0015432e) * bVar47) == bVar47);
        auVar41[0xf] = -((byte)((bVar48 < UNK_0015432f) * UNK_0015432f |
                               (bVar48 >= UNK_0015432f) * bVar48) == bVar48);
        auVar15[0] = -((char)uVar2 == s__001558f0[0]);
        auVar15[1] = -(cVar27 == s__001558f0[1]);
        auVar15[2] = -(cVar29 == s__001558f0[2]);
        auVar15[3] = -(cVar31 == s__001558f0[3]);
        auVar15[4] = -(cVar33 == s__001558f0[4]);
        auVar15[5] = -(cVar35 == s__001558f0[5]);
        auVar15[6] = -(cVar37 == s__001558f0[6]);
        auVar15[7] = -(cVar3 == s__001558f0[7]);
        auVar15[8] = -(s__001558f0[8] == '\0');
        auVar15[9] = -(s__001558f0[9] == '\0');
        auVar15[10] = -(s__001558f0[10] == '\0');
        auVar15[0xb] = -(s__001558f0[0xb] == '\0');
        auVar15[0xc] = -(UNK_001558fc == '\0');
        auVar15[0xd] = -(UNK_001558fd == '\0');
        auVar15[0xe] = -(UNK_001558fe == '\0');
        auVar15[0xf] = -(UNK_001558ff == '\0');
        auVar15 = auVar15 | auVar41;
        auVar23._0_14_ = auVar15._0_14_;
        auVar23[0xe] = auVar15[7];
        auVar23[0xf] = auVar15[7];
        auVar22._14_2_ = auVar23._14_2_;
        auVar22._0_13_ = auVar15._0_13_;
        auVar22[0xd] = auVar15[6];
        auVar21._13_3_ = auVar22._13_3_;
        auVar21._0_12_ = auVar15._0_12_;
        auVar21[0xc] = auVar15[6];
        auVar20._12_4_ = auVar21._12_4_;
        auVar20._0_11_ = auVar15._0_11_;
        auVar20[0xb] = auVar15[5];
        auVar19._11_5_ = auVar20._11_5_;
        auVar19._0_10_ = auVar15._0_10_;
        auVar19[10] = auVar15[5];
        auVar18._10_6_ = auVar19._10_6_;
        auVar18._0_9_ = auVar15._0_9_;
        auVar18[9] = auVar15[4];
        auVar17._9_7_ = auVar18._9_7_;
        auVar17._0_8_ = auVar15._0_8_;
        auVar17[8] = auVar15[4];
        auVar16._8_8_ = auVar17._8_8_;
        auVar16[7] = auVar15[3];
        auVar16[6] = auVar15[3];
        auVar16[5] = auVar15[2];
        auVar16[4] = auVar15[2];
        auVar16[3] = auVar15[1];
        auVar16[2] = auVar15[1];
        auVar16[0] = auVar15[0];
        auVar16[1] = auVar16[0];
        auVar66 = auVar66 | auVar16 ^ auVar13;
        uVar5 = uVar5 + 8;
      } while (uVar11 != uVar5);
      auVar66 = psllw(auVar66,7);
      bVar12 = (((((((SUB161(auVar66 >> 7,0) & 1) != 0 || (SUB161(auVar66 >> 0x17,0) & 1) != 0) ||
                   (SUB161(auVar66 >> 0x27,0) & 1) != 0) || (SUB161(auVar66 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar66 >> 0x47,0) & 1) != 0) || (SUB161(auVar66 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar66 >> 0x67,0) & 1) != 0) || (SUB161(auVar66 >> 0x77,0) & 1) != 0;
      if (uVar10 != uVar11) goto LAB_005e6c9c;
    }
    else {
      uVar5 = uVar10 & 0xffffffffffffffe0;
      auVar66 = (undefined1  [16])0x0;
      uVar11 = 0;
      auVar13 = (undefined1  [16])0x0;
      do {
        pcVar7 = pcVar4 + uVar11;
        pcVar1 = pcVar4 + uVar11 + 0x10;
        bVar39 = *pcVar7 + DAT_00153ce0;
        bVar42 = pcVar7[1] + DAT_00153ce0._1_1_;
        bVar43 = pcVar7[2] + DAT_00153ce0._2_1_;
        bVar44 = pcVar7[3] + DAT_00153ce0._3_1_;
        bVar45 = pcVar7[4] + DAT_00153ce0._4_1_;
        bVar46 = pcVar7[5] + DAT_00153ce0._5_1_;
        bVar47 = pcVar7[6] + DAT_00153ce0._6_1_;
        bVar48 = pcVar7[7] + DAT_00153ce0._7_1_;
        bVar24 = pcVar7[8] + DAT_00153ce0._8_1_;
        bVar26 = pcVar7[9] + DAT_00153ce0._9_1_;
        bVar28 = pcVar7[10] + DAT_00153ce0._10_1_;
        bVar30 = pcVar7[0xb] + DAT_00153ce0._11_1_;
        bVar32 = pcVar7[0xc] + DAT_00153ce0._12_1_;
        bVar34 = pcVar7[0xd] + DAT_00153ce0._13_1_;
        bVar36 = pcVar7[0xe] + DAT_00153ce0._14_1_;
        bVar38 = pcVar7[0xf] + DAT_00153ce0._15_1_;
        bVar49 = *pcVar1 + DAT_00153ce0;
        bVar50 = pcVar1[1] + DAT_00153ce0._1_1_;
        bVar51 = pcVar1[2] + DAT_00153ce0._2_1_;
        bVar52 = pcVar1[3] + DAT_00153ce0._3_1_;
        bVar53 = pcVar1[4] + DAT_00153ce0._4_1_;
        bVar54 = pcVar1[5] + DAT_00153ce0._5_1_;
        bVar55 = pcVar1[6] + DAT_00153ce0._6_1_;
        bVar56 = pcVar1[7] + DAT_00153ce0._7_1_;
        bVar57 = pcVar1[8] + DAT_00153ce0._8_1_;
        bVar58 = pcVar1[9] + DAT_00153ce0._9_1_;
        bVar59 = pcVar1[10] + DAT_00153ce0._10_1_;
        bVar60 = pcVar1[0xb] + DAT_00153ce0._11_1_;
        bVar61 = pcVar1[0xc] + DAT_00153ce0._12_1_;
        bVar62 = pcVar1[0xd] + DAT_00153ce0._13_1_;
        bVar63 = pcVar1[0xe] + DAT_00153ce0._14_1_;
        bVar64 = pcVar1[0xf] + DAT_00153ce0._15_1_;
        auVar65[0] = -((byte)((DAT_00153950 < bVar39) * DAT_00153950 |
                             (DAT_00153950 >= bVar39) * bVar39) == bVar39);
        auVar65[1] = -((byte)((UNK_00153951 < bVar42) * UNK_00153951 |
                             (UNK_00153951 >= bVar42) * bVar42) == bVar42);
        auVar65[2] = -((byte)((UNK_00153952 < bVar43) * UNK_00153952 |
                             (UNK_00153952 >= bVar43) * bVar43) == bVar43);
        auVar65[3] = -((byte)((UNK_00153953 < bVar44) * UNK_00153953 |
                             (UNK_00153953 >= bVar44) * bVar44) == bVar44);
        auVar65[4] = -((byte)((UNK_00153954 < bVar45) * UNK_00153954 |
                             (UNK_00153954 >= bVar45) * bVar45) == bVar45);
        auVar65[5] = -((byte)((UNK_00153955 < bVar46) * UNK_00153955 |
                             (UNK_00153955 >= bVar46) * bVar46) == bVar46);
        auVar65[6] = -((byte)((UNK_00153956 < bVar47) * UNK_00153956 |
                             (UNK_00153956 >= bVar47) * bVar47) == bVar47);
        auVar65[7] = -((byte)((UNK_00153957 < bVar48) * UNK_00153957 |
                             (UNK_00153957 >= bVar48) * bVar48) == bVar48);
        auVar65[8] = -((byte)((UNK_00153958 < bVar24) * UNK_00153958 |
                             (UNK_00153958 >= bVar24) * bVar24) == bVar24);
        auVar65[9] = -((byte)((UNK_00153959 < bVar26) * UNK_00153959 |
                             (UNK_00153959 >= bVar26) * bVar26) == bVar26);
        auVar65[10] = -((byte)((UNK_0015395a < bVar28) * UNK_0015395a |
                              (UNK_0015395a >= bVar28) * bVar28) == bVar28);
        auVar65[0xb] = -((byte)((UNK_0015395b < bVar30) * UNK_0015395b |
                               (UNK_0015395b >= bVar30) * bVar30) == bVar30);
        auVar65[0xc] = -((byte)((UNK_0015395c < bVar32) * UNK_0015395c |
                               (UNK_0015395c >= bVar32) * bVar32) == bVar32);
        auVar65[0xd] = -((byte)((UNK_0015395d < bVar34) * UNK_0015395d |
                               (UNK_0015395d >= bVar34) * bVar34) == bVar34);
        auVar65[0xe] = -((byte)((UNK_0015395e < bVar36) * UNK_0015395e |
                               (UNK_0015395e >= bVar36) * bVar36) == bVar36);
        auVar65[0xf] = -((byte)((UNK_0015395f < bVar38) * UNK_0015395f |
                               (UNK_0015395f >= bVar38) * bVar38) == bVar38);
        auVar40[0] = -((byte)((DAT_00153950 < bVar49) * DAT_00153950 |
                             (DAT_00153950 >= bVar49) * bVar49) == bVar49);
        auVar40[1] = -((byte)((UNK_00153951 < bVar50) * UNK_00153951 |
                             (UNK_00153951 >= bVar50) * bVar50) == bVar50);
        auVar40[2] = -((byte)((UNK_00153952 < bVar51) * UNK_00153952 |
                             (UNK_00153952 >= bVar51) * bVar51) == bVar51);
        auVar40[3] = -((byte)((UNK_00153953 < bVar52) * UNK_00153953 |
                             (UNK_00153953 >= bVar52) * bVar52) == bVar52);
        auVar40[4] = -((byte)((UNK_00153954 < bVar53) * UNK_00153954 |
                             (UNK_00153954 >= bVar53) * bVar53) == bVar53);
        auVar40[5] = -((byte)((UNK_00153955 < bVar54) * UNK_00153955 |
                             (UNK_00153955 >= bVar54) * bVar54) == bVar54);
        auVar40[6] = -((byte)((UNK_00153956 < bVar55) * UNK_00153956 |
                             (UNK_00153956 >= bVar55) * bVar55) == bVar55);
        auVar40[7] = -((byte)((UNK_00153957 < bVar56) * UNK_00153957 |
                             (UNK_00153957 >= bVar56) * bVar56) == bVar56);
        auVar40[8] = -((byte)((UNK_00153958 < bVar57) * UNK_00153958 |
                             (UNK_00153958 >= bVar57) * bVar57) == bVar57);
        auVar40[9] = -((byte)((UNK_00153959 < bVar58) * UNK_00153959 |
                             (UNK_00153959 >= bVar58) * bVar58) == bVar58);
        auVar40[10] = -((byte)((UNK_0015395a < bVar59) * UNK_0015395a |
                              (UNK_0015395a >= bVar59) * bVar59) == bVar59);
        auVar40[0xb] = -((byte)((UNK_0015395b < bVar60) * UNK_0015395b |
                               (UNK_0015395b >= bVar60) * bVar60) == bVar60);
        auVar40[0xc] = -((byte)((UNK_0015395c < bVar61) * UNK_0015395c |
                               (UNK_0015395c >= bVar61) * bVar61) == bVar61);
        auVar40[0xd] = -((byte)((UNK_0015395d < bVar62) * UNK_0015395d |
                               (UNK_0015395d >= bVar62) * bVar62) == bVar62);
        auVar40[0xe] = -((byte)((UNK_0015395e < bVar63) * UNK_0015395e |
                               (UNK_0015395e >= bVar63) * bVar63) == bVar63);
        auVar40[0xf] = -((byte)((UNK_0015395f < bVar64) * UNK_0015395f |
                               (UNK_0015395f >= bVar64) * bVar64) == bVar64);
        auVar14[0] = -(*pcVar7 == s_ind_conversationtrol_00154680[0]);
        auVar14[1] = -(pcVar7[1] == s_ind_conversationtrol_00154680[1]);
        auVar14[2] = -(pcVar7[2] == s_ind_conversationtrol_00154680[2]);
        auVar14[3] = -(pcVar7[3] == s_ind_conversationtrol_00154680[3]);
        auVar14[4] = -(pcVar7[4] == s_ind_conversationtrol_00154680[4]);
        auVar14[5] = -(pcVar7[5] == s_ind_conversationtrol_00154680[5]);
        auVar14[6] = -(pcVar7[6] == s_ind_conversationtrol_00154680[6]);
        auVar14[7] = -(pcVar7[7] == s_ind_conversationtrol_00154680[7]);
        auVar14[8] = -(pcVar7[8] == s_ind_conversationtrol_00154680[8]);
        auVar14[9] = -(pcVar7[9] == s_ind_conversationtrol_00154680[9]);
        auVar14[10] = -(pcVar7[10] == s_ind_conversationtrol_00154680[10]);
        auVar14[0xb] = -(pcVar7[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar14[0xc] = -(pcVar7[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar14[0xd] = -(pcVar7[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar14[0xe] = -(pcVar7[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar14[0xf] = -(pcVar7[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar13 = auVar13 | ~auVar14 & auVar65;
        auVar25[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
        auVar25[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
        auVar25[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
        auVar25[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
        auVar25[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
        auVar25[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
        auVar25[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
        auVar25[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
        auVar25[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
        auVar25[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
        auVar25[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
        auVar25[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar25[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar25[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar25[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar25[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar66 = auVar66 | ~auVar25 & auVar40;
        uVar11 = uVar11 + 0x20;
      } while (uVar5 != uVar11);
      auVar66 = psllw(auVar66 | auVar13,7);
      bVar12 = (((((((((((((((SUB161(auVar66 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar66 >> 0xf,0) & 1) != 0) ||
                           (SUB161(auVar66 >> 0x17,0) & 1) != 0) ||
                          (SUB161(auVar66 >> 0x1f,0) & 1) != 0) ||
                         (SUB161(auVar66 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar66 >> 0x2f,0) & 1) != 0) ||
                       (SUB161(auVar66 >> 0x37,0) & 1) != 0) || (SUB161(auVar66 >> 0x3f,0) & 1) != 0
                      ) || (SUB161(auVar66 >> 0x47,0) & 1) != 0) ||
                    (SUB161(auVar66 >> 0x4f,0) & 1) != 0) || (SUB161(auVar66 >> 0x57,0) & 1) != 0)
                  || (SUB161(auVar66 >> 0x5f,0) & 1) != 0) || (SUB161(auVar66 >> 0x67,0) & 1) != 0)
                || (SUB161(auVar66 >> 0x6f,0) & 1) != 0) || (SUB161(auVar66 >> 0x77,0) & 1) != 0) ||
               auVar66[0xf] < '\0';
      uVar8 = (uint)bVar12;
      if (uVar10 != uVar5) {
        if ((uVar10 & 0x18) == 0) {
          pcVar7 = pcVar4 + uVar5;
          goto LAB_005e6c9c;
        }
        goto LAB_005e6c21;
      }
    }
    if (bVar12) goto LAB_005e6ceb;
  }
  auVar66 = FUN_00212ad0(pcVar4,uVar10);
  lVar9 = auVar66._8_8_;
  if (0xffffffffffffff7f < lVar9 - 0x81U && auVar66._0_8_ != 0) {
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,auVar66._0_8_,lVar9);
    *param_1 = lVar9;
    param_1[1] = lVar6;
    param_1[2] = lVar9;
    return;
  }
LAB_005e6ceb:
  *param_1 = -1;
  return;
}

