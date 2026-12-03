// FUN_005285b0

void FUN_005285b0(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  bool bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 uVar22;
  byte bVar23;
  long lVar24;
  uint uVar25;
  long *plVar26;
  byte bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  long local_88;
  long lStack_80;
  long local_78;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (DAT_00715238 == 0) {
    uVar22 = param_1[1];
    uVar21 = param_1[2];
  }
  else {
    uVar22 = param_1[1];
    uVar21 = param_1[2];
    uVar12 = FUN_0032ced0(DAT_00715240,DAT_00715248);
    uVar15 = DAT_00715228;
    pauVar7 = DAT_00715220;
    bVar23 = (byte)(uVar12 >> 0x39);
    auVar28 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar28 = pshuflw(auVar28,auVar28,0);
    lVar24 = 0;
    while( true ) {
      uVar12 = uVar12 & uVar15;
      auVar30 = *(undefined1 (*) [16])(*pauVar7 + uVar12);
      auVar29[0] = -(auVar30[0] == auVar28[0]);
      auVar29[1] = -(auVar30[1] == auVar28[1]);
      auVar29[2] = -(auVar30[2] == auVar28[2]);
      auVar29[3] = -(auVar30[3] == auVar28[3]);
      auVar29[4] = -(auVar30[4] == auVar28[4]);
      auVar29[5] = -(auVar30[5] == auVar28[5]);
      auVar29[6] = -(auVar30[6] == auVar28[6]);
      auVar29[7] = -(auVar30[7] == auVar28[7]);
      auVar29[8] = -(auVar30[8] == auVar28[0]);
      auVar29[9] = -(auVar30[9] == auVar28[1]);
      auVar29[10] = -(auVar30[10] == auVar28[2]);
      auVar29[0xb] = -(auVar30[0xb] == auVar28[3]);
      auVar29[0xc] = -(auVar30[0xc] == auVar28[4]);
      auVar29[0xd] = -(auVar30[0xd] == auVar28[5]);
      auVar29[0xe] = -(auVar30[0xe] == auVar28[6]);
      auVar29[0xf] = -(auVar30[0xf] == auVar28[7]);
      uVar9 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe | (ushort)(auVar29[0xf] >> 7) << 0xf;
      uVar25 = (uint)uVar9;
      if (uVar9 != 0) {
        do {
          uVar11 = 0;
          for (uVar3 = uVar25; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
            uVar11 = uVar11 + 1;
          }
          uVar19 = uVar11 + uVar12 & uVar15;
          if (uVar21 == *(ulong *)pauVar7[uVar19 * -4 + -3]) {
            iVar10 = (*(code *)PTR_bcmp_00713b08)
                               (uVar22,*(undefined8 *)(pauVar7[uVar19 * -4 + -4] + 8));
            uVar16 = DAT_00715218;
            lVar14 = DAT_00715210;
            uVar19 = DAT_00715200;
            if (iVar10 == 0) {
              if (DAT_00715218 == 0) {
                uVar12 = 0;
                uVar15 = 0;
                goto LAB_0052878b;
              }
              lVar24 = DAT_00715208 + DAT_00715210 * 0x18 + 0x10;
              uVar12 = 0;
              goto LAB_00528740;
            }
          }
          uVar9 = (ushort)(uVar25 - 1) & (ushort)uVar25;
          uVar25 = CONCAT22((short)(uVar25 - 1 >> 0x10),uVar9);
        } while (uVar9 != 0);
      }
      auVar32[0] = -(auVar30[0] == -1);
      auVar32[1] = -(auVar30[1] == -1);
      auVar32[2] = -(auVar30[2] == -1);
      auVar32[3] = -(auVar30[3] == -1);
      auVar32[4] = -(auVar30[4] == -1);
      auVar32[5] = -(auVar30[5] == -1);
      auVar32[6] = -(auVar30[6] == -1);
      auVar32[7] = -(auVar30[7] == -1);
      auVar32[8] = -(auVar30[8] == -1);
      auVar32[9] = -(auVar30[9] == -1);
      auVar32[10] = -(auVar30[10] == -1);
      auVar32[0xb] = -(auVar30[0xb] == -1);
      auVar32[0xc] = -(auVar30[0xc] == -1);
      auVar32[0xd] = -(auVar30[0xd] == -1);
      auVar32[0xe] = -(auVar30[0xe] == -1);
      auVar32[0xf] = -(auVar30[0xf] == -1);
      if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar32 >> 0x17,0) & 1) != 0) || (SUB161(auVar32 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar32 >> 0x27,0) & 1) != 0) || (SUB161(auVar32 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar32 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar32 >> 0x3f,0) & 1) != 0) || (SUB161(auVar32 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar32 >> 0x4f,0) & 1) != 0) || (SUB161(auVar32 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar32 >> 0x5f,0) & 1) != 0) || (SUB161(auVar32 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar32 >> 0x6f,0) & 1) != 0) || (SUB161(auVar32 >> 0x77,0) & 1) != 0) ||
          auVar32[0xf] < '\0') break;
      uVar12 = uVar12 + lVar24 + 0x10;
      lVar24 = lVar24 + 0x10;
    }
  }
