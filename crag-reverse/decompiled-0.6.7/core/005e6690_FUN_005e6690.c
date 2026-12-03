// FUN_005e6690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e6690(long param_1)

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
  byte *pbVar45;
  byte *pbVar46;
  ulong uVar47;
  uint uVar48;
  ulong uVar49;
  uint uVar50;
  bool bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  byte bVar64;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 local_99;
  long local_98;
  byte *local_90;
  ulong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  long *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  char local_48;
  byte *local_40;
  ulong uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  uint7 uStack_1f;
  
  local_90 = (byte *)(*(code *)PTR_malloc_00713ae0)(0x80);
  if (local_90 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x80);
  }
  local_98 = 0x80;
  uStack_88 = 0;
  local_68 = &local_98;
                    /* try { // try from 005e66d7 to 005e66e3 has its CatchHandler @ 005e6abc */
  FUN_002cf050();
  pbVar45 = local_90;
  lVar44 = local_98;
  if (local_98 == -1) {
    if (*(long *)local_90 == 1) {
      uVar47 = *(ulong *)(local_90 + 8);
      if ((1 < ((uint)uVar47 & 3) - 2) && ((uVar47 & 3) != 0)) {
                    /* try { // try from 005e682c to 005e682e has its CatchHandler @ 005e6ab7 */
        (**(code **)(uVar47 + 0x17))(uVar47 - 1);
      }
    }
    else if ((*(long *)local_90 == 0) && (*(long *)(local_90 + 0x10) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(local_90 + 8));
    }
  }
  else {
    if (uStack_88 < 0x4001) {
      pbVar46 = local_90;
      while (pbVar46 != local_90 + uStack_88) {
        bVar3 = *pbVar46;
        uVar50 = (uint)bVar3;
        uVar48 = (uint)bVar3;
        if (-1 < (char)bVar3) {
          pbVar46 = pbVar46 + 1;
          if (uVar48 != 0xd) goto LAB_005e67d0;
          goto LAB_005e6a5c;
        }
        pbVar1 = pbVar46 + 1;
        if (bVar3 < 0xe0) {
          pbVar46 = pbVar46 + 2;
          uVar50 = (uVar48 & 0x1f) << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar50 = pbVar46[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar3 < 0xf0) {
            pbVar46 = pbVar46 + 3;
            uVar50 = uVar50 | (uVar48 & 0x1f) << 0xc;
          }
          else {
            pbVar1 = pbVar46 + 3;
            pbVar46 = pbVar46 + 4;
            uVar50 = *pbVar1 & 0x3f | uVar50 << 6 | (uVar48 & 7) << 0x12;
          }
        }
        if (uVar50 == 0xd) goto LAB_005e6a5c;
LAB_005e67d0:
        if (uVar50 == 10) goto LAB_005e6a5c;
      }
      if (uStack_88 == 0) goto LAB_005e69de;
      if (uStack_88 < 8) {
        bVar51 = false;
        pbVar46 = local_90;
        goto LAB_005e69b0;
      }
      if (uStack_88 < 0x20) {
        uVar47 = 0;
        bVar51 = false;
        goto LAB_005e6919;
      }
      uVar47 = (ulong)((uint)uStack_88 & 0x7fe0);
      auVar52 = (undefined1  [16])0x0;
      uVar49 = 0;
      auVar53 = (undefined1  [16])0x0;
      do {
        pbVar46 = local_90 + uVar49;
        bVar12 = *pbVar46;
        bVar13 = pbVar46[1];
        bVar14 = pbVar46[2];
        bVar15 = pbVar46[3];
        bVar16 = pbVar46[4];
        bVar17 = pbVar46[5];
        bVar18 = pbVar46[6];
        bVar19 = pbVar46[7];
        bVar20 = pbVar46[8];
        bVar21 = pbVar46[9];
        bVar22 = pbVar46[10];
        bVar23 = pbVar46[0xb];
        bVar24 = pbVar46[0xc];
        bVar25 = pbVar46[0xd];
        bVar26 = pbVar46[0xe];
        bVar27 = pbVar46[0xf];
        pbVar46 = local_90 + uVar49 + 0x10;
        bVar28 = *pbVar46;
        bVar29 = pbVar46[1];
        bVar30 = pbVar46[2];
        bVar31 = pbVar46[3];
        bVar32 = pbVar46[4];
        bVar33 = pbVar46[5];
        bVar34 = pbVar46[6];
        bVar35 = pbVar46[7];
        bVar36 = pbVar46[8];
        bVar37 = pbVar46[9];
        bVar38 = pbVar46[10];
        bVar39 = pbVar46[0xb];
        bVar40 = pbVar46[0xc];
        bVar41 = pbVar46[0xd];
        bVar42 = pbVar46[0xe];
        bVar43 = pbVar46[0xf];
        bVar3 = DAT_00155730;
        bVar4 = DAT_00155730._1_1_;
        bVar5 = DAT_00155730._2_1_;
        bVar6 = DAT_00155730._3_1_;
        bVar7 = DAT_00155730._4_1_;
        bVar8 = DAT_00155730._5_1_;
        bVar9 = DAT_00155730._6_1_;
        bVar10 = DAT_00155730._7_1_;
        bVar11 = DAT_00155730._8_1_;
        bVar64 = DAT_00155730._9_1_;
        bVar67 = DAT_00155730._10_1_;
        bVar68 = DAT_00155730._11_1_;
        bVar69 = DAT_00155730._12_1_;
        bVar70 = DAT_00155730._13_1_;
        bVar71 = DAT_00155730._14_1_;
        bVar72 = DAT_00155730._15_1_;
        auVar73[0] = -((byte)((bVar3 < bVar12) * bVar3 | (bVar3 >= bVar12) * bVar12) == bVar12);
        auVar73[1] = -((byte)((bVar4 < bVar13) * bVar4 | (bVar4 >= bVar13) * bVar13) == bVar13);
        auVar73[2] = -((byte)((bVar5 < bVar14) * bVar5 | (bVar5 >= bVar14) * bVar14) == bVar14);
        auVar73[3] = -((byte)((bVar6 < bVar15) * bVar6 | (bVar6 >= bVar15) * bVar15) == bVar15);
        auVar73[4] = -((byte)((bVar7 < bVar16) * bVar7 | (bVar7 >= bVar16) * bVar16) == bVar16);
        auVar73[5] = -((byte)((bVar8 < bVar17) * bVar8 | (bVar8 >= bVar17) * bVar17) == bVar17);
        auVar73[6] = -((byte)((bVar9 < bVar18) * bVar9 | (bVar9 >= bVar18) * bVar18) == bVar18);
        auVar73[7] = -((byte)((bVar10 < bVar19) * bVar10 | (bVar10 >= bVar19) * bVar19) == bVar19);
        auVar73[8] = -((byte)((bVar11 < bVar20) * bVar11 | (bVar11 >= bVar20) * bVar20) == bVar20);
        auVar73[9] = -((byte)((bVar64 < bVar21) * bVar64 | (bVar64 >= bVar21) * bVar21) == bVar21);
        auVar73[10] = -((byte)((bVar67 < bVar22) * bVar67 | (bVar67 >= bVar22) * bVar22) == bVar22);
        auVar73[0xb] = -((byte)((bVar68 < bVar23) * bVar68 | (bVar68 >= bVar23) * bVar23) == bVar23)
        ;
        auVar73[0xc] = -((byte)((bVar69 < bVar24) * bVar69 | (bVar69 >= bVar24) * bVar24) == bVar24)
        ;
        auVar73[0xd] = -((byte)((bVar70 < bVar25) * bVar70 | (bVar70 >= bVar25) * bVar25) == bVar25)
        ;
        auVar73[0xe] = -((byte)((bVar71 < bVar26) * bVar71 | (bVar71 >= bVar26) * bVar26) == bVar26)
        ;
        auVar73[0xf] = -((byte)((bVar72 < bVar27) * bVar72 | (bVar72 >= bVar27) * bVar27) == bVar27)
        ;
        auVar76[0] = -((byte)((bVar3 < bVar28) * bVar3 | (bVar3 >= bVar28) * bVar28) == bVar28);
        auVar76[1] = -((byte)((bVar4 < bVar29) * bVar4 | (bVar4 >= bVar29) * bVar29) == bVar29);
        auVar76[2] = -((byte)((bVar5 < bVar30) * bVar5 | (bVar5 >= bVar30) * bVar30) == bVar30);
        auVar76[3] = -((byte)((bVar6 < bVar31) * bVar6 | (bVar6 >= bVar31) * bVar31) == bVar31);
        auVar76[4] = -((byte)((bVar7 < bVar32) * bVar7 | (bVar7 >= bVar32) * bVar32) == bVar32);
        auVar76[5] = -((byte)((bVar8 < bVar33) * bVar8 | (bVar8 >= bVar33) * bVar33) == bVar33);
        auVar76[6] = -((byte)((bVar9 < bVar34) * bVar9 | (bVar9 >= bVar34) * bVar34) == bVar34);
        auVar76[7] = -((byte)((bVar10 < bVar35) * bVar10 | (bVar10 >= bVar35) * bVar35) == bVar35);
        auVar76[8] = -((byte)((bVar11 < bVar36) * bVar11 | (bVar11 >= bVar36) * bVar36) == bVar36);
        auVar76[9] = -((byte)((bVar64 < bVar37) * bVar64 | (bVar64 >= bVar37) * bVar37) == bVar37);
        auVar76[10] = -((byte)((bVar67 < bVar38) * bVar67 | (bVar67 >= bVar38) * bVar38) == bVar38);
        auVar76[0xb] = -((byte)((bVar68 < bVar39) * bVar68 | (bVar68 >= bVar39) * bVar39) == bVar39)
        ;
        auVar76[0xc] = -((byte)((bVar69 < bVar40) * bVar69 | (bVar69 >= bVar40) * bVar40) == bVar40)
        ;
        auVar76[0xd] = -((byte)((bVar70 < bVar41) * bVar70 | (bVar70 >= bVar41) * bVar41) == bVar41)
        ;
        auVar76[0xe] = -((byte)((bVar71 < bVar42) * bVar71 | (bVar71 >= bVar42) * bVar42) == bVar42)
        ;
        auVar76[0xf] = -((byte)((bVar72 < bVar43) * bVar72 | (bVar72 >= bVar43) * bVar43) == bVar43)
        ;
        auVar77[0] = -(bVar12 == DAT_00152cd0);
        auVar77[1] = -(bVar13 == UNK_00152cd1);
        auVar77[2] = -(bVar14 == UNK_00152cd2);
        auVar77[3] = -(bVar15 == UNK_00152cd3);
        auVar77[4] = -(bVar16 == UNK_00152cd4);
        auVar77[5] = -(bVar17 == UNK_00152cd5);
        auVar77[6] = -(bVar18 == UNK_00152cd6);
        auVar77[7] = -(bVar19 == UNK_00152cd7);
        auVar77[8] = -(bVar20 == UNK_00152cd8);
        auVar77[9] = -(bVar21 == UNK_00152cd9);
        auVar77[10] = -(bVar22 == UNK_00152cda);
        auVar77[0xb] = -(bVar23 == UNK_00152cdb);
        auVar77[0xc] = -(bVar24 == UNK_00152cdc);
        auVar77[0xd] = -(bVar25 == UNK_00152cdd);
        auVar77[0xe] = -(bVar26 == UNK_00152cde);
        auVar77[0xf] = -(bVar27 == UNK_00152cdf);
        auVar74[0] = -(bVar28 == DAT_00152cd0);
        auVar74[1] = -(bVar29 == UNK_00152cd1);
        auVar74[2] = -(bVar30 == UNK_00152cd2);
        auVar74[3] = -(bVar31 == UNK_00152cd3);
        auVar74[4] = -(bVar32 == UNK_00152cd4);
        auVar74[5] = -(bVar33 == UNK_00152cd5);
        auVar74[6] = -(bVar34 == UNK_00152cd6);
        auVar74[7] = -(bVar35 == UNK_00152cd7);
        auVar74[8] = -(bVar36 == UNK_00152cd8);
        auVar74[9] = -(bVar37 == UNK_00152cd9);
        auVar74[10] = -(bVar38 == UNK_00152cda);
        auVar74[0xb] = -(bVar39 == UNK_00152cdb);
        auVar74[0xc] = -(bVar40 == UNK_00152cdc);
        auVar74[0xd] = -(bVar41 == UNK_00152cdd);
        auVar74[0xe] = -(bVar42 == UNK_00152cde);
        auVar74[0xf] = -(bVar43 == UNK_00152cdf);
        auVar55[0] = -(bVar12 == s_ind_conversationtrol_00154680[0]);
        auVar55[1] = -(bVar13 == s_ind_conversationtrol_00154680[1]);
        auVar55[2] = -(bVar14 == s_ind_conversationtrol_00154680[2]);
        auVar55[3] = -(bVar15 == s_ind_conversationtrol_00154680[3]);
        auVar55[4] = -(bVar16 == s_ind_conversationtrol_00154680[4]);
        auVar55[5] = -(bVar17 == s_ind_conversationtrol_00154680[5]);
        auVar55[6] = -(bVar18 == s_ind_conversationtrol_00154680[6]);
        auVar55[7] = -(bVar19 == s_ind_conversationtrol_00154680[7]);
        auVar55[8] = -(bVar20 == s_ind_conversationtrol_00154680[8]);
        auVar55[9] = -(bVar21 == s_ind_conversationtrol_00154680[9]);
        auVar55[10] = -(bVar22 == s_ind_conversationtrol_00154680[10]);
        auVar55[0xb] = -(bVar23 == s_ind_conversationtrol_00154680[0xb]);
        auVar55[0xc] = -(bVar24 == s_ind_conversationtrol_00154680[0xc]);
        auVar55[0xd] = -(bVar25 == s_ind_conversationtrol_00154680[0xd]);
        auVar55[0xe] = -(bVar26 == s_ind_conversationtrol_00154680[0xe]);
        auVar55[0xf] = -(bVar27 == s_ind_conversationtrol_00154680[0xf]);
        auVar53 = auVar53 | ~auVar55 & (auVar77 | auVar73);
        auVar65[0] = -(bVar28 == s_ind_conversationtrol_00154680[0]);
        auVar65[1] = -(bVar29 == s_ind_conversationtrol_00154680[1]);
        auVar65[2] = -(bVar30 == s_ind_conversationtrol_00154680[2]);
        auVar65[3] = -(bVar31 == s_ind_conversationtrol_00154680[3]);
        auVar65[4] = -(bVar32 == s_ind_conversationtrol_00154680[4]);
        auVar65[5] = -(bVar33 == s_ind_conversationtrol_00154680[5]);
        auVar65[6] = -(bVar34 == s_ind_conversationtrol_00154680[6]);
        auVar65[7] = -(bVar35 == s_ind_conversationtrol_00154680[7]);
        auVar65[8] = -(bVar36 == s_ind_conversationtrol_00154680[8]);
        auVar65[9] = -(bVar37 == s_ind_conversationtrol_00154680[9]);
        auVar65[10] = -(bVar38 == s_ind_conversationtrol_00154680[10]);
        auVar65[0xb] = -(bVar39 == s_ind_conversationtrol_00154680[0xb]);
        auVar65[0xc] = -(bVar40 == s_ind_conversationtrol_00154680[0xc]);
        auVar65[0xd] = -(bVar41 == s_ind_conversationtrol_00154680[0xd]);
        auVar65[0xe] = -(bVar42 == s_ind_conversationtrol_00154680[0xe]);
        auVar65[0xf] = -(bVar43 == s_ind_conversationtrol_00154680[0xf]);
        auVar52 = auVar52 | ~auVar65 & (auVar74 | auVar76);
        uVar49 = uVar49 + 0x20;
      } while (uVar47 != uVar49);
      auVar52 = psllw(auVar52 | auVar53,7);
      bVar51 = (((((((((((((((SUB161(auVar52 >> 7,0) & 1) != 0 ||
                            (SUB161(auVar52 >> 0xf,0) & 1) != 0) ||
                           (SUB161(auVar52 >> 0x17,0) & 1) != 0) ||
                          (SUB161(auVar52 >> 0x1f,0) & 1) != 0) ||
                         (SUB161(auVar52 >> 0x27,0) & 1) != 0) ||
                        (SUB161(auVar52 >> 0x2f,0) & 1) != 0) ||
                       (SUB161(auVar52 >> 0x37,0) & 1) != 0) || (SUB161(auVar52 >> 0x3f,0) & 1) != 0
                      ) || (SUB161(auVar52 >> 0x47,0) & 1) != 0) ||
                    (SUB161(auVar52 >> 0x4f,0) & 1) != 0) || (SUB161(auVar52 >> 0x57,0) & 1) != 0)
                  || (SUB161(auVar52 >> 0x5f,0) & 1) != 0) || (SUB161(auVar52 >> 0x67,0) & 1) != 0)
                || (SUB161(auVar52 >> 0x6f,0) & 1) != 0) || (SUB161(auVar52 >> 0x77,0) & 1) != 0) ||
               auVar52[0xf] < '\0';
      if (uStack_88 != uVar47) {
        if ((uStack_88 & 0x18) == 0) {
          pbVar46 = local_90 + uVar47;
        }
        else {
LAB_005e6919:
          uVar49 = (ulong)((uint)uStack_88 & 0x7ff8);
          pbVar46 = local_90 + uVar49;
          auVar52 = ZEXT116(bVar51);
          auVar53._8_4_ = 0xffffffff;
          auVar53._0_8_ = 0xffffffffffffffff;
          auVar53._12_4_ = 0xffffffff;
          do {
            uVar2 = *(undefined8 *)(local_90 + uVar47);
            bVar3 = s__001556f0[0];
            bVar64 = (byte)uVar2;
            bVar4 = s__001556f0[1];
            bVar67 = (byte)((ulong)uVar2 >> 8);
            bVar5 = s__001556f0[2];
            bVar68 = (byte)((ulong)uVar2 >> 0x10);
            bVar6 = s__001556f0[3];
            bVar69 = (byte)((ulong)uVar2 >> 0x18);
            bVar7 = s__001556f0[4];
            bVar70 = (byte)((ulong)uVar2 >> 0x20);
            bVar8 = s__001556f0[5];
            bVar71 = (byte)((ulong)uVar2 >> 0x28);
            bVar9 = s__001556f0[6];
            bVar72 = (byte)((ulong)uVar2 >> 0x30);
            bVar11 = (byte)((ulong)uVar2 >> 0x38);
            bVar10 = s__001556f0[7];
            auVar66[0] = -((byte)((bVar64 < bVar3) * bVar3 | (bVar64 >= bVar3) * bVar64) == bVar64);
            auVar66[1] = -((byte)((bVar67 < bVar4) * bVar4 | (bVar67 >= bVar4) * bVar67) == bVar67);
            auVar66[2] = -((byte)((bVar68 < bVar5) * bVar5 | (bVar68 >= bVar5) * bVar68) == bVar68);
            auVar66[3] = -((byte)((bVar69 < bVar6) * bVar6 | (bVar69 >= bVar6) * bVar69) == bVar69);
            auVar66[4] = -((byte)((bVar70 < bVar7) * bVar7 | (bVar70 >= bVar7) * bVar70) == bVar70);
            auVar66[5] = -((byte)((bVar71 < bVar8) * bVar8 | (bVar71 >= bVar8) * bVar71) == bVar71);
            auVar66[6] = -((byte)((bVar72 < bVar9) * bVar9 | (bVar72 >= bVar9) * bVar72) == bVar72);
            auVar66[7] = -((byte)((bVar11 < bVar10) * bVar10 | (bVar11 >= bVar10) * bVar11) ==
                          bVar11);
            auVar66[8] = -((char)((s__001556f0[8] != '\0') * s__001556f0[8]) == '\0');
            auVar66[9] = -((char)((s__001556f0[9] != '\0') * s__001556f0[9]) == '\0');
            auVar66[10] = -((char)((s__001556f0[10] != '\0') * s__001556f0[10]) == '\0');
            auVar66[0xb] = -((char)((s__001556f0[0xb] != '\0') * s__001556f0[0xb]) == '\0');
            auVar66[0xc] = -((char)((s__001556f0[0xc] != '\0') * s__001556f0[0xc]) == '\0');
            auVar66[0xd] = -((char)((s__001556f0[0xd] != '\0') * s__001556f0[0xd]) == '\0');
            auVar66[0xe] = -((char)((s__001556f0[0xe] != '\0') * s__001556f0[0xe]) == '\0');
            auVar66[0xf] = -((char)((s__001556f0[0xf] != '\0') * s__001556f0[0xf]) == '\0');
            auVar75[0] = -(bVar64 == DAT_00152ce0);
            auVar75[1] = -(bVar67 == UNK_00152ce1);
            auVar75[2] = -(bVar68 == UNK_00152ce2);
            auVar75[3] = -(bVar69 == UNK_00152ce3);
            auVar75[4] = -(bVar70 == UNK_00152ce4);
            auVar75[5] = -(bVar71 == UNK_00152ce5);
            auVar75[6] = -(bVar72 == UNK_00152ce6);
            auVar75[7] = -(bVar11 == UNK_00152ce7);
            auVar75[8] = -(UNK_00152ce8 == '\0');
            auVar75[9] = -(UNK_00152ce9 == '\0');
            auVar75[10] = -(UNK_00152cea == '\0');
            auVar75[0xb] = -(UNK_00152ceb == '\0');
            auVar75[0xc] = -(UNK_00152cec == '\0');
            auVar75[0xd] = -(UNK_00152ced == '\0');
            auVar75[0xe] = -(UNK_00152cee == '\0');
            auVar75[0xf] = -(UNK_00152cef == '\0');
            auVar54[0] = -(bVar64 == s__001558f0[0]);
            auVar54[1] = -(bVar67 == s__001558f0[1]);
            auVar54[2] = -(bVar68 == s__001558f0[2]);
            auVar54[3] = -(bVar69 == s__001558f0[3]);
            auVar54[4] = -(bVar70 == s__001558f0[4]);
            auVar54[5] = -(bVar71 == s__001558f0[5]);
            auVar54[6] = -(bVar72 == s__001558f0[6]);
            auVar54[7] = -(bVar11 == s__001558f0[7]);
            auVar54[8] = -(s__001558f0[8] == '\0');
            auVar54[9] = -(s__001558f0[9] == '\0');
            auVar54[10] = -(s__001558f0[10] == '\0');
            auVar54[0xb] = -(s__001558f0[0xb] == '\0');
            auVar54[0xc] = -(UNK_001558fc == '\0');
            auVar54[0xd] = -(UNK_001558fd == '\0');
            auVar54[0xe] = -(UNK_001558fe == '\0');
            auVar54[0xf] = -(UNK_001558ff == '\0');
            auVar55 = ~auVar54 & (auVar75 | auVar66 ^ auVar53);
            auVar63._0_14_ = auVar55._0_14_;
            auVar63[0xe] = auVar55[7];
            auVar63[0xf] = auVar55[7];
            auVar62._14_2_ = auVar63._14_2_;
            auVar62._0_13_ = auVar55._0_13_;
            auVar62[0xd] = auVar55[6];
            auVar61._13_3_ = auVar62._13_3_;
            auVar61._0_12_ = auVar55._0_12_;
            auVar61[0xc] = auVar55[6];
            auVar60._12_4_ = auVar61._12_4_;
            auVar60._0_11_ = auVar55._0_11_;
            auVar60[0xb] = auVar55[5];
            auVar59._11_5_ = auVar60._11_5_;
            auVar59._0_10_ = auVar55._0_10_;
            auVar59[10] = auVar55[5];
            auVar58._10_6_ = auVar59._10_6_;
            auVar58._0_9_ = auVar55._0_9_;
            auVar58[9] = auVar55[4];
            auVar57._9_7_ = auVar58._9_7_;
            auVar57._0_8_ = auVar55._0_8_;
            auVar57[8] = auVar55[4];
            auVar56._8_8_ = auVar57._8_8_;
            auVar56[7] = auVar55[3];
            auVar56[6] = auVar55[3];
            auVar56[5] = auVar55[2];
            auVar56[4] = auVar55[2];
            auVar56[3] = auVar55[1];
            auVar56[2] = auVar55[1];
            auVar56[0] = auVar55[0];
            auVar56[1] = auVar56[0];
            auVar52 = auVar52 | auVar56;
            uVar47 = uVar47 + 8;
          } while (uVar49 != uVar47);
          auVar52 = psllw(auVar52,7);
          bVar51 = (((((((SUB161(auVar52 >> 7,0) & 1) != 0 || (SUB161(auVar52 >> 0x17,0) & 1) != 0)
                       || (SUB161(auVar52 >> 0x27,0) & 1) != 0) ||
                      (SUB161(auVar52 >> 0x37,0) & 1) != 0) || (SUB161(auVar52 >> 0x47,0) & 1) != 0)
                    || (SUB161(auVar52 >> 0x57,0) & 1) != 0) || (SUB161(auVar52 >> 0x67,0) & 1) != 0
                   ) || (SUB161(auVar52 >> 0x77,0) & 1) != 0;
          if (uStack_88 == uVar49) goto LAB_005e69d8;
        }
LAB_005e69b0:
        do {
          bVar3 = *pbVar46;
          pbVar46 = pbVar46 + 1;
          bVar51 = (bool)(bVar51 | (bVar3 != 9 && (bVar3 == 0x7f || bVar3 < 0x20)));
        } while (pbVar46 != local_90 + uStack_88);
      }
LAB_005e69d8:
      if (bVar51) goto LAB_005e6a5c;
LAB_005e69de:
                    /* try { // try from 005e69de to 005e6aa5 has its CatchHandler @ 005e6ace */
      FUN_00656920(&local_40,local_90);
      local_20 = 0;
      local_70 = (ulong)uStack_1f << 8;
      local_80 = local_30;
      uStack_78 = uStack_28;
      local_90 = local_40;
      uStack_88 = uStack_38;
      local_98 = param_1;
      FUN_00230200(&local_68,&DAT_00175163,0x15,&local_98);
      if (local_48 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_00189d13,0x17,&local_99,&DAT_0070f1d8,
                     &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
      }
      if (local_48 != '\x02') {
        (*(code *)local_68[4])(local_50,local_60,local_58);
      }
    }
LAB_005e6a5c:
    if (lVar44 == 0) {
      return;
    }
  }
  (*(code *)PTR_free_00713af8)(pbVar45);
  return;
}

