// FUN_0021aa80

undefined8 FUN_0021aa80(long param_1,ulong param_2,long param_3,ulong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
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
  undefined1 auVar40 [16];
  
  uVar3 = param_4 >> 4;
  if (param_2 >> 4 < param_4 >> 4) {
    uVar3 = param_2 >> 4;
  }
  lVar4 = 0;
  if (uVar3 != 0) {
    lVar4 = uVar3 * 0x10;
    lVar6 = 0;
    do {
      pbVar1 = (byte *)(param_1 + lVar6);
      bVar8 = *pbVar1 + DAT_00154db0;
      bVar10 = pbVar1[1] + UNK_00154db1;
      bVar12 = pbVar1[2] + UNK_00154db2;
      bVar14 = pbVar1[3] + UNK_00154db3;
      bVar16 = pbVar1[4] + UNK_00154db4;
      bVar18 = pbVar1[5] + UNK_00154db5;
      bVar20 = pbVar1[6] + UNK_00154db6;
      bVar22 = pbVar1[7] + UNK_00154db7;
      bVar24 = pbVar1[8] + UNK_00154db8;
      bVar26 = pbVar1[9] + UNK_00154db9;
      bVar28 = pbVar1[10] + UNK_00154dba;
      bVar30 = pbVar1[0xb] + UNK_00154dbb;
      bVar32 = pbVar1[0xc] + UNK_00154dbc;
      bVar34 = pbVar1[0xd] + UNK_00154dbd;
      bVar36 = pbVar1[0xe] + UNK_00154dbe;
      bVar38 = pbVar1[0xf] + UNK_00154dbf;
      pbVar2 = (byte *)(param_3 + lVar6);
      bVar9 = *pbVar2 + DAT_00154db0;
      bVar11 = pbVar2[1] + UNK_00154db1;
      bVar13 = pbVar2[2] + UNK_00154db2;
      bVar15 = pbVar2[3] + UNK_00154db3;
      bVar17 = pbVar2[4] + UNK_00154db4;
      bVar19 = pbVar2[5] + UNK_00154db5;
      bVar21 = pbVar2[6] + UNK_00154db6;
      bVar23 = pbVar2[7] + UNK_00154db7;
      bVar25 = pbVar2[8] + UNK_00154db8;
      bVar27 = pbVar2[9] + UNK_00154db9;
      bVar29 = pbVar2[10] + UNK_00154dba;
      bVar31 = pbVar2[0xb] + UNK_00154dbb;
      bVar33 = pbVar2[0xc] + UNK_00154dbc;
      bVar35 = pbVar2[0xd] + UNK_00154dbd;
      bVar37 = pbVar2[0xe] + UNK_00154dbe;
      bVar39 = pbVar2[0xf] + UNK_00154dbf;
      auVar40[0] = -((byte)(-((byte)((DAT_00153aa0 < bVar9) * DAT_00153aa0 |
                                    (DAT_00153aa0 >= bVar9) * bVar9) == bVar9) & DAT_001559e0 |
                           *pbVar2) ==
                    (byte)(-((byte)((DAT_00153aa0 < bVar8) * DAT_00153aa0 |
                                   (DAT_00153aa0 >= bVar8) * bVar8) == bVar8) & DAT_001559e0 |
                          *pbVar1));
      auVar40[1] = -((byte)(-((byte)((UNK_00153aa1 < bVar11) * UNK_00153aa1 |
                                    (UNK_00153aa1 >= bVar11) * bVar11) == bVar11) & UNK_001559e1 |
                           pbVar2[1]) ==
                    (byte)(-((byte)((UNK_00153aa1 < bVar10) * UNK_00153aa1 |
                                   (UNK_00153aa1 >= bVar10) * bVar10) == bVar10) & UNK_001559e1 |
                          pbVar1[1]));
      auVar40[2] = -((byte)(-((byte)((UNK_00153aa2 < bVar13) * UNK_00153aa2 |
                                    (UNK_00153aa2 >= bVar13) * bVar13) == bVar13) & UNK_001559e2 |
                           pbVar2[2]) ==
                    (byte)(-((byte)((UNK_00153aa2 < bVar12) * UNK_00153aa2 |
                                   (UNK_00153aa2 >= bVar12) * bVar12) == bVar12) & UNK_001559e2 |
                          pbVar1[2]));
      auVar40[3] = -((byte)(-((byte)((UNK_00153aa3 < bVar15) * UNK_00153aa3 |
                                    (UNK_00153aa3 >= bVar15) * bVar15) == bVar15) & UNK_001559e3 |
                           pbVar2[3]) ==
                    (byte)(-((byte)((UNK_00153aa3 < bVar14) * UNK_00153aa3 |
                                   (UNK_00153aa3 >= bVar14) * bVar14) == bVar14) & UNK_001559e3 |
                          pbVar1[3]));
      auVar40[4] = -((byte)(-((byte)((UNK_00153aa4 < bVar17) * UNK_00153aa4 |
                                    (UNK_00153aa4 >= bVar17) * bVar17) == bVar17) & UNK_001559e4 |
                           pbVar2[4]) ==
                    (byte)(-((byte)((UNK_00153aa4 < bVar16) * UNK_00153aa4 |
                                   (UNK_00153aa4 >= bVar16) * bVar16) == bVar16) & UNK_001559e4 |
                          pbVar1[4]));
      auVar40[5] = -((byte)(-((byte)((UNK_00153aa5 < bVar19) * UNK_00153aa5 |
                                    (UNK_00153aa5 >= bVar19) * bVar19) == bVar19) & UNK_001559e5 |
                           pbVar2[5]) ==
                    (byte)(-((byte)((UNK_00153aa5 < bVar18) * UNK_00153aa5 |
                                   (UNK_00153aa5 >= bVar18) * bVar18) == bVar18) & UNK_001559e5 |
                          pbVar1[5]));
      auVar40[6] = -((byte)(-((byte)((UNK_00153aa6 < bVar21) * UNK_00153aa6 |
                                    (UNK_00153aa6 >= bVar21) * bVar21) == bVar21) & UNK_001559e6 |
                           pbVar2[6]) ==
                    (byte)(-((byte)((UNK_00153aa6 < bVar20) * UNK_00153aa6 |
                                   (UNK_00153aa6 >= bVar20) * bVar20) == bVar20) & UNK_001559e6 |
                          pbVar1[6]));
      auVar40[7] = -((byte)(-((byte)((UNK_00153aa7 < bVar23) * UNK_00153aa7 |
                                    (UNK_00153aa7 >= bVar23) * bVar23) == bVar23) & UNK_001559e7 |
                           pbVar2[7]) ==
                    (byte)(-((byte)((UNK_00153aa7 < bVar22) * UNK_00153aa7 |
                                   (UNK_00153aa7 >= bVar22) * bVar22) == bVar22) & UNK_001559e7 |
                          pbVar1[7]));
      auVar40[8] = -((byte)(-((byte)((UNK_00153aa8 < bVar25) * UNK_00153aa8 |
                                    (UNK_00153aa8 >= bVar25) * bVar25) == bVar25) & UNK_001559e8 |
                           pbVar2[8]) ==
                    (byte)(-((byte)((UNK_00153aa8 < bVar24) * UNK_00153aa8 |
                                   (UNK_00153aa8 >= bVar24) * bVar24) == bVar24) & UNK_001559e8 |
                          pbVar1[8]));
      auVar40[9] = -((byte)(-((byte)((UNK_00153aa9 < bVar27) * UNK_00153aa9 |
                                    (UNK_00153aa9 >= bVar27) * bVar27) == bVar27) & UNK_001559e9 |
                           pbVar2[9]) ==
                    (byte)(-((byte)((UNK_00153aa9 < bVar26) * UNK_00153aa9 |
                                   (UNK_00153aa9 >= bVar26) * bVar26) == bVar26) & UNK_001559e9 |
                          pbVar1[9]));
      auVar40[10] = -((byte)(-((byte)((UNK_00153aaa < bVar29) * UNK_00153aaa |
                                     (UNK_00153aaa >= bVar29) * bVar29) == bVar29) & UNK_001559ea |
                            pbVar2[10]) ==
                     (byte)(-((byte)((UNK_00153aaa < bVar28) * UNK_00153aaa |
                                    (UNK_00153aaa >= bVar28) * bVar28) == bVar28) & UNK_001559ea |
                           pbVar1[10]));
      auVar40[0xb] = -((byte)(-((byte)((UNK_00153aab < bVar31) * UNK_00153aab |
                                      (UNK_00153aab >= bVar31) * bVar31) == bVar31) & UNK_001559eb |
                             pbVar2[0xb]) ==
                      (byte)(-((byte)((UNK_00153aab < bVar30) * UNK_00153aab |
                                     (UNK_00153aab >= bVar30) * bVar30) == bVar30) & UNK_001559eb |
                            pbVar1[0xb]));
      auVar40[0xc] = -((byte)(-((byte)((UNK_00153aac < bVar33) * UNK_00153aac |
                                      (UNK_00153aac >= bVar33) * bVar33) == bVar33) & UNK_001559ec |
                             pbVar2[0xc]) ==
                      (byte)(-((byte)((UNK_00153aac < bVar32) * UNK_00153aac |
                                     (UNK_00153aac >= bVar32) * bVar32) == bVar32) & UNK_001559ec |
                            pbVar1[0xc]));
      auVar40[0xd] = -((byte)(-((byte)((UNK_00153aad < bVar35) * UNK_00153aad |
                                      (UNK_00153aad >= bVar35) * bVar35) == bVar35) & UNK_001559ed |
                             pbVar2[0xd]) ==
                      (byte)(-((byte)((UNK_00153aad < bVar34) * UNK_00153aad |
                                     (UNK_00153aad >= bVar34) * bVar34) == bVar34) & UNK_001559ed |
                            pbVar1[0xd]));
      auVar40[0xe] = -((byte)(-((byte)((UNK_00153aae < bVar37) * UNK_00153aae |
                                      (UNK_00153aae >= bVar37) * bVar37) == bVar37) & UNK_001559ee |
                             pbVar2[0xe]) ==
                      (byte)(-((byte)((UNK_00153aae < bVar36) * UNK_00153aae |
                                     (UNK_00153aae >= bVar36) * bVar36) == bVar36) & UNK_001559ee |
                            pbVar1[0xe]));
      auVar40[0xf] = -((byte)(-((byte)((UNK_00153aaf < bVar39) * UNK_00153aaf |
                                      (UNK_00153aaf >= bVar39) * bVar39) == bVar39) & UNK_001559ef |
                             pbVar2[0xf]) ==
                      (byte)(-((byte)((UNK_00153aaf < bVar38) * UNK_00153aaf |
                                     (UNK_00153aaf >= bVar38) * bVar38) == bVar38) & UNK_001559ef |
                            pbVar1[0xf]));
      if ((ushort)((ushort)(SUB161(auVar40 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar40[0xf] >> 7) << 0xf) != 0xffff) goto LAB_0021ab9d;
      lVar6 = lVar6 + 0x10;
    } while (lVar4 != lVar6);
  }
  uVar5 = CONCAT71((int7)((ulong)lVar4 >> 8),1);
  if (0xf < param_4 && (param_2 & 0xf) != 0) {
    pbVar1 = (byte *)(param_1 + -0x10 + param_2);
    bVar24 = *pbVar1 + DAT_00154db0;
    bVar25 = pbVar1[1] + UNK_00154db1;
    bVar26 = pbVar1[2] + UNK_00154db2;
    bVar27 = pbVar1[3] + UNK_00154db3;
    bVar28 = pbVar1[4] + UNK_00154db4;
    bVar29 = pbVar1[5] + UNK_00154db5;
    bVar30 = pbVar1[6] + UNK_00154db6;
    bVar31 = pbVar1[7] + UNK_00154db7;
    bVar32 = pbVar1[8] + UNK_00154db8;
    bVar33 = pbVar1[9] + UNK_00154db9;
    bVar34 = pbVar1[10] + UNK_00154dba;
    bVar35 = pbVar1[0xb] + UNK_00154dbb;
    bVar36 = pbVar1[0xc] + UNK_00154dbc;
    bVar37 = pbVar1[0xd] + UNK_00154dbd;
    bVar38 = pbVar1[0xe] + UNK_00154dbe;
    bVar39 = pbVar1[0xf] + UNK_00154dbf;
    pbVar2 = (byte *)(param_3 + -0x10 + param_4);
    bVar8 = DAT_00154db0 + *pbVar2;
    bVar9 = UNK_00154db1 + pbVar2[1];
    bVar10 = UNK_00154db2 + pbVar2[2];
    bVar11 = UNK_00154db3 + pbVar2[3];
    bVar12 = UNK_00154db4 + pbVar2[4];
    bVar13 = UNK_00154db5 + pbVar2[5];
    bVar14 = UNK_00154db6 + pbVar2[6];
    bVar15 = UNK_00154db7 + pbVar2[7];
    bVar16 = UNK_00154db8 + pbVar2[8];
    bVar17 = UNK_00154db9 + pbVar2[9];
    bVar18 = UNK_00154dba + pbVar2[10];
    bVar19 = UNK_00154dbb + pbVar2[0xb];
    bVar20 = UNK_00154dbc + pbVar2[0xc];
    bVar21 = UNK_00154dbd + pbVar2[0xd];
    bVar22 = UNK_00154dbe + pbVar2[0xe];
    bVar23 = UNK_00154dbf + pbVar2[0xf];
    auVar7[0] = -((byte)(-((byte)((bVar8 < DAT_00153aa0) * bVar8 |
                                 (bVar8 >= DAT_00153aa0) * DAT_00153aa0) == bVar8) & DAT_001559e0 |
                        *pbVar2) ==
                 (byte)(-((byte)((DAT_00153aa0 < bVar24) * DAT_00153aa0 |
                                (DAT_00153aa0 >= bVar24) * bVar24) == bVar24) & DAT_001559e0 |
                       *pbVar1));
    auVar7[1] = -((byte)(-((byte)((bVar9 < UNK_00153aa1) * bVar9 |
                                 (bVar9 >= UNK_00153aa1) * UNK_00153aa1) == bVar9) & UNK_001559e1 |
                        pbVar2[1]) ==
                 (byte)(-((byte)((UNK_00153aa1 < bVar25) * UNK_00153aa1 |
                                (UNK_00153aa1 >= bVar25) * bVar25) == bVar25) & UNK_001559e1 |
                       pbVar1[1]));
    auVar7[2] = -((byte)(-((byte)((bVar10 < UNK_00153aa2) * bVar10 |
                                 (bVar10 >= UNK_00153aa2) * UNK_00153aa2) == bVar10) & UNK_001559e2
                        | pbVar2[2]) ==
                 (byte)(-((byte)((UNK_00153aa2 < bVar26) * UNK_00153aa2 |
                                (UNK_00153aa2 >= bVar26) * bVar26) == bVar26) & UNK_001559e2 |
                       pbVar1[2]));
    auVar7[3] = -((byte)(-((byte)((bVar11 < UNK_00153aa3) * bVar11 |
                                 (bVar11 >= UNK_00153aa3) * UNK_00153aa3) == bVar11) & UNK_001559e3
                        | pbVar2[3]) ==
                 (byte)(-((byte)((UNK_00153aa3 < bVar27) * UNK_00153aa3 |
                                (UNK_00153aa3 >= bVar27) * bVar27) == bVar27) & UNK_001559e3 |
                       pbVar1[3]));
    auVar7[4] = -((byte)(-((byte)((bVar12 < UNK_00153aa4) * bVar12 |
                                 (bVar12 >= UNK_00153aa4) * UNK_00153aa4) == bVar12) & UNK_001559e4
                        | pbVar2[4]) ==
                 (byte)(-((byte)((UNK_00153aa4 < bVar28) * UNK_00153aa4 |
                                (UNK_00153aa4 >= bVar28) * bVar28) == bVar28) & UNK_001559e4 |
                       pbVar1[4]));
    auVar7[5] = -((byte)(-((byte)((bVar13 < UNK_00153aa5) * bVar13 |
                                 (bVar13 >= UNK_00153aa5) * UNK_00153aa5) == bVar13) & UNK_001559e5
                        | pbVar2[5]) ==
                 (byte)(-((byte)((UNK_00153aa5 < bVar29) * UNK_00153aa5 |
                                (UNK_00153aa5 >= bVar29) * bVar29) == bVar29) & UNK_001559e5 |
                       pbVar1[5]));
    auVar7[6] = -((byte)(-((byte)((bVar14 < UNK_00153aa6) * bVar14 |
                                 (bVar14 >= UNK_00153aa6) * UNK_00153aa6) == bVar14) & UNK_001559e6
                        | pbVar2[6]) ==
                 (byte)(-((byte)((UNK_00153aa6 < bVar30) * UNK_00153aa6 |
                                (UNK_00153aa6 >= bVar30) * bVar30) == bVar30) & UNK_001559e6 |
                       pbVar1[6]));
    auVar7[7] = -((byte)(-((byte)((bVar15 < UNK_00153aa7) * bVar15 |
                                 (bVar15 >= UNK_00153aa7) * UNK_00153aa7) == bVar15) & UNK_001559e7
                        | pbVar2[7]) ==
                 (byte)(-((byte)((UNK_00153aa7 < bVar31) * UNK_00153aa7 |
                                (UNK_00153aa7 >= bVar31) * bVar31) == bVar31) & UNK_001559e7 |
                       pbVar1[7]));
    auVar7[8] = -((byte)(-((byte)((bVar16 < UNK_00153aa8) * bVar16 |
                                 (bVar16 >= UNK_00153aa8) * UNK_00153aa8) == bVar16) & UNK_001559e8
                        | pbVar2[8]) ==
                 (byte)(-((byte)((UNK_00153aa8 < bVar32) * UNK_00153aa8 |
                                (UNK_00153aa8 >= bVar32) * bVar32) == bVar32) & UNK_001559e8 |
                       pbVar1[8]));
    auVar7[9] = -((byte)(-((byte)((bVar17 < UNK_00153aa9) * bVar17 |
                                 (bVar17 >= UNK_00153aa9) * UNK_00153aa9) == bVar17) & UNK_001559e9
                        | pbVar2[9]) ==
                 (byte)(-((byte)((UNK_00153aa9 < bVar33) * UNK_00153aa9 |
                                (UNK_00153aa9 >= bVar33) * bVar33) == bVar33) & UNK_001559e9 |
                       pbVar1[9]));
    auVar7[10] = -((byte)(-((byte)((bVar18 < UNK_00153aaa) * bVar18 |
                                  (bVar18 >= UNK_00153aaa) * UNK_00153aaa) == bVar18) & UNK_001559ea
                         | pbVar2[10]) ==
                  (byte)(-((byte)((UNK_00153aaa < bVar34) * UNK_00153aaa |
                                 (UNK_00153aaa >= bVar34) * bVar34) == bVar34) & UNK_001559ea |
                        pbVar1[10]));
    auVar7[0xb] = -((byte)(-((byte)((bVar19 < UNK_00153aab) * bVar19 |
                                   (bVar19 >= UNK_00153aab) * UNK_00153aab) == bVar19) &
                           UNK_001559eb | pbVar2[0xb]) ==
                   (byte)(-((byte)((UNK_00153aab < bVar35) * UNK_00153aab |
                                  (UNK_00153aab >= bVar35) * bVar35) == bVar35) & UNK_001559eb |
                         pbVar1[0xb]));
    auVar7[0xc] = -((byte)(-((byte)((bVar20 < UNK_00153aac) * bVar20 |
                                   (bVar20 >= UNK_00153aac) * UNK_00153aac) == bVar20) &
                           UNK_001559ec | pbVar2[0xc]) ==
                   (byte)(-((byte)((UNK_00153aac < bVar36) * UNK_00153aac |
                                  (UNK_00153aac >= bVar36) * bVar36) == bVar36) & UNK_001559ec |
                         pbVar1[0xc]));
    auVar7[0xd] = -((byte)(-((byte)((bVar21 < UNK_00153aad) * bVar21 |
                                   (bVar21 >= UNK_00153aad) * UNK_00153aad) == bVar21) &
                           UNK_001559ed | pbVar2[0xd]) ==
                   (byte)(-((byte)((UNK_00153aad < bVar37) * UNK_00153aad |
                                  (UNK_00153aad >= bVar37) * bVar37) == bVar37) & UNK_001559ed |
                         pbVar1[0xd]));
    auVar7[0xe] = -((byte)(-((byte)((bVar22 < UNK_00153aae) * bVar22 |
                                   (bVar22 >= UNK_00153aae) * UNK_00153aae) == bVar22) &
                           UNK_001559ee | pbVar2[0xe]) ==
                   (byte)(-((byte)((UNK_00153aae < bVar38) * UNK_00153aae |
                                  (UNK_00153aae >= bVar38) * bVar38) == bVar38) & UNK_001559ee |
                         pbVar1[0xe]));
    auVar7[0xf] = -((byte)(-((byte)((bVar23 < UNK_00153aaf) * bVar23 |
                                   (bVar23 >= UNK_00153aaf) * UNK_00153aaf) == bVar23) &
                           UNK_001559ef | pbVar2[0xf]) ==
                   (byte)(-((byte)((UNK_00153aaf < bVar39) * UNK_00153aaf |
                                  (UNK_00153aaf >= bVar39) * bVar39) == bVar39) & UNK_001559ef |
                         pbVar1[0xf]));
    if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf)
        != 0xffff) {
LAB_0021ab9d:
      uVar5 = 0;
    }
  }
  return uVar5;
}