joined_r0x00528d17:
  if (uVar21 == 0) {
    lVar24 = 1;
  }
  else {
    lVar24 = (*(code *)PTR_malloc_00713ae0)(uVar21);
    if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar21);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar24,uVar22,uVar21);
  }
  if (param_3 < 0) {
    uVar22 = 0;
  }
  else {
    lVar14 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar14 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar14,param_2,param_3);
      uVar15 = FUN_0032ced0(DAT_00715240,DAT_00715248,lVar24,uVar21);
      if (DAT_00715230 == 0) {
                    /* try { // try from 00528d54 to 00528d58 has its CatchHandler @ 00528daa */
        FUN_002276c0();
      }
      uVar12 = DAT_00715228;
      pauVar7 = DAT_00715220;
      puVar4 = PTR_bcmp_00713b08;
      bVar23 = (byte)(uVar15 >> 0x38);
      bVar27 = bVar23 >> 1;
      auVar28 = ZEXT216(CONCAT11(bVar27,bVar27));
      auVar30 = pshuflw(auVar28,auVar28,0);
      auVar28._0_8_ = auVar30._0_8_;
      auVar28._8_4_ = auVar30._0_4_;
      auVar28._12_4_ = auVar30._4_4_;
      bVar8 = false;
      lVar20 = 0;
      uVar19 = uVar21;
      do {
        uVar15 = uVar15 & uVar12;
        auVar30 = *(undefined1 (*) [16])(*pauVar7 + uVar15);
        auVar31[0] = -(auVar30[0] == auVar28[0]);
        auVar31[1] = -(auVar30[1] == auVar28[1]);
        auVar31[2] = -(auVar30[2] == auVar28[2]);
        auVar31[3] = -(auVar30[3] == auVar28[3]);
        auVar31[4] = -(auVar30[4] == auVar28[4]);
        auVar31[5] = -(auVar30[5] == auVar28[5]);
        auVar31[6] = -(auVar30[6] == auVar28[6]);
        auVar31[7] = -(auVar30[7] == auVar28[7]);
        auVar31[8] = -(auVar30[8] == auVar28[8]);
        auVar31[9] = -(auVar30[9] == auVar28[9]);
        auVar31[10] = -(auVar30[10] == auVar28[10]);
        auVar31[0xb] = -(auVar30[0xb] == auVar28[0xb]);
        auVar31[0xc] = -(auVar30[0xc] == auVar28[0xc]);
        auVar31[0xd] = -(auVar30[0xd] == auVar28[0xd]);
        auVar31[0xe] = -(auVar30[0xe] == auVar28[0xe]);
        auVar31[0xf] = -(auVar30[0xf] == auVar28[0xf]);
        uVar9 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe | (ushort)(auVar31[0xf] >> 7) << 0xf;
        uVar25 = (uint)uVar9;
        if (uVar9 != 0) {
          local_58 = auVar30;
          local_48 = auVar28;
          do {
            uVar11 = 0;
            for (uVar3 = uVar25; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1 | 0x80000000) {
              uVar11 = uVar11 + 1;
            }
            uVar16 = uVar11 + uVar15 & uVar12;
            if ((uVar21 == *(ulong *)pauVar7[uVar16 * -4 + -3]) &&
               (iVar10 = (*(code *)puVar4)(lVar24,*(undefined8 *)(pauVar7[uVar16 * -4 + -4] + 8),
                                           uVar21), iVar10 == 0)) {
              lVar20 = *(long *)(pauVar7[uVar16 * -4 + -3] + 8);
              uVar2 = *(undefined8 *)pauVar7[uVar16 * -4 + -2];
              *(long *)(pauVar7[uVar16 * -4 + -3] + 8) = param_3;
              *(long *)pauVar7[uVar16 * -4 + -2] = lVar14;
              *(long *)(pauVar7[uVar16 * -4 + -2] + 8) = param_3;
              *(undefined8 *)pauVar7[uVar16 * -4 + -1] = param_4;
              *(undefined4 *)(pauVar7[uVar16 * -4 + -1] + 8) = param_5;
              if (uVar21 != 0) {
                (*(code *)PTR_free_00713af8)(lVar24);
              }
              if (lVar20 - 1U < 0xfffffffffffffffe) {
                (*(code *)PTR_free_00713af8)(uVar2);
              }
              goto LAB_00528a4f;
            }
            uVar9 = (ushort)(uVar25 - 1) & (ushort)uVar25;
            uVar25 = CONCAT22((short)(uVar25 - 1 >> 0x10),uVar9);
            auVar28 = local_48;
            auVar30 = local_58;
          } while (uVar9 != 0);
        }
        if (bVar8) goto LAB_0052893c;
        uVar9 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar30[0xf] >> 7) << 0xf;
        uVar25 = (uint)uVar9;
        if (uVar9 == 0) {
          bVar8 = false;
        }
        else {
          uVar11 = 0;
          for (; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
            uVar11 = uVar11 + 1;
          }
          uVar19 = uVar11 + uVar15 & uVar12;
LAB_0052893c:
          auVar33[0] = -(auVar30[0] == -1);
          auVar33[1] = -(auVar30[1] == -1);
          auVar33[2] = -(auVar30[2] == -1);
          auVar33[3] = -(auVar30[3] == -1);
          auVar33[4] = -(auVar30[4] == -1);
          auVar33[5] = -(auVar30[5] == -1);
          auVar33[6] = -(auVar30[6] == -1);
          auVar33[7] = -(auVar30[7] == -1);
          auVar33[8] = -(auVar30[8] == -1);
          auVar33[9] = -(auVar30[9] == -1);
          auVar33[10] = -(auVar30[10] == -1);
          auVar33[0xb] = -(auVar30[0xb] == -1);
          auVar33[0xc] = -(auVar30[0xc] == -1);
          auVar33[0xd] = -(auVar30[0xd] == -1);
          auVar33[0xe] = -(auVar30[0xe] == -1);
          auVar33[0xf] = -(auVar30[0xf] == 0xff);
          if ((((((((((((((((SUB161(auVar33 >> 7,0) & 1) != 0 || (SUB161(auVar33 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar33 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar33 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar33 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar33 >> 0x2f,0) & 1) != 0) || (SUB161(auVar33 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar33 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar33 >> 0x47,0) & 1) != 0) || (SUB161(auVar33 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar33 >> 0x57,0) & 1) != 0) || (SUB161(auVar33 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar33 >> 0x67,0) & 1) != 0) || (SUB161(auVar33 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar33 >> 0x77,0) & 1) != 0) || auVar33[0xf] < '\0') {
            bVar27 = (*pauVar7)[uVar19];
            if (-1 < (char)bVar27) {
              auVar28 = *pauVar7;
              uVar25 = 0;
              for (uVar11 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                           (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                           (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                           (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                           (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                           (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                           (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                           (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                           (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                           (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                           (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                           (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                           (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                           (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                           (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                                          (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
                  (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
                uVar25 = uVar25 + 1;
              }
              uVar19 = (ulong)uVar25;
              bVar27 = (*pauVar7)[uVar19];
            }
            bVar23 = bVar23 >> 1;
            (*pauVar7)[uVar19] = bVar23;
            pauVar7[1][uVar19 - 0x10 & uVar12] = bVar23;
            DAT_00715230 = DAT_00715230 - (ulong)(bVar27 & 1);
            DAT_00715238 = DAT_00715238 - DAT_00152fa8;
            *(ulong *)pauVar7[uVar19 * -4 + -4] = uVar21;
            *(long *)(pauVar7[uVar19 * -4 + -4] + 8) = lVar24;
            *(ulong *)pauVar7[uVar19 * -4 + -3] = uVar21;
            *(long *)(pauVar7[uVar19 * -4 + -3] + 8) = param_3;
            *(long *)pauVar7[uVar19 * -4 + -2] = lVar14;
            *(long *)(pauVar7[uVar19 * -4 + -2] + 8) = param_3;
            *(undefined8 *)pauVar7[uVar19 * -4 + -1] = param_4;
            *(undefined4 *)(pauVar7[uVar19 * -4 + -1] + 8) = param_5;
LAB_00528a4f:
            uVar2 = *param_1;
            if (DAT_00715218 == DAT_00715200) {
                    /* try { // try from 00528a65 to 00528a70 has its CatchHandler @ 00528dca */
              FUN_004e3dd0(&DAT_00715200);
            }
            lVar24 = DAT_00715208;
            uVar15 = 0;
            if (DAT_00715200 <= DAT_00715218 + DAT_00715210) {
              uVar15 = DAT_00715200;
            }
            lVar14 = (DAT_00715218 + DAT_00715210) - uVar15;
            DAT_00715218 = DAT_00715218 + 1;
            *(undefined8 *)(DAT_00715208 + lVar14 * 0x18) = uVar2;
            *(undefined8 *)(lVar24 + 8 + lVar14 * 0x18) = uVar22;
            *(ulong *)(lVar24 + 0x10 + lVar14 * 0x18) = uVar21;
            puVar4 = PTR_free_00713af8;
            if (DAT_007151f0 < DAT_00715238) {
              do {
                if (DAT_00715218 == 0) {
                  return;
                }
                uVar21 = DAT_00715200;
                if (DAT_00715210 + 1U < DAT_00715200) {
                  uVar21 = 0;
                }
                lVar14 = (DAT_00715210 - uVar21) + 1;
                DAT_00715218 = DAT_00715218 + -1;
                lVar24 = *(long *)(DAT_00715208 + DAT_00715210 * 0x18);
                if (lVar24 == -1) {
                  DAT_00715210 = lVar14;
                  return;
                }
                lVar20 = DAT_00715208 + DAT_00715210 * 0x18;
                uVar22 = *(undefined8 *)(lVar20 + 8);
                DAT_00715210 = lVar14;
                FUN_0021e0c0(&local_88,uVar22,*(undefined8 *)(lVar20 + 0x10));
                if (0 < local_88) {
                  (*(code *)puVar4)(lStack_80);
                }
                if (lVar24 != 0) {
                  (*(code *)puVar4)(uVar22);
                }
              } while (DAT_007151f0 < DAT_00715238);
            }
            return;
          }
          bVar8 = true;
        }
        uVar15 = uVar15 + lVar20 + 0x10;
        lVar20 = lVar20 + 0x10;
      } while( true );
    }
    uVar22 = 1;
  }
                    /* try { // try from 00528d4a to 00528d51 has its CatchHandler @ 00528dde */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar22,param_3);
LAB_00528740:
  uVar15 = 0;
  if (uVar19 <= lVar14 + uVar12) {
    uVar15 = uVar19;
  }
  puVar13 = (ulong *)(lVar24 + uVar15 * -0x18);
  if (*puVar13 != uVar21) goto LAB_00528730;
  iVar10 = (*(code *)PTR_bcmp_00713b08)(puVar13[-1],uVar22,uVar21);
  lVar6 = DAT_00715210;
  lVar20 = DAT_00715208;
  uVar5 = DAT_00715200;
  if (iVar10 != 0) goto LAB_00528730;
  uVar15 = uVar12 + 1;
  if (uVar15 < uVar16) {
    do {
      lVar24 = lVar20 + (uVar15 + lVar6) * 0x18;
      uVar19 = uVar15;
      while( true ) {
        uVar17 = uVar5;
        if (uVar19 + lVar6 < uVar5) {
          uVar17 = 0;
        }
        plVar26 = (long *)(lVar24 + uVar17 * -0x18);
        if (plVar26[2] != uVar21) break;
        plVar26 = (long *)(lVar24 + uVar17 * -0x18);
        iVar10 = (*(code *)PTR_bcmp_00713b08)(plVar26[1],uVar22);
        if (iVar10 != 0) break;
        uVar19 = uVar19 + 1;
        lVar24 = lVar24 + 0x18;
        if (uVar16 <= uVar19) {
          uVar15 = uVar15 + 1;
          if (uVar15 < uVar16) {
            uVar15 = uVar16;
          }
          goto LAB_00528ced;
        }
      }
      if (uVar16 <= uVar12) {
                    /* try { // try from 00528d5e to 00528da0 has its CatchHandler @ 00528dd4 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0015e3e0,0x20,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070b8c8);
      }
      uVar15 = 0;
      if (uVar5 <= uVar12 + lVar6) {
        uVar15 = uVar5;
      }
      lVar18 = (uVar12 + lVar6) - uVar15;
      local_78 = *(long *)(lVar20 + 0x10 + lVar18 * 0x18);
      plVar1 = (long *)(lVar20 + lVar18 * 0x18);
      local_88 = *plVar1;
      lStack_80 = plVar1[1];
      lVar24 = plVar26[2];
      lVar14 = plVar26[1];
      plVar1 = (long *)(lVar20 + lVar18 * 0x18);
      *plVar1 = *plVar26;
      plVar1[1] = lVar14;
      *(long *)(lVar20 + 0x10 + lVar18 * 0x18) = lVar24;
      plVar26[2] = local_78;
      *plVar26 = local_88;
      plVar26[1] = lStack_80;
      uVar15 = uVar19 + 1;
      uVar12 = uVar12 + 1;
    } while (uVar15 < uVar16);
  }
  else {
LAB_0052878b:
  }
LAB_00528ced:
  if (uVar15 != uVar12) {
    FUN_004e3e70(&DAT_00715200,uVar12);
  }
  goto joined_r0x00528d17;
LAB_00528730:
  uVar12 = uVar12 + 1;
  lVar24 = lVar24 + 0x18;
  if (uVar16 == uVar12) goto joined_r0x00528d17;
  goto LAB_00528740;
}

