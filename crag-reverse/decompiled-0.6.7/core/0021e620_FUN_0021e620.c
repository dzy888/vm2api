// FUN_0021e620

void FUN_0021e620(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  undefined8 uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  ushort uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 uVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  uVar17 = FUN_0032d3b0(param_2[4],param_2[5]);
  puVar14 = PTR_bcmp_00713b08;
  lVar3 = *param_2;
  uVar18 = param_2[1];
  bVar23 = (byte)(uVar17 >> 0x39);
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  lVar20 = 0;
  while( true ) {
    uVar17 = uVar17 & uVar18;
    auVar26 = *(undefined1 (*) [16])(lVar3 + uVar17);
    auVar25[0] = -(auVar26[0] == auVar24[0]);
    auVar25[1] = -(auVar26[1] == auVar24[1]);
    auVar25[2] = -(auVar26[2] == auVar24[2]);
    auVar25[3] = -(auVar26[3] == auVar24[3]);
    auVar25[4] = -(auVar26[4] == auVar24[4]);
    auVar25[5] = -(auVar26[5] == auVar24[5]);
    auVar25[6] = -(auVar26[6] == auVar24[6]);
    auVar25[7] = -(auVar26[7] == auVar24[7]);
    auVar25[8] = -(auVar26[8] == auVar24[0]);
    auVar25[9] = -(auVar26[9] == auVar24[1]);
    auVar25[10] = -(auVar26[10] == auVar24[2]);
    auVar25[0xb] = -(auVar26[0xb] == auVar24[3]);
    auVar25[0xc] = -(auVar26[0xc] == auVar24[4]);
    auVar25[0xd] = -(auVar26[0xd] == auVar24[5]);
    auVar25[0xe] = -(auVar26[0xe] == auVar24[6]);
    auVar25[0xf] = -(auVar26[0xf] == auVar24[7]);
    uVar15 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
    uVar21 = (uint)uVar15;
    if (uVar15 != 0) {
      do {
        uVar7 = 0;
        for (uVar8 = uVar21; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
          uVar7 = uVar7 + 1;
        }
        uVar22 = uVar7 + uVar17 & uVar18;
        if (param_4 == *(long *)(lVar3 + -0x38 + uVar22 * -0x48)) {
          lVar1 = lVar3 + uVar22 * -0x48;
          iVar16 = (*(code *)puVar14)(param_3,*(undefined8 *)(lVar1 + -0x40),param_4);
          if (iVar16 == 0) {
            lVar20 = ((long)(uVar22 * 0x48) >> 3) * -0x71c71c71c71c71c7;
            uVar18 = lVar20 - 0x10U & uVar18;
            pcVar2 = (char *)(lVar3 + uVar18);
            auVar24[0] = -(*pcVar2 == -1);
            auVar24[1] = -(pcVar2[1] == -1);
            auVar24[2] = -(pcVar2[2] == -1);
            auVar24[3] = -(pcVar2[3] == -1);
            auVar24[4] = -(pcVar2[4] == -1);
            auVar24[5] = -(pcVar2[5] == -1);
            auVar24[6] = -(pcVar2[6] == -1);
            auVar24[7] = -(pcVar2[7] == -1);
            auVar24[8] = -(pcVar2[8] == -1);
            auVar24[9] = -(pcVar2[9] == -1);
            auVar24[10] = -(pcVar2[10] == -1);
            auVar24[0xb] = -(pcVar2[0xb] == -1);
            auVar24[0xc] = -(pcVar2[0xc] == -1);
            auVar24[0xd] = -(pcVar2[0xd] == -1);
            auVar24[0xe] = -(pcVar2[0xe] == -1);
            auVar24[0xf] = -(pcVar2[0xf] == -1);
            uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar24[0xf] >> 7) << 0xf;
            pcVar2 = (char *)(lVar3 + lVar20);
            auVar26[0] = -(*pcVar2 == -1);
            auVar26[1] = -(pcVar2[1] == -1);
            auVar26[2] = -(pcVar2[2] == -1);
            auVar26[3] = -(pcVar2[3] == -1);
            auVar26[4] = -(pcVar2[4] == -1);
            auVar26[5] = -(pcVar2[5] == -1);
            auVar26[6] = -(pcVar2[6] == -1);
            auVar26[7] = -(pcVar2[7] == -1);
            auVar26[8] = -(pcVar2[8] == -1);
            auVar26[9] = -(pcVar2[9] == -1);
            auVar26[10] = -(pcVar2[10] == -1);
            auVar26[0xb] = -(pcVar2[0xb] == -1);
            auVar26[0xc] = -(pcVar2[0xc] == -1);
            auVar26[0xd] = -(pcVar2[0xd] == -1);
            auVar26[0xe] = -(pcVar2[0xe] == -1);
            auVar26[0xf] = -(pcVar2[0xf] == -1);
            uVar15 = 0xf;
            if (uVar5 != 0) {
              for (; uVar5 >> uVar15 == 0; uVar15 = uVar15 - 1) {
              }
            }
            sVar6 = 0;
            for (uVar21 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                                  (ushort)(auVar26[0xf] >> 7) << 0xf) | 0x10000; (uVar21 & 1) == 0;
                uVar21 = uVar21 >> 1 | 0x80000000) {
              sVar6 = sVar6 + 1;
            }
            uVar19 = 0x80;
            if ((ushort)(sVar6 + (uVar15 ^ 0xf)) < 0x10) {
              param_2[2] = param_2[2] + 1;
              uVar19 = 0xff;
            }
            *(undefined1 *)(lVar3 + lVar20) = uVar19;
            *(undefined1 *)(lVar3 + 0x10 + uVar18) = uVar19;
            param_2[3] = param_2[3] + -1;
            lVar3 = *(long *)(lVar1 + -0x48);
            if (lVar3 != -1) {
              uVar4 = *(undefined8 *)(lVar1 + -0x40);
              uVar9 = *(undefined8 *)(lVar1 + -0x30);
              uVar10 = *(undefined8 *)(lVar1 + -0x28);
              uVar11 = *(undefined8 *)(lVar1 + -0x20);
              uVar12 = *(undefined8 *)(lVar1 + -0x18);
              uVar13 = *(undefined8 *)(lVar1 + -8);
              param_1[4] = *(undefined8 *)(lVar1 + -0x10);
              param_1[5] = uVar13;
              param_1[2] = uVar11;
              param_1[3] = uVar12;
              *param_1 = uVar9;
              param_1[1] = uVar10;
              if (lVar3 == 0) {
                return;
              }
              (*(code *)PTR_free_00713af8)(uVar4);
              return;
            }
            goto LAB_0021e80e;
          }
        }
        uVar15 = (ushort)(uVar21 - 1) & (ushort)uVar21;
        uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar15);
      } while (uVar15 != 0);
    }
    auVar27[0] = -(auVar26[0] == -1);
    auVar27[1] = -(auVar26[1] == -1);
    auVar27[2] = -(auVar26[2] == -1);
    auVar27[3] = -(auVar26[3] == -1);
    auVar27[4] = -(auVar26[4] == -1);
    auVar27[5] = -(auVar26[5] == -1);
    auVar27[6] = -(auVar26[6] == -1);
    auVar27[7] = -(auVar26[7] == -1);
    auVar27[8] = -(auVar26[8] == -1);
    auVar27[9] = -(auVar26[9] == -1);
    auVar27[10] = -(auVar26[10] == -1);
    auVar27[0xb] = -(auVar26[0xb] == -1);
    auVar27[0xc] = -(auVar26[0xc] == -1);
    auVar27[0xd] = -(auVar26[0xd] == -1);
    auVar27[0xe] = -(auVar26[0xe] == -1);
    auVar27[0xf] = -(auVar26[0xf] == -1);
    if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar27 >> 0x17,0) & 1) != 0) || (SUB161(auVar27 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar27 >> 0x27,0) & 1) != 0) || (SUB161(auVar27 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar27 >> 0x37,0) & 1) != 0) || (SUB161(auVar27 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar27 >> 0x47,0) & 1) != 0) || (SUB161(auVar27 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar27 >> 0x57,0) & 1) != 0) || (SUB161(auVar27 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar27 >> 0x67,0) & 1) != 0) || (SUB161(auVar27 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar27 >> 0x77,0) & 1) != 0) || auVar27[0xf] < '\0') break;
    uVar17 = uVar17 + lVar20 + 0x10;
    lVar20 = lVar20 + 0x10;
  }
LAB_0021e80e:
  *param_1 = 0xffffffffffffffff;
  return;
}

