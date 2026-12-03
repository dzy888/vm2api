// FUN_0021e950

void FUN_0021e950(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  uVar11 = FUN_0032ced0(param_1[4],param_1[5],param_2,param_3);
  puVar8 = PTR_bcmp_00713b08;
  lVar3 = *param_1;
  uVar12 = param_1[1];
  bVar17 = (byte)(uVar11 >> 0x39);
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  lVar14 = 0;
  do {
    uVar11 = uVar11 & uVar12;
    auVar20 = *(undefined1 (*) [16])(lVar3 + uVar11);
    auVar19[0] = -(auVar20[0] == auVar18[0]);
    auVar19[1] = -(auVar20[1] == auVar18[1]);
    auVar19[2] = -(auVar20[2] == auVar18[2]);
    auVar19[3] = -(auVar20[3] == auVar18[3]);
    auVar19[4] = -(auVar20[4] == auVar18[4]);
    auVar19[5] = -(auVar20[5] == auVar18[5]);
    auVar19[6] = -(auVar20[6] == auVar18[6]);
    auVar19[7] = -(auVar20[7] == auVar18[7]);
    auVar19[8] = -(auVar20[8] == auVar18[0]);
    auVar19[9] = -(auVar20[9] == auVar18[1]);
    auVar19[10] = -(auVar20[10] == auVar18[2]);
    auVar19[0xb] = -(auVar20[0xb] == auVar18[3]);
    auVar19[0xc] = -(auVar20[0xc] == auVar18[4]);
    auVar19[0xd] = -(auVar20[0xd] == auVar18[5]);
    auVar19[0xe] = -(auVar20[0xe] == auVar18[6]);
    auVar19[0xf] = -(auVar20[0xf] == auVar18[7]);
    uVar9 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
    uVar15 = (uint)uVar9;
    if (uVar9 != 0) {
      do {
        uVar6 = 0;
        for (uVar7 = uVar15; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        uVar16 = uVar6 + uVar11 & uVar12;
        if (param_3 == *(long *)(lVar3 + -8 + uVar16 * -0x18)) {
          lVar1 = lVar3 + uVar16 * -0x18;
          iVar10 = (*(code *)puVar8)(param_2,*(undefined8 *)(lVar1 + -0x10),param_3);
          if (iVar10 == 0) {
            lVar14 = ((long)(uVar16 * 0x18) >> 3) * -0x5555555555555555;
            uVar12 = lVar14 - 0x10U & uVar12;
            pcVar2 = (char *)(lVar3 + uVar12);
            auVar18[0] = -(*pcVar2 == -1);
            auVar18[1] = -(pcVar2[1] == -1);
            auVar18[2] = -(pcVar2[2] == -1);
            auVar18[3] = -(pcVar2[3] == -1);
            auVar18[4] = -(pcVar2[4] == -1);
            auVar18[5] = -(pcVar2[5] == -1);
            auVar18[6] = -(pcVar2[6] == -1);
            auVar18[7] = -(pcVar2[7] == -1);
            auVar18[8] = -(pcVar2[8] == -1);
            auVar18[9] = -(pcVar2[9] == -1);
            auVar18[10] = -(pcVar2[10] == -1);
            auVar18[0xb] = -(pcVar2[0xb] == -1);
            auVar18[0xc] = -(pcVar2[0xc] == -1);
            auVar18[0xd] = -(pcVar2[0xd] == -1);
            auVar18[0xe] = -(pcVar2[0xe] == -1);
            auVar18[0xf] = -(pcVar2[0xf] == -1);
            uVar4 = (ushort)(SUB161(auVar18 >> 7,0) & 1) |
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
                    (ushort)(auVar18[0xf] >> 7) << 0xf;
            pcVar2 = (char *)(lVar3 + lVar14);
            auVar20[0] = -(*pcVar2 == -1);
            auVar20[1] = -(pcVar2[1] == -1);
            auVar20[2] = -(pcVar2[2] == -1);
            auVar20[3] = -(pcVar2[3] == -1);
            auVar20[4] = -(pcVar2[4] == -1);
            auVar20[5] = -(pcVar2[5] == -1);
            auVar20[6] = -(pcVar2[6] == -1);
            auVar20[7] = -(pcVar2[7] == -1);
            auVar20[8] = -(pcVar2[8] == -1);
            auVar20[9] = -(pcVar2[9] == -1);
            auVar20[10] = -(pcVar2[10] == -1);
            auVar20[0xb] = -(pcVar2[0xb] == -1);
            auVar20[0xc] = -(pcVar2[0xc] == -1);
            auVar20[0xd] = -(pcVar2[0xd] == -1);
            auVar20[0xe] = -(pcVar2[0xe] == -1);
            auVar20[0xf] = -(pcVar2[0xf] == -1);
            uVar9 = 0xf;
            if (uVar4 != 0) {
              for (; uVar4 >> uVar9 == 0; uVar9 = uVar9 - 1) {
              }
            }
            sVar5 = 0;
            for (uVar15 = (ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) |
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
                                  (ushort)(auVar20[0xf] >> 7) << 0xf) | 0x10000; (uVar15 & 1) == 0;
                uVar15 = uVar15 >> 1 | 0x80000000) {
              sVar5 = sVar5 + 1;
            }
            uVar13 = 0x80;
            if ((ushort)(sVar5 + (uVar9 ^ 0xf)) < 0x10) {
              param_1[2] = param_1[2] + 1;
              uVar13 = 0xff;
            }
            *(undefined1 *)(lVar3 + lVar14) = uVar13;
            *(undefined1 *)(lVar3 + 0x10 + uVar12) = uVar13;
            param_1[3] = param_1[3] + -1;
            if (*(long *)(lVar1 + -0x18) - 1U < 0xfffffffffffffffe) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar1 + -0x10));
              return;
            }
            return;
          }
        }
        uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
    auVar21[0] = -(auVar20[0] == -1);
    auVar21[1] = -(auVar20[1] == -1);
    auVar21[2] = -(auVar20[2] == -1);
    auVar21[3] = -(auVar20[3] == -1);
    auVar21[4] = -(auVar20[4] == -1);
    auVar21[5] = -(auVar20[5] == -1);
    auVar21[6] = -(auVar20[6] == -1);
    auVar21[7] = -(auVar20[7] == -1);
    auVar21[8] = -(auVar20[8] == -1);
    auVar21[9] = -(auVar20[9] == -1);
    auVar21[10] = -(auVar20[10] == -1);
    auVar21[0xb] = -(auVar20[0xb] == -1);
    auVar21[0xc] = -(auVar20[0xc] == -1);
    auVar21[0xd] = -(auVar20[0xd] == -1);
    auVar21[0xe] = -(auVar20[0xe] == -1);
    auVar21[0xf] = -(auVar20[0xf] == -1);
    if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar21 >> 0x17,0) & 1) != 0) || (SUB161(auVar21 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar21 >> 0x27,0) & 1) != 0) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar21 >> 0x37,0) & 1) != 0) || (SUB161(auVar21 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar21 >> 0x47,0) & 1) != 0) || (SUB161(auVar21 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar21 >> 0x57,0) & 1) != 0) || (SUB161(auVar21 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar21 >> 0x67,0) & 1) != 0) || (SUB161(auVar21 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar21 >> 0x77,0) & 1) != 0) || auVar21[0xf] < '\0') {
      return;
    }
    uVar11 = uVar11 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}

