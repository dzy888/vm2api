// FUN_00647b40

void FUN_00647b40(undefined8 *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  lVar19 = *param_2;
  lVar2 = param_2[1];
  if (lVar19 != lVar2) {
    lVar3 = param_2[2];
    if (*(long *)(lVar3 + 0x30) == 0) {
      do {
        lVar19 = lVar19 + 0x18;
      } while (lVar19 != lVar2);
      *param_2 = lVar19;
    }
    else {
      lVar4 = param_2[3];
      lVar5 = param_2[4];
      uVar6 = *(undefined8 *)(lVar3 + 0x38);
      uVar7 = *(undefined8 *)(lVar3 + 0x40);
      do {
        lVar18 = lVar19 + 0x18;
        *param_2 = lVar18;
        uVar8 = *(undefined8 *)(lVar19 + 8);
        lVar19 = *(long *)(lVar19 + 0x10);
        uVar15 = FUN_0032ced0(uVar6,uVar7,uVar8,lVar19);
        lVar9 = *(long *)(lVar3 + 0x18);
        uVar10 = *(ulong *)(lVar3 + 0x20);
        bVar21 = (byte)(uVar15 >> 0x39);
        auVar23 = ZEXT216(CONCAT11(bVar21,bVar21));
        auVar23 = pshuflw(auVar23,auVar23,0);
        lVar16 = 0;
        while( true ) {
          uVar15 = uVar15 & uVar10;
          auVar1 = *(undefined1 (*) [16])(lVar9 + uVar15);
          auVar22[0] = -(auVar1[0] == auVar23[0]);
          auVar22[1] = -(auVar1[1] == auVar23[1]);
          auVar22[2] = -(auVar1[2] == auVar23[2]);
          auVar22[3] = -(auVar1[3] == auVar23[3]);
          auVar22[4] = -(auVar1[4] == auVar23[4]);
          auVar22[5] = -(auVar1[5] == auVar23[5]);
          auVar22[6] = -(auVar1[6] == auVar23[6]);
          auVar22[7] = -(auVar1[7] == auVar23[7]);
          auVar22[8] = -(auVar1[8] == auVar23[0]);
          auVar22[9] = -(auVar1[9] == auVar23[1]);
          auVar22[10] = -(auVar1[10] == auVar23[2]);
          auVar22[0xb] = -(auVar1[0xb] == auVar23[3]);
          auVar22[0xc] = -(auVar1[0xc] == auVar23[4]);
          auVar22[0xd] = -(auVar1[0xd] == auVar23[5]);
          auVar22[0xe] = -(auVar1[0xe] == auVar23[6]);
          auVar22[0xf] = -(auVar1[0xf] == auVar23[7]);
          uVar13 = (ushort)(SUB161(auVar22 >> 7,0) & 1) |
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
                   (ushort)(auVar22[0xf] >> 7) << 0xf;
          uVar17 = (uint)uVar13;
          if (uVar13 != 0) {
            do {
              uVar11 = 0;
              for (uVar12 = uVar17; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                uVar11 = uVar11 + 1;
              }
              lVar20 = (uVar11 + uVar15 & uVar10) * -0xe0;
              if (lVar19 == *(long *)(lVar9 + -0xd0 + lVar20)) {
                lVar20 = lVar20 + lVar9;
                iVar14 = (*(code *)PTR_bcmp_00713b08)(uVar8,*(undefined8 *)(lVar20 + -0xd8),lVar19);
                if (iVar14 == 0) {
                  if (((*(long *)(lVar20 + -0x80) != -1) && (*(long *)(lVar20 + -0x70) == lVar5)) &&
                     (iVar14 = (*(code *)PTR_bcmp_00713b08)
                                         (*(undefined8 *)(lVar20 + -0x78),lVar4,lVar5), iVar14 == 0)
                     ) {
                    FUN_00648a60(param_1,lVar20 + -200);
                    return;
                  }
                  goto LAB_00647c8e;
                }
              }
              uVar13 = (ushort)(uVar17 - 1) & (ushort)uVar17;
              uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar13);
            } while (uVar13 != 0);
          }
          auVar24[0] = -(auVar1[0] == -1);
          auVar24[1] = -(auVar1[1] == -1);
          auVar24[2] = -(auVar1[2] == -1);
          auVar24[3] = -(auVar1[3] == -1);
          auVar24[4] = -(auVar1[4] == -1);
          auVar24[5] = -(auVar1[5] == -1);
          auVar24[6] = -(auVar1[6] == -1);
          auVar24[7] = -(auVar1[7] == -1);
          auVar24[8] = -(auVar1[8] == -1);
          auVar24[9] = -(auVar1[9] == -1);
          auVar24[10] = -(auVar1[10] == -1);
          auVar24[0xb] = -(auVar1[0xb] == -1);
          auVar24[0xc] = -(auVar1[0xc] == -1);
          auVar24[0xd] = -(auVar1[0xd] == -1);
          auVar24[0xe] = -(auVar1[0xe] == -1);
          auVar24[0xf] = -(auVar1[0xf] == -1);
          if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar24 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar24 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar24 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar24 >> 0x2f,0) & 1) != 0) || (SUB161(auVar24 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') break;
          uVar15 = uVar15 + lVar16 + 0x10;
          lVar16 = lVar16 + 0x10;
        }
LAB_00647c8e:
        lVar19 = lVar18;
      } while (lVar18 != lVar2);
    }
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

