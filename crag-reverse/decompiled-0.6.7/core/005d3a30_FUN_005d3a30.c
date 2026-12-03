// FUN_005d3a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_005d3a30(long param_1,ulong param_2,long param_3)

{
  char *pcVar1;
  byte *pbVar2;
  undefined8 uVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  char *pcVar7;
  ushort uVar8;
  byte *pbVar9;
  char *pcVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong extraout_RDX;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar28 [16];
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
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  undefined1 auVar49 [16];
  undefined1 auVar48 [16];
  byte bVar56;
  char cVar61;
  byte bVar60;
  char cVar63;
  byte bVar62;
  char cVar65;
  byte bVar64;
  char cVar67;
  byte bVar66;
  char cVar69;
  byte bVar68;
  char cVar71;
  byte bVar70;
  byte bVar72;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  byte bVar73;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  byte *local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined1 local_60;
  byte local_58;
  char cStack_57;
  ulong local_50;
  int local_48 [2];
  long local_40;
  byte *local_38;
  
  uVar11 = *(ulong *)(param_1 + 0x28);
  if (uVar11 != 0) {
    local_50 = param_2;
    uVar8 = FUN_00290710(param_1,&DAT_0015e200);
    uVar5 = *(ushort *)(param_1 + 0x58);
    uVar13 = (ulong)(uVar8 & uVar5);
    uVar18 = *(ulong *)(param_1 + 0x50);
    lVar20 = *(long *)(param_1 + 0x20);
    uVar19 = *(ulong *)(param_1 + 0x48);
    uVar16 = 0;
    do {
      do {
        uVar15 = uVar13;
        uVar13 = 0;
      } while (uVar18 <= uVar15);
      uVar13 = (ulong)*(ushort *)(uVar19 + uVar15 * 4);
      if (uVar13 == 0xffff) {
LAB_005d3bc3:
        param_2 = local_50;
        goto LAB_005d3bd6;
      }
      uVar6 = *(ushort *)(uVar19 + 2 + uVar15 * 4);
      if (((int)uVar15 - (uint)(uVar6 & uVar5) & (uint)uVar5) < uVar16) goto LAB_005d3bc3;
      if (uVar6 == uVar8) {
        if (uVar11 <= uVar13) goto LAB_005d435d;
        if ((*(long *)(lVar20 + 0x40 + uVar13 * 0x68) == 0) &&
           (*(char *)(uVar13 * 0x68 + lVar20 + 0x48) == '\x10')) goto code_r0x005d3b00;
      }
      uVar16 = uVar16 + 1;
      uVar13 = uVar15 + 1;
    } while( true );
  }
  lVar20 = *(long *)(param_1 + 0x20);
LAB_005d3bd6:
  FUN_00313700(&local_98,&DAT_00174d42,9);
  if ((char)local_98 != '\0') {
    if (uVar11 <= local_88) goto LAB_005d436c;
    pcVar7 = *(char **)(lVar20 + 0x20 + local_88 * 0x68);
    uVar18 = *(ulong *)(lVar20 + 0x28 + local_88 * 0x68);
    if (uVar18 == 0) {
      uVar18 = 0;
    }
    else {
      if (uVar18 < 8) {
        bVar21 = false;
        pcVar10 = pcVar7;
LAB_005d3d6c:
        do {
          cVar4 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          bVar21 = (bool)(bVar21 | (cVar4 != '\t' && (byte)(cVar4 + 0x81U) < 0xa1));
        } while (pcVar10 != pcVar7 + uVar18);
      }
      else if (uVar18 < 0x20) {
        uVar19 = 0;
        uVar12 = 0;
LAB_005d3cf1:
        uVar13 = uVar18 & 0xfffffffffffffff8;
        pcVar10 = pcVar7 + uVar13;
        auVar22 = ZEXT416(uVar12);
        auVar24._8_4_ = 0xffffffff;
        auVar24._0_8_ = 0xffffffffffffffff;
        auVar24._12_4_ = 0xffffffff;
        do {
          uVar3 = *(undefined8 *)(pcVar7 + uVar19);
          bVar56 = (char)uVar3 + DAT_00154b30;
          cVar61 = (char)((ulong)uVar3 >> 8);
          bVar60 = cVar61 + DAT_00154b30._1_1_;
          cVar63 = (char)((ulong)uVar3 >> 0x10);
          bVar62 = cVar63 + DAT_00154b30._2_1_;
          cVar65 = (char)((ulong)uVar3 >> 0x18);
          bVar64 = cVar65 + DAT_00154b30._3_1_;
          cVar67 = (char)((ulong)uVar3 >> 0x20);
          bVar66 = cVar67 + DAT_00154b30._4_1_;
          cVar69 = (char)((ulong)uVar3 >> 0x28);
          bVar68 = cVar69 + DAT_00154b30._5_1_;
          cVar71 = (char)((ulong)uVar3 >> 0x30);
          cVar4 = (char)((ulong)uVar3 >> 0x38);
          bVar70 = cVar71 + DAT_00154b30._6_1_;
          bVar72 = cVar4 + DAT_00154b30._7_1_;
          bVar73 = DAT_00154b30._8_1_;
          bVar80 = DAT_00154b30._9_1_;
          bVar81 = DAT_00154b30._10_1_;
          bVar82 = DAT_00154b30._11_1_;
          bVar83 = DAT_00154b30._12_1_;
          bVar84 = DAT_00154b30._13_1_;
          bVar85 = DAT_00154b30._14_1_;
          bVar86 = DAT_00154b30._15_1_;
          auVar75[0] = -((byte)((bVar56 < DAT_00154320) * DAT_00154320 |
                               (bVar56 >= DAT_00154320) * bVar56) == bVar56);
          auVar75[1] = -((byte)((bVar60 < UNK_00154321) * UNK_00154321 |
                               (bVar60 >= UNK_00154321) * bVar60) == bVar60);
          auVar75[2] = -((byte)((bVar62 < UNK_00154322) * UNK_00154322 |
                               (bVar62 >= UNK_00154322) * bVar62) == bVar62);
          auVar75[3] = -((byte)((bVar64 < UNK_00154323) * UNK_00154323 |
                               (bVar64 >= UNK_00154323) * bVar64) == bVar64);
          auVar75[4] = -((byte)((bVar66 < UNK_00154324) * UNK_00154324 |
                               (bVar66 >= UNK_00154324) * bVar66) == bVar66);
          auVar75[5] = -((byte)((bVar68 < UNK_00154325) * UNK_00154325 |
                               (bVar68 >= UNK_00154325) * bVar68) == bVar68);
          auVar75[6] = -((byte)((bVar70 < UNK_00154326) * UNK_00154326 |
                               (bVar70 >= UNK_00154326) * bVar70) == bVar70);
          auVar75[7] = -((byte)((bVar72 < UNK_00154327) * UNK_00154327 |
                               (bVar72 >= UNK_00154327) * bVar72) == bVar72);
          auVar75[8] = -((byte)((bVar73 < UNK_00154328) * UNK_00154328 |
                               (bVar73 >= UNK_00154328) * bVar73) == bVar73);
          auVar75[9] = -((byte)((bVar80 < UNK_00154329) * UNK_00154329 |
                               (bVar80 >= UNK_00154329) * bVar80) == bVar80);
          auVar75[10] = -((byte)((bVar81 < UNK_0015432a) * UNK_0015432a |
                                (bVar81 >= UNK_0015432a) * bVar81) == bVar81);
          auVar75[0xb] = -((byte)((bVar82 < UNK_0015432b) * UNK_0015432b |
                                 (bVar82 >= UNK_0015432b) * bVar82) == bVar82);
          auVar75[0xc] = -((byte)((bVar83 < UNK_0015432c) * UNK_0015432c |
                                 (bVar83 >= UNK_0015432c) * bVar83) == bVar83);
          auVar75[0xd] = -((byte)((bVar84 < UNK_0015432d) * UNK_0015432d |
                                 (bVar84 >= UNK_0015432d) * bVar84) == bVar84);
          auVar75[0xe] = -((byte)((bVar85 < UNK_0015432e) * UNK_0015432e |
                                 (bVar85 >= UNK_0015432e) * bVar85) == bVar85);
          auVar75[0xf] = -((byte)((bVar86 < UNK_0015432f) * UNK_0015432f |
                                 (bVar86 >= UNK_0015432f) * bVar86) == bVar86);
          auVar27[0] = -((char)uVar3 == s__001558f0[0]);
          auVar27[1] = -(cVar61 == s__001558f0[1]);
          auVar27[2] = -(cVar63 == s__001558f0[2]);
          auVar27[3] = -(cVar65 == s__001558f0[3]);
          auVar27[4] = -(cVar67 == s__001558f0[4]);
          auVar27[5] = -(cVar69 == s__001558f0[5]);
          auVar27[6] = -(cVar71 == s__001558f0[6]);
          auVar27[7] = -(cVar4 == s__001558f0[7]);
          auVar27[8] = -(s__001558f0[8] == '\0');
          auVar27[9] = -(s__001558f0[9] == '\0');
          auVar27[10] = -(s__001558f0[10] == '\0');
          auVar27[0xb] = -(s__001558f0[0xb] == '\0');
          auVar27[0xc] = -(UNK_001558fc == '\0');
          auVar27[0xd] = -(UNK_001558fd == '\0');
          auVar27[0xe] = -(UNK_001558fe == '\0');
          auVar27[0xf] = -(UNK_001558ff == '\0');
          auVar27 = auVar27 | auVar75;
          auVar35._0_14_ = auVar27._0_14_;
          auVar35[0xe] = auVar27[7];
          auVar35[0xf] = auVar27[7];
          auVar34._14_2_ = auVar35._14_2_;
          auVar34._0_13_ = auVar27._0_13_;
          auVar34[0xd] = auVar27[6];
          auVar33._13_3_ = auVar34._13_3_;
          auVar33._0_12_ = auVar27._0_12_;
          auVar33[0xc] = auVar27[6];
          auVar32._12_4_ = auVar33._12_4_;
          auVar32._0_11_ = auVar27._0_11_;
          auVar32[0xb] = auVar27[5];
          auVar31._11_5_ = auVar32._11_5_;
          auVar31._0_10_ = auVar27._0_10_;
          auVar31[10] = auVar27[5];
          auVar30._10_6_ = auVar31._10_6_;
          auVar30._0_9_ = auVar27._0_9_;
          auVar30[9] = auVar27[4];
          auVar29._9_7_ = auVar30._9_7_;
          auVar29._0_8_ = auVar27._0_8_;
          auVar29[8] = auVar27[4];
          auVar28._8_8_ = auVar29._8_8_;
          auVar28[7] = auVar27[3];
          auVar28[6] = auVar27[3];
          auVar28[5] = auVar27[2];
          auVar28[4] = auVar27[2];
          auVar28[3] = auVar27[1];
          auVar28[2] = auVar27[1];
          auVar28[0] = auVar27[0];
          auVar28[1] = auVar28[0];
          auVar22 = auVar22 | auVar28 ^ auVar24;
          uVar19 = uVar19 + 8;
        } while (uVar13 != uVar19);
        auVar22 = psllw(auVar22,7);
        bVar21 = (((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                     (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x37,0) & 1) != 0)
                   || (SUB161(auVar22 >> 0x47,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0)
                 || (SUB161(auVar22 >> 0x67,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0;
        if (uVar18 != uVar13) goto LAB_005d3d6c;
      }
      else {
        uVar19 = uVar18 & 0xffffffffffffffe0;
        auVar22 = (undefined1  [16])0x0;
        uVar13 = 0;
        auVar23 = (undefined1  [16])0x0;
        do {
          pcVar10 = pcVar7 + uVar13;
          pcVar1 = pcVar7 + uVar13 + 0x10;
          bVar73 = *pcVar10 + DAT_00153ce0;
          bVar80 = pcVar10[1] + DAT_00153ce0._1_1_;
          bVar81 = pcVar10[2] + DAT_00153ce0._2_1_;
          bVar82 = pcVar10[3] + DAT_00153ce0._3_1_;
          bVar83 = pcVar10[4] + DAT_00153ce0._4_1_;
          bVar84 = pcVar10[5] + DAT_00153ce0._5_1_;
          bVar85 = pcVar10[6] + DAT_00153ce0._6_1_;
          bVar86 = pcVar10[7] + DAT_00153ce0._7_1_;
          bVar56 = pcVar10[8] + DAT_00153ce0._8_1_;
          bVar60 = pcVar10[9] + DAT_00153ce0._9_1_;
          bVar62 = pcVar10[10] + DAT_00153ce0._10_1_;
          bVar64 = pcVar10[0xb] + DAT_00153ce0._11_1_;
          bVar66 = pcVar10[0xc] + DAT_00153ce0._12_1_;
          bVar68 = pcVar10[0xd] + DAT_00153ce0._13_1_;
          bVar70 = pcVar10[0xe] + DAT_00153ce0._14_1_;
          bVar72 = pcVar10[0xf] + DAT_00153ce0._15_1_;
          bVar87 = *pcVar1 + DAT_00153ce0;
          bVar88 = pcVar1[1] + DAT_00153ce0._1_1_;
          bVar89 = pcVar1[2] + DAT_00153ce0._2_1_;
          bVar90 = pcVar1[3] + DAT_00153ce0._3_1_;
          bVar91 = pcVar1[4] + DAT_00153ce0._4_1_;
          bVar92 = pcVar1[5] + DAT_00153ce0._5_1_;
          bVar93 = pcVar1[6] + DAT_00153ce0._6_1_;
          bVar94 = pcVar1[7] + DAT_00153ce0._7_1_;
          bVar95 = pcVar1[8] + DAT_00153ce0._8_1_;
          bVar96 = pcVar1[9] + DAT_00153ce0._9_1_;
          bVar97 = pcVar1[10] + DAT_00153ce0._10_1_;
          bVar98 = pcVar1[0xb] + DAT_00153ce0._11_1_;
          bVar99 = pcVar1[0xc] + DAT_00153ce0._12_1_;
          bVar100 = pcVar1[0xd] + DAT_00153ce0._13_1_;
          bVar101 = pcVar1[0xe] + DAT_00153ce0._14_1_;
          bVar102 = pcVar1[0xf] + DAT_00153ce0._15_1_;
          auVar103[0] = -((byte)((DAT_00153950 < bVar73) * DAT_00153950 |
                                (DAT_00153950 >= bVar73) * bVar73) == bVar73);
          auVar103[1] = -((byte)((UNK_00153951 < bVar80) * UNK_00153951 |
                                (UNK_00153951 >= bVar80) * bVar80) == bVar80);
          auVar103[2] = -((byte)((UNK_00153952 < bVar81) * UNK_00153952 |
                                (UNK_00153952 >= bVar81) * bVar81) == bVar81);
          auVar103[3] = -((byte)((UNK_00153953 < bVar82) * UNK_00153953 |
                                (UNK_00153953 >= bVar82) * bVar82) == bVar82);
          auVar103[4] = -((byte)((UNK_00153954 < bVar83) * UNK_00153954 |
                                (UNK_00153954 >= bVar83) * bVar83) == bVar83);
          auVar103[5] = -((byte)((UNK_00153955 < bVar84) * UNK_00153955 |
                                (UNK_00153955 >= bVar84) * bVar84) == bVar84);
          auVar103[6] = -((byte)((UNK_00153956 < bVar85) * UNK_00153956 |
                                (UNK_00153956 >= bVar85) * bVar85) == bVar85);
          auVar103[7] = -((byte)((UNK_00153957 < bVar86) * UNK_00153957 |
                                (UNK_00153957 >= bVar86) * bVar86) == bVar86);
          auVar103[8] = -((byte)((UNK_00153958 < bVar56) * UNK_00153958 |
                                (UNK_00153958 >= bVar56) * bVar56) == bVar56);
          auVar103[9] = -((byte)((UNK_00153959 < bVar60) * UNK_00153959 |
                                (UNK_00153959 >= bVar60) * bVar60) == bVar60);
          auVar103[10] = -((byte)((UNK_0015395a < bVar62) * UNK_0015395a |
                                 (UNK_0015395a >= bVar62) * bVar62) == bVar62);
          auVar103[0xb] =
               -((byte)((UNK_0015395b < bVar64) * UNK_0015395b | (UNK_0015395b >= bVar64) * bVar64)
                == bVar64);
          auVar103[0xc] =
               -((byte)((UNK_0015395c < bVar66) * UNK_0015395c | (UNK_0015395c >= bVar66) * bVar66)
                == bVar66);
          auVar103[0xd] =
               -((byte)((UNK_0015395d < bVar68) * UNK_0015395d | (UNK_0015395d >= bVar68) * bVar68)
                == bVar68);
          auVar103[0xe] =
               -((byte)((UNK_0015395e < bVar70) * UNK_0015395e | (UNK_0015395e >= bVar70) * bVar70)
                == bVar70);
          auVar103[0xf] =
               -((byte)((UNK_0015395f < bVar72) * UNK_0015395f | (UNK_0015395f >= bVar72) * bVar72)
                == bVar72);
          auVar74[0] = -((byte)((DAT_00153950 < bVar87) * DAT_00153950 |
                               (DAT_00153950 >= bVar87) * bVar87) == bVar87);
          auVar74[1] = -((byte)((UNK_00153951 < bVar88) * UNK_00153951 |
                               (UNK_00153951 >= bVar88) * bVar88) == bVar88);
          auVar74[2] = -((byte)((UNK_00153952 < bVar89) * UNK_00153952 |
                               (UNK_00153952 >= bVar89) * bVar89) == bVar89);
          auVar74[3] = -((byte)((UNK_00153953 < bVar90) * UNK_00153953 |
                               (UNK_00153953 >= bVar90) * bVar90) == bVar90);
          auVar74[4] = -((byte)((UNK_00153954 < bVar91) * UNK_00153954 |
                               (UNK_00153954 >= bVar91) * bVar91) == bVar91);
          auVar74[5] = -((byte)((UNK_00153955 < bVar92) * UNK_00153955 |
                               (UNK_00153955 >= bVar92) * bVar92) == bVar92);
          auVar74[6] = -((byte)((UNK_00153956 < bVar93) * UNK_00153956 |
                               (UNK_00153956 >= bVar93) * bVar93) == bVar93);
          auVar74[7] = -((byte)((UNK_00153957 < bVar94) * UNK_00153957 |
                               (UNK_00153957 >= bVar94) * bVar94) == bVar94);
          auVar74[8] = -((byte)((UNK_00153958 < bVar95) * UNK_00153958 |
                               (UNK_00153958 >= bVar95) * bVar95) == bVar95);
          auVar74[9] = -((byte)((UNK_00153959 < bVar96) * UNK_00153959 |
                               (UNK_00153959 >= bVar96) * bVar96) == bVar96);
          auVar74[10] = -((byte)((UNK_0015395a < bVar97) * UNK_0015395a |
                                (UNK_0015395a >= bVar97) * bVar97) == bVar97);
          auVar74[0xb] = -((byte)((UNK_0015395b < bVar98) * UNK_0015395b |
                                 (UNK_0015395b >= bVar98) * bVar98) == bVar98);
          auVar74[0xc] = -((byte)((UNK_0015395c < bVar99) * UNK_0015395c |
                                 (UNK_0015395c >= bVar99) * bVar99) == bVar99);
          auVar74[0xd] = -((byte)((UNK_0015395d < bVar100) * UNK_0015395d |
                                 (UNK_0015395d >= bVar100) * bVar100) == bVar100);
          auVar74[0xe] = -((byte)((UNK_0015395e < bVar101) * UNK_0015395e |
                                 (UNK_0015395e >= bVar101) * bVar101) == bVar101);
          auVar74[0xf] = -((byte)((UNK_0015395f < bVar102) * UNK_0015395f |
                                 (UNK_0015395f >= bVar102) * bVar102) == bVar102);
          auVar26[0] = -(*pcVar10 == s_ind_conversationtrol_00154680[0]);
          auVar26[1] = -(pcVar10[1] == s_ind_conversationtrol_00154680[1]);
          auVar26[2] = -(pcVar10[2] == s_ind_conversationtrol_00154680[2]);
          auVar26[3] = -(pcVar10[3] == s_ind_conversationtrol_00154680[3]);
          auVar26[4] = -(pcVar10[4] == s_ind_conversationtrol_00154680[4]);
          auVar26[5] = -(pcVar10[5] == s_ind_conversationtrol_00154680[5]);
          auVar26[6] = -(pcVar10[6] == s_ind_conversationtrol_00154680[6]);
          auVar26[7] = -(pcVar10[7] == s_ind_conversationtrol_00154680[7]);
          auVar26[8] = -(pcVar10[8] == s_ind_conversationtrol_00154680[8]);
          auVar26[9] = -(pcVar10[9] == s_ind_conversationtrol_00154680[9]);
          auVar26[10] = -(pcVar10[10] == s_ind_conversationtrol_00154680[10]);
          auVar26[0xb] = -(pcVar10[0xb] == s_ind_conversationtrol_00154680[0xb]);
          auVar26[0xc] = -(pcVar10[0xc] == s_ind_conversationtrol_00154680[0xc]);
          auVar26[0xd] = -(pcVar10[0xd] == s_ind_conversationtrol_00154680[0xd]);
          auVar26[0xe] = -(pcVar10[0xe] == s_ind_conversationtrol_00154680[0xe]);
          auVar26[0xf] = -(pcVar10[0xf] == s_ind_conversationtrol_00154680[0xf]);
          auVar23 = auVar23 | ~auVar26 & auVar103;
          auVar57[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
          auVar57[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
          auVar57[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
          auVar57[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
          auVar57[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
          auVar57[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
          auVar57[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
          auVar57[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
          auVar57[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
          auVar57[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
          auVar57[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
          auVar57[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
          auVar57[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
          auVar57[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
          auVar57[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
          auVar57[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
          auVar22 = auVar22 | ~auVar57 & auVar74;
          uVar13 = uVar13 + 0x20;
        } while (uVar19 != uVar13);
        auVar22 = psllw(auVar22 | auVar23,7);
        bVar21 = (((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 ||
                              (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                             (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar22 >> 0x1f,0) & 1) != 0) ||
                           (SUB161(auVar22 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar22 >> 0x2f,0) & 1) != 0) ||
                         (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                        (SUB161(auVar22 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar22 >> 0x47,0) & 1) != 0) || (SUB161(auVar22 >> 0x4f,0) & 1) != 0
                      ) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
                    (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0)
                  || (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0)
                 || auVar22[0xf] < '\0';
        uVar12 = (uint)bVar21;
        if (uVar18 != uVar19) {
          if ((uVar18 & 0x18) == 0) {
            pcVar10 = pcVar7 + uVar19;
            goto LAB_005d3d6c;
          }
          goto LAB_005d3cf1;
        }
      }
      if (bVar21) goto LAB_005d3dae;
    }
    auVar22 = FUN_00212ad0(pcVar7,uVar18);
    if ((auVar22._0_8_ != (byte *)0x0) && (auVar22._8_8_ != 0)) {
      return auVar22._0_8_;
    }
  }
LAB_005d3dae:
  FUN_00313700(&local_98,&DAT_00174d4b,0xe);
  if ((char)local_98 == '\0') goto LAB_005d3f8e;
  if (uVar11 <= local_88) {
LAB_005d436c:
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(local_88,uVar11,&PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
  }
  pcVar7 = *(char **)(lVar20 + 0x20 + local_88 * 0x68);
  uVar11 = *(ulong *)(lVar20 + 0x28 + local_88 * 0x68);
  if (uVar11 == 0) {
    uVar11 = 0;
  }
  else {
    if (uVar11 < 8) {
      bVar21 = false;
      pcVar10 = pcVar7;
LAB_005d3f4c:
      do {
        cVar4 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        bVar21 = (bool)(bVar21 | (cVar4 != '\t' && (byte)(cVar4 + 0x81U) < 0xa1));
      } while (pcVar10 != pcVar7 + uVar11);
    }
    else if (uVar11 < 0x20) {
      uVar18 = 0;
      uVar12 = 0;
LAB_005d3ed1:
      uVar19 = uVar11 & 0xfffffffffffffff8;
      pcVar10 = pcVar7 + uVar19;
      auVar22 = ZEXT416(uVar12);
      auVar25._8_4_ = 0xffffffff;
      auVar25._0_8_ = 0xffffffffffffffff;
      auVar25._12_4_ = 0xffffffff;
      do {
        uVar3 = *(undefined8 *)(pcVar7 + uVar18);
        bVar56 = (char)uVar3 + DAT_00154b30;
        cVar61 = (char)((ulong)uVar3 >> 8);
        bVar60 = cVar61 + DAT_00154b30._1_1_;
        cVar63 = (char)((ulong)uVar3 >> 0x10);
        bVar62 = cVar63 + DAT_00154b30._2_1_;
        cVar65 = (char)((ulong)uVar3 >> 0x18);
        bVar64 = cVar65 + DAT_00154b30._3_1_;
        cVar67 = (char)((ulong)uVar3 >> 0x20);
        bVar66 = cVar67 + DAT_00154b30._4_1_;
        cVar69 = (char)((ulong)uVar3 >> 0x28);
        bVar68 = cVar69 + DAT_00154b30._5_1_;
        cVar71 = (char)((ulong)uVar3 >> 0x30);
        cVar4 = (char)((ulong)uVar3 >> 0x38);
        bVar70 = cVar71 + DAT_00154b30._6_1_;
        bVar72 = cVar4 + DAT_00154b30._7_1_;
        bVar73 = DAT_00154b30._8_1_;
        bVar80 = DAT_00154b30._9_1_;
        bVar81 = DAT_00154b30._10_1_;
        bVar82 = DAT_00154b30._11_1_;
        bVar83 = DAT_00154b30._12_1_;
        bVar84 = DAT_00154b30._13_1_;
        bVar85 = DAT_00154b30._14_1_;
        bVar86 = DAT_00154b30._15_1_;
        auVar77[0] = -((byte)((bVar56 < DAT_00154320) * DAT_00154320 |
                             (bVar56 >= DAT_00154320) * bVar56) == bVar56);
        auVar77[1] = -((byte)((bVar60 < UNK_00154321) * UNK_00154321 |
                             (bVar60 >= UNK_00154321) * bVar60) == bVar60);
        auVar77[2] = -((byte)((bVar62 < UNK_00154322) * UNK_00154322 |
                             (bVar62 >= UNK_00154322) * bVar62) == bVar62);
        auVar77[3] = -((byte)((bVar64 < UNK_00154323) * UNK_00154323 |
                             (bVar64 >= UNK_00154323) * bVar64) == bVar64);
        auVar77[4] = -((byte)((bVar66 < UNK_00154324) * UNK_00154324 |
                             (bVar66 >= UNK_00154324) * bVar66) == bVar66);
        auVar77[5] = -((byte)((bVar68 < UNK_00154325) * UNK_00154325 |
                             (bVar68 >= UNK_00154325) * bVar68) == bVar68);
        auVar77[6] = -((byte)((bVar70 < UNK_00154326) * UNK_00154326 |
                             (bVar70 >= UNK_00154326) * bVar70) == bVar70);
        auVar77[7] = -((byte)((bVar72 < UNK_00154327) * UNK_00154327 |
                             (bVar72 >= UNK_00154327) * bVar72) == bVar72);
        auVar77[8] = -((byte)((bVar73 < UNK_00154328) * UNK_00154328 |
                             (bVar73 >= UNK_00154328) * bVar73) == bVar73);
        auVar77[9] = -((byte)((bVar80 < UNK_00154329) * UNK_00154329 |
                             (bVar80 >= UNK_00154329) * bVar80) == bVar80);
        auVar77[10] = -((byte)((bVar81 < UNK_0015432a) * UNK_0015432a |
                              (bVar81 >= UNK_0015432a) * bVar81) == bVar81);
        auVar77[0xb] = -((byte)((bVar82 < UNK_0015432b) * UNK_0015432b |
                               (bVar82 >= UNK_0015432b) * bVar82) == bVar82);
        auVar77[0xc] = -((byte)((bVar83 < UNK_0015432c) * UNK_0015432c |
                               (bVar83 >= UNK_0015432c) * bVar83) == bVar83);
        auVar77[0xd] = -((byte)((bVar84 < UNK_0015432d) * UNK_0015432d |
                               (bVar84 >= UNK_0015432d) * bVar84) == bVar84);
        auVar77[0xe] = -((byte)((bVar85 < UNK_0015432e) * UNK_0015432e |
                               (bVar85 >= UNK_0015432e) * bVar85) == bVar85);
        auVar77[0xf] = -((byte)((bVar86 < UNK_0015432f) * UNK_0015432f |
                               (bVar86 >= UNK_0015432f) * bVar86) == bVar86);
        auVar37[0] = -((char)uVar3 == s__001558f0[0]);
        auVar37[1] = -(cVar61 == s__001558f0[1]);
        auVar37[2] = -(cVar63 == s__001558f0[2]);
        auVar37[3] = -(cVar65 == s__001558f0[3]);
        auVar37[4] = -(cVar67 == s__001558f0[4]);
        auVar37[5] = -(cVar69 == s__001558f0[5]);
        auVar37[6] = -(cVar71 == s__001558f0[6]);
        auVar37[7] = -(cVar4 == s__001558f0[7]);
        auVar37[8] = -(s__001558f0[8] == '\0');
        auVar37[9] = -(s__001558f0[9] == '\0');
        auVar37[10] = -(s__001558f0[10] == '\0');
        auVar37[0xb] = -(s__001558f0[0xb] == '\0');
        auVar37[0xc] = -(UNK_001558fc == '\0');
        auVar37[0xd] = -(UNK_001558fd == '\0');
        auVar37[0xe] = -(UNK_001558fe == '\0');
        auVar37[0xf] = -(UNK_001558ff == '\0');
        auVar37 = auVar37 | auVar77;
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
        auVar22 = auVar22 | auVar38 ^ auVar25;
        uVar18 = uVar18 + 8;
      } while (uVar19 != uVar18);
      auVar22 = psllw(auVar22,7);
      bVar21 = (((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                   (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x47,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x67,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0;
      if (uVar11 != uVar19) goto LAB_005d3f4c;
    }
    else {
      uVar18 = uVar11 & 0xffffffffffffffe0;
      auVar22 = (undefined1  [16])0x0;
      uVar19 = 0;
      auVar23 = (undefined1  [16])0x0;
      do {
        pcVar10 = pcVar7 + uVar19;
        pcVar1 = pcVar7 + uVar19 + 0x10;
        bVar73 = *pcVar10 + DAT_00153ce0;
        bVar80 = pcVar10[1] + DAT_00153ce0._1_1_;
        bVar81 = pcVar10[2] + DAT_00153ce0._2_1_;
        bVar82 = pcVar10[3] + DAT_00153ce0._3_1_;
        bVar83 = pcVar10[4] + DAT_00153ce0._4_1_;
        bVar84 = pcVar10[5] + DAT_00153ce0._5_1_;
        bVar85 = pcVar10[6] + DAT_00153ce0._6_1_;
        bVar86 = pcVar10[7] + DAT_00153ce0._7_1_;
        bVar56 = pcVar10[8] + DAT_00153ce0._8_1_;
        bVar60 = pcVar10[9] + DAT_00153ce0._9_1_;
        bVar62 = pcVar10[10] + DAT_00153ce0._10_1_;
        bVar64 = pcVar10[0xb] + DAT_00153ce0._11_1_;
        bVar66 = pcVar10[0xc] + DAT_00153ce0._12_1_;
        bVar68 = pcVar10[0xd] + DAT_00153ce0._13_1_;
        bVar70 = pcVar10[0xe] + DAT_00153ce0._14_1_;
        bVar72 = pcVar10[0xf] + DAT_00153ce0._15_1_;
        bVar87 = *pcVar1 + DAT_00153ce0;
        bVar88 = pcVar1[1] + DAT_00153ce0._1_1_;
        bVar89 = pcVar1[2] + DAT_00153ce0._2_1_;
        bVar90 = pcVar1[3] + DAT_00153ce0._3_1_;
        bVar91 = pcVar1[4] + DAT_00153ce0._4_1_;
        bVar92 = pcVar1[5] + DAT_00153ce0._5_1_;
        bVar93 = pcVar1[6] + DAT_00153ce0._6_1_;
        bVar94 = pcVar1[7] + DAT_00153ce0._7_1_;
        bVar95 = pcVar1[8] + DAT_00153ce0._8_1_;
        bVar96 = pcVar1[9] + DAT_00153ce0._9_1_;
        bVar97 = pcVar1[10] + DAT_00153ce0._10_1_;
        bVar98 = pcVar1[0xb] + DAT_00153ce0._11_1_;
        bVar99 = pcVar1[0xc] + DAT_00153ce0._12_1_;
        bVar100 = pcVar1[0xd] + DAT_00153ce0._13_1_;
        bVar101 = pcVar1[0xe] + DAT_00153ce0._14_1_;
        bVar102 = pcVar1[0xf] + DAT_00153ce0._15_1_;
        auVar104[0] = -((byte)((DAT_00153950 < bVar73) * DAT_00153950 |
                              (DAT_00153950 >= bVar73) * bVar73) == bVar73);
        auVar104[1] = -((byte)((UNK_00153951 < bVar80) * UNK_00153951 |
                              (UNK_00153951 >= bVar80) * bVar80) == bVar80);
        auVar104[2] = -((byte)((UNK_00153952 < bVar81) * UNK_00153952 |
                              (UNK_00153952 >= bVar81) * bVar81) == bVar81);
        auVar104[3] = -((byte)((UNK_00153953 < bVar82) * UNK_00153953 |
                              (UNK_00153953 >= bVar82) * bVar82) == bVar82);
        auVar104[4] = -((byte)((UNK_00153954 < bVar83) * UNK_00153954 |
                              (UNK_00153954 >= bVar83) * bVar83) == bVar83);
        auVar104[5] = -((byte)((UNK_00153955 < bVar84) * UNK_00153955 |
                              (UNK_00153955 >= bVar84) * bVar84) == bVar84);
        auVar104[6] = -((byte)((UNK_00153956 < bVar85) * UNK_00153956 |
                              (UNK_00153956 >= bVar85) * bVar85) == bVar85);
        auVar104[7] = -((byte)((UNK_00153957 < bVar86) * UNK_00153957 |
                              (UNK_00153957 >= bVar86) * bVar86) == bVar86);
        auVar104[8] = -((byte)((UNK_00153958 < bVar56) * UNK_00153958 |
                              (UNK_00153958 >= bVar56) * bVar56) == bVar56);
        auVar104[9] = -((byte)((UNK_00153959 < bVar60) * UNK_00153959 |
                              (UNK_00153959 >= bVar60) * bVar60) == bVar60);
        auVar104[10] = -((byte)((UNK_0015395a < bVar62) * UNK_0015395a |
                               (UNK_0015395a >= bVar62) * bVar62) == bVar62);
        auVar104[0xb] =
             -((byte)((UNK_0015395b < bVar64) * UNK_0015395b | (UNK_0015395b >= bVar64) * bVar64) ==
              bVar64);
        auVar104[0xc] =
             -((byte)((UNK_0015395c < bVar66) * UNK_0015395c | (UNK_0015395c >= bVar66) * bVar66) ==
              bVar66);
        auVar104[0xd] =
             -((byte)((UNK_0015395d < bVar68) * UNK_0015395d | (UNK_0015395d >= bVar68) * bVar68) ==
              bVar68);
        auVar104[0xe] =
             -((byte)((UNK_0015395e < bVar70) * UNK_0015395e | (UNK_0015395e >= bVar70) * bVar70) ==
              bVar70);
        auVar104[0xf] =
             -((byte)((UNK_0015395f < bVar72) * UNK_0015395f | (UNK_0015395f >= bVar72) * bVar72) ==
              bVar72);
        auVar76[0] = -((byte)((DAT_00153950 < bVar87) * DAT_00153950 |
                             (DAT_00153950 >= bVar87) * bVar87) == bVar87);
        auVar76[1] = -((byte)((UNK_00153951 < bVar88) * UNK_00153951 |
                             (UNK_00153951 >= bVar88) * bVar88) == bVar88);
        auVar76[2] = -((byte)((UNK_00153952 < bVar89) * UNK_00153952 |
                             (UNK_00153952 >= bVar89) * bVar89) == bVar89);
        auVar76[3] = -((byte)((UNK_00153953 < bVar90) * UNK_00153953 |
                             (UNK_00153953 >= bVar90) * bVar90) == bVar90);
        auVar76[4] = -((byte)((UNK_00153954 < bVar91) * UNK_00153954 |
                             (UNK_00153954 >= bVar91) * bVar91) == bVar91);
        auVar76[5] = -((byte)((UNK_00153955 < bVar92) * UNK_00153955 |
                             (UNK_00153955 >= bVar92) * bVar92) == bVar92);
        auVar76[6] = -((byte)((UNK_00153956 < bVar93) * UNK_00153956 |
                             (UNK_00153956 >= bVar93) * bVar93) == bVar93);
        auVar76[7] = -((byte)((UNK_00153957 < bVar94) * UNK_00153957 |
                             (UNK_00153957 >= bVar94) * bVar94) == bVar94);
        auVar76[8] = -((byte)((UNK_00153958 < bVar95) * UNK_00153958 |
                             (UNK_00153958 >= bVar95) * bVar95) == bVar95);
        auVar76[9] = -((byte)((UNK_00153959 < bVar96) * UNK_00153959 |
                             (UNK_00153959 >= bVar96) * bVar96) == bVar96);
        auVar76[10] = -((byte)((UNK_0015395a < bVar97) * UNK_0015395a |
                              (UNK_0015395a >= bVar97) * bVar97) == bVar97);
        auVar76[0xb] = -((byte)((UNK_0015395b < bVar98) * UNK_0015395b |
                               (UNK_0015395b >= bVar98) * bVar98) == bVar98);
        auVar76[0xc] = -((byte)((UNK_0015395c < bVar99) * UNK_0015395c |
                               (UNK_0015395c >= bVar99) * bVar99) == bVar99);
        auVar76[0xd] = -((byte)((UNK_0015395d < bVar100) * UNK_0015395d |
                               (UNK_0015395d >= bVar100) * bVar100) == bVar100);
        auVar76[0xe] = -((byte)((UNK_0015395e < bVar101) * UNK_0015395e |
                               (UNK_0015395e >= bVar101) * bVar101) == bVar101);
        auVar76[0xf] = -((byte)((UNK_0015395f < bVar102) * UNK_0015395f |
                               (UNK_0015395f >= bVar102) * bVar102) == bVar102);
        auVar36[0] = -(*pcVar10 == s_ind_conversationtrol_00154680[0]);
        auVar36[1] = -(pcVar10[1] == s_ind_conversationtrol_00154680[1]);
        auVar36[2] = -(pcVar10[2] == s_ind_conversationtrol_00154680[2]);
        auVar36[3] = -(pcVar10[3] == s_ind_conversationtrol_00154680[3]);
        auVar36[4] = -(pcVar10[4] == s_ind_conversationtrol_00154680[4]);
        auVar36[5] = -(pcVar10[5] == s_ind_conversationtrol_00154680[5]);
        auVar36[6] = -(pcVar10[6] == s_ind_conversationtrol_00154680[6]);
        auVar36[7] = -(pcVar10[7] == s_ind_conversationtrol_00154680[7]);
        auVar36[8] = -(pcVar10[8] == s_ind_conversationtrol_00154680[8]);
        auVar36[9] = -(pcVar10[9] == s_ind_conversationtrol_00154680[9]);
        auVar36[10] = -(pcVar10[10] == s_ind_conversationtrol_00154680[10]);
        auVar36[0xb] = -(pcVar10[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar36[0xc] = -(pcVar10[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar36[0xd] = -(pcVar10[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar36[0xe] = -(pcVar10[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar36[0xf] = -(pcVar10[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar23 = auVar23 | ~auVar36 & auVar104;
        auVar58[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
        auVar58[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
        auVar58[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
        auVar58[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
        auVar58[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
        auVar58[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
        auVar58[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
        auVar58[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
        auVar58[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
        auVar58[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
        auVar58[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
        auVar58[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
        auVar58[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
        auVar58[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
        auVar58[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
        auVar58[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
        auVar22 = auVar22 | ~auVar58 & auVar76;
        uVar19 = uVar19 + 0x20;
      } while (uVar18 != uVar19);
      auVar22 = psllw(auVar22 | auVar23,7);
      bVar21 = (((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                           (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                          (SUB161(auVar22 >> 0x1f,0) & 1) != 0) ||
                         (SUB161(auVar22 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar22 >> 0x2f,0) & 1) != 0) ||
                       (SUB161(auVar22 >> 0x37,0) & 1) != 0) || (SUB161(auVar22 >> 0x3f,0) & 1) != 0
                      ) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
                    (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0)
                  || (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0)
                || (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
               auVar22[0xf] < '\0';
      uVar12 = (uint)bVar21;
      if (uVar11 != uVar18) {
        if ((uVar11 & 0x18) == 0) {
          pcVar10 = pcVar7 + uVar18;
          goto LAB_005d3f4c;
        }
        goto LAB_005d3ed1;
      }
    }
    if (bVar21) goto LAB_005d3f8e;
  }
  auVar22 = FUN_00212ad0(pcVar7,uVar11);
  if ((auVar22._0_8_ != (byte *)0x0) && (auVar22._8_8_ != 0)) {
    return auVar22._0_8_;
  }
LAB_005d3f8e:
  if (param_2 == 0) {
    return (byte *)0x0;
  }
  local_98 = (byte *)0x0;
  local_78 = 0;
  local_68 = 0x2600000026;
  local_60 = 1;
  local_58 = 1;
  cStack_57 = '\0';
  local_90 = param_3;
  local_88 = param_2;
  local_80 = param_3;
  local_70 = param_3;
  do {
    uVar11 = local_88;
    FUN_006367b0(local_48,&local_88);
    if (local_48[0] == 1) {
      uVar18 = local_40 - (long)local_98;
      pbVar9 = local_38;
    }
    else {
      if (cStack_57 != '\0') break;
      cStack_57 = '\x01';
      uVar18 = local_90 - (long)local_98;
      pbVar9 = local_98;
      uVar11 = local_88;
      if ((uVar18 != 0 | local_58) != 1) break;
    }
    if ((3 < uVar18) && (pbVar14 = local_98 + uVar11, *(int *)pbVar14 == 0x3d79656b)) {
      local_98 = pbVar9;
      auVar22 = FUN_00212ad0(pbVar14 + 4,uVar18 - 4);
      goto LAB_005d408b;
    }
    local_98 = pbVar9;
  } while (cStack_57 == '\0');
  auVar22._8_8_ = 0;
  auVar22._0_8_ = extraout_RDX;
  auVar22 = auVar22 << 0x40;
LAB_005d408b:
  pbVar9 = auVar22._0_8_;
  if (auVar22._8_8_ == 0) {
    pbVar9 = (byte *)0x0;
  }
  if (auVar22._0_8_ == (byte *)0x0) {
    return (byte *)0x0;
  }
  return pbVar9;
code_r0x005d3b00:
  uVar8 = FUN_00290710(param_1);
  uVar13 = (ulong)(uVar8 & uVar5);
  uVar16 = 0;
  do {
    do {
      uVar15 = uVar13;
      uVar13 = 0;
    } while (uVar18 <= uVar15);
    uVar13 = (ulong)*(ushort *)(uVar19 + uVar15 * 4);
    if (uVar13 == 0xffff) {
      return (byte *)0x0;
    }
    uVar6 = *(ushort *)(uVar19 + 2 + uVar15 * 4);
    if (((int)uVar15 - (uint)(uVar6 & uVar5) & (uint)uVar5) < uVar16) {
      return (byte *)0x0;
    }
    if (uVar6 == uVar8) {
      if (uVar11 <= uVar13) {
LAB_005d435d:
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar13,uVar11,&PTR_s__work_vendor_http_1_5_0_src_head_0070ef68);
      }
      if ((*(long *)(lVar20 + 0x40 + uVar13 * 0x68) == 0) &&
         (plVar17 = (long *)(uVar13 * 0x68 + lVar20), (char)plVar17[9] == '\x10')) break;
    }
    uVar16 = uVar16 + 1;
    uVar13 = uVar15 + 1;
  } while( true );
  lVar20 = *plVar17;
  if (lVar20 == 1) {
    uVar19 = plVar17[1];
  }
  pbVar9 = (byte *)plVar17[4];
  local_90 = plVar17[5];
  if (local_90 == 0) goto LAB_005d4222;
  if (local_90 < 8) {
    bVar21 = false;
    pbVar14 = pbVar9;
LAB_005d41ef:
    do {
      bVar73 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      bVar21 = (bool)(bVar21 | (bVar73 != 9 && (byte)(bVar73 + 0x81) < 0xa1));
    } while (pbVar14 != pbVar9 + local_90);
  }
  else if (local_90 < 0x20) {
    uVar11 = 0;
    bVar21 = false;
LAB_005d4171:
    uVar18 = local_90 & 0xfffffffffffffff8;
    pbVar14 = pbVar9 + uVar18;
    auVar22 = ZEXT116(bVar21);
    auVar23._8_4_ = 0xffffffff;
    auVar23._0_8_ = 0xffffffffffffffff;
    auVar23._12_4_ = 0xffffffff;
    do {
      uVar3 = *(undefined8 *)(pbVar9 + uVar11);
      bVar56 = (char)uVar3 + DAT_00154b30;
      cVar61 = (char)((ulong)uVar3 >> 8);
      bVar60 = cVar61 + DAT_00154b30._1_1_;
      cVar63 = (char)((ulong)uVar3 >> 0x10);
      bVar62 = cVar63 + DAT_00154b30._2_1_;
      cVar65 = (char)((ulong)uVar3 >> 0x18);
      bVar64 = cVar65 + DAT_00154b30._3_1_;
      cVar67 = (char)((ulong)uVar3 >> 0x20);
      bVar66 = cVar67 + DAT_00154b30._4_1_;
      cVar69 = (char)((ulong)uVar3 >> 0x28);
      bVar68 = cVar69 + DAT_00154b30._5_1_;
      cVar71 = (char)((ulong)uVar3 >> 0x30);
      cVar4 = (char)((ulong)uVar3 >> 0x38);
      bVar70 = cVar71 + DAT_00154b30._6_1_;
      bVar72 = cVar4 + DAT_00154b30._7_1_;
      bVar73 = DAT_00154b30._8_1_;
      bVar80 = DAT_00154b30._9_1_;
      bVar81 = DAT_00154b30._10_1_;
      bVar82 = DAT_00154b30._11_1_;
      bVar83 = DAT_00154b30._12_1_;
      bVar84 = DAT_00154b30._13_1_;
      bVar85 = DAT_00154b30._14_1_;
      bVar86 = DAT_00154b30._15_1_;
      auVar79[0] = -((byte)((bVar56 < DAT_00154320) * DAT_00154320 |
                           (bVar56 >= DAT_00154320) * bVar56) == bVar56);
      auVar79[1] = -((byte)((bVar60 < UNK_00154321) * UNK_00154321 |
                           (bVar60 >= UNK_00154321) * bVar60) == bVar60);
      auVar79[2] = -((byte)((bVar62 < UNK_00154322) * UNK_00154322 |
                           (bVar62 >= UNK_00154322) * bVar62) == bVar62);
      auVar79[3] = -((byte)((bVar64 < UNK_00154323) * UNK_00154323 |
                           (bVar64 >= UNK_00154323) * bVar64) == bVar64);
      auVar79[4] = -((byte)((bVar66 < UNK_00154324) * UNK_00154324 |
                           (bVar66 >= UNK_00154324) * bVar66) == bVar66);
      auVar79[5] = -((byte)((bVar68 < UNK_00154325) * UNK_00154325 |
                           (bVar68 >= UNK_00154325) * bVar68) == bVar68);
      auVar79[6] = -((byte)((bVar70 < UNK_00154326) * UNK_00154326 |
                           (bVar70 >= UNK_00154326) * bVar70) == bVar70);
      auVar79[7] = -((byte)((bVar72 < UNK_00154327) * UNK_00154327 |
                           (bVar72 >= UNK_00154327) * bVar72) == bVar72);
      auVar79[8] = -((byte)((bVar73 < UNK_00154328) * UNK_00154328 |
                           (bVar73 >= UNK_00154328) * bVar73) == bVar73);
      auVar79[9] = -((byte)((bVar80 < UNK_00154329) * UNK_00154329 |
                           (bVar80 >= UNK_00154329) * bVar80) == bVar80);
      auVar79[10] = -((byte)((bVar81 < UNK_0015432a) * UNK_0015432a |
                            (bVar81 >= UNK_0015432a) * bVar81) == bVar81);
      auVar79[0xb] = -((byte)((bVar82 < UNK_0015432b) * UNK_0015432b |
                             (bVar82 >= UNK_0015432b) * bVar82) == bVar82);
      auVar79[0xc] = -((byte)((bVar83 < UNK_0015432c) * UNK_0015432c |
                             (bVar83 >= UNK_0015432c) * bVar83) == bVar83);
      auVar79[0xd] = -((byte)((bVar84 < UNK_0015432d) * UNK_0015432d |
                             (bVar84 >= UNK_0015432d) * bVar84) == bVar84);
      auVar79[0xe] = -((byte)((bVar85 < UNK_0015432e) * UNK_0015432e |
                             (bVar85 >= UNK_0015432e) * bVar85) == bVar85);
      auVar79[0xf] = -((byte)((bVar86 < UNK_0015432f) * UNK_0015432f |
                             (bVar86 >= UNK_0015432f) * bVar86) == bVar86);
      auVar47[0] = -((char)uVar3 == s__001558f0[0]);
      auVar47[1] = -(cVar61 == s__001558f0[1]);
      auVar47[2] = -(cVar63 == s__001558f0[2]);
      auVar47[3] = -(cVar65 == s__001558f0[3]);
      auVar47[4] = -(cVar67 == s__001558f0[4]);
      auVar47[5] = -(cVar69 == s__001558f0[5]);
      auVar47[6] = -(cVar71 == s__001558f0[6]);
      auVar47[7] = -(cVar4 == s__001558f0[7]);
      auVar47[8] = -(s__001558f0[8] == '\0');
      auVar47[9] = -(s__001558f0[9] == '\0');
      auVar47[10] = -(s__001558f0[10] == '\0');
      auVar47[0xb] = -(s__001558f0[0xb] == '\0');
      auVar47[0xc] = -(UNK_001558fc == '\0');
      auVar47[0xd] = -(UNK_001558fd == '\0');
      auVar47[0xe] = -(UNK_001558fe == '\0');
      auVar47[0xf] = -(UNK_001558ff == '\0');
      auVar47 = auVar47 | auVar79;
      auVar55._0_14_ = auVar47._0_14_;
      auVar55[0xe] = auVar47[7];
      auVar55[0xf] = auVar47[7];
      auVar54._14_2_ = auVar55._14_2_;
      auVar54._0_13_ = auVar47._0_13_;
      auVar54[0xd] = auVar47[6];
      auVar53._13_3_ = auVar54._13_3_;
      auVar53._0_12_ = auVar47._0_12_;
      auVar53[0xc] = auVar47[6];
      auVar52._12_4_ = auVar53._12_4_;
      auVar52._0_11_ = auVar47._0_11_;
      auVar52[0xb] = auVar47[5];
      auVar51._11_5_ = auVar52._11_5_;
      auVar51._0_10_ = auVar47._0_10_;
      auVar51[10] = auVar47[5];
      auVar50._10_6_ = auVar51._10_6_;
      auVar50._0_9_ = auVar47._0_9_;
      auVar50[9] = auVar47[4];
      auVar49._9_7_ = auVar50._9_7_;
      auVar49._0_8_ = auVar47._0_8_;
      auVar49[8] = auVar47[4];
      auVar48._8_8_ = auVar49._8_8_;
      auVar48[7] = auVar47[3];
      auVar48[6] = auVar47[3];
      auVar48[5] = auVar47[2];
      auVar48[4] = auVar47[2];
      auVar48[3] = auVar47[1];
      auVar48[2] = auVar47[1];
      auVar48[0] = auVar47[0];
      auVar48[1] = auVar48[0];
      auVar22 = auVar22 | auVar48 ^ auVar23;
      uVar11 = uVar11 + 8;
    } while (uVar18 != uVar11);
    auVar22 = psllw(auVar22,7);
    bVar21 = (((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x47,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x67,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0;
    if (local_90 != uVar18) goto LAB_005d41ef;
  }
  else {
    uVar11 = local_90 & 0xffffffffffffffe0;
    auVar22 = (undefined1  [16])0x0;
    uVar18 = 0;
    auVar23 = (undefined1  [16])0x0;
    do {
      pbVar14 = pbVar9 + uVar18;
      pbVar2 = pbVar9 + uVar18 + 0x10;
      bVar73 = *pbVar14 + DAT_00153ce0;
      bVar80 = pbVar14[1] + DAT_00153ce0._1_1_;
      bVar81 = pbVar14[2] + DAT_00153ce0._2_1_;
      bVar82 = pbVar14[3] + DAT_00153ce0._3_1_;
      bVar83 = pbVar14[4] + DAT_00153ce0._4_1_;
      bVar84 = pbVar14[5] + DAT_00153ce0._5_1_;
      bVar85 = pbVar14[6] + DAT_00153ce0._6_1_;
      bVar86 = pbVar14[7] + DAT_00153ce0._7_1_;
      bVar56 = pbVar14[8] + DAT_00153ce0._8_1_;
      bVar60 = pbVar14[9] + DAT_00153ce0._9_1_;
      bVar62 = pbVar14[10] + DAT_00153ce0._10_1_;
      bVar64 = pbVar14[0xb] + DAT_00153ce0._11_1_;
      bVar66 = pbVar14[0xc] + DAT_00153ce0._12_1_;
      bVar68 = pbVar14[0xd] + DAT_00153ce0._13_1_;
      bVar70 = pbVar14[0xe] + DAT_00153ce0._14_1_;
      bVar72 = pbVar14[0xf] + DAT_00153ce0._15_1_;
      bVar87 = *pbVar2 + DAT_00153ce0;
      bVar88 = pbVar2[1] + DAT_00153ce0._1_1_;
      bVar89 = pbVar2[2] + DAT_00153ce0._2_1_;
      bVar90 = pbVar2[3] + DAT_00153ce0._3_1_;
      bVar91 = pbVar2[4] + DAT_00153ce0._4_1_;
      bVar92 = pbVar2[5] + DAT_00153ce0._5_1_;
      bVar93 = pbVar2[6] + DAT_00153ce0._6_1_;
      bVar94 = pbVar2[7] + DAT_00153ce0._7_1_;
      bVar95 = pbVar2[8] + DAT_00153ce0._8_1_;
      bVar96 = pbVar2[9] + DAT_00153ce0._9_1_;
      bVar97 = pbVar2[10] + DAT_00153ce0._10_1_;
      bVar98 = pbVar2[0xb] + DAT_00153ce0._11_1_;
      bVar99 = pbVar2[0xc] + DAT_00153ce0._12_1_;
      bVar100 = pbVar2[0xd] + DAT_00153ce0._13_1_;
      bVar101 = pbVar2[0xe] + DAT_00153ce0._14_1_;
      bVar102 = pbVar2[0xf] + DAT_00153ce0._15_1_;
      auVar105[0] = -((byte)((DAT_00153950 < bVar73) * DAT_00153950 |
                            (DAT_00153950 >= bVar73) * bVar73) == bVar73);
      auVar105[1] = -((byte)((UNK_00153951 < bVar80) * UNK_00153951 |
                            (UNK_00153951 >= bVar80) * bVar80) == bVar80);
      auVar105[2] = -((byte)((UNK_00153952 < bVar81) * UNK_00153952 |
                            (UNK_00153952 >= bVar81) * bVar81) == bVar81);
      auVar105[3] = -((byte)((UNK_00153953 < bVar82) * UNK_00153953 |
                            (UNK_00153953 >= bVar82) * bVar82) == bVar82);
      auVar105[4] = -((byte)((UNK_00153954 < bVar83) * UNK_00153954 |
                            (UNK_00153954 >= bVar83) * bVar83) == bVar83);
      auVar105[5] = -((byte)((UNK_00153955 < bVar84) * UNK_00153955 |
                            (UNK_00153955 >= bVar84) * bVar84) == bVar84);
      auVar105[6] = -((byte)((UNK_00153956 < bVar85) * UNK_00153956 |
                            (UNK_00153956 >= bVar85) * bVar85) == bVar85);
      auVar105[7] = -((byte)((UNK_00153957 < bVar86) * UNK_00153957 |
                            (UNK_00153957 >= bVar86) * bVar86) == bVar86);
      auVar105[8] = -((byte)((UNK_00153958 < bVar56) * UNK_00153958 |
                            (UNK_00153958 >= bVar56) * bVar56) == bVar56);
      auVar105[9] = -((byte)((UNK_00153959 < bVar60) * UNK_00153959 |
                            (UNK_00153959 >= bVar60) * bVar60) == bVar60);
      auVar105[10] = -((byte)((UNK_0015395a < bVar62) * UNK_0015395a |
                             (UNK_0015395a >= bVar62) * bVar62) == bVar62);
      auVar105[0xb] =
           -((byte)((UNK_0015395b < bVar64) * UNK_0015395b | (UNK_0015395b >= bVar64) * bVar64) ==
            bVar64);
      auVar105[0xc] =
           -((byte)((UNK_0015395c < bVar66) * UNK_0015395c | (UNK_0015395c >= bVar66) * bVar66) ==
            bVar66);
      auVar105[0xd] =
           -((byte)((UNK_0015395d < bVar68) * UNK_0015395d | (UNK_0015395d >= bVar68) * bVar68) ==
            bVar68);
      auVar105[0xe] =
           -((byte)((UNK_0015395e < bVar70) * UNK_0015395e | (UNK_0015395e >= bVar70) * bVar70) ==
            bVar70);
      auVar105[0xf] =
           -((byte)((UNK_0015395f < bVar72) * UNK_0015395f | (UNK_0015395f >= bVar72) * bVar72) ==
            bVar72);
      auVar78[0] = -((byte)((DAT_00153950 < bVar87) * DAT_00153950 |
                           (DAT_00153950 >= bVar87) * bVar87) == bVar87);
      auVar78[1] = -((byte)((UNK_00153951 < bVar88) * UNK_00153951 |
                           (UNK_00153951 >= bVar88) * bVar88) == bVar88);
      auVar78[2] = -((byte)((UNK_00153952 < bVar89) * UNK_00153952 |
                           (UNK_00153952 >= bVar89) * bVar89) == bVar89);
      auVar78[3] = -((byte)((UNK_00153953 < bVar90) * UNK_00153953 |
                           (UNK_00153953 >= bVar90) * bVar90) == bVar90);
      auVar78[4] = -((byte)((UNK_00153954 < bVar91) * UNK_00153954 |
                           (UNK_00153954 >= bVar91) * bVar91) == bVar91);
      auVar78[5] = -((byte)((UNK_00153955 < bVar92) * UNK_00153955 |
                           (UNK_00153955 >= bVar92) * bVar92) == bVar92);
      auVar78[6] = -((byte)((UNK_00153956 < bVar93) * UNK_00153956 |
                           (UNK_00153956 >= bVar93) * bVar93) == bVar93);
      auVar78[7] = -((byte)((UNK_00153957 < bVar94) * UNK_00153957 |
                           (UNK_00153957 >= bVar94) * bVar94) == bVar94);
      auVar78[8] = -((byte)((UNK_00153958 < bVar95) * UNK_00153958 |
                           (UNK_00153958 >= bVar95) * bVar95) == bVar95);
      auVar78[9] = -((byte)((UNK_00153959 < bVar96) * UNK_00153959 |
                           (UNK_00153959 >= bVar96) * bVar96) == bVar96);
      auVar78[10] = -((byte)((UNK_0015395a < bVar97) * UNK_0015395a |
                            (UNK_0015395a >= bVar97) * bVar97) == bVar97);
      auVar78[0xb] = -((byte)((UNK_0015395b < bVar98) * UNK_0015395b |
                             (UNK_0015395b >= bVar98) * bVar98) == bVar98);
      auVar78[0xc] = -((byte)((UNK_0015395c < bVar99) * UNK_0015395c |
                             (UNK_0015395c >= bVar99) * bVar99) == bVar99);
      auVar78[0xd] = -((byte)((UNK_0015395d < bVar100) * UNK_0015395d |
                             (UNK_0015395d >= bVar100) * bVar100) == bVar100);
      auVar78[0xe] = -((byte)((UNK_0015395e < bVar101) * UNK_0015395e |
                             (UNK_0015395e >= bVar101) * bVar101) == bVar101);
      auVar78[0xf] = -((byte)((UNK_0015395f < bVar102) * UNK_0015395f |
                             (UNK_0015395f >= bVar102) * bVar102) == bVar102);
      auVar46[0] = -(*pbVar14 == s_ind_conversationtrol_00154680[0]);
      auVar46[1] = -(pbVar14[1] == s_ind_conversationtrol_00154680[1]);
      auVar46[2] = -(pbVar14[2] == s_ind_conversationtrol_00154680[2]);
      auVar46[3] = -(pbVar14[3] == s_ind_conversationtrol_00154680[3]);
      auVar46[4] = -(pbVar14[4] == s_ind_conversationtrol_00154680[4]);
      auVar46[5] = -(pbVar14[5] == s_ind_conversationtrol_00154680[5]);
      auVar46[6] = -(pbVar14[6] == s_ind_conversationtrol_00154680[6]);
      auVar46[7] = -(pbVar14[7] == s_ind_conversationtrol_00154680[7]);
      auVar46[8] = -(pbVar14[8] == s_ind_conversationtrol_00154680[8]);
      auVar46[9] = -(pbVar14[9] == s_ind_conversationtrol_00154680[9]);
      auVar46[10] = -(pbVar14[10] == s_ind_conversationtrol_00154680[10]);
      auVar46[0xb] = -(pbVar14[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar46[0xc] = -(pbVar14[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar46[0xd] = -(pbVar14[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar46[0xe] = -(pbVar14[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar46[0xf] = -(pbVar14[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar23 = auVar23 | ~auVar46 & auVar105;
      auVar59[0] = -(*pbVar2 == s_ind_conversationtrol_00154680[0]);
      auVar59[1] = -(pbVar2[1] == s_ind_conversationtrol_00154680[1]);
      auVar59[2] = -(pbVar2[2] == s_ind_conversationtrol_00154680[2]);
      auVar59[3] = -(pbVar2[3] == s_ind_conversationtrol_00154680[3]);
      auVar59[4] = -(pbVar2[4] == s_ind_conversationtrol_00154680[4]);
      auVar59[5] = -(pbVar2[5] == s_ind_conversationtrol_00154680[5]);
      auVar59[6] = -(pbVar2[6] == s_ind_conversationtrol_00154680[6]);
      auVar59[7] = -(pbVar2[7] == s_ind_conversationtrol_00154680[7]);
      auVar59[8] = -(pbVar2[8] == s_ind_conversationtrol_00154680[8]);
      auVar59[9] = -(pbVar2[9] == s_ind_conversationtrol_00154680[9]);
      auVar59[10] = -(pbVar2[10] == s_ind_conversationtrol_00154680[10]);
      auVar59[0xb] = -(pbVar2[0xb] == s_ind_conversationtrol_00154680[0xb]);
      auVar59[0xc] = -(pbVar2[0xc] == s_ind_conversationtrol_00154680[0xc]);
      auVar59[0xd] = -(pbVar2[0xd] == s_ind_conversationtrol_00154680[0xd]);
      auVar59[0xe] = -(pbVar2[0xe] == s_ind_conversationtrol_00154680[0xe]);
      auVar59[0xf] = -(pbVar2[0xf] == s_ind_conversationtrol_00154680[0xf]);
      auVar22 = auVar22 | ~auVar59 & auVar78;
      uVar18 = uVar18 + 0x20;
    } while (uVar11 != uVar18);
    auVar22 = psllw(auVar22 | auVar23,7);
    bVar21 = (((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0)
                         || (SUB161(auVar22 >> 0x17,0) & 1) != 0) ||
                        (SUB161(auVar22 >> 0x1f,0) & 1) != 0) ||
                       (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                      ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                    (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0)
                  || (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0)
                || (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
              (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
             auVar22[0xf] < '\0';
    if (local_90 != uVar11) {
      if ((local_90 & 0x18) == 0) {
        pbVar14 = pbVar9 + uVar11;
        goto LAB_005d41ef;
      }
      goto LAB_005d4171;
    }
  }
  if (bVar21) {
    return (byte *)0x0;
  }
LAB_005d4222:
  local_88 = 0;
  local_70 = CONCAT71(local_70._1_7_,1);
  local_78 = 0x2000000020;
  local_98 = pbVar9;
  local_80 = local_90;
  FUN_006367b0(local_48,&local_98);
  if (((((local_48[0] == 1) && (local_40 == 6)) &&
       ((byte)(((byte)(*pbVar9 + 0xbf) < 0x1a) << 5 | *pbVar9) == 0x62)) &&
      (((byte)(((byte)(pbVar9[1] + 0xbf) < 0x1a) << 5 | pbVar9[1]) == 0x65 &&
       ((byte)(((byte)(pbVar9[2] + 0xbf) < 0x1a) << 5 | pbVar9[2]) == 0x61)))) &&
     (((byte)(((byte)(pbVar9[3] + 0xbf) < 0x1a) << 5 | pbVar9[3]) == 0x72 &&
      ((byte)(((byte)(pbVar9[4] + 0xbf) < 0x1a) << 5 | pbVar9[4]) == 0x65)))) {
    bVar21 = (byte)(((byte)(pbVar9[5] + 0xbf) < 0x1a) << 5 | pbVar9[5]) == 0x72;
    pbVar14 = (byte *)0x0;
    if (bVar21) {
      pbVar14 = pbVar9 + (long)local_38;
    }
    if ((bVar21 & (byte)lVar20) != 1) {
      return pbVar14;
    }
    if (*(ulong *)(param_1 + 0x40) <= uVar19) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(uVar19,*(ulong *)(param_1 + 0x40),
                   &PTR_s__work_vendor_http_1_5_0_src_head_0070f728);
    }
  }
  return (byte *)0x0;
}

