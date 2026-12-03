// FUN_005e2980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e2980(long *param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  int *piVar21;
  long lVar22;
  uint uVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  byte bVar38;
  char cVar41;
  byte bVar40;
  char cVar43;
  byte bVar42;
  char cVar45;
  byte bVar44;
  char cVar47;
  byte bVar46;
  char cVar49;
  byte bVar48;
  char cVar51;
  byte bVar50;
  byte bVar52;
  undefined1 auVar39 [16];
  byte bVar53;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  long local_f8;
  long lStack_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  byte local_b8;
  char cStack_b7;
  undefined6 uStack_b6;
  long lStack_b0;
  long local_a8;
  undefined2 local_a0;
  undefined2 local_9b;
  undefined1 local_99;
  ulong local_98;
  long local_90;
  long local_88;
  ulong local_80;
  ulong local_78;
  int local_70 [2];
  long local_68;
  long local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  FUN_00313700(&local_f8,&DAT_00174f5f,0x14,param_3);
  if ((char)local_f8 != '\0') {
    if (*(ulong *)(param_3 + 0x28) <= local_e8) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(local_e8,*(ulong *)(param_3 + 0x28),
                   &PTR_s__work_vendor_http_1_5_0_src_head_00703d40);
    }
    pcVar4 = *(char **)(*(long *)(param_3 + 0x20) + 0x20 + local_e8 * 0x68);
    uVar15 = *(ulong *)(*(long *)(param_3 + 0x20) + 0x28 + local_e8 * 0x68);
    if (uVar15 == 0) {
      uVar15 = 0;
    }
    else {
      if (uVar15 < 8) {
        bVar24 = false;
        pcVar14 = pcVar4;
LAB_005e2b3c:
        do {
          cVar10 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          bVar24 = (bool)(bVar24 | (cVar10 != '\t' && (byte)(cVar10 + 0x81U) < 0xa1));
        } while (pcVar14 != pcVar4 + uVar15);
      }
      else if (uVar15 < 0x20) {
        uVar16 = 0;
        uVar23 = 0;
LAB_005e2ac1:
        uVar18 = uVar15 & 0xfffffffffffffff8;
        pcVar14 = pcVar4 + uVar18;
        auVar79 = ZEXT416(uVar23);
        auVar25._8_4_ = 0xffffffff;
        auVar25._0_8_ = 0xffffffffffffffff;
        auVar25._12_4_ = 0xffffffff;
        do {
          uVar2 = *(undefined8 *)(pcVar4 + uVar16);
          bVar38 = (char)uVar2 + DAT_00154b30;
          cVar41 = (char)((ulong)uVar2 >> 8);
          bVar40 = cVar41 + DAT_00154b30._1_1_;
          cVar43 = (char)((ulong)uVar2 >> 0x10);
          bVar42 = cVar43 + DAT_00154b30._2_1_;
          cVar45 = (char)((ulong)uVar2 >> 0x18);
          bVar44 = cVar45 + DAT_00154b30._3_1_;
          cVar47 = (char)((ulong)uVar2 >> 0x20);
          bVar46 = cVar47 + DAT_00154b30._4_1_;
          cVar49 = (char)((ulong)uVar2 >> 0x28);
          bVar48 = cVar49 + DAT_00154b30._5_1_;
          cVar51 = (char)((ulong)uVar2 >> 0x30);
          cVar10 = (char)((ulong)uVar2 >> 0x38);
          bVar50 = cVar51 + DAT_00154b30._6_1_;
          bVar52 = cVar10 + DAT_00154b30._7_1_;
          bVar53 = DAT_00154b30._8_1_;
          bVar9 = DAT_00154b30._9_1_;
          bVar56 = DAT_00154b30._10_1_;
          bVar57 = DAT_00154b30._11_1_;
          bVar58 = DAT_00154b30._12_1_;
          bVar59 = DAT_00154b30._13_1_;
          bVar60 = DAT_00154b30._14_1_;
          bVar61 = DAT_00154b30._15_1_;
          auVar55[0] = -((byte)((bVar38 < DAT_00154320) * DAT_00154320 |
                               (bVar38 >= DAT_00154320) * bVar38) == bVar38);
          auVar55[1] = -((byte)((bVar40 < UNK_00154321) * UNK_00154321 |
                               (bVar40 >= UNK_00154321) * bVar40) == bVar40);
          auVar55[2] = -((byte)((bVar42 < UNK_00154322) * UNK_00154322 |
                               (bVar42 >= UNK_00154322) * bVar42) == bVar42);
          auVar55[3] = -((byte)((bVar44 < UNK_00154323) * UNK_00154323 |
                               (bVar44 >= UNK_00154323) * bVar44) == bVar44);
          auVar55[4] = -((byte)((bVar46 < UNK_00154324) * UNK_00154324 |
                               (bVar46 >= UNK_00154324) * bVar46) == bVar46);
          auVar55[5] = -((byte)((bVar48 < UNK_00154325) * UNK_00154325 |
                               (bVar48 >= UNK_00154325) * bVar48) == bVar48);
          auVar55[6] = -((byte)((bVar50 < UNK_00154326) * UNK_00154326 |
                               (bVar50 >= UNK_00154326) * bVar50) == bVar50);
          auVar55[7] = -((byte)((bVar52 < UNK_00154327) * UNK_00154327 |
                               (bVar52 >= UNK_00154327) * bVar52) == bVar52);
          auVar55[8] = -((byte)((bVar53 < UNK_00154328) * UNK_00154328 |
                               (bVar53 >= UNK_00154328) * bVar53) == bVar53);
          auVar55[9] = -((byte)((bVar9 < UNK_00154329) * UNK_00154329 |
                               (bVar9 >= UNK_00154329) * bVar9) == bVar9);
          auVar55[10] = -((byte)((bVar56 < UNK_0015432a) * UNK_0015432a |
                                (bVar56 >= UNK_0015432a) * bVar56) == bVar56);
          auVar55[0xb] = -((byte)((bVar57 < UNK_0015432b) * UNK_0015432b |
                                 (bVar57 >= UNK_0015432b) * bVar57) == bVar57);
          auVar55[0xc] = -((byte)((bVar58 < UNK_0015432c) * UNK_0015432c |
                                 (bVar58 >= UNK_0015432c) * bVar58) == bVar58);
          auVar55[0xd] = -((byte)((bVar59 < UNK_0015432d) * UNK_0015432d |
                                 (bVar59 >= UNK_0015432d) * bVar59) == bVar59);
          auVar55[0xe] = -((byte)((bVar60 < UNK_0015432e) * UNK_0015432e |
                                 (bVar60 >= UNK_0015432e) * bVar60) == bVar60);
          auVar55[0xf] = -((byte)((bVar61 < UNK_0015432f) * UNK_0015432f |
                                 (bVar61 >= UNK_0015432f) * bVar61) == bVar61);
          auVar29[0] = -((char)uVar2 == s__001558f0[0]);
          auVar29[1] = -(cVar41 == s__001558f0[1]);
          auVar29[2] = -(cVar43 == s__001558f0[2]);
          auVar29[3] = -(cVar45 == s__001558f0[3]);
          auVar29[4] = -(cVar47 == s__001558f0[4]);
          auVar29[5] = -(cVar49 == s__001558f0[5]);
          auVar29[6] = -(cVar51 == s__001558f0[6]);
          auVar29[7] = -(cVar10 == s__001558f0[7]);
          auVar29[8] = -(s__001558f0[8] == '\0');
          auVar29[9] = -(s__001558f0[9] == '\0');
          auVar29[10] = -(s__001558f0[10] == '\0');
          auVar29[0xb] = -(s__001558f0[0xb] == '\0');
          auVar29[0xc] = -(s__001558f0[0xc] == '\0');
          auVar29[0xd] = -(s__001558f0[0xd] == '\0');
          auVar29[0xe] = -(s__001558f0[0xe] == '\0');
          auVar29[0xf] = -(s__001558f0[0xf] == '\0');
          auVar29 = auVar29 | auVar55;
          auVar37._0_14_ = auVar29._0_14_;
          auVar37[0xe] = auVar29[7];
          auVar37[0xf] = auVar29[7];
          auVar36._14_2_ = auVar37._14_2_;
          auVar36._0_13_ = auVar29._0_13_;
          auVar36[0xd] = auVar29[6];
          auVar35._13_3_ = auVar36._13_3_;
          auVar35._0_12_ = auVar29._0_12_;
          auVar35[0xc] = auVar29[6];
          auVar34._12_4_ = auVar35._12_4_;
          auVar34._0_11_ = auVar29._0_11_;
          auVar34[0xb] = auVar29[5];
          auVar33._11_5_ = auVar34._11_5_;
          auVar33._0_10_ = auVar29._0_10_;
          auVar33[10] = auVar29[5];
          auVar32._10_6_ = auVar33._10_6_;
          auVar32._0_9_ = auVar29._0_9_;
          auVar32[9] = auVar29[4];
          auVar31._9_7_ = auVar32._9_7_;
          auVar31._0_8_ = auVar29._0_8_;
          auVar31[8] = auVar29[4];
          auVar30._8_8_ = auVar31._8_8_;
          auVar30[7] = auVar29[3];
          auVar30[6] = auVar29[3];
          auVar30[5] = auVar29[2];
          auVar30[4] = auVar29[2];
          auVar30[3] = auVar29[1];
          auVar30[2] = auVar29[1];
          auVar30[0] = auVar29[0];
          auVar30[1] = auVar30[0];
          auVar79 = auVar79 | auVar30 ^ auVar25;
          uVar16 = uVar16 + 8;
        } while (uVar18 != uVar16);
        auVar79 = psllw(auVar79,7);
        bVar24 = (((((((SUB161(auVar79 >> 7,0) & 1) != 0 || (SUB161(auVar79 >> 0x17,0) & 1) != 0) ||
                     (SUB161(auVar79 >> 0x27,0) & 1) != 0) || (SUB161(auVar79 >> 0x37,0) & 1) != 0)
                   || (SUB161(auVar79 >> 0x47,0) & 1) != 0) || (SUB161(auVar79 >> 0x57,0) & 1) != 0)
                 || (SUB161(auVar79 >> 0x67,0) & 1) != 0) || (SUB161(auVar79 >> 0x77,0) & 1) != 0;
        if (uVar15 != uVar18) goto LAB_005e2b3c;
      }
      else {
        uVar16 = uVar15 & 0xffffffffffffffe0;
        auVar79 = (undefined1  [16])0x0;
        uVar18 = 0;
        auVar25 = (undefined1  [16])0x0;
        do {
          pcVar14 = pcVar4 + uVar18;
          pcVar1 = pcVar4 + uVar18 + 0x10;
          bVar53 = *pcVar14 + DAT_00153ce0;
          bVar9 = pcVar14[1] + DAT_00153ce0._1_1_;
          bVar56 = pcVar14[2] + DAT_00153ce0._2_1_;
          bVar57 = pcVar14[3] + DAT_00153ce0._3_1_;
          bVar58 = pcVar14[4] + DAT_00153ce0._4_1_;
          bVar59 = pcVar14[5] + DAT_00153ce0._5_1_;
          bVar60 = pcVar14[6] + DAT_00153ce0._6_1_;
          bVar61 = pcVar14[7] + DAT_00153ce0._7_1_;
          bVar38 = pcVar14[8] + DAT_00153ce0._8_1_;
          bVar40 = pcVar14[9] + DAT_00153ce0._9_1_;
          bVar42 = pcVar14[10] + DAT_00153ce0._10_1_;
          bVar44 = pcVar14[0xb] + DAT_00153ce0._11_1_;
          bVar46 = pcVar14[0xc] + DAT_00153ce0._12_1_;
          bVar48 = pcVar14[0xd] + DAT_00153ce0._13_1_;
          bVar50 = pcVar14[0xe] + DAT_00153ce0._14_1_;
          bVar52 = pcVar14[0xf] + DAT_00153ce0._15_1_;
          bVar62 = *pcVar1 + DAT_00153ce0;
          bVar63 = pcVar1[1] + DAT_00153ce0._1_1_;
          bVar64 = pcVar1[2] + DAT_00153ce0._2_1_;
          bVar65 = pcVar1[3] + DAT_00153ce0._3_1_;
          bVar66 = pcVar1[4] + DAT_00153ce0._4_1_;
          bVar67 = pcVar1[5] + DAT_00153ce0._5_1_;
          bVar68 = pcVar1[6] + DAT_00153ce0._6_1_;
          bVar69 = pcVar1[7] + DAT_00153ce0._7_1_;
          bVar70 = pcVar1[8] + DAT_00153ce0._8_1_;
          bVar71 = pcVar1[9] + DAT_00153ce0._9_1_;
          bVar72 = pcVar1[10] + DAT_00153ce0._10_1_;
          bVar73 = pcVar1[0xb] + DAT_00153ce0._11_1_;
          bVar74 = pcVar1[0xc] + DAT_00153ce0._12_1_;
          bVar75 = pcVar1[0xd] + DAT_00153ce0._13_1_;
          bVar76 = pcVar1[0xe] + DAT_00153ce0._14_1_;
          bVar77 = pcVar1[0xf] + DAT_00153ce0._15_1_;
          auVar78[0] = -((byte)((DAT_00153950 < bVar53) * DAT_00153950 |
                               (DAT_00153950 >= bVar53) * bVar53) == bVar53);
          auVar78[1] = -((byte)((UNK_00153951 < bVar9) * UNK_00153951 |
                               (UNK_00153951 >= bVar9) * bVar9) == bVar9);
          auVar78[2] = -((byte)((UNK_00153952 < bVar56) * UNK_00153952 |
                               (UNK_00153952 >= bVar56) * bVar56) == bVar56);
          auVar78[3] = -((byte)((UNK_00153953 < bVar57) * UNK_00153953 |
                               (UNK_00153953 >= bVar57) * bVar57) == bVar57);
          auVar78[4] = -((byte)((UNK_00153954 < bVar58) * UNK_00153954 |
                               (UNK_00153954 >= bVar58) * bVar58) == bVar58);
          auVar78[5] = -((byte)((UNK_00153955 < bVar59) * UNK_00153955 |
                               (UNK_00153955 >= bVar59) * bVar59) == bVar59);
          auVar78[6] = -((byte)((UNK_00153956 < bVar60) * UNK_00153956 |
                               (UNK_00153956 >= bVar60) * bVar60) == bVar60);
          auVar78[7] = -((byte)((UNK_00153957 < bVar61) * UNK_00153957 |
                               (UNK_00153957 >= bVar61) * bVar61) == bVar61);
          auVar78[8] = -((byte)((UNK_00153958 < bVar38) * UNK_00153958 |
                               (UNK_00153958 >= bVar38) * bVar38) == bVar38);
          auVar78[9] = -((byte)((UNK_00153959 < bVar40) * UNK_00153959 |
                               (UNK_00153959 >= bVar40) * bVar40) == bVar40);
          auVar78[10] = -((byte)((UNK_0015395a < bVar42) * UNK_0015395a |
                                (UNK_0015395a >= bVar42) * bVar42) == bVar42);
          auVar78[0xb] = -((byte)((UNK_0015395b < bVar44) * UNK_0015395b |
                                 (UNK_0015395b >= bVar44) * bVar44) == bVar44);
          auVar78[0xc] = -((byte)((UNK_0015395c < bVar46) * UNK_0015395c |
                                 (UNK_0015395c >= bVar46) * bVar46) == bVar46);
          auVar78[0xd] = -((byte)((UNK_0015395d < bVar48) * UNK_0015395d |
                                 (UNK_0015395d >= bVar48) * bVar48) == bVar48);
          auVar78[0xe] = -((byte)((UNK_0015395e < bVar50) * UNK_0015395e |
                                 (UNK_0015395e >= bVar50) * bVar50) == bVar50);
          auVar78[0xf] = -((byte)((UNK_0015395f < bVar52) * UNK_0015395f |
                                 (UNK_0015395f >= bVar52) * bVar52) == bVar52);
          auVar54[0] = -((byte)((DAT_00153950 < bVar62) * DAT_00153950 |
                               (DAT_00153950 >= bVar62) * bVar62) == bVar62);
          auVar54[1] = -((byte)((UNK_00153951 < bVar63) * UNK_00153951 |
                               (UNK_00153951 >= bVar63) * bVar63) == bVar63);
          auVar54[2] = -((byte)((UNK_00153952 < bVar64) * UNK_00153952 |
                               (UNK_00153952 >= bVar64) * bVar64) == bVar64);
          auVar54[3] = -((byte)((UNK_00153953 < bVar65) * UNK_00153953 |
                               (UNK_00153953 >= bVar65) * bVar65) == bVar65);
          auVar54[4] = -((byte)((UNK_00153954 < bVar66) * UNK_00153954 |
                               (UNK_00153954 >= bVar66) * bVar66) == bVar66);
          auVar54[5] = -((byte)((UNK_00153955 < bVar67) * UNK_00153955 |
                               (UNK_00153955 >= bVar67) * bVar67) == bVar67);
          auVar54[6] = -((byte)((UNK_00153956 < bVar68) * UNK_00153956 |
                               (UNK_00153956 >= bVar68) * bVar68) == bVar68);
          auVar54[7] = -((byte)((UNK_00153957 < bVar69) * UNK_00153957 |
                               (UNK_00153957 >= bVar69) * bVar69) == bVar69);
          auVar54[8] = -((byte)((UNK_00153958 < bVar70) * UNK_00153958 |
                               (UNK_00153958 >= bVar70) * bVar70) == bVar70);
          auVar54[9] = -((byte)((UNK_00153959 < bVar71) * UNK_00153959 |
                               (UNK_00153959 >= bVar71) * bVar71) == bVar71);
          auVar54[10] = -((byte)((UNK_0015395a < bVar72) * UNK_0015395a |
                                (UNK_0015395a >= bVar72) * bVar72) == bVar72);
          auVar54[0xb] = -((byte)((UNK_0015395b < bVar73) * UNK_0015395b |
                                 (UNK_0015395b >= bVar73) * bVar73) == bVar73);
          auVar54[0xc] = -((byte)((UNK_0015395c < bVar74) * UNK_0015395c |
                                 (UNK_0015395c >= bVar74) * bVar74) == bVar74);
          auVar54[0xd] = -((byte)((UNK_0015395d < bVar75) * UNK_0015395d |
                                 (UNK_0015395d >= bVar75) * bVar75) == bVar75);
          auVar54[0xe] = -((byte)((UNK_0015395e < bVar76) * UNK_0015395e |
                                 (UNK_0015395e >= bVar76) * bVar76) == bVar76);
          auVar54[0xf] = -((byte)((UNK_0015395f < bVar77) * UNK_0015395f |
                                 (UNK_0015395f >= bVar77) * bVar77) == bVar77);
          auVar28[0] = -(*pcVar14 == s_ind_conversationtrol_00154680[0]);
          auVar28[1] = -(pcVar14[1] == s_ind_conversationtrol_00154680[1]);
          auVar28[2] = -(pcVar14[2] == s_ind_conversationtrol_00154680[2]);
          auVar28[3] = -(pcVar14[3] == s_ind_conversationtrol_00154680[3]);
          auVar28[4] = -(pcVar14[4] == s_ind_conversationtrol_00154680[4]);
          auVar28[5] = -(pcVar14[5] == s_ind_conversationtrol_00154680[5]);
          auVar28[6] = -(pcVar14[6] == s_ind_conversationtrol_00154680[6]);
          auVar28[7] = -(pcVar14[7] == s_ind_conversationtrol_00154680[7]);
          auVar28[8] = -(pcVar14[8] == s_ind_conversationtrol_00154680[8]);
          auVar28[9] = -(pcVar14[9] == s_ind_conversationtrol_00154680[9]);
          auVar28[10] = -(pcVar14[10] == s_ind_conversationtrol_00154680[10]);
          auVar28[0xb] = -(pcVar14[0xb] == s_ind_conversationtrol_00154680[0xb]);
          auVar28[0xc] = -(pcVar14[0xc] == s_ind_conversationtrol_00154680[0xc]);
          auVar28[0xd] = -(pcVar14[0xd] == s_ind_conversationtrol_00154680[0xd]);
          auVar28[0xe] = -(pcVar14[0xe] == s_ind_conversationtrol_00154680[0xe]);
          auVar28[0xf] = -(pcVar14[0xf] == s_ind_conversationtrol_00154680[0xf]);
          auVar25 = auVar25 | ~auVar28 & auVar78;
          auVar39[0] = -(*pcVar1 == s_ind_conversationtrol_00154680[0]);
          auVar39[1] = -(pcVar1[1] == s_ind_conversationtrol_00154680[1]);
          auVar39[2] = -(pcVar1[2] == s_ind_conversationtrol_00154680[2]);
          auVar39[3] = -(pcVar1[3] == s_ind_conversationtrol_00154680[3]);
          auVar39[4] = -(pcVar1[4] == s_ind_conversationtrol_00154680[4]);
          auVar39[5] = -(pcVar1[5] == s_ind_conversationtrol_00154680[5]);
          auVar39[6] = -(pcVar1[6] == s_ind_conversationtrol_00154680[6]);
          auVar39[7] = -(pcVar1[7] == s_ind_conversationtrol_00154680[7]);
          auVar39[8] = -(pcVar1[8] == s_ind_conversationtrol_00154680[8]);
          auVar39[9] = -(pcVar1[9] == s_ind_conversationtrol_00154680[9]);
          auVar39[10] = -(pcVar1[10] == s_ind_conversationtrol_00154680[10]);
          auVar39[0xb] = -(pcVar1[0xb] == s_ind_conversationtrol_00154680[0xb]);
          auVar39[0xc] = -(pcVar1[0xc] == s_ind_conversationtrol_00154680[0xc]);
          auVar39[0xd] = -(pcVar1[0xd] == s_ind_conversationtrol_00154680[0xd]);
          auVar39[0xe] = -(pcVar1[0xe] == s_ind_conversationtrol_00154680[0xe]);
          auVar39[0xf] = -(pcVar1[0xf] == s_ind_conversationtrol_00154680[0xf]);
          auVar79 = auVar79 | ~auVar39 & auVar54;
          uVar18 = uVar18 + 0x20;
        } while (uVar16 != uVar18);
        auVar79 = psllw(auVar79 | auVar25,7);
        bVar24 = (((((((((((((((SUB161(auVar79 >> 7,0) & 1) != 0 ||
                              (SUB161(auVar79 >> 0xf,0) & 1) != 0) ||
                             (SUB161(auVar79 >> 0x17,0) & 1) != 0) ||
                            (SUB161(auVar79 >> 0x1f,0) & 1) != 0) ||
                           (SUB161(auVar79 >> 0x27,0) & 1) != 0) ||
                          (SUB161(auVar79 >> 0x2f,0) & 1) != 0) ||
                         (SUB161(auVar79 >> 0x37,0) & 1) != 0) ||
                        (SUB161(auVar79 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar79 >> 0x47,0) & 1) != 0) || (SUB161(auVar79 >> 0x4f,0) & 1) != 0
                      ) || (SUB161(auVar79 >> 0x57,0) & 1) != 0) ||
                    (SUB161(auVar79 >> 0x5f,0) & 1) != 0) || (SUB161(auVar79 >> 0x67,0) & 1) != 0)
                  || (SUB161(auVar79 >> 0x6f,0) & 1) != 0) || (SUB161(auVar79 >> 0x77,0) & 1) != 0)
                 || auVar79[0xf] < '\0';
        uVar23 = (uint)bVar24;
        if (uVar15 != uVar16) {
          if ((uVar15 & 0x18) == 0) {
            pcVar14 = pcVar4 + uVar16;
            goto LAB_005e2b3c;
          }
          goto LAB_005e2ac1;
        }
      }
      if (bVar24) goto LAB_005e2b7e;
    }
    auVar79 = FUN_00212ad0(pcVar4,uVar15);
    if ((auVar79._0_8_ != 0) && (auVar79._8_8_ != 0)) {
LAB_005e2cb2:
      uVar15 = auVar79._8_8_;
      pbVar13 = auVar79._0_8_;
      if ((uVar15 - 0x81 < 0xffffffffffffff80) ||
         ((9 < (byte)(*pbVar13 - 0x30) && (0x19 < (byte)((*pbVar13 & 0xdf) + 0xbf))))) {
LAB_005e2eec:
        FUN_0021b320(&local_f8,400,&DAT_00174f9c,0xf,&DAT_00174fab,0x2b);
        param_1[8] = CONCAT62(uStack_b6,CONCAT11(cStack_b7,local_b8));
        param_1[9] = lStack_b0;
        param_1[6] = local_c8;
        param_1[7] = CONCAT71(uStack_bf,uStack_c0);
        param_1[4] = local_d8;
        param_1[5] = lStack_d0;
        param_1[2] = local_e8;
        param_1[3] = lStack_e0;
        *param_1 = local_f8;
        param_1[1] = lStack_f0;
        param_1[10] = local_a8;
        *(undefined2 *)(param_1 + 0xb) = local_a0;
        *(undefined2 *)((long)param_1 + 0x5a) = 0;
        *(undefined1 *)((long)param_1 + 0x5c) = 7;
        *(undefined2 *)((long)param_1 + 0x5d) = local_9b;
        *(undefined1 *)((long)param_1 + 0x5f) = local_99;
        return;
      }
      uVar16 = 0;
      do {
        bVar53 = pbVar13[uVar16];
        if (((9 < (byte)(bVar53 - 0x30)) && (0x19 < (byte)((bVar53 & 0xdf) + 0xbf))) &&
           ((0x32 < bVar53 - 0x2d ||
            ((0x4000000000003U >> ((ulong)(bVar53 - 0x2d) & 0x3f) & 1) == 0)))) goto LAB_005e2eec;
        uVar16 = uVar16 + 1;
      } while (uVar15 != uVar16);
      if (0x40 < uVar15) goto LAB_005e2eec;
      lVar3 = *(long *)(*(long *)(param_2 + 0x2f0) + 0x158);
      LOCK();
      bVar24 = *(int *)(lVar3 + 0x10) == 0;
      if (bVar24) {
        *(int *)(lVar3 + 0x10) = 1;
      }
      UNLOCK();
      if (bVar24) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_005e2d9d;
LAB_005e2fdc:
        bVar9 = FUN_00694c00();
        bVar9 = bVar9 ^ 1;
        bVar53 = bVar9;
        if (*(long *)(lVar3 + 0x30) == 0) goto LAB_005e2ffe;
LAB_005e2db4:
        local_98 = uVar15;
        uVar16 = FUN_0032d3b0(*(undefined8 *)(lVar3 + 0x38),*(undefined8 *)(lVar3 + 0x40),pbVar13);
        puVar8 = PTR_bcmp_00713b08;
        lVar20 = *(long *)(lVar3 + 0x18);
        uVar15 = *(ulong *)(lVar3 + 0x20);
        bVar53 = (byte)(uVar16 >> 0x39);
        auVar79 = ZEXT216(CONCAT11(bVar53,bVar53));
        auVar25 = pshuflw(auVar79,auVar79,0);
        auVar79._0_8_ = auVar25._0_8_;
        auVar79._8_4_ = auVar25._0_4_;
        auVar79._12_4_ = auVar25._4_4_;
        lVar22 = 0;
        lVar17 = 0;
        while( true ) {
          uVar16 = uVar16 & uVar15;
          auVar25 = *(undefined1 (*) [16])(lVar20 + uVar16);
          auVar26[0] = -(auVar25[0] == auVar79[0]);
          auVar26[1] = -(auVar25[1] == auVar79[1]);
          auVar26[2] = -(auVar25[2] == auVar79[2]);
          auVar26[3] = -(auVar25[3] == auVar79[3]);
          auVar26[4] = -(auVar25[4] == auVar79[4]);
          auVar26[5] = -(auVar25[5] == auVar79[5]);
          auVar26[6] = -(auVar25[6] == auVar79[6]);
          auVar26[7] = -(auVar25[7] == auVar79[7]);
          auVar26[8] = -(auVar25[8] == auVar79[8]);
          auVar26[9] = -(auVar25[9] == auVar79[9]);
          auVar26[10] = -(auVar25[10] == auVar79[10]);
          auVar26[0xb] = -(auVar25[0xb] == auVar79[0xb]);
          auVar26[0xc] = -(auVar25[0xc] == auVar79[0xc]);
          auVar26[0xd] = -(auVar25[0xd] == auVar79[0xd]);
          auVar26[0xe] = -(auVar25[0xe] == auVar79[0xe]);
          auVar26[0xf] = -(auVar25[0xf] == auVar79[0xf]);
          uVar11 = (ushort)(SUB161(auVar26 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar26[0xf] >> 7) << 0xf;
          uVar23 = (uint)uVar11;
          if (uVar11 != 0) {
            local_90 = lVar17;
            local_88 = lVar20;
            local_80 = uVar15;
            local_78 = uVar16;
            local_58 = auVar25;
            local_48 = auVar79;
            do {
              uVar6 = 0;
              for (uVar7 = uVar23; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
                uVar6 = uVar6 + 1;
              }
              lVar20 = local_88 + (uVar6 + local_78 & local_80) * -0x20;
              if ((local_98 == *(ulong *)(lVar20 + -0x10)) &&
                 (iVar12 = (*(code *)puVar8)(pbVar13,*(undefined8 *)(lVar20 + -0x18),local_98),
                 iVar12 == 0)) {
                plVar19 = *(long **)(lVar20 + -8);
                LOCK();
                lVar22 = *plVar19;
                *plVar19 = *plVar19 + 1;
                UNLOCK();
                if (*plVar19 == 0 || SCARRY8(lVar22,1) != *plVar19 < 0) goto LAB_005e30cb;
                lVar22 = *(long *)(lVar20 + -8);
                goto LAB_005e3001;
              }
              uVar11 = (ushort)(uVar23 - 1) & (ushort)uVar23;
              uVar23 = CONCAT22((short)(uVar23 - 1 >> 0x10),uVar11);
              uVar16 = local_78;
              uVar15 = local_80;
              lVar20 = local_88;
              lVar17 = local_90;
              auVar79 = local_48;
              auVar25 = local_58;
            } while (uVar11 != 0);
          }
          auVar27[0] = -(auVar25[0] == -1);
          auVar27[1] = -(auVar25[1] == -1);
          auVar27[2] = -(auVar25[2] == -1);
          auVar27[3] = -(auVar25[3] == -1);
          auVar27[4] = -(auVar25[4] == -1);
          auVar27[5] = -(auVar25[5] == -1);
          auVar27[6] = -(auVar25[6] == -1);
          auVar27[7] = -(auVar25[7] == -1);
          auVar27[8] = -(auVar25[8] == -1);
          auVar27[9] = -(auVar25[9] == -1);
          auVar27[10] = -(auVar25[10] == -1);
          auVar27[0xb] = -(auVar25[0xb] == -1);
          auVar27[0xc] = -(auVar25[0xc] == -1);
          auVar27[0xd] = -(auVar25[0xd] == -1);
          auVar27[0xe] = -(auVar25[0xe] == -1);
          auVar27[0xf] = -(auVar25[0xf] == -1);
          if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar27 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar27 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar27 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar27 >> 0x2f,0) & 1) != 0) || (SUB161(auVar27 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar27 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar27 >> 0x47,0) & 1) != 0) || (SUB161(auVar27 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar27 >> 0x57,0) & 1) != 0) || (SUB161(auVar27 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar27 >> 0x67,0) & 1) != 0) || (SUB161(auVar27 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar27 >> 0x77,0) & 1) != 0) || auVar27[0xf] < '\0') break;
          uVar16 = uVar16 + lVar17 + 0x10;
          lVar17 = lVar17 + 0x10;
        }
      }
      else {
        FUN_00694de0(lVar3 + 0x10);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_005e2fdc;
LAB_005e2d9d:
        bVar9 = 0;
        bVar53 = 0;
        if (*(long *)(lVar3 + 0x30) != 0) goto LAB_005e2db4;
LAB_005e2ffe:
        bVar9 = bVar53;
        lVar22 = 0;
      }
