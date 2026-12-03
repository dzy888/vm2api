// FUN_005e5370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5370(long *param_1,long param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  char cVar6;
  char *pcVar7;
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
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  long *plVar48;
  ulong uVar49;
  char *pcVar50;
  ulong uVar51;
  uint uVar52;
  ulong uVar53;
  bool bVar54;
  undefined1 auVar55 [16];
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 auVar67 [16];
  byte bVar89;
  byte bVar90;
  char cVar92;
  byte bVar93;
  char cVar94;
  byte bVar95;
  char cVar96;
  byte bVar97;
  char cVar98;
  byte bVar99;
  char cVar100;
  byte bVar101;
  char cVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  undefined1 auVar91 [16];
  byte bVar112;
  byte bVar113;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  long **local_128;
  undefined1 *puStack_120;
  ulong local_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  ushort local_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  long *local_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined1 local_a0 [24];
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  
  FUN_00313700(&local_128,&DAT_001750ff,0x1a,param_2);
  if ((int)local_128 != 1) goto LAB_005e5607;
  if (*(ulong *)(param_2 + 0x28) <= local_118) {
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(local_118,*(ulong *)(param_2 + 0x28),
                 &PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
  }
  pcVar7 = *(char **)(*(long *)(param_2 + 0x20) + 0x20 + local_118 * 0x68);
  uVar53 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x28 + local_118 * 0x68);
  if (uVar53 == 0) {
    uVar53 = 0;
  }
  else {
    if (uVar53 < 8) {
      bVar54 = false;
      pcVar50 = pcVar7;
LAB_005e551c:
      do {
        cVar6 = *pcVar50;
        pcVar50 = pcVar50 + 1;
        bVar54 = (bool)(bVar54 | (cVar6 != '\t' && (byte)(cVar6 + 0x81U) < 0xa1));
      } while (pcVar50 != pcVar7 + uVar53);
    }
    else if (uVar53 < 0x20) {
      uVar51 = 0;
      uVar52 = 0;
LAB_005e54a1:
      uVar49 = uVar53 & 0xfffffffffffffff8;
      pcVar50 = pcVar7 + uVar49;
      auVar140 = ZEXT416(uVar52);
      auVar55._8_4_ = 0xffffffff;
      auVar55._0_8_ = 0xffffffffffffffff;
      auVar55._12_4_ = 0xffffffff;
      do {
        uVar4 = *(undefined8 *)(pcVar7 + uVar51);
        bVar56 = (char)uVar4 + DAT_00154b30;
        cVar92 = (char)((ulong)uVar4 >> 8);
        bVar57 = cVar92 + DAT_00154b30._1_1_;
        cVar94 = (char)((ulong)uVar4 >> 0x10);
        bVar58 = cVar94 + DAT_00154b30._2_1_;
        cVar96 = (char)((ulong)uVar4 >> 0x18);
        bVar59 = cVar96 + DAT_00154b30._3_1_;
        cVar98 = (char)((ulong)uVar4 >> 0x20);
        bVar60 = cVar98 + DAT_00154b30._4_1_;
        cVar100 = (char)((ulong)uVar4 >> 0x28);
        bVar61 = cVar100 + DAT_00154b30._5_1_;
        cVar102 = (char)((ulong)uVar4 >> 0x30);
        cVar6 = (char)((ulong)uVar4 >> 0x38);
        bVar62 = cVar102 + DAT_00154b30._6_1_;
        bVar63 = cVar6 + DAT_00154b30._7_1_;
        bVar113 = DAT_00154b30._8_1_;
        bVar116 = DAT_00154b30._9_1_;
        bVar117 = DAT_00154b30._10_1_;
        bVar118 = DAT_00154b30._11_1_;
        bVar119 = DAT_00154b30._12_1_;
        bVar120 = DAT_00154b30._13_1_;
        bVar121 = DAT_00154b30._14_1_;
        bVar122 = DAT_00154b30._15_1_;
        auVar115[0] = -((byte)((bVar56 < DAT_00154320) * DAT_00154320 |
                              (bVar56 >= DAT_00154320) * bVar56) == bVar56);
        auVar115[1] = -((byte)((bVar57 < UNK_00154321) * UNK_00154321 |
                              (bVar57 >= UNK_00154321) * bVar57) == bVar57);
        auVar115[2] = -((byte)((bVar58 < UNK_00154322) * UNK_00154322 |
                              (bVar58 >= UNK_00154322) * bVar58) == bVar58);
        auVar115[3] = -((byte)((bVar59 < UNK_00154323) * UNK_00154323 |
                              (bVar59 >= UNK_00154323) * bVar59) == bVar59);
        auVar115[4] = -((byte)((bVar60 < UNK_00154324) * UNK_00154324 |
                              (bVar60 >= UNK_00154324) * bVar60) == bVar60);
        auVar115[5] = -((byte)((bVar61 < UNK_00154325) * UNK_00154325 |
                              (bVar61 >= UNK_00154325) * bVar61) == bVar61);
        auVar115[6] = -((byte)((bVar62 < UNK_00154326) * UNK_00154326 |
                              (bVar62 >= UNK_00154326) * bVar62) == bVar62);
        auVar115[7] = -((byte)((bVar63 < UNK_00154327) * UNK_00154327 |
                              (bVar63 >= UNK_00154327) * bVar63) == bVar63);
        auVar115[8] = -((byte)((bVar113 < UNK_00154328) * UNK_00154328 |
                              (bVar113 >= UNK_00154328) * bVar113) == bVar113);
        auVar115[9] = -((byte)((bVar116 < UNK_00154329) * UNK_00154329 |
                              (bVar116 >= UNK_00154329) * bVar116) == bVar116);
        auVar115[10] = -((byte)((bVar117 < UNK_0015432a) * UNK_0015432a |
                               (bVar117 >= UNK_0015432a) * bVar117) == bVar117);
        auVar115[0xb] =
             -((byte)((bVar118 < UNK_0015432b) * UNK_0015432b | (bVar118 >= UNK_0015432b) * bVar118)
              == bVar118);
        auVar115[0xc] =
             -((byte)((bVar119 < UNK_0015432c) * UNK_0015432c | (bVar119 >= UNK_0015432c) * bVar119)
              == bVar119);
        auVar115[0xd] =
             -((byte)((bVar120 < UNK_0015432d) * UNK_0015432d | (bVar120 >= UNK_0015432d) * bVar120)
              == bVar120);
        auVar115[0xe] =
             -((byte)((bVar121 < UNK_0015432e) * UNK_0015432e | (bVar121 >= UNK_0015432e) * bVar121)
              == bVar121);
        auVar115[0xf] =
             -((byte)((bVar122 < UNK_0015432f) * UNK_0015432f | (bVar122 >= UNK_0015432f) * bVar122)
              == bVar122);
        auVar66[0] = -((char)uVar4 == s__001558f0[0]);
        auVar66[1] = -(cVar92 == s__001558f0[1]);
        auVar66[2] = -(cVar94 == s__001558f0[2]);
        auVar66[3] = -(cVar96 == s__001558f0[3]);
        auVar66[4] = -(cVar98 == s__001558f0[4]);
        auVar66[5] = -(cVar100 == s__001558f0[5]);
        auVar66[6] = -(cVar102 == s__001558f0[6]);
        auVar66[7] = -(cVar6 == s__001558f0[7]);
        auVar66[8] = -(s__001558f0[8] == '\0');
        auVar66[9] = -(s__001558f0[9] == '\0');
        auVar66[10] = -(s__001558f0[10] == '\0');
        auVar66[0xb] = -(s__001558f0[0xb] == '\0');
        auVar66[0xc] = -(UNK_001558fc == '\0');
        auVar66[0xd] = -(UNK_001558fd == '\0');
        auVar66[0xe] = -(UNK_001558fe == '\0');
        auVar66[0xf] = -(UNK_001558ff == '\0');
        auVar66 = auVar66 | auVar115;
        auVar74._0_14_ = auVar66._0_14_;
        auVar74[0xe] = auVar66[7];
        auVar74[0xf] = auVar66[7];
        auVar73._14_2_ = auVar74._14_2_;
        auVar73._0_13_ = auVar66._0_13_;
        auVar73[0xd] = auVar66[6];
        auVar72._13_3_ = auVar73._13_3_;
        auVar72._0_12_ = auVar66._0_12_;
        auVar72[0xc] = auVar66[6];
        auVar71._12_4_ = auVar72._12_4_;
        auVar71._0_11_ = auVar66._0_11_;
        auVar71[0xb] = auVar66[5];
        auVar70._11_5_ = auVar71._11_5_;
        auVar70._0_10_ = auVar66._0_10_;
        auVar70[10] = auVar66[5];
        auVar69._10_6_ = auVar70._10_6_;
        auVar69._0_9_ = auVar66._0_9_;
        auVar69[9] = auVar66[4];
        auVar68._9_7_ = auVar69._9_7_;
        auVar68._0_8_ = auVar66._0_8_;
        auVar68[8] = auVar66[4];
        auVar67._8_8_ = auVar68._8_8_;
        auVar67[7] = auVar66[3];
        auVar67[6] = auVar66[3];
        auVar67[5] = auVar66[2];
        auVar67[4] = auVar66[2];
        auVar67[3] = auVar66[1];
        auVar67[2] = auVar66[1];
        auVar67[0] = auVar66[0];
        auVar67[1] = auVar67[0];
        auVar140 = auVar140 | auVar67 ^ auVar55;
        uVar51 = uVar51 + 8;
      } while (uVar49 != uVar51);
      auVar140 = psllw(auVar140,7);
      bVar54 = (((((((SUB161(auVar140 >> 7,0) & 1) != 0 || (SUB161(auVar140 >> 0x17,0) & 1) != 0) ||
                   (SUB161(auVar140 >> 0x27,0) & 1) != 0) || (SUB161(auVar140 >> 0x37,0) & 1) != 0)
                 || (SUB161(auVar140 >> 0x47,0) & 1) != 0) || (SUB161(auVar140 >> 0x57,0) & 1) != 0)
               || (SUB161(auVar140 >> 0x67,0) & 1) != 0) || (SUB161(auVar140 >> 0x77,0) & 1) != 0;
      if (uVar53 != uVar49) goto LAB_005e551c;
    }
    else {
      uVar51 = uVar53 & 0xffffffffffffffe0;
      auVar140 = (undefined1  [16])0x0;
      uVar49 = 0;
      auVar55 = (undefined1  [16])0x0;
      do {
        pcVar50 = pcVar7 + uVar49;
        pcVar2 = pcVar7 + uVar49 + 0x10;
        bVar113 = *pcVar50 + DAT_00153ce0;
        bVar116 = pcVar50[1] + DAT_00153ce0._1_1_;
        bVar117 = pcVar50[2] + DAT_00153ce0._2_1_;
        bVar118 = pcVar50[3] + DAT_00153ce0._3_1_;
        bVar119 = pcVar50[4] + DAT_00153ce0._4_1_;
        bVar120 = pcVar50[5] + DAT_00153ce0._5_1_;
        bVar121 = pcVar50[6] + DAT_00153ce0._6_1_;
        bVar122 = pcVar50[7] + DAT_00153ce0._7_1_;
        bVar56 = pcVar50[8] + DAT_00153ce0._8_1_;
        bVar57 = pcVar50[9] + DAT_00153ce0._9_1_;
        bVar58 = pcVar50[10] + DAT_00153ce0._10_1_;
        bVar59 = pcVar50[0xb] + DAT_00153ce0._11_1_;
        bVar60 = pcVar50[0xc] + DAT_00153ce0._12_1_;
        bVar61 = pcVar50[0xd] + DAT_00153ce0._13_1_;
        bVar62 = pcVar50[0xe] + DAT_00153ce0._14_1_;
        bVar63 = pcVar50[0xf] + DAT_00153ce0._15_1_;
        bVar123 = *pcVar2 + DAT_00153ce0;
        bVar124 = pcVar2[1] + DAT_00153ce0._1_1_;
        bVar125 = pcVar2[2] + DAT_00153ce0._2_1_;
        bVar126 = pcVar2[3] + DAT_00153ce0._3_1_;
        bVar127 = pcVar2[4] + DAT_00153ce0._4_1_;
        bVar128 = pcVar2[5] + DAT_00153ce0._5_1_;
        bVar129 = pcVar2[6] + DAT_00153ce0._6_1_;
        bVar130 = pcVar2[7] + DAT_00153ce0._7_1_;
        bVar131 = pcVar2[8] + DAT_00153ce0._8_1_;
        bVar132 = pcVar2[9] + DAT_00153ce0._9_1_;
        bVar133 = pcVar2[10] + DAT_00153ce0._10_1_;
        bVar134 = pcVar2[0xb] + DAT_00153ce0._11_1_;
        bVar135 = pcVar2[0xc] + DAT_00153ce0._12_1_;
        bVar136 = pcVar2[0xd] + DAT_00153ce0._13_1_;
        bVar137 = pcVar2[0xe] + DAT_00153ce0._14_1_;
        bVar138 = pcVar2[0xf] + DAT_00153ce0._15_1_;
        auVar139[0] = -((byte)((DAT_00153950 < bVar113) * DAT_00153950 |
                              (DAT_00153950 >= bVar113) * bVar113) == bVar113);
        auVar139[1] = -((byte)((UNK_00153951 < bVar116) * UNK_00153951 |
                              (UNK_00153951 >= bVar116) * bVar116) == bVar116);
        auVar139[2] = -((byte)((UNK_00153952 < bVar117) * UNK_00153952 |
                              (UNK_00153952 >= bVar117) * bVar117) == bVar117);
        auVar139[3] = -((byte)((UNK_00153953 < bVar118) * UNK_00153953 |
                              (UNK_00153953 >= bVar118) * bVar118) == bVar118);
        auVar139[4] = -((byte)((UNK_00153954 < bVar119) * UNK_00153954 |
                              (UNK_00153954 >= bVar119) * bVar119) == bVar119);
        auVar139[5] = -((byte)((UNK_00153955 < bVar120) * UNK_00153955 |
                              (UNK_00153955 >= bVar120) * bVar120) == bVar120);
        auVar139[6] = -((byte)((UNK_00153956 < bVar121) * UNK_00153956 |
                              (UNK_00153956 >= bVar121) * bVar121) == bVar121);
        auVar139[7] = -((byte)((UNK_00153957 < bVar122) * UNK_00153957 |
                              (UNK_00153957 >= bVar122) * bVar122) == bVar122);
        auVar139[8] = -((byte)((UNK_00153958 < bVar56) * UNK_00153958 |
                              (UNK_00153958 >= bVar56) * bVar56) == bVar56);
        auVar139[9] = -((byte)((UNK_00153959 < bVar57) * UNK_00153959 |
                              (UNK_00153959 >= bVar57) * bVar57) == bVar57);
        auVar139[10] = -((byte)((UNK_0015395a < bVar58) * UNK_0015395a |
                               (UNK_0015395a >= bVar58) * bVar58) == bVar58);
        auVar139[0xb] =
             -((byte)((UNK_0015395b < bVar59) * UNK_0015395b | (UNK_0015395b >= bVar59) * bVar59) ==
              bVar59);
        auVar139[0xc] =
             -((byte)((UNK_0015395c < bVar60) * UNK_0015395c | (UNK_0015395c >= bVar60) * bVar60) ==
              bVar60);
        auVar139[0xd] =
             -((byte)((UNK_0015395d < bVar61) * UNK_0015395d | (UNK_0015395d >= bVar61) * bVar61) ==
              bVar61);
        auVar139[0xe] =
             -((byte)((UNK_0015395e < bVar62) * UNK_0015395e | (UNK_0015395e >= bVar62) * bVar62) ==
              bVar62);
        auVar139[0xf] =
             -((byte)((UNK_0015395f < bVar63) * UNK_0015395f | (UNK_0015395f >= bVar63) * bVar63) ==
              bVar63);
        auVar114[0] = -((byte)((DAT_00153950 < bVar123) * DAT_00153950 |
                              (DAT_00153950 >= bVar123) * bVar123) == bVar123);
        auVar114[1] = -((byte)((UNK_00153951 < bVar124) * UNK_00153951 |
                              (UNK_00153951 >= bVar124) * bVar124) == bVar124);
        auVar114[2] = -((byte)((UNK_00153952 < bVar125) * UNK_00153952 |
                              (UNK_00153952 >= bVar125) * bVar125) == bVar125);
        auVar114[3] = -((byte)((UNK_00153953 < bVar126) * UNK_00153953 |
                              (UNK_00153953 >= bVar126) * bVar126) == bVar126);
        auVar114[4] = -((byte)((UNK_00153954 < bVar127) * UNK_00153954 |
                              (UNK_00153954 >= bVar127) * bVar127) == bVar127);
        auVar114[5] = -((byte)((UNK_00153955 < bVar128) * UNK_00153955 |
                              (UNK_00153955 >= bVar128) * bVar128) == bVar128);
        auVar114[6] = -((byte)((UNK_00153956 < bVar129) * UNK_00153956 |
                              (UNK_00153956 >= bVar129) * bVar129) == bVar129);
        auVar114[7] = -((byte)((UNK_00153957 < bVar130) * UNK_00153957 |
                              (UNK_00153957 >= bVar130) * bVar130) == bVar130);
        auVar114[8] = -((byte)((UNK_00153958 < bVar131) * UNK_00153958 |
                              (UNK_00153958 >= bVar131) * bVar131) == bVar131);
        auVar114[9] = -((byte)((UNK_00153959 < bVar132) * UNK_00153959 |
                              (UNK_00153959 >= bVar132) * bVar132) == bVar132);
        auVar114[10] = -((byte)((UNK_0015395a < bVar133) * UNK_0015395a |
                               (UNK_0015395a >= bVar133) * bVar133) == bVar133);
        auVar114[0xb] =
             -((byte)((UNK_0015395b < bVar134) * UNK_0015395b | (UNK_0015395b >= bVar134) * bVar134)
              == bVar134);
        auVar114[0xc] =
             -((byte)((UNK_0015395c < bVar135) * UNK_0015395c | (UNK_0015395c >= bVar135) * bVar135)
              == bVar135);
        auVar114[0xd] =
             -((byte)((UNK_0015395d < bVar136) * UNK_0015395d | (UNK_0015395d >= bVar136) * bVar136)
              == bVar136);
        auVar114[0xe] =
             -((byte)((UNK_0015395e < bVar137) * UNK_0015395e | (UNK_0015395e >= bVar137) * bVar137)
              == bVar137);
        auVar114[0xf] =
             -((byte)((UNK_0015395f < bVar138) * UNK_0015395f | (UNK_0015395f >= bVar138) * bVar138)
              == bVar138);
        auVar65[0] = -(*pcVar50 == s_ind_conversationtrol_00154680[0]);
        auVar65[1] = -(pcVar50[1] == s_ind_conversationtrol_00154680[1]);
        auVar65[2] = -(pcVar50[2] == s_ind_conversationtrol_00154680[2]);
        auVar65[3] = -(pcVar50[3] == s_ind_conversationtrol_00154680[3]);
        auVar65[4] = -(pcVar50[4] == s_ind_conversationtrol_00154680[4]);
        auVar65[5] = -(pcVar50[5] == s_ind_conversationtrol_00154680[5]);
        auVar65[6] = -(pcVar50[6] == s_ind_conversationtrol_00154680[6]);
        auVar65[7] = -(pcVar50[7] == s_ind_conversationtrol_00154680[7]);
        auVar65[8] = -(pcVar50[8] == s_ind_conversationtrol_00154680[8]);
        auVar65[9] = -(pcVar50[9] == s_ind_conversationtrol_00154680[9]);
        auVar65[10] = -(pcVar50[10] == s_ind_conversationtrol_00154680[10]);
        auVar65[0xb] = -(pcVar50[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar65[0xc] = -(pcVar50[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar65[0xd] = -(pcVar50[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar65[0xe] = -(pcVar50[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar65[0xf] = -(pcVar50[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar55 = auVar55 | ~auVar65 & auVar139;
        auVar91[0] = -(*pcVar2 == s_ind_conversationtrol_00154680[0]);
        auVar91[1] = -(pcVar2[1] == s_ind_conversationtrol_00154680[1]);
        auVar91[2] = -(pcVar2[2] == s_ind_conversationtrol_00154680[2]);
        auVar91[3] = -(pcVar2[3] == s_ind_conversationtrol_00154680[3]);
        auVar91[4] = -(pcVar2[4] == s_ind_conversationtrol_00154680[4]);
        auVar91[5] = -(pcVar2[5] == s_ind_conversationtrol_00154680[5]);
        auVar91[6] = -(pcVar2[6] == s_ind_conversationtrol_00154680[6]);
        auVar91[7] = -(pcVar2[7] == s_ind_conversationtrol_00154680[7]);
        auVar91[8] = -(pcVar2[8] == s_ind_conversationtrol_00154680[8]);
        auVar91[9] = -(pcVar2[9] == s_ind_conversationtrol_00154680[9]);
        auVar91[10] = -(pcVar2[10] == s_ind_conversationtrol_00154680[10]);
        auVar91[0xb] = -(pcVar2[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar91[0xc] = -(pcVar2[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar91[0xd] = -(pcVar2[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar91[0xe] = -(pcVar2[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar91[0xf] = -(pcVar2[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar140 = auVar140 | ~auVar91 & auVar114;
        uVar49 = uVar49 + 0x20;
      } while (uVar51 != uVar49);
      auVar140 = psllw(auVar140 | auVar55,7);
      bVar54 = (((((((((((((((SUB161(auVar140 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar140 >> 0xf,0) & 1) != 0) ||
                           (SUB161(auVar140 >> 0x17,0) & 1) != 0) ||
                          (SUB161(auVar140 >> 0x1f,0) & 1) != 0) ||
                         (SUB161(auVar140 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar140 >> 0x2f,0) & 1) != 0) ||
                       (SUB161(auVar140 >> 0x37,0) & 1) != 0) ||
                      (SUB161(auVar140 >> 0x3f,0) & 1) != 0) ||
                     (SUB161(auVar140 >> 0x47,0) & 1) != 0) || (SUB161(auVar140 >> 0x4f,0) & 1) != 0
                    ) || (SUB161(auVar140 >> 0x57,0) & 1) != 0) ||
                  (SUB161(auVar140 >> 0x5f,0) & 1) != 0) || (SUB161(auVar140 >> 0x67,0) & 1) != 0)
                || (SUB161(auVar140 >> 0x6f,0) & 1) != 0) || (SUB161(auVar140 >> 0x77,0) & 1) != 0)
               || auVar140[0xf] < '\0';
      uVar52 = (uint)bVar54;
      if (uVar53 != uVar51) {
        if ((uVar53 & 0x18) == 0) {
          pcVar50 = pcVar7 + uVar51;
          goto LAB_005e551c;
        }
        goto LAB_005e54a1;
      }
    }
    if (bVar54) {
      FUN_0021b320(&local_128,400,&DAT_00175119,0x15,&DAT_0017512e,0x35);
      uStack_cc = CONCAT31(uStack_cc._1_3_,7);
      param_1[9] = local_e0;
      param_1[10] = lStack_d8;
      param_1[7] = local_f0;
      param_1[8] = lStack_e8;
      param_1[5] = local_100;
      param_1[6] = lStack_f8;
      param_1[3] = local_110;
      param_1[4] = lStack_108;
      param_1[0xb] = CONCAT44(uStack_cc,(uint)local_d0);
      *param_1 = (long)local_128;
      param_1[1] = (long)puStack_120;
      param_1[2] = local_118;
      return;
    }
  }
  auVar140 = FUN_00212ad0(pcVar7,uVar53);
  uVar53 = auVar140._8_8_;
  if (uVar53 == 0) {
LAB_005e5607:
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 2;
    return;
  }
  plVar48 = (long *)(*(code *)PTR_malloc_00713ae0)(uVar53);
  if (plVar48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar53);
  }
  (*(code *)PTR_memcpy_00713ae8)(plVar48,auVar140._0_8_,uVar53);
  bVar63 = UNK_001559ef;
  bVar62 = UNK_001559ee;
  bVar61 = UNK_001559ed;
  bVar60 = UNK_001559ec;
  bVar59 = UNK_001559eb;
  bVar58 = UNK_001559ea;
  bVar57 = UNK_001559e9;
  bVar56 = UNK_001559e8;
  bVar122 = UNK_001559e7;
  bVar121 = UNK_001559e6;
  bVar120 = UNK_001559e5;
  bVar119 = UNK_001559e4;
  bVar118 = UNK_001559e3;
  bVar117 = UNK_001559e2;
  bVar116 = UNK_001559e1;
  bVar113 = DAT_001559e0;
  cVar47 = UNK_00154dbf;
  cVar46 = UNK_00154dbe;
  cVar45 = UNK_00154dbd;
  cVar44 = UNK_00154dbc;
  cVar43 = UNK_00154dbb;
  cVar42 = UNK_00154dba;
  cVar41 = UNK_00154db9;
  cVar40 = UNK_00154db8;
  cVar39 = UNK_00154db7;
  cVar102 = UNK_00154db6;
  cVar100 = UNK_00154db5;
  cVar98 = UNK_00154db4;
  cVar96 = UNK_00154db3;
  cVar94 = UNK_00154db2;
  cVar92 = UNK_00154db1;
  cVar6 = DAT_00154db0;
  auVar140 = _DAT_00153aa0;
  if (uVar53 < 8) {
    uVar49 = 0;
LAB_005e5737:
    do {
      *(byte *)((long)plVar48 + uVar49) =
           ((byte)(*(byte *)((long)plVar48 + uVar49) + 0xbf) < 0x1a) << 5 |
           *(byte *)((long)plVar48 + uVar49);
      uVar49 = uVar49 + 1;
LAB_005e5751:
    } while (uVar53 != uVar49);
  }
  else {
    if (uVar53 < 0x20) {
      uVar51 = 0;
LAB_005e56ba:
      uVar4 = s__001556f0._0_8_;
      cVar39 = UNK_001550a7;
      cVar102 = UNK_001550a6;
      cVar100 = UNK_001550a5;
      cVar98 = UNK_001550a4;
      cVar96 = UNK_001550a3;
      cVar94 = UNK_001550a2;
      cVar92 = UNK_001550a1;
      cVar6 = DAT_001550a0;
      auVar140 = _DAT_00154f10;
      uVar49 = uVar53 & 0xfffffffffffffff8;
      do {
        uVar5 = *(ulong *)((long)plVar48 + uVar51);
        bVar56 = (char)uVar5 + cVar6;
        bVar57 = (char)(uVar5 >> 8) + cVar92;
        bVar58 = (char)(uVar5 >> 0x10) + cVar94;
        bVar59 = (char)(uVar5 >> 0x18) + cVar96;
        bVar60 = (char)(uVar5 >> 0x20) + cVar98;
        bVar61 = (char)(uVar5 >> 0x28) + cVar100;
        bVar62 = (char)(uVar5 >> 0x30) + cVar102;
        bVar63 = (char)(uVar5 >> 0x38) + cVar39;
        bVar113 = auVar140[0];
        bVar116 = auVar140[1];
        bVar117 = auVar140[2];
        bVar118 = auVar140[3];
        bVar119 = auVar140[4];
        bVar120 = auVar140[5];
        bVar121 = auVar140[6];
        bVar122 = auVar140[7];
        *(ulong *)((long)plVar48 + uVar51) =
             ~CONCAT17(-((byte)((bVar63 < bVar122) * bVar122 | (bVar63 >= bVar122) * bVar63) ==
                        bVar63),CONCAT16(-((byte)((bVar62 < bVar121) * bVar121 |
                                                 (bVar62 >= bVar121) * bVar62) == bVar62),
                                         CONCAT15(-((byte)((bVar61 < bVar120) * bVar120 |
                                                          (bVar61 >= bVar120) * bVar61) == bVar61),
                                                  CONCAT14(-((byte)((bVar60 < bVar119) * bVar119 |
                                                                   (bVar60 >= bVar119) * bVar60) ==
                                                            bVar60),CONCAT13(-((byte)((bVar59 < 
                                                  bVar118) * bVar118 | (bVar59 >= bVar118) * bVar59)
                                                  == bVar59),
                                                  CONCAT12(-((byte)((bVar58 < bVar117) * bVar117 |
                                                                   (bVar58 >= bVar117) * bVar58) ==
                                                            bVar58),CONCAT11(-((byte)((bVar57 < 
                                                  bVar116) * bVar116 | (bVar57 >= bVar116) * bVar57)
                                                  == bVar57),
                                                  -((byte)((bVar56 < bVar113) * bVar113 |
                                                          (bVar56 >= bVar113) * bVar56) == bVar56)))
                                                  ))))) & uVar4 | uVar5;
        uVar51 = uVar51 + 8;
        if (uVar49 == uVar51) goto LAB_005e5751;
      } while( true );
    }
    uVar49 = uVar53 & 0xffffffffffffffe0;
    uVar51 = 0;
    do {
      pbVar1 = (byte *)((long)plVar48 + uVar51);
      bVar8 = pbVar1[1];
      bVar9 = pbVar1[2];
      bVar10 = pbVar1[3];
      bVar11 = pbVar1[4];
      bVar12 = pbVar1[5];
      bVar13 = pbVar1[6];
      bVar14 = pbVar1[7];
      bVar15 = pbVar1[8];
      bVar16 = pbVar1[9];
      bVar17 = pbVar1[10];
      bVar18 = pbVar1[0xb];
      bVar19 = pbVar1[0xc];
      bVar20 = pbVar1[0xd];
      bVar21 = pbVar1[0xe];
      bVar22 = pbVar1[0xf];
      pbVar3 = (byte *)((long)plVar48 + uVar51 + 0x10);
      bVar23 = *pbVar3;
      bVar24 = pbVar3[1];
      bVar25 = pbVar3[2];
      bVar26 = pbVar3[3];
      bVar27 = pbVar3[4];
      bVar28 = pbVar3[5];
      bVar29 = pbVar3[6];
      bVar30 = pbVar3[7];
      bVar31 = pbVar3[8];
      bVar32 = pbVar3[9];
      bVar33 = pbVar3[10];
      bVar34 = pbVar3[0xb];
      bVar35 = pbVar3[0xc];
      bVar36 = pbVar3[0xd];
      bVar37 = pbVar3[0xe];
      bVar38 = pbVar3[0xf];
      bVar64 = *pbVar1 + cVar6;
      bVar75 = bVar8 + cVar92;
      bVar76 = bVar9 + cVar94;
      bVar77 = bVar10 + cVar96;
      bVar78 = bVar11 + cVar98;
      bVar79 = bVar12 + cVar100;
      bVar80 = bVar13 + cVar102;
      bVar81 = bVar14 + cVar39;
      bVar82 = bVar15 + cVar40;
      bVar83 = bVar16 + cVar41;
      bVar84 = bVar17 + cVar42;
      bVar85 = bVar18 + cVar43;
      bVar86 = bVar19 + cVar44;
      bVar87 = bVar20 + cVar45;
      bVar88 = bVar21 + cVar46;
      bVar89 = bVar22 + cVar47;
      bVar90 = bVar23 + cVar6;
      bVar93 = bVar24 + cVar92;
      bVar95 = bVar25 + cVar94;
      bVar97 = bVar26 + cVar96;
      bVar99 = bVar27 + cVar98;
      bVar101 = bVar28 + cVar100;
      bVar103 = bVar29 + cVar102;
      bVar104 = bVar30 + cVar39;
      bVar105 = bVar31 + cVar40;
      bVar106 = bVar32 + cVar41;
      bVar107 = bVar33 + cVar42;
      bVar108 = bVar34 + cVar43;
      bVar109 = bVar35 + cVar44;
      bVar110 = bVar36 + cVar45;
      bVar111 = bVar37 + cVar46;
      bVar112 = bVar38 + cVar47;
      bVar123 = auVar140[0];
      bVar124 = auVar140[1];
      bVar125 = auVar140[2];
      bVar126 = auVar140[3];
      bVar127 = auVar140[4];
      bVar128 = auVar140[5];
      bVar129 = auVar140[6];
      bVar130 = auVar140[7];
      bVar131 = auVar140[8];
      bVar132 = auVar140[9];
      bVar133 = auVar140[10];
      bVar134 = auVar140[0xb];
      bVar135 = auVar140[0xc];
      bVar136 = auVar140[0xd];
      bVar137 = auVar140[0xe];
      bVar138 = auVar140[0xf];
      pbVar3 = (byte *)((long)plVar48 + uVar51);
      *pbVar3 = -((byte)((bVar123 < bVar64) * bVar123 | (bVar123 >= bVar64) * bVar64) == bVar64) &
                bVar113 | *pbVar1;
      pbVar3[1] = -((byte)((bVar124 < bVar75) * bVar124 | (bVar124 >= bVar75) * bVar75) == bVar75) &
                  bVar116 | bVar8;
      pbVar3[2] = -((byte)((bVar125 < bVar76) * bVar125 | (bVar125 >= bVar76) * bVar76) == bVar76) &
                  bVar117 | bVar9;
      pbVar3[3] = -((byte)((bVar126 < bVar77) * bVar126 | (bVar126 >= bVar77) * bVar77) == bVar77) &
                  bVar118 | bVar10;
      pbVar3[4] = -((byte)((bVar127 < bVar78) * bVar127 | (bVar127 >= bVar78) * bVar78) == bVar78) &
                  bVar119 | bVar11;
      pbVar3[5] = -((byte)((bVar128 < bVar79) * bVar128 | (bVar128 >= bVar79) * bVar79) == bVar79) &
                  bVar120 | bVar12;
      pbVar3[6] = -((byte)((bVar129 < bVar80) * bVar129 | (bVar129 >= bVar80) * bVar80) == bVar80) &
                  bVar121 | bVar13;
      pbVar3[7] = -((byte)((bVar130 < bVar81) * bVar130 | (bVar130 >= bVar81) * bVar81) == bVar81) &
                  bVar122 | bVar14;
      pbVar3[8] = -((byte)((bVar131 < bVar82) * bVar131 | (bVar131 >= bVar82) * bVar82) == bVar82) &
                  bVar56 | bVar15;
      pbVar3[9] = -((byte)((bVar132 < bVar83) * bVar132 | (bVar132 >= bVar83) * bVar83) == bVar83) &
                  bVar57 | bVar16;
      pbVar3[10] = -((byte)((bVar133 < bVar84) * bVar133 | (bVar133 >= bVar84) * bVar84) == bVar84)
                   & bVar58 | bVar17;
      pbVar3[0xb] = -((byte)((bVar134 < bVar85) * bVar134 | (bVar134 >= bVar85) * bVar85) == bVar85)
                    & bVar59 | bVar18;
      pbVar3[0xc] = -((byte)((bVar135 < bVar86) * bVar135 | (bVar135 >= bVar86) * bVar86) == bVar86)
                    & bVar60 | bVar19;
      pbVar3[0xd] = -((byte)((bVar136 < bVar87) * bVar136 | (bVar136 >= bVar87) * bVar87) == bVar87)
                    & bVar61 | bVar20;
      pbVar3[0xe] = -((byte)((bVar137 < bVar88) * bVar137 | (bVar137 >= bVar88) * bVar88) == bVar88)
                    & bVar62 | bVar21;
      pbVar3[0xf] = -((byte)((bVar138 < bVar89) * bVar138 | (bVar138 >= bVar89) * bVar89) == bVar89)
                    & bVar63 | bVar22;
      pbVar1 = (byte *)((long)plVar48 + uVar51 + 0x10);
      *pbVar1 = -((byte)((bVar123 < bVar90) * bVar123 | (bVar123 >= bVar90) * bVar90) == bVar90) &
                bVar113 | bVar23;
      pbVar1[1] = -((byte)((bVar124 < bVar93) * bVar124 | (bVar124 >= bVar93) * bVar93) == bVar93) &
                  bVar116 | bVar24;
      pbVar1[2] = -((byte)((bVar125 < bVar95) * bVar125 | (bVar125 >= bVar95) * bVar95) == bVar95) &
                  bVar117 | bVar25;
      pbVar1[3] = -((byte)((bVar126 < bVar97) * bVar126 | (bVar126 >= bVar97) * bVar97) == bVar97) &
                  bVar118 | bVar26;
      pbVar1[4] = -((byte)((bVar127 < bVar99) * bVar127 | (bVar127 >= bVar99) * bVar99) == bVar99) &
                  bVar119 | bVar27;
      pbVar1[5] = -((byte)((bVar128 < bVar101) * bVar128 | (bVar128 >= bVar101) * bVar101) ==
                   bVar101) & bVar120 | bVar28;
      pbVar1[6] = -((byte)((bVar129 < bVar103) * bVar129 | (bVar129 >= bVar103) * bVar103) ==
                   bVar103) & bVar121 | bVar29;
      pbVar1[7] = -((byte)((bVar130 < bVar104) * bVar130 | (bVar130 >= bVar104) * bVar104) ==
                   bVar104) & bVar122 | bVar30;
      pbVar1[8] = -((byte)((bVar131 < bVar105) * bVar131 | (bVar131 >= bVar105) * bVar105) ==
                   bVar105) & bVar56 | bVar31;
      pbVar1[9] = -((byte)((bVar132 < bVar106) * bVar132 | (bVar132 >= bVar106) * bVar106) ==
                   bVar106) & bVar57 | bVar32;
      pbVar1[10] = -((byte)((bVar133 < bVar107) * bVar133 | (bVar133 >= bVar107) * bVar107) ==
                    bVar107) & bVar58 | bVar33;
      pbVar1[0xb] = -((byte)((bVar134 < bVar108) * bVar134 | (bVar134 >= bVar108) * bVar108) ==
                     bVar108) & bVar59 | bVar34;
      pbVar1[0xc] = -((byte)((bVar135 < bVar109) * bVar135 | (bVar135 >= bVar109) * bVar109) ==
                     bVar109) & bVar60 | bVar35;
      pbVar1[0xd] = -((byte)((bVar136 < bVar110) * bVar136 | (bVar136 >= bVar110) * bVar110) ==
                     bVar110) & bVar61 | bVar36;
      pbVar1[0xe] = -((byte)((bVar137 < bVar111) * bVar137 | (bVar137 >= bVar111) * bVar111) ==
                     bVar111) & bVar62 | bVar37;
      pbVar1[0xf] = -((byte)((bVar138 < bVar112) * bVar138 | (bVar138 >= bVar112) * bVar112) ==
                     bVar112) & bVar63 | bVar38;
      uVar51 = uVar51 + 0x20;
    } while (uVar49 != uVar51);
    if (uVar53 != uVar49) {
      uVar51 = uVar49;
      if ((uVar53 & 0x18) != 0) goto LAB_005e56ba;
      goto LAB_005e5737;
    }
  }
  switch(uVar53) {
  case 3:
    if (*(char *)((long)plVar48 + 2) == 'w' && (short)*plVar48 == 0x6172) {
      *(undefined1 *)(param_1 + 1) = 0;
LAB_005e5932:
      *param_1 = 2;
      goto LAB_005e5939;
    }
    break;
  case 6:
    if (*(short *)((long)plVar48 + 4) == 0x696e && (int)*plVar48 == 0x696d6567) {
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_005e5932;
    }
    break;
  case 9:
    if ((char)plVar48[1] == 'c' && *plVar48 == 0x69706f7268746e61) {
      *(undefined1 *)(param_1 + 1) = 2;
      goto LAB_005e5932;
    }
    break;
  case 0xb:
    if (*(long *)((long)plVar48 + 3) == 0x746168632d69616e && *plVar48 == 0x632d69616e65706f) {
      *(undefined1 *)(param_1 + 1) = 4;
      goto LAB_005e5932;
    }
    break;
  case 0x10:
    auVar140[0] = -((char)*plVar48 == s_openai_responses_00155020[0]);
    auVar140[1] = -(*(char *)((long)plVar48 + 1) == s_openai_responses_00155020[1]);
    auVar140[2] = -(*(char *)((long)plVar48 + 2) == s_openai_responses_00155020[2]);
    auVar140[3] = -(*(char *)((long)plVar48 + 3) == s_openai_responses_00155020[3]);
    auVar140[4] = -(*(char *)((long)plVar48 + 4) == s_openai_responses_00155020[4]);
    auVar140[5] = -(*(char *)((long)plVar48 + 5) == s_openai_responses_00155020[5]);
    auVar140[6] = -(*(char *)((long)plVar48 + 6) == s_openai_responses_00155020[6]);
    auVar140[7] = -(*(char *)((long)plVar48 + 7) == s_openai_responses_00155020[7]);
    auVar140[8] = -((char)plVar48[1] == s_openai_responses_00155020[8]);
    auVar140[9] = -(*(char *)((long)plVar48 + 9) == s_openai_responses_00155020[9]);
    auVar140[10] = -(*(char *)((long)plVar48 + 10) == s_openai_responses_00155020[10]);
    auVar140[0xb] = -(*(char *)((long)plVar48 + 0xb) == s_openai_responses_00155020[0xb]);
    auVar140[0xc] = -(*(char *)((long)plVar48 + 0xc) == s_openai_responses_00155020[0xc]);
    auVar140[0xd] = -(*(char *)((long)plVar48 + 0xd) == s_openai_responses_00155020[0xd]);
    auVar140[0xe] = -(*(char *)((long)plVar48 + 0xe) == s_openai_responses_00155020[0xe]);
    auVar140[0xf] = -(*(char *)((long)plVar48 + 0xf) == s_openai_responses_00155020[0xf]);
    if ((ushort)((ushort)(SUB161(auVar140 >> 7,0) & 1) |
                 (ushort)(SUB161(auVar140 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar140 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar140 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar140 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar140 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar140 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar140 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar140 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar140 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar140 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar140 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar140 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar140 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar140 >> 0x77,0) & 1) << 0xe |
                (ushort)(auVar140[0xf] >> 7) << 0xf) == 0xffff) {
      *(undefined1 *)(param_1 + 1) = 3;
      goto LAB_005e5932;
    }
  }
  local_128 = &local_c8;
  puStack_120 = &LAB_0062ad60;
                    /* try { // try from 005e583f to 005e5876 has its CatchHandler @ 005e5978 */
  local_c8 = plVar48;
  local_c0 = uVar53;
  FUN_00651c70(local_a0,&DAT_00168f39,&local_128);
  FUN_0021b680(&local_128,400,&DAT_00175119,0x15,local_a0);
  uStack_cc = CONCAT31(uStack_cc._1_3_,7);
  uStack_ce = 0;
  local_b0 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x1a);
  uVar4 = _UNK_00175111;
  if (local_b0 == (undefined8 *)0x0) {
                    /* try { // try from 005e5953 to 005e5961 has its CatchHandler @ 005e5966 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x1a);
  }
  *(ulong *)((long)local_b0 + 10) = CONCAT26(_UNK_0017510f,_DAT_00175109);
  *(undefined8 *)((long)local_b0 + 0x12) = uVar4;
  uVar4 = CONCAT62(_DAT_00175109,_UNK_00175107);
  *local_b0 = _DAT_001750ff;
  local_b0[1] = uVar4;
  local_b8 = 0x1a;
  local_a8 = 0x1a;
                    /* try { // try from 005e58c8 to 005e58dc has its CatchHandler @ 005e5964 */
  FUN_004ac570(&local_88,&local_128,&local_b8);
  param_1[10] = local_38;
  param_1[0xb] = lStack_30;
  param_1[8] = local_48;
  param_1[9] = lStack_40;
  param_1[6] = local_58;
  param_1[7] = lStack_50;
  param_1[4] = local_68;
  param_1[5] = lStack_60;
  param_1[2] = local_78;
  param_1[3] = lStack_70;
  *param_1 = local_88;
  param_1[1] = lStack_80;
LAB_005e5939:
  (*(code *)PTR_free_00713af8)(plVar48);
  return;
}

