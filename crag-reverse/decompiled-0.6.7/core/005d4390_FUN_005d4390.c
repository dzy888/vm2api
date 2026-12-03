// FUN_005d4390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_005d4390(long param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar22 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [16];
  undefined1 auVar15 [16];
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
  char cVar36;
  byte bVar35;
  byte bVar37;
  undefined1 auVar24 [16];
  byte bVar38;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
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
  byte bVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  char local_20 [16];
  ulong local_10;
  
  FUN_00313700(local_20,param_2,param_3,param_1);
  if (local_20[0] == '\0') {
    return false;
  }
  if (*(ulong *)(param_1 + 0x28) <= local_10) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(local_10,*(ulong *)(param_1 + 0x28),
                 &PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
  }
  pcVar4 = *(char **)(*(long *)(param_1 + 0x20) + 0x20 + local_10 * 0x68);
  uVar9 = *(ulong *)(*(long *)(param_1 + 0x20) + 0x28 + local_10 * 0x68);
  if (uVar9 == 0) {
    uVar9 = 0;
    goto LAB_005d455b;
  }
  if (uVar9 < 8) {
    bVar11 = false;
    pcVar7 = pcVar4;
LAB_005d452c:
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      bVar11 = (bool)(bVar11 | (cVar3 != '\t' && (byte)(cVar3 + 0x81U) < 0xa1));
    } while (pcVar7 != pcVar4 + uVar9);
  }
  else if (uVar9 < 0x20) {
    uVar5 = 0;
    uVar8 = 0;
LAB_005d44b1:
    uVar10 = uVar9 & 0xfffffffffffffff8;
    pcVar7 = pcVar4 + uVar10;
    auVar65 = ZEXT416(uVar8);
    auVar12._8_4_ = 0xffffffff;
    auVar12._0_8_ = 0xffffffffffffffff;
    auVar12._12_4_ = 0xffffffff;
    do {
      uVar2 = *(undefined8 *)(pcVar4 + uVar5);
      bVar23 = (char)uVar2 + DAT_00154b30;
      cVar26 = (char)((ulong)uVar2 >> 8);
      bVar25 = cVar26 + DAT_00154b30._1_1_;
      cVar28 = (char)((ulong)uVar2 >> 0x10);
      bVar27 = cVar28 + DAT_00154b30._2_1_;
      cVar30 = (char)((ulong)uVar2 >> 0x18);
      bVar29 = cVar30 + DAT_00154b30._3_1_;
      cVar32 = (char)((ulong)uVar2 >> 0x20);
      bVar31 = cVar32 + DAT_00154b30._4_1_;
      cVar34 = (char)((ulong)uVar2 >> 0x28);
      bVar33 = cVar34 + DAT_00154b30._5_1_;
      cVar36 = (char)((ulong)uVar2 >> 0x30);
      cVar3 = (char)((ulong)uVar2 >> 0x38);
      bVar35 = cVar36 + DAT_00154b30._6_1_;
      bVar37 = cVar3 + DAT_00154b30._7_1_;
      bVar38 = DAT_00154b30._8_1_;
      bVar41 = DAT_00154b30._9_1_;
      bVar42 = DAT_00154b30._10_1_;
      bVar43 = DAT_00154b30._11_1_;
      bVar44 = DAT_00154b30._12_1_;
      bVar45 = DAT_00154b30._13_1_;
      bVar46 = DAT_00154b30._14_1_;
      bVar47 = DAT_00154b30._15_1_;
      auVar40[0] = -((byte)((bVar23 < DAT_00154320) * DAT_00154320 |
                           (bVar23 >= DAT_00154320) * bVar23) == bVar23);
      auVar40[1] = -((byte)((bVar25 < UNK_00154321) * UNK_00154321 |
                           (bVar25 >= UNK_00154321) * bVar25) == bVar25);
      auVar40[2] = -((byte)((bVar27 < UNK_00154322) * UNK_00154322 |
                           (bVar27 >= UNK_00154322) * bVar27) == bVar27);
      auVar40[3] = -((byte)((bVar29 < UNK_00154323) * UNK_00154323 |
                           (bVar29 >= UNK_00154323) * bVar29) == bVar29);
      auVar40[4] = -((byte)((bVar31 < UNK_00154324) * UNK_00154324 |
                           (bVar31 >= UNK_00154324) * bVar31) == bVar31);
      auVar40[5] = -((byte)((bVar33 < UNK_00154325) * UNK_00154325 |
                           (bVar33 >= UNK_00154325) * bVar33) == bVar33);
      auVar40[6] = -((byte)((bVar35 < UNK_00154326) * UNK_00154326 |
                           (bVar35 >= UNK_00154326) * bVar35) == bVar35);
      auVar40[7] = -((byte)((bVar37 < UNK_00154327) * UNK_00154327 |
                           (bVar37 >= UNK_00154327) * bVar37) == bVar37);
      auVar40[8] = -((byte)((bVar38 < UNK_00154328) * UNK_00154328 |
                           (bVar38 >= UNK_00154328) * bVar38) == bVar38);
      auVar40[9] = -((byte)((bVar41 < UNK_00154329) * UNK_00154329 |
                           (bVar41 >= UNK_00154329) * bVar41) == bVar41);
      auVar40[10] = -((byte)((bVar42 < UNK_0015432a) * UNK_0015432a |
                            (bVar42 >= UNK_0015432a) * bVar42) == bVar42);
      auVar40[0xb] = -((byte)((bVar43 < UNK_0015432b) * UNK_0015432b |
                             (bVar43 >= UNK_0015432b) * bVar43) == bVar43);
      auVar40[0xc] = -((byte)((bVar44 < UNK_0015432c) * UNK_0015432c |
                             (bVar44 >= UNK_0015432c) * bVar44) == bVar44);
      auVar40[0xd] = -((byte)((bVar45 < UNK_0015432d) * UNK_0015432d |
                             (bVar45 >= UNK_0015432d) * bVar45) == bVar45);
      auVar40[0xe] = -((byte)((bVar46 < UNK_0015432e) * UNK_0015432e |
                             (bVar46 >= UNK_0015432e) * bVar46) == bVar46);
      auVar40[0xf] = -((byte)((bVar47 < UNK_0015432f) * UNK_0015432f |
                             (bVar47 >= UNK_0015432f) * bVar47) == bVar47);
      auVar14[0] = -((char)uVar2 == s__001558f0[0]);
      auVar14[1] = -(cVar26 == s__001558f0[1]);
      auVar14[2] = -(cVar28 == s__001558f0[2]);
      auVar14[3] = -(cVar30 == s__001558f0[3]);
      auVar14[4] = -(cVar32 == s__001558f0[4]);
      auVar14[5] = -(cVar34 == s__001558f0[5]);
      auVar14[6] = -(cVar36 == s__001558f0[6]);
      auVar14[7] = -(cVar3 == s__001558f0[7]);
      auVar14[8] = -(s__001558f0[8] == '\0');
      auVar14[9] = -(s__001558f0[9] == '\0');
      auVar14[10] = -(s__001558f0[10] == '\0');
      auVar14[0xb] = -(s__001558f0[0xb] == '\0');
      auVar14[0xc] = -(UNK_001558fc == '\0');
      auVar14[0xd] = -(UNK_001558fd == '\0');
      auVar14[0xe] = -(UNK_001558fe == '\0');
      auVar14[0xf] = -(UNK_001558ff == '\0');
      auVar14 = auVar14 | auVar40;
      auVar22._0_14_ = auVar14._0_14_;
      auVar22[0xe] = auVar14[7];
      auVar22[0xf] = auVar14[7];
      auVar21._14_2_ = auVar22._14_2_;
      auVar21._0_13_ = auVar14._0_13_;
      auVar21[0xd] = auVar14[6];
      auVar20._13_3_ = auVar21._13_3_;
      auVar20._0_12_ = auVar14._0_12_;
      auVar20[0xc] = auVar14[6];
      auVar19._12_4_ = auVar20._12_4_;
      auVar19._0_11_ = auVar14._0_11_;
      auVar19[0xb] = auVar14[5];
      auVar18._11_5_ = auVar19._11_5_;
      auVar18._0_10_ = auVar14._0_10_;
      auVar18[10] = auVar14[5];
      auVar17._10_6_ = auVar18._10_6_;
      auVar17._0_9_ = auVar14._0_9_;
      auVar17[9] = auVar14[4];
      auVar16._9_7_ = auVar17._9_7_;
      auVar16._0_8_ = auVar14._0_8_;
      auVar16[8] = auVar14[4];
      auVar15._8_8_ = auVar16._8_8_;
      auVar15[7] = auVar14[3];
      auVar15[6] = auVar14[3];
      auVar15[5] = auVar14[2];
      auVar15[4] = auVar14[2];
      auVar15[3] = auVar14[1];
      auVar15[2] = auVar14[1];
      auVar15[0] = auVar14[0];
      auVar15[1] = auVar15[0];
      auVar65 = auVar65 | auVar15 ^ auVar12;
      uVar5 = uVar5 + 8;
    } while (uVar10 != uVar5);
    auVar65 = psllw(auVar65,7);
    bVar11 = (((((((SUB161(auVar65 >> 7,0) & 1) != 0 || (SUB161(auVar65 >> 0x17,0) & 1) != 0) ||
                 (SUB161(auVar65 >> 0x27,0) & 1) != 0) || (SUB161(auVar65 >> 0x37,0) & 1) != 0) ||
               (SUB161(auVar65 >> 0x47,0) & 1) != 0) || (SUB161(auVar65 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar65 >> 0x67,0) & 1) != 0) || (SUB161(auVar65 >> 0x77,0) & 1) != 0;
    if (uVar9 != uVar10) goto LAB_005d452c;
  }
  else {
    uVar5 = uVar9 & 0xffffffffffffffe0;
    auVar65 = (undefined1  [16])0x0;
    uVar10 = 0;
    auVar12 = (undefined1  [16])0x0;
    do {
      pcVar7 = pcVar4 + uVar10;
      pcVar1 = pcVar4 + uVar10 + 0x10;
      bVar38 = *pcVar7 + DAT_00153ce0;
      bVar41 = pcVar7[1] + DAT_00153ce0._1_1_;
      bVar42 = pcVar7[2] + DAT_00153ce0._2_1_;
      bVar43 = pcVar7[3] + DAT_00153ce0._3_1_;
      bVar44 = pcVar7[4] + DAT_00153ce0._4_1_;
      bVar45 = pcVar7[5] + DAT_00153ce0._5_1_;
      bVar46 = pcVar7[6] + DAT_00153ce0._6_1_;
      bVar47 = pcVar7[7] + DAT_00153ce0._7_1_;
      bVar23 = pcVar7[8] + DAT_00153ce0._8_1_;
      bVar25 = pcVar7[9] + DAT_00153ce0._9_1_;
      bVar27 = pcVar7[10] + DAT_00153ce0._10_1_;
      bVar29 = pcVar7[0xb] + DAT_00153ce0._11_1_;
      bVar31 = pcVar7[0xc] + DAT_00153ce0._12_1_;
      bVar33 = pcVar7[0xd] + DAT_00153ce0._13_1_;
      bVar35 = pcVar7[0xe] + DAT_00153ce0._14_1_;
      bVar37 = pcVar7[0xf] + DAT_00153ce0._15_1_;
      bVar48 = *pcVar1 + DAT_00153ce0;
      bVar49 = pcVar1[1] + DAT_00153ce0._1_1_;
      bVar50 = pcVar1[2] + DAT_00153ce0._2_1_;
      bVar51 = pcVar1[3] + DAT_00153ce0._3_1_;
      bVar52 = pcVar1[4] + DAT_00153ce0._4_1_;
      bVar53 = pcVar1[5] + DAT_00153ce0._5_1_;
      bVar54 = pcVar1[6] + DAT_00153ce0._6_1_;
      bVar55 = pcVar1[7] + DAT_00153ce0._7_1_;
      bVar56 = pcVar1[8] + DAT_00153ce0._8_1_;
      bVar57 = pcVar1[9] + DAT_00153ce0._9_1_;
      bVar58 = pcVar1[10] + DAT_00153ce0._10_1_;
      bVar59 = pcVar1[0xb] + DAT_00153ce0._11_1_;
      bVar60 = pcVar1[0xc] + DAT_00153ce0._12_1_;
      bVar61 = pcVar1[0xd] + DAT_00153ce0._13_1_;
      bVar62 = pcVar1[0xe] + DAT_00153ce0._14_1_;
      bVar63 = pcVar1[0xf] + DAT_00153ce0._15_1_;
      auVar64[0] = -((byte)((DAT_00153950 < bVar38) * DAT_00153950 |
                           (DAT_00153950 >= bVar38) * bVar38) == bVar38);
      auVar64[1] = -((byte)((UNK_00153951 < bVar41) * UNK_00153951 |
                           (UNK_00153951 >= bVar41) * bVar41) == bVar41);
      auVar64[2] = -((byte)((UNK_00153952 < bVar42) * UNK_00153952 |
                           (UNK_00153952 >= bVar42) * bVar42) == bVar42);
      auVar64[3] = -((byte)((UNK_00153953 < bVar43) * UNK_00153953 |
                           (UNK_00153953 >= bVar43) * bVar43) == bVar43);
      auVar64[4] = -((byte)((UNK_00153954 < bVar44) * UNK_00153954 |
                           (UNK_00153954 >= bVar44) * bVar44) == bVar44);
      auVar64[5] = -((byte)((UNK_00153955 < bVar45) * UNK_00153955 |
                           (UNK_00153955 >= bVar45) * bVar45) == bVar45);
      auVar64[6] = -((byte)((UNK_00153956 < bVar46) * UNK_00153956 |
                           (UNK_00153956 >= bVar46) * bVar46) == bVar46);
      auVar64[7] = -((byte)((UNK_00153957 < bVar47) * UNK_00153957 |
                           (UNK_00153957 >= bVar47) * bVar47) == bVar47);
      auVar64[8] = -((byte)((UNK_00153958 < bVar23) * UNK_00153958 |
                           (UNK_00153958 >= bVar23) * bVar23) == bVar23);
      auVar64[9] = -((byte)((UNK_00153959 < bVar25) * UNK_00153959 |
                           (UNK_00153959 >= bVar25) * bVar25) == bVar25);
      auVar64[10] = -((byte)((UNK_0015395a < bVar27) * UNK_0015395a |
                            (UNK_0015395a >= bVar27) * bVar27) == bVar27);
      auVar64[0xb] = -((byte)((UNK_0015395b < bVar29) * UNK_0015395b |
                             (UNK_0015395b >= bVar29) * bVar29) == bVar29);
      auVar64[0xc] = -((byte)((UNK_0015395c < bVar31) * UNK_0015395c |
                             (UNK_0015395c >= bVar31) * bVar31) == bVar31);
      auVar64[0xd] = -((byte)((UNK_0015395d < bVar33) * UNK_0015395d |
                             (UNK_0015395d >= bVar33) * bVar33) == bVar33);
      auVar64[0xe] = -((byte)((UNK_0015395e < bVar35) * UNK_0015395e |
                             (UNK_0015395e >= bVar35) * bVar35) == bVar35);
      auVar64[0xf] = -((byte)((UNK_0015395f < bVar37) * UNK_0015395f |
                             (UNK_0015395f >= bVar37) * bVar37) == bVar37);
      auVar39[0] = -((byte)((DAT_00153950 < bVar48) * DAT_00153950 |
                           (DAT_00153950 >= bVar48) * bVar48) == bVar48);
      auVar39[1] = -((byte)((UNK_00153951 < bVar49) * UNK_00153951 |
                           (UNK_00153951 >= bVar49) * bVar49) == bVar49);
      auVar39[2] = -((byte)((UNK_00153952 < bVar50) * UNK_00153952 |
                           (UNK_00153952 >= bVar50) * bVar50) == bVar50);
      auVar39[3] = -((byte)((UNK_00153953 < bVar51) * UNK_00153953 |
                           (UNK_00153953 >= bVar51) * bVar51) == bVar51);
      auVar39[4] = -((byte)((UNK_00153954 < bVar52) * UNK_00153954 |
                           (UNK_00153954 >= bVar52) * bVar52) == bVar52);
      auVar39[5] = -((byte)((UNK_00153955 < bVar53) * UNK_00153955 |
                           (UNK_00153955 >= bVar53) * bVar53) == bVar53);
      auVar39[6] = -((byte)((UNK_00153956 < bVar54) * UNK_00153956 |
                           (UNK_00153956 >= bVar54) * bVar54) == bVar54);
      auVar39[7] = -((byte)((UNK_00153957 < bVar55) * UNK_00153957 |
                           (UNK_00153957 >= bVar55) * bVar55) == bVar55);
      auVar39[8] = -((byte)((UNK_00153958 < bVar56) * UNK_00153958 |
                           (UNK_00153958 >= bVar56) * bVar56) == bVar56);
      auVar39[9] = -((byte)((UNK_00153959 < bVar57) * UNK_00153959 |
                           (UNK_00153959 >= bVar57) * bVar57) == bVar57);
      auVar39[10] = -((byte)((UNK_0015395a < bVar58) * UNK_0015395a |
                            (UNK_0015395a >= bVar58) * bVar58) == bVar58);
      auVar39[0xb] = -((byte)((UNK_0015395b < bVar59) * UNK_0015395b |
                             (UNK_0015395b >= bVar59) * bVar59) == bVar59);
      auVar39[0xc] = -((byte)((UNK_0015395c < bVar60) * UNK_0015395c |
                             (UNK_0015395c >= bVar60) * bVar60) == bVar60);
      auVar39[0xd] = -((byte)((UNK_0015395d < bVar61) * UNK_0015395d |
                             (UNK_0015395d >= bVar61) * bVar61) == bVar61);
      auVar39[0xe] = -((byte)((UNK_0015395e < bVar62) * UNK_0015395e |
                             (UNK_0015395e >= bVar62) * bVar62) == bVar62);
      auVar39[0xf] = -((byte)((UNK_0015395f < bVar63) * UNK_0015395f |
                             (UNK_0015395f >= bVar63) * bVar63) == bVar63);
      auVar13[0] = -(*pcVar7 == s_ind_conversationtrol_00154680[0]);
      auVar13[1] = -(pcVar7[1] == s_ind_conversationtrol_00154680[1]);
      auVar13[2] = -(pcVar7[2] == s_ind_conversationtrol_00154680[2]);
      auVar13[3] = -(pcVar7[3] == s_ind_conversationtrol_00154680[3]);
      auVar13[4] = -(pcVar7[4] == s_ind_conversationtrol_00154680[4]);
      auVar13[5] = -(pcVar7[5] == s_ind_conversationtrol_00154680[5]);
      auVar13[6] = -(pcVar7[6] == s_ind_conversationtrol_00154680[6]);
      auVar13[7] = -(pcVar7[7] == s_ind_conversationtrol_00154680[7]);
      auVar13[8] = -(pcVar7[8] == s_ind_conversationtrol_00154680[8]);
      auVar13[9] = -(pcVar7[9] == s_ind_conversationtrol_00154680[9]);
      auVar13[10] = -(pcVar7[10] == s_ind_conversationtrol_00154680[10]);
      auVar13[0xb] = -(pcVar7[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar13[0xc] = -(pcVar7[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar13[0xd] = -(pcVar7[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar13[0xe] = -(pcVar7[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar13[0xf] = -(pcVar7[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar12 = auVar12 | ~auVar13 & auVar64;
      auVar24[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
      auVar24[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
      auVar24[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
      auVar24[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
      auVar24[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
      auVar24[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
      auVar24[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
      auVar24[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
      auVar24[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
      auVar24[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
      auVar24[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
      auVar24[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar24[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar24[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar24[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar24[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar65 = auVar65 | ~auVar24 & auVar39;
      uVar10 = uVar10 + 0x20;
    } while (uVar5 != uVar10);
    auVar65 = psllw(auVar65 | auVar12,7);
    bVar11 = (((((((((((((((SUB161(auVar65 >> 7,0) & 1) != 0 || (SUB161(auVar65 >> 0xf,0) & 1) != 0)
                         || (SUB161(auVar65 >> 0x17,0) & 1) != 0) ||
                        (SUB161(auVar65 >> 0x1f,0) & 1) != 0) ||
                       (SUB161(auVar65 >> 0x27,0) & 1) != 0) || (SUB161(auVar65 >> 0x2f,0) & 1) != 0
                      ) || (SUB161(auVar65 >> 0x37,0) & 1) != 0) ||
                    (SUB161(auVar65 >> 0x3f,0) & 1) != 0) || (SUB161(auVar65 >> 0x47,0) & 1) != 0)
                  || (SUB161(auVar65 >> 0x4f,0) & 1) != 0) || (SUB161(auVar65 >> 0x57,0) & 1) != 0)
                || (SUB161(auVar65 >> 0x5f,0) & 1) != 0) || (SUB161(auVar65 >> 0x67,0) & 1) != 0) ||
              (SUB161(auVar65 >> 0x6f,0) & 1) != 0) || (SUB161(auVar65 >> 0x77,0) & 1) != 0) ||
             auVar65[0xf] < '\0';
    uVar8 = (uint)bVar11;
    if (uVar9 != uVar5) {
      if ((uVar9 & 0x18) == 0) {
        pcVar7 = pcVar4 + uVar5;
        goto LAB_005d452c;
      }
      goto LAB_005d44b1;
    }
  }
  if (bVar11) {
    return false;
  }
LAB_005d455b:
  auVar65 = FUN_00212ad0(pcVar4,uVar9);
  pbVar6 = auVar65._0_8_;
  if (auVar65._8_8_ == 4) {
    if ((((byte)(((byte)(*pbVar6 + 0xbf) < 0x1a) << 5 | *pbVar6) == 0x74) &&
        ((byte)(((byte)(pbVar6[1] + 0xbf) < 0x1a) << 5 | pbVar6[1]) == 0x72)) &&
       ((byte)(((byte)(pbVar6[2] + 0xbf) < 0x1a) << 5 | pbVar6[2]) == 0x75)) {
      return (byte)(((byte)(pbVar6[3] + 0xbf) < 0x1a) << 5 | pbVar6[3]) == 0x65;
    }
  }
  else if (auVar65._8_8_ == 1) {
    return *pbVar6 == 0x31;
  }
  return false;
}

