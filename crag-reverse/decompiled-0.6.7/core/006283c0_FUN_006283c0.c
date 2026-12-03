// FUN_006283c0

void FUN_006283c0(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  long lVar24;
  byte bVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined8 local_58;
  undefined4 local_50;
  char local_48 [8];
  ulong local_40;
  uint local_38;
  
  lVar18 = param_2[4];
  if (lVar18 != 0) {
    lVar24 = *param_2;
    pauVar23 = (undefined1 (*) [16])param_2[1];
    plVar2 = (long *)param_2[5];
    plVar3 = (long *)param_2[6];
    plVar4 = (long *)param_2[7];
    lVar5 = param_2[8];
    puVar6 = (ulong *)param_2[9];
    uVar22 = (uint)*(ushort *)(param_2 + 3);
    do {
      if ((short)uVar22 == 0) {
        do {
          auVar27 = *pauVar23;
          lVar24 = lVar24 + -0xc00;
          pauVar23 = pauVar23 + 1;
          uVar22 = (ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) ^ 0xffff;
        } while (uVar22 == 0);
        param_2[1] = (long)pauVar23;
        *param_2 = lVar24;
      }
      uVar13 = 0;
      for (uVar10 = uVar22; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar13 = uVar13 + 1;
      }
      uVar22 = uVar22 - 1 & uVar22;
      *(short *)(param_2 + 3) = (short)uVar22;
      lVar21 = (ulong)uVar13 * -0xc0 + lVar24;
      lVar18 = lVar18 + -1;
      param_2[4] = lVar18;
      if (plVar2[3] != 0) {
        uVar7 = *(undefined8 *)(lVar21 + -0xb8);
        lVar20 = *(long *)(lVar21 + -0xb0);
        uVar14 = FUN_0032ced0(plVar2[4]);
        lVar8 = *plVar2;
        uVar17 = plVar2[1];
        bVar25 = (byte)(uVar14 >> 0x39);
        auVar27 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar27 = pshuflw(auVar27,auVar27,0);
        lVar19 = 0;
        while( true ) {
          uVar14 = uVar14 & uVar17;
          auVar1 = *(undefined1 (*) [16])(lVar8 + uVar14);
          auVar26[0] = -(auVar1[0] == auVar27[0]);
          auVar26[1] = -(auVar1[1] == auVar27[1]);
          auVar26[2] = -(auVar1[2] == auVar27[2]);
          auVar26[3] = -(auVar1[3] == auVar27[3]);
          auVar26[4] = -(auVar1[4] == auVar27[4]);
          auVar26[5] = -(auVar1[5] == auVar27[5]);
          auVar26[6] = -(auVar1[6] == auVar27[6]);
          auVar26[7] = -(auVar1[7] == auVar27[7]);
          auVar26[8] = -(auVar1[8] == auVar27[0]);
          auVar26[9] = -(auVar1[9] == auVar27[1]);
          auVar26[10] = -(auVar1[10] == auVar27[2]);
          auVar26[0xb] = -(auVar1[0xb] == auVar27[3]);
          auVar26[0xc] = -(auVar1[0xc] == auVar27[4]);
          auVar26[0xd] = -(auVar1[0xd] == auVar27[5]);
          auVar26[0xe] = -(auVar1[0xe] == auVar27[6]);
          auVar26[0xf] = -(auVar1[0xf] == auVar27[7]);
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
          uVar13 = (uint)uVar11;
          if (uVar11 != 0) {
            do {
              uVar10 = 0;
              for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar10 = uVar10 + 1;
              }
              uVar16 = uVar10 + uVar14 & uVar17;
              if ((lVar20 == *(long *)(lVar8 + -8 + uVar16 * -0x18)) &&
                 (iVar12 = (*(code *)PTR_bcmp_00713b08)
                                     (uVar7,*(undefined8 *)(uVar16 * -0x18 + lVar8 + -0x10)),
                 iVar12 == 0)) goto LAB_00628890;
              uVar11 = (ushort)(uVar13 - 1) & (ushort)uVar13;
              uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar11);
            } while (uVar11 != 0);
          }
          auVar30[0] = -(auVar1[0] == -1);
          auVar30[1] = -(auVar1[1] == -1);
          auVar30[2] = -(auVar1[2] == -1);
          auVar30[3] = -(auVar1[3] == -1);
          auVar30[4] = -(auVar1[4] == -1);
          auVar30[5] = -(auVar1[5] == -1);
          auVar30[6] = -(auVar1[6] == -1);
          auVar30[7] = -(auVar1[7] == -1);
          auVar30[8] = -(auVar1[8] == -1);
          auVar30[9] = -(auVar1[9] == -1);
          auVar30[10] = -(auVar1[10] == -1);
          auVar30[0xb] = -(auVar1[0xb] == -1);
          auVar30[0xc] = -(auVar1[0xc] == -1);
          auVar30[0xd] = -(auVar1[0xd] == -1);
          auVar30[0xe] = -(auVar1[0xe] == -1);
          auVar30[0xf] = -(auVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar30 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar30 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar30 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar30 >> 0x2f,0) & 1) != 0) || (SUB161(auVar30 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') break;
          uVar14 = uVar14 + lVar19 + 0x10;
          lVar19 = lVar19 + 0x10;
        }
      }
      lVar20 = *plVar3;
      if (*(long *)(lVar20 + 0x20) != 0) {
        uVar7 = *(undefined8 *)(lVar21 + -0xb8);
        lVar8 = *(long *)(lVar21 + -0xb0);
        uVar14 = FUN_0032ced0(*(undefined8 *)(lVar20 + 0x28),*(undefined8 *)(lVar20 + 0x30),uVar7,
                              lVar8);
        lVar19 = *(long *)(lVar20 + 8);
        uVar17 = *(ulong *)(lVar20 + 0x10);
        bVar25 = (byte)(uVar14 >> 0x39);
        auVar27 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar27 = pshuflw(auVar27,auVar27,0);
        lVar20 = 0;
        while( true ) {
          uVar14 = uVar14 & uVar17;
          auVar1 = *(undefined1 (*) [16])(lVar19 + uVar14);
          auVar28[0] = -(auVar1[0] == auVar27[0]);
          auVar28[1] = -(auVar1[1] == auVar27[1]);
          auVar28[2] = -(auVar1[2] == auVar27[2]);
          auVar28[3] = -(auVar1[3] == auVar27[3]);
          auVar28[4] = -(auVar1[4] == auVar27[4]);
          auVar28[5] = -(auVar1[5] == auVar27[5]);
          auVar28[6] = -(auVar1[6] == auVar27[6]);
          auVar28[7] = -(auVar1[7] == auVar27[7]);
          auVar28[8] = -(auVar1[8] == auVar27[0]);
          auVar28[9] = -(auVar1[9] == auVar27[1]);
          auVar28[10] = -(auVar1[10] == auVar27[2]);
          auVar28[0xb] = -(auVar1[0xb] == auVar27[3]);
          auVar28[0xc] = -(auVar1[0xc] == auVar27[4]);
          auVar28[0xd] = -(auVar1[0xd] == auVar27[5]);
          auVar28[0xe] = -(auVar1[0xe] == auVar27[6]);
          auVar28[0xf] = -(auVar1[0xf] == auVar27[7]);
          uVar11 = (ushort)(SUB161(auVar28 >> 7,0) & 1) |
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
                   (ushort)(auVar28[0xf] >> 7) << 0xf;
          uVar13 = (uint)uVar11;
          if (uVar11 != 0) {
            do {
              uVar10 = 0;
              for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar10 = uVar10 + 1;
              }
              lVar15 = lVar19 + (uVar10 + uVar14 & uVar17) * -0x20;
              if ((lVar8 == *(long *)(lVar15 + -0x10)) &&
                 (iVar12 = (*(code *)PTR_bcmp_00713b08)(uVar7,*(undefined8 *)(lVar15 + -0x18),lVar8)
                 , iVar12 == 0)) goto LAB_00628890;
              uVar11 = (ushort)(uVar13 - 1) & (ushort)uVar13;
              uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar11);
            } while (uVar11 != 0);
          }
          auVar31[0] = -(auVar1[0] == -1);
          auVar31[1] = -(auVar1[1] == -1);
          auVar31[2] = -(auVar1[2] == -1);
          auVar31[3] = -(auVar1[3] == -1);
          auVar31[4] = -(auVar1[4] == -1);
          auVar31[5] = -(auVar1[5] == -1);
          auVar31[6] = -(auVar1[6] == -1);
          auVar31[7] = -(auVar1[7] == -1);
          auVar31[8] = -(auVar1[8] == -1);
          auVar31[9] = -(auVar1[9] == -1);
          auVar31[10] = -(auVar1[10] == -1);
          auVar31[0xb] = -(auVar1[0xb] == -1);
          auVar31[0xc] = -(auVar1[0xc] == -1);
          auVar31[0xd] = -(auVar1[0xd] == -1);
          auVar31[0xe] = -(auVar1[0xe] == -1);
          auVar31[0xf] = -(auVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar31 >> 7,0) & 1) != 0 || (SUB161(auVar31 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar31 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar31 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar31 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar31 >> 0x2f,0) & 1) != 0) || (SUB161(auVar31 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar31 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar31 >> 0x47,0) & 1) != 0) || (SUB161(auVar31 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar31 >> 0x57,0) & 1) != 0) || (SUB161(auVar31 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar31 >> 0x67,0) & 1) != 0) || (SUB161(auVar31 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar31 >> 0x77,0) & 1) != 0) || auVar31[0xf] < '\0') break;
          uVar14 = uVar14 + lVar20 + 0x10;
          lVar20 = lVar20 + 0x10;
        }
      }
      lVar20 = *plVar4;
      if (*(long *)(lVar20 + 0x20) != 0) {
        uVar7 = *(undefined8 *)(lVar21 + -0xb8);
        lVar8 = *(long *)(lVar21 + -0xb0);
        uVar14 = FUN_0032ced0(*(undefined8 *)(lVar20 + 0x28),*(undefined8 *)(lVar20 + 0x30),uVar7,
                              lVar8);
        lVar19 = *(long *)(lVar20 + 8);
        uVar17 = *(ulong *)(lVar20 + 0x10);
        bVar25 = (byte)(uVar14 >> 0x39);
        auVar27 = ZEXT216(CONCAT11(bVar25,bVar25));
        auVar27 = pshuflw(auVar27,auVar27,0);
        lVar20 = 0;
        while( true ) {
          uVar14 = uVar14 & uVar17;
          auVar1 = *(undefined1 (*) [16])(lVar19 + uVar14);
          auVar29[0] = -(auVar1[0] == auVar27[0]);
          auVar29[1] = -(auVar1[1] == auVar27[1]);
          auVar29[2] = -(auVar1[2] == auVar27[2]);
          auVar29[3] = -(auVar1[3] == auVar27[3]);
          auVar29[4] = -(auVar1[4] == auVar27[4]);
          auVar29[5] = -(auVar1[5] == auVar27[5]);
          auVar29[6] = -(auVar1[6] == auVar27[6]);
          auVar29[7] = -(auVar1[7] == auVar27[7]);
          auVar29[8] = -(auVar1[8] == auVar27[0]);
          auVar29[9] = -(auVar1[9] == auVar27[1]);
          auVar29[10] = -(auVar1[10] == auVar27[2]);
          auVar29[0xb] = -(auVar1[0xb] == auVar27[3]);
          auVar29[0xc] = -(auVar1[0xc] == auVar27[4]);
          auVar29[0xd] = -(auVar1[0xd] == auVar27[5]);
          auVar29[0xe] = -(auVar1[0xe] == auVar27[6]);
          auVar29[0xf] = -(auVar1[0xf] == auVar27[7]);
          uVar11 = (ushort)(SUB161(auVar29 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar29[0xf] >> 7) << 0xf;
          uVar13 = (uint)uVar11;
          if (uVar11 != 0) {
            do {
              uVar10 = 0;
              for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar10 = uVar10 + 1;
              }
              lVar15 = (uVar10 + uVar14 & uVar17) * -0xd8;
              if ((lVar8 == *(long *)(lVar19 + -200 + lVar15)) &&
                 (iVar12 = (*(code *)PTR_bcmp_00713b08)
                                     (uVar7,*(undefined8 *)(lVar15 + lVar19 + -0xd0)), iVar12 == 0))
              goto LAB_00628890;
              uVar11 = (ushort)(uVar13 - 1) & (ushort)uVar13;
              uVar13 = CONCAT22((short)(uVar13 - 1 >> 0x10),uVar11);
            } while (uVar11 != 0);
          }
          auVar32[0] = -(auVar1[0] == -1);
          auVar32[1] = -(auVar1[1] == -1);
          auVar32[2] = -(auVar1[2] == -1);
          auVar32[3] = -(auVar1[3] == -1);
          auVar32[4] = -(auVar1[4] == -1);
          auVar32[5] = -(auVar1[5] == -1);
          auVar32[6] = -(auVar1[6] == -1);
          auVar32[7] = -(auVar1[7] == -1);
          auVar32[8] = -(auVar1[8] == -1);
          auVar32[9] = -(auVar1[9] == -1);
          auVar32[10] = -(auVar1[10] == -1);
          auVar32[0xb] = -(auVar1[0xb] == -1);
          auVar32[0xc] = -(auVar1[0xc] == -1);
          auVar32[0xd] = -(auVar1[0xd] == -1);
          auVar32[0xe] = -(auVar1[0xe] == -1);
          auVar32[0xf] = -(auVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar32 >> 7,0) & 1) != 0 || (SUB161(auVar32 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar32 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar32 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar32 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar32 >> 0x2f,0) & 1) != 0) || (SUB161(auVar32 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar32 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar32 >> 0x47,0) & 1) != 0) || (SUB161(auVar32 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar32 >> 0x57,0) & 1) != 0) || (SUB161(auVar32 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar32 >> 0x67,0) & 1) != 0) || (SUB161(auVar32 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar32 >> 0x77,0) & 1) != 0) || auVar32[0xf] < '\0') break;
          uVar14 = uVar14 + lVar20 + 0x10;
          lVar20 = lVar20 + 0x10;
        }
      }
      local_58 = *(undefined8 *)(lVar21 + -0x48);
      local_50 = *(undefined4 *)(lVar21 + -0x40);
      FUN_006bd370(local_48,lVar5,&local_58);
      uVar17 = local_40;
      uVar13 = local_38;
      if (local_48[0] != '\0') {
        uVar13 = 0;
        uVar17 = 0;
      }
      uVar14 = *puVar6;
      if (uVar17 == uVar14) {
        if ((uint)puVar6[1] <= uVar13) goto LAB_006288bf;
      }
      else if (uVar14 <= uVar17) {
LAB_006288bf:
        lVar18 = *(long *)(lVar21 + -0xb0);
        if (lVar18 == 0) {
          lVar24 = 1;
        }
        else {
          uVar7 = *(undefined8 *)(lVar21 + -0xb8);
          lVar24 = (*(code *)PTR_malloc_00713ae0)(lVar18);
          if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar18);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar24,uVar7,lVar18);
        }
        *param_1 = lVar18;
        param_1[1] = lVar24;
        param_1[2] = lVar18;
        return;
      }
LAB_00628890:
    } while (lVar18 != 0);
  }
  *param_1 = -1;
  return;
}

