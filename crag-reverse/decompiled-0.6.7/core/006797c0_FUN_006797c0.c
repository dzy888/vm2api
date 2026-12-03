// FUN_006797c0

bool FUN_006797c0(undefined4 param_1,char *param_2,char *param_3)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  undefined1 uVar7;
  undefined1 uVar9;
  undefined1 uVar11;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  undefined1 auVar5 [16];
  char cVar8;
  char cVar10;
  char cVar12;
  undefined1 auVar6 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  PTR_FUN_007153d0 = &LAB_00679970;
  if (param_3 <= param_2) {
    return false;
  }
  cVar4 = (char)param_1;
  if ((ulong)((long)param_3 - (long)param_2) < 0x10) {
    while (*param_2 != cVar4) {
      param_2 = param_2 + 1;
      if (param_2 == param_3) {
        return false;
      }
    }
  }
  else {
    uVar11 = (undefined1)((uint)param_1 >> 0x18);
    uVar9 = (undefined1)((uint)param_1 >> 0x10);
    uVar7 = (undefined1)((uint)param_1 >> 8);
    auVar5._4_4_ = (int)(CONCAT35(CONCAT21(CONCAT11(uVar11,uVar11),uVar9),CONCAT14(uVar9,param_1))
                        >> 0x20);
    auVar5[3] = uVar7;
    auVar5[2] = uVar7;
    auVar5[1] = cVar4;
    auVar5[0] = cVar4;
    auVar5._8_8_ = 0;
    auVar5 = pshuflw(auVar5,auVar5,0);
    cVar4 = auVar5[0];
    auVar17[0] = -(*param_2 == cVar4);
    cVar8 = auVar5[1];
    auVar17[1] = -(param_2[1] == cVar8);
    cVar10 = auVar5[2];
    auVar17[2] = -(param_2[2] == cVar10);
    cVar12 = auVar5[3];
    auVar17[3] = -(param_2[3] == cVar12);
    cVar13 = auVar5[4];
    auVar17[4] = -(param_2[4] == cVar13);
    cVar14 = auVar5[5];
    auVar17[5] = -(param_2[5] == cVar14);
    cVar15 = auVar5[6];
    auVar17[6] = -(param_2[6] == cVar15);
    cVar16 = auVar5[7];
    auVar17[7] = -(param_2[7] == cVar16);
    auVar17[8] = -(param_2[8] == cVar4);
    auVar17[9] = -(param_2[9] == cVar8);
    auVar17[10] = -(param_2[10] == cVar10);
    auVar17[0xb] = -(param_2[0xb] == cVar12);
    auVar17[0xc] = -(param_2[0xc] == cVar13);
    auVar17[0xd] = -(param_2[0xd] == cVar14);
    auVar17[0xe] = -(param_2[0xe] == cVar15);
    auVar17[0xf] = -(param_2[0xf] == cVar16);
    uVar1 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe | (ushort)(auVar17[0xf] >> 7) << 0xf;
    uVar2 = (uint)uVar1;
    if (uVar1 == 0) {
      pcVar3 = (char *)(((ulong)param_2 & 0xfffffffffffffff0) + 0x10);
      if (pcVar3 <= param_3 + -0x40 && 0x3f < (ulong)((long)param_3 - (long)param_2)) {
        do {
          auVar22[0] = -(*pcVar3 == cVar4);
          auVar22[1] = -(pcVar3[1] == cVar8);
          auVar22[2] = -(pcVar3[2] == cVar10);
          auVar22[3] = -(pcVar3[3] == cVar12);
          auVar22[4] = -(pcVar3[4] == cVar13);
          auVar22[5] = -(pcVar3[5] == cVar14);
          auVar22[6] = -(pcVar3[6] == cVar15);
          auVar22[7] = -(pcVar3[7] == cVar16);
          auVar22[8] = -(pcVar3[8] == cVar4);
          auVar22[9] = -(pcVar3[9] == cVar8);
          auVar22[10] = -(pcVar3[10] == cVar10);
          auVar22[0xb] = -(pcVar3[0xb] == cVar12);
          auVar22[0xc] = -(pcVar3[0xc] == cVar13);
          auVar22[0xd] = -(pcVar3[0xd] == cVar14);
          auVar22[0xe] = -(pcVar3[0xe] == cVar15);
          auVar22[0xf] = -(pcVar3[0xf] == cVar16);
          auVar21[0] = -(pcVar3[0x10] == cVar4);
          auVar21[1] = -(pcVar3[0x11] == cVar8);
          auVar21[2] = -(pcVar3[0x12] == cVar10);
          auVar21[3] = -(pcVar3[0x13] == cVar12);
          auVar21[4] = -(pcVar3[0x14] == cVar13);
          auVar21[5] = -(pcVar3[0x15] == cVar14);
          auVar21[6] = -(pcVar3[0x16] == cVar15);
          auVar21[7] = -(pcVar3[0x17] == cVar16);
          auVar21[8] = -(pcVar3[0x18] == cVar4);
          auVar21[9] = -(pcVar3[0x19] == cVar8);
          auVar21[10] = -(pcVar3[0x1a] == cVar10);
          auVar21[0xb] = -(pcVar3[0x1b] == cVar12);
          auVar21[0xc] = -(pcVar3[0x1c] == cVar13);
          auVar21[0xd] = -(pcVar3[0x1d] == cVar14);
          auVar21[0xe] = -(pcVar3[0x1e] == cVar15);
          auVar21[0xf] = -(pcVar3[0x1f] == cVar16);
          auVar20[0] = -(pcVar3[0x20] == cVar4);
          auVar20[1] = -(pcVar3[0x21] == cVar8);
          auVar20[2] = -(pcVar3[0x22] == cVar10);
          auVar20[3] = -(pcVar3[0x23] == cVar12);
          auVar20[4] = -(pcVar3[0x24] == cVar13);
          auVar20[5] = -(pcVar3[0x25] == cVar14);
          auVar20[6] = -(pcVar3[0x26] == cVar15);
          auVar20[7] = -(pcVar3[0x27] == cVar16);
          auVar20[8] = -(pcVar3[0x28] == cVar4);
          auVar20[9] = -(pcVar3[0x29] == cVar8);
          auVar20[10] = -(pcVar3[0x2a] == cVar10);
          auVar20[0xb] = -(pcVar3[0x2b] == cVar12);
          auVar20[0xc] = -(pcVar3[0x2c] == cVar13);
          auVar20[0xd] = -(pcVar3[0x2d] == cVar14);
          auVar20[0xe] = -(pcVar3[0x2e] == cVar15);
          auVar20[0xf] = -(pcVar3[0x2f] == cVar16);
          auVar18[0] = -(pcVar3[0x30] == cVar4);
          auVar18[1] = -(pcVar3[0x31] == cVar8);
          auVar18[2] = -(pcVar3[0x32] == cVar10);
          auVar18[3] = -(pcVar3[0x33] == cVar12);
          auVar18[4] = -(pcVar3[0x34] == cVar13);
          auVar18[5] = -(pcVar3[0x35] == cVar14);
          auVar18[6] = -(pcVar3[0x36] == cVar15);
          auVar18[7] = -(pcVar3[0x37] == cVar16);
          auVar18[8] = -(pcVar3[0x38] == cVar4);
          auVar18[9] = -(pcVar3[0x39] == cVar8);
          auVar18[10] = -(pcVar3[0x3a] == cVar10);
          auVar18[0xb] = -(pcVar3[0x3b] == cVar12);
          auVar18[0xc] = -(pcVar3[0x3c] == cVar13);
          auVar18[0xd] = -(pcVar3[0x3d] == cVar14);
          auVar18[0xe] = -(pcVar3[0x3e] == cVar15);
          auVar18[0xf] = -(pcVar3[0x3f] == cVar16);
          auVar5 = auVar20 | auVar18 | auVar22 | auVar21;
          if ((((((((((((((((SUB161(auVar5 >> 7,0) & 1) != 0 || (SUB161(auVar5 >> 0xf,0) & 1) != 0)
                          || (SUB161(auVar5 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar5 >> 0x1f,0) & 1) != 0) || (SUB161(auVar5 >> 0x27,0) & 1) != 0
                        ) || (SUB161(auVar5 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar5 >> 0x37,0) & 1) != 0) || (SUB161(auVar5 >> 0x3f,0) & 1) != 0)
                    || (SUB161(auVar5 >> 0x47,0) & 1) != 0) || (SUB161(auVar5 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar5 >> 0x57,0) & 1) != 0) || (SUB161(auVar5 >> 0x5f,0) & 1) != 0) ||
                (SUB161(auVar5 >> 0x67,0) & 1) != 0) || (SUB161(auVar5 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar5 >> 0x77,0) & 1) != 0) || auVar5[0xf] < '\0') {
            uVar2 = (uint)(ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(auVar22[0xf] >> 7) << 0xf);
            if (uVar2 == 0) {
              uVar1 = (ushort)(SUB161(auVar21 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar21[0xf] >> 7) << 0xf;
              if (uVar1 != 0) {
                for (uVar2 = (uint)uVar1; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
                }
                return true;
              }
              uVar1 = (ushort)(SUB161(auVar20 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar20[0xf] >> 7) << 0xf;
              if (uVar1 == 0) {
                for (uVar2 = (uint)(ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                                            (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                                            (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                                            (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                                            (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                                            (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                                            (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                                            (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                                            (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                                            (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                                            (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                                            (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                                            (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                                            (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                                            (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                                           (ushort)(auVar18[0xf] >> 7) << 0xf); (uVar2 & 1) == 0;
                    uVar2 = uVar2 >> 1 | 0x80000000) {
                }
                return true;
              }
              for (uVar2 = (uint)uVar1; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
              }
              return true;
            }
            goto LAB_00679823;
          }
          pcVar3 = pcVar3 + 0x40;
        } while (pcVar3 <= param_3 + -0x40);
      }
      for (; pcVar3 <= param_3 + -0x10; pcVar3 = pcVar3 + 0x10) {
        auVar19[0] = -(*pcVar3 == cVar4);
        auVar19[1] = -(pcVar3[1] == cVar8);
        auVar19[2] = -(pcVar3[2] == cVar10);
        auVar19[3] = -(pcVar3[3] == cVar12);
        auVar19[4] = -(pcVar3[4] == cVar13);
        auVar19[5] = -(pcVar3[5] == cVar14);
        auVar19[6] = -(pcVar3[6] == cVar15);
        auVar19[7] = -(pcVar3[7] == cVar16);
        auVar19[8] = -(pcVar3[8] == cVar4);
        auVar19[9] = -(pcVar3[9] == cVar8);
        auVar19[10] = -(pcVar3[10] == cVar10);
        auVar19[0xb] = -(pcVar3[0xb] == cVar12);
        auVar19[0xc] = -(pcVar3[0xc] == cVar13);
        auVar19[0xd] = -(pcVar3[0xd] == cVar14);
        auVar19[0xe] = -(pcVar3[0xe] == cVar15);
        auVar19[0xf] = -(pcVar3[0xf] == cVar16);
        uVar1 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe | (ushort)(auVar19[0xf] >> 7) << 0xf;
        if (uVar1 != 0) {
          for (uVar2 = (uint)uVar1; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
          }
          return true;
        }
      }
      if (param_3 <= pcVar3) {
        return false;
      }
      auVar6[0] = -(cVar4 == param_3[-0x10]);
      auVar6[1] = -(cVar8 == param_3[-0xf]);
      auVar6[2] = -(cVar10 == param_3[-0xe]);
      auVar6[3] = -(cVar12 == param_3[-0xd]);
      auVar6[4] = -(cVar13 == param_3[-0xc]);
      auVar6[5] = -(cVar14 == param_3[-0xb]);
      auVar6[6] = -(cVar15 == param_3[-10]);
      auVar6[7] = -(cVar16 == param_3[-9]);
      auVar6[8] = -(cVar4 == param_3[-8]);
      auVar6[9] = -(cVar8 == param_3[-7]);
      auVar6[10] = -(cVar10 == param_3[-6]);
      auVar6[0xb] = -(cVar12 == param_3[-5]);
      auVar6[0xc] = -(cVar13 == param_3[-4]);
      auVar6[0xd] = -(cVar14 == param_3[-3]);
      auVar6[0xe] = -(cVar15 == param_3[-2]);
      auVar6[0xf] = -(cVar16 == param_3[-1]);
      uVar1 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(auVar6[0xf] >> 7) << 0xf;
      for (uVar2 = (uint)uVar1; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
      }
      return uVar1 != 0;
    }
LAB_00679823:
    for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
    }
  }
  return true;
}

