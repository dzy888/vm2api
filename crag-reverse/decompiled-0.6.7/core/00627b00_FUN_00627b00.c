// FUN_00627b00

void FUN_00627b00(long *param_1,long *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  lVar12 = *param_2;
  lVar3 = param_2[1];
  if (lVar12 != lVar3) {
    lVar4 = param_2[2];
    lVar13 = *(long *)(lVar4 + 0x30);
    if (lVar13 != 0) {
      do {
        lVar1 = lVar12 + 0x18;
        *param_2 = lVar1;
        if (lVar13 != 0) {
          uVar5 = *(undefined8 *)(lVar12 + 8);
          lVar12 = *(long *)(lVar12 + 0x10);
          uVar11 = FUN_0032ced0(*(undefined8 *)(lVar4 + 0x38),*(undefined8 *)(lVar4 + 0x40),uVar5,
                                lVar12);
          lVar13 = *(long *)(lVar4 + 0x18);
          uVar6 = *(ulong *)(lVar4 + 0x20);
          bVar17 = (byte)(uVar11 >> 0x39);
          auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
          auVar18 = pshuflw(auVar18,auVar18,0);
          lVar14 = 0;
          while( true ) {
            uVar11 = uVar11 & uVar6;
            auVar2 = *(undefined1 (*) [16])(lVar13 + uVar11);
            auVar19[0] = -(auVar2[0] == auVar18[0]);
            auVar19[1] = -(auVar2[1] == auVar18[1]);
            auVar19[2] = -(auVar2[2] == auVar18[2]);
            auVar19[3] = -(auVar2[3] == auVar18[3]);
            auVar19[4] = -(auVar2[4] == auVar18[4]);
            auVar19[5] = -(auVar2[5] == auVar18[5]);
            auVar19[6] = -(auVar2[6] == auVar18[6]);
            auVar19[7] = -(auVar2[7] == auVar18[7]);
            auVar19[8] = -(auVar2[8] == auVar18[0]);
            auVar19[9] = -(auVar2[9] == auVar18[1]);
            auVar19[10] = -(auVar2[10] == auVar18[2]);
            auVar19[0xb] = -(auVar2[0xb] == auVar18[3]);
            auVar19[0xc] = -(auVar2[0xc] == auVar18[4]);
            auVar19[0xd] = -(auVar2[0xd] == auVar18[5]);
            auVar19[0xe] = -(auVar2[0xe] == auVar18[6]);
            auVar19[0xf] = -(auVar2[0xf] == auVar18[7]);
            uVar9 = (ushort)(SUB161(auVar19 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
                    (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar19[0xf] >> 7) << 0xf;
            uVar16 = (uint)uVar9;
            if (uVar9 != 0) {
              do {
                uVar7 = 0;
                for (uVar8 = uVar16; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                  uVar7 = uVar7 + 1;
                }
                lVar15 = (uVar7 + uVar11 & uVar6) * -0xe0;
                if (lVar12 == *(long *)(lVar13 + -0xd0 + lVar15)) {
                  lVar15 = lVar15 + lVar13;
                  iVar10 = (*(code *)PTR_bcmp_00713b08)
                                     (uVar5,*(undefined8 *)(lVar15 + -0xd8),lVar12);
                  if (iVar10 == 0) {
                    FUN_00648a60(param_1,lVar15 + -200);
                    if (*param_1 != -1) {
                      return;
                    }
                    goto LAB_00627cb3;
                  }
                }
                uVar9 = (ushort)(uVar16 - 1) & (ushort)uVar16;
                uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar9);
              } while (uVar9 != 0);
            }
            auVar20[0] = -(auVar2[0] == -1);
            auVar20[1] = -(auVar2[1] == -1);
            auVar20[2] = -(auVar2[2] == -1);
            auVar20[3] = -(auVar2[3] == -1);
            auVar20[4] = -(auVar2[4] == -1);
            auVar20[5] = -(auVar2[5] == -1);
            auVar20[6] = -(auVar2[6] == -1);
            auVar20[7] = -(auVar2[7] == -1);
            auVar20[8] = -(auVar2[8] == -1);
            auVar20[9] = -(auVar2[9] == -1);
            auVar20[10] = -(auVar2[10] == -1);
            auVar20[0xb] = -(auVar2[0xb] == -1);
            auVar20[0xc] = -(auVar2[0xc] == -1);
            auVar20[0xd] = -(auVar2[0xd] == -1);
            auVar20[0xe] = -(auVar2[0xe] == -1);
            auVar20[0xf] = -(auVar2[0xf] == -1);
            if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 ||
                             (SUB161(auVar20 >> 0xf,0) & 1) != 0) ||
                            (SUB161(auVar20 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar20 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar20 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar20 >> 0x2f,0) & 1) != 0) ||
                        (SUB161(auVar20 >> 0x37,0) & 1) != 0) ||
                       (SUB161(auVar20 >> 0x3f,0) & 1) != 0) || (SUB161(auVar20 >> 0x47,0) & 1) != 0
                      ) || (SUB161(auVar20 >> 0x4f,0) & 1) != 0) ||
                    (SUB161(auVar20 >> 0x57,0) & 1) != 0) || (SUB161(auVar20 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar20 >> 0x67,0) & 1) != 0) || (SUB161(auVar20 >> 0x6f,0) & 1) != 0)
                || (SUB161(auVar20 >> 0x77,0) & 1) != 0) || auVar20[0xf] < '\0') break;
            uVar11 = uVar11 + lVar14 + 0x10;
            lVar14 = lVar14 + 0x10;
          }
        }
        *param_1 = -1;
LAB_00627cb3:
        if (lVar1 == lVar3) goto LAB_00627ce1;
        lVar13 = *(long *)(lVar4 + 0x30);
        lVar12 = lVar1;
      } while( true );
    }
    do {
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != lVar3);
    *param_2 = lVar12;
  }
LAB_00627ce1:
  *param_1 = -1;
  return;
}