LAB_005e3001:
      piVar21 = (int *)(lVar3 + 0x10);
      if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
        *(undefined1 *)(lVar3 + 0x14) = 1;
      }
      LOCK();
      iVar12 = *piVar21;
      *piVar21 = 0;
      UNLOCK();
      if (iVar12 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar21,0x81,1);
      }
      if (lVar22 == 0) {
        *param_1 = 0;
        param_1[2] = 0;
        param_1[4] = -1;
        param_1[5] = (long)&DAT_00170ae0;
        param_1[6] = 0x12;
        param_1[7] = -1;
        param_1[8] = (long)&DAT_00174f73;
        param_1[9] = 0x29;
        param_1[10] = 0;
        *(undefined4 *)(param_1 + 0xb) = 0x2020194;
        *(undefined1 *)((long)param_1 + 0x5c) = 6;
        return;
      }
      param_1[1] = lVar22;
      goto LAB_005e2d4a;
    }
  }
LAB_005e2b7e:
  if (param_4 != 0) {
    local_f8 = 0;
    local_d8 = 0;
    local_c8 = 0x2600000026;
    uStack_c0 = 1;
    local_b8 = 1;
    cStack_b7 = '\0';
    lStack_f0 = param_5;
    local_e8 = param_4;
    lStack_e0 = param_5;
    lStack_d0 = param_5;
    do {
      uVar15 = local_e8;
      FUN_006367b0(local_70,&local_e8);
      if (local_70[0] == 1) {
        uVar16 = local_68 - local_f8;
        lVar3 = local_60;
      }
      else {
        if (cStack_b7 != '\0') break;
        cStack_b7 = '\x01';
        uVar16 = lStack_f0 - local_f8;
        lVar3 = local_f8;
        uVar15 = local_e8;
        if ((uVar16 != 0 | local_b8) != 1) break;
      }
      if ((7 < uVar16) && (plVar19 = (long *)(uVar15 + local_f8), *plVar19 == 0x3d64695f746f6c73)) {
        local_f8 = lVar3;
        auVar79 = FUN_00212ad0(plVar19 + 1,uVar16 - 8);
        if ((auVar79._0_8_ != 0) && (auVar79._8_8_ != 0)) goto LAB_005e2cb2;
        break;
      }
      local_f8 = lVar3;
    } while (cStack_b7 != '\x01');
  }
  plVar19 = *(long **)(param_2 + 0x2e8);
  LOCK();
  lVar3 = *plVar19;
  *plVar19 = *plVar19 + 1;
  UNLOCK();
  if (*plVar19 == 0 || SCARRY8(lVar3,1) != *plVar19 < 0) {
LAB_005e30cb:
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  param_1[1] = *(long *)(param_2 + 0x2e8);
LAB_005e2d4a:
  *param_1 = 2;
  return;
}

