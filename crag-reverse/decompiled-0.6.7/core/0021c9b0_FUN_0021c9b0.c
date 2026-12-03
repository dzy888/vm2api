// FUN_0021c9b0

void FUN_0021c9b0(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  ushort uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  uVar12 = FUN_0032ced0(param_2[4],param_2[5]);
  puVar9 = PTR_bcmp_00713b08;
  lVar2 = *param_2;
  uVar13 = param_2[1];
  bVar19 = (byte)(uVar12 >> 0x39);
  auVar20 = ZEXT216(CONCAT11(bVar19,bVar19));
  auVar20 = pshuflw(auVar20,auVar20,0);
  lVar15 = 0;
  while( true ) {
    uVar12 = uVar12 & uVar13;
    auVar22 = *(undefined1 (*) [16])(lVar2 + uVar12);
    auVar21[0] = -(auVar22[0] == auVar20[0]);
    auVar21[1] = -(auVar22[1] == auVar20[1]);
    auVar21[2] = -(auVar22[2] == auVar20[2]);
    auVar21[3] = -(auVar22[3] == auVar20[3]);
    auVar21[4] = -(auVar22[4] == auVar20[4]);
    auVar21[5] = -(auVar22[5] == auVar20[5]);
    auVar21[6] = -(auVar22[6] == auVar20[6]);
    auVar21[7] = -(auVar22[7] == auVar20[7]);
    auVar21[8] = -(auVar22[8] == auVar20[0]);
    auVar21[9] = -(auVar22[9] == auVar20[1]);
    auVar21[10] = -(auVar22[10] == auVar20[2]);
    auVar21[0xb] = -(auVar22[0xb] == auVar20[3]);
    auVar21[0xc] = -(auVar22[0xc] == auVar20[4]);
    auVar21[0xd] = -(auVar22[0xd] == auVar20[5]);
    auVar21[0xe] = -(auVar22[0xe] == auVar20[6]);
    auVar21[0xf] = -(auVar22[0xf] == auVar20[7]);
    uVar10 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe | (ushort)(auVar21[0xf] >> 7) << 0xf;
    uVar17 = (uint)uVar10;
    if (uVar10 != 0) {
      do {
        uVar6 = 0;
        for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        uVar18 = uVar6 + uVar12 & uVar13;
        lVar16 = uVar18 * -0x30;
        if (param_4 == *(long *)(lVar2 + -0x20 + lVar16)) {
          lVar16 = lVar16 + lVar2;
          iVar11 = (*(code *)puVar9)(param_3,*(undefined8 *)(lVar16 + -0x28));
          if (iVar11 == 0) {
            lVar15 = ((long)(uVar18 * 0x30) >> 4) * -0x5555555555555555;
            uVar13 = lVar15 - 0x10U & uVar13;
            pcVar1 = (char *)(lVar2 + uVar13);
            auVar20[0] = -(*pcVar1 == -1);
            auVar20[1] = -(pcVar1[1] == -1);
            auVar20[2] = -(pcVar1[2] == -1);
            auVar20[3] = -(pcVar1[3] == -1);
            auVar20[4] = -(pcVar1[4] == -1);
            auVar20[5] = -(pcVar1[5] == -1);
            auVar20[6] = -(pcVar1[6] == -1);
            auVar20[7] = -(pcVar1[7] == -1);
            auVar20[8] = -(pcVar1[8] == -1);
            auVar20[9] = -(pcVar1[9] == -1);
            auVar20[10] = -(pcVar1[10] == -1);
            auVar20[0xb] = -(pcVar1[0xb] == -1);
            auVar20[0xc] = -(pcVar1[0xc] == -1);
            auVar20[0xd] = -(pcVar1[0xd] == -1);
            auVar20[0xe] = -(pcVar1[0xe] == -1);
            auVar20[0xf] = -(pcVar1[0xf] == -1);
            uVar4 = (ushort)(SUB161(auVar20 >> 7,0) & 1) |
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
            pcVar1 = (char *)(lVar2 + lVar15);
            auVar22[0] = -(*pcVar1 == -1);
            auVar22[1] = -(pcVar1[1] == -1);
            auVar22[2] = -(pcVar1[2] == -1);
            auVar22[3] = -(pcVar1[3] == -1);
            auVar22[4] = -(pcVar1[4] == -1);
            auVar22[5] = -(pcVar1[5] == -1);
            auVar22[6] = -(pcVar1[6] == -1);
            auVar22[7] = -(pcVar1[7] == -1);
            auVar22[8] = -(pcVar1[8] == -1);
            auVar22[9] = -(pcVar1[9] == -1);
            auVar22[10] = -(pcVar1[10] == -1);
            auVar22[0xb] = -(pcVar1[0xb] == -1);
            auVar22[0xc] = -(pcVar1[0xc] == -1);
            auVar22[0xd] = -(pcVar1[0xd] == -1);
            auVar22[0xe] = -(pcVar1[0xe] == -1);
            auVar22[0xf] = -(pcVar1[0xf] == -1);
            uVar10 = 0xf;
            if (uVar4 != 0) {
              for (; uVar4 >> uVar10 == 0; uVar10 = uVar10 - 1) {
              }
            }
            sVar5 = 0;
            for (uVar17 = (ushort)((ushort)(SUB161(auVar22 >> 7,0) & 1) |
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
                                  (ushort)(auVar22[0xf] >> 7) << 0xf) | 0x10000; (uVar17 & 1) == 0;
                uVar17 = uVar17 >> 1 | 0x80000000) {
              sVar5 = sVar5 + 1;
            }
            uVar14 = 0x80;
            if ((ushort)(sVar5 + (uVar10 ^ 0xf)) < 0x10) {
              param_2[2] = param_2[2] + 1;
              uVar14 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar15) = uVar14;
            *(undefined1 *)(lVar2 + 0x10 + uVar13) = uVar14;
            param_2[3] = param_2[3] + -1;
            lVar2 = *(long *)(lVar16 + -0x30);
            if (lVar2 != -1) {
              uVar3 = *(undefined8 *)(lVar16 + -0x28);
              param_1[2] = *(undefined8 *)(lVar16 + -8);
              uVar8 = *(undefined8 *)(lVar16 + -0x10);
              *param_1 = *(undefined8 *)(lVar16 + -0x18);
              param_1[1] = uVar8;
              if (lVar2 == 0) {
                return;
              }
              (*(code *)PTR_free_00713af8)(uVar3);
              return;
            }
            goto LAB_0021cb95;
          }
        }
        uVar10 = (ushort)(uVar17 - 1) & (ushort)uVar17;
        uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar10);
      } while (uVar10 != 0);
    }
    auVar23[0] = -(auVar22[0] == -1);
    auVar23[1] = -(auVar22[1] == -1);
    auVar23[2] = -(auVar22[2] == -1);
    auVar23[3] = -(auVar22[3] == -1);
    auVar23[4] = -(auVar22[4] == -1);
    auVar23[5] = -(auVar22[5] == -1);
    auVar23[6] = -(auVar22[6] == -1);
    auVar23[7] = -(auVar22[7] == -1);
    auVar23[8] = -(auVar22[8] == -1);
    auVar23[9] = -(auVar22[9] == -1);
    auVar23[10] = -(auVar22[10] == -1);
    auVar23[0xb] = -(auVar22[0xb] == -1);
    auVar23[0xc] = -(auVar22[0xc] == -1);
    auVar23[0xd] = -(auVar22[0xd] == -1);
    auVar23[0xe] = -(auVar22[0xe] == -1);
    auVar23[0xf] = -(auVar22[0xf] == -1);
    if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar23 >> 0x17,0) & 1) != 0) || (SUB161(auVar23 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar23 >> 0x27,0) & 1) != 0) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar23 >> 0x37,0) & 1) != 0) || (SUB161(auVar23 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar23 >> 0x47,0) & 1) != 0) || (SUB161(auVar23 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar23 >> 0x57,0) & 1) != 0) || (SUB161(auVar23 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar23 >> 0x67,0) & 1) != 0) || (SUB161(auVar23 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar23 >> 0x77,0) & 1) != 0) || auVar23[0xf] < '\0') break;
    uVar12 = uVar12 + lVar15 + 0x10;
    lVar15 = lVar15 + 0x10;
  }
LAB_0021cb95:
  *param_1 = 0xffffffffffffffff;
  return;
}

