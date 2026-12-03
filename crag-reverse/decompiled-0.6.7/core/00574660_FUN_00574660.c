// FUN_00574660

long FUN_00574660(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar19 [16];
  undefined1 auVar18 [16];
  undefined1 auVar20 [16];
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined1 local_48 [16];
  
  if (param_1[3] == 0) {
    FUN_005cb8f0(&local_60,param_2,param_3);
    lVar10 = 0;
  }
  else {
    lVar10 = param_1[4];
    lVar13 = param_1[5];
    uVar8 = FUN_0032d3b0(lVar10,lVar13,param_2,param_3);
    lVar1 = *param_1;
    uVar2 = param_1[1];
    bVar14 = (byte)(uVar8 >> 0x39);
    auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
    auVar15 = pshuflw(auVar15,auVar15,0);
    lVar9 = 0;
    while( true ) {
      uVar8 = uVar8 & uVar2;
      auVar19 = *(undefined1 (*) [16])(lVar1 + uVar8);
      auVar16[0] = -(auVar19[0] == auVar15[0]);
      auVar16[1] = -(auVar19[1] == auVar15[1]);
      auVar16[2] = -(auVar19[2] == auVar15[2]);
      auVar16[3] = -(auVar19[3] == auVar15[3]);
      auVar16[4] = -(auVar19[4] == auVar15[4]);
      auVar16[5] = -(auVar19[5] == auVar15[5]);
      auVar16[6] = -(auVar19[6] == auVar15[6]);
      auVar16[7] = -(auVar19[7] == auVar15[7]);
      auVar16[8] = -(auVar19[8] == auVar15[0]);
      auVar16[9] = -(auVar19[9] == auVar15[1]);
      auVar16[10] = -(auVar19[10] == auVar15[2]);
      auVar16[0xb] = -(auVar19[0xb] == auVar15[3]);
      auVar16[0xc] = -(auVar19[0xc] == auVar15[4]);
      auVar16[0xd] = -(auVar19[0xd] == auVar15[5]);
      auVar16[0xe] = -(auVar19[0xe] == auVar15[6]);
      auVar16[0xf] = -(auVar19[0xf] == auVar15[7]);
      uVar6 = (ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe | (ushort)(auVar16[0xf] >> 7) << 0xf;
      uVar11 = (uint)uVar6;
      if (uVar6 != 0) {
        local_48 = auVar19;
        do {
          uVar3 = 0;
          for (uVar4 = uVar11; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar3 = uVar3 + 1;
          }
          lVar12 = (uVar3 + uVar8 & uVar2) * -0x50;
          if (param_3 == *(long *)(lVar1 + -0x40 + lVar12)) {
            lVar12 = lVar12 + lVar1;
            iVar7 = (*(code *)PTR_bcmp_00713b08)(param_2,*(undefined8 *)(lVar12 + -0x48),param_3);
            if (iVar7 == 0) {
              return lVar12 + -0x38;
            }
          }
          uVar6 = (ushort)(uVar11 - 1) & (ushort)uVar11;
          uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar6);
          auVar19 = local_48;
        } while (uVar6 != 0);
      }
      auVar18[0] = -(auVar19[0] == -1);
      auVar18[1] = -(auVar19[1] == -1);
      auVar18[2] = -(auVar19[2] == -1);
      auVar18[3] = -(auVar19[3] == -1);
      auVar18[4] = -(auVar19[4] == -1);
      auVar18[5] = -(auVar19[5] == -1);
      auVar18[6] = -(auVar19[6] == -1);
      auVar18[7] = -(auVar19[7] == -1);
      auVar18[8] = -(auVar19[8] == -1);
      auVar18[9] = -(auVar19[9] == -1);
      auVar18[10] = -(auVar19[10] == -1);
      auVar18[0xb] = -(auVar19[0xb] == -1);
      auVar18[0xc] = -(auVar19[0xc] == -1);
      auVar18[0xd] = -(auVar19[0xd] == -1);
      auVar18[0xe] = -(auVar19[0xe] == -1);
      auVar18[0xf] = -(auVar19[0xf] == -1);
      if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar18 >> 0x17,0) & 1) != 0) || (SUB161(auVar18 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar18 >> 0x27,0) & 1) != 0) || (SUB161(auVar18 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar18 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar18 >> 0x3f,0) & 1) != 0) || (SUB161(auVar18 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar18 >> 0x4f,0) & 1) != 0) || (SUB161(auVar18 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar18 >> 0x5f,0) & 1) != 0) || (SUB161(auVar18 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar18 >> 0x6f,0) & 1) != 0) || (SUB161(auVar18 >> 0x77,0) & 1) != 0) ||
          auVar18[0xf] < '\0') break;
      uVar8 = uVar8 + lVar9 + 0x10;
      lVar9 = lVar9 + 0x10;
    }
    FUN_005cb8f0(&local_60,param_2,param_3);
    uVar5 = local_58;
    uVar8 = FUN_0032ced0(lVar10,lVar13,local_58,local_50);
    bVar14 = (byte)(uVar8 >> 0x39);
    auVar15 = ZEXT216(CONCAT11(bVar14,bVar14));
    auVar15 = pshuflw(auVar15,auVar15,0);
    lVar10 = 0;
    while( true ) {
      uVar8 = uVar8 & uVar2;
      auVar19 = *(undefined1 (*) [16])(lVar1 + uVar8);
      auVar17[0] = -(auVar19[0] == auVar15[0]);
      auVar17[1] = -(auVar19[1] == auVar15[1]);
      auVar17[2] = -(auVar19[2] == auVar15[2]);
      auVar17[3] = -(auVar19[3] == auVar15[3]);
      auVar17[4] = -(auVar19[4] == auVar15[4]);
      auVar17[5] = -(auVar19[5] == auVar15[5]);
      auVar17[6] = -(auVar19[6] == auVar15[6]);
      auVar17[7] = -(auVar19[7] == auVar15[7]);
      auVar17[8] = -(auVar19[8] == auVar15[0]);
      auVar17[9] = -(auVar19[9] == auVar15[1]);
      auVar17[10] = -(auVar19[10] == auVar15[2]);
      auVar17[0xb] = -(auVar19[0xb] == auVar15[3]);
      auVar17[0xc] = -(auVar19[0xc] == auVar15[4]);
      auVar17[0xd] = -(auVar19[0xd] == auVar15[5]);
      auVar17[0xe] = -(auVar19[0xe] == auVar15[6]);
      auVar17[0xf] = -(auVar19[0xf] == auVar15[7]);
      uVar6 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
      uVar11 = (uint)uVar6;
      if (uVar6 != 0) {
        do {
          uVar3 = 0;
          for (uVar4 = uVar11; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar3 = uVar3 + 1;
          }
          lVar13 = (uVar3 + uVar8 & uVar2) * -0x50;
          if (local_50 == *(long *)(lVar1 + -0x40 + lVar13)) {
            lVar13 = lVar13 + lVar1;
            iVar7 = (*(code *)PTR_bcmp_00713b08)(uVar5,*(undefined8 *)(lVar13 + -0x48),local_50);
            if (iVar7 == 0) goto LAB_005748b2;
          }
          uVar6 = (ushort)(uVar11 - 1) & (ushort)uVar11;
          uVar11 = CONCAT22((short)(uVar11 - 1 >> 0x10),uVar6);
        } while (uVar6 != 0);
      }
      auVar20[0] = -(auVar19[0] == -1);
      auVar20[1] = -(auVar19[1] == -1);
      auVar20[2] = -(auVar19[2] == -1);
      auVar20[3] = -(auVar19[3] == -1);
      auVar20[4] = -(auVar19[4] == -1);
      auVar20[5] = -(auVar19[5] == -1);
      auVar20[6] = -(auVar19[6] == -1);
      auVar20[7] = -(auVar19[7] == -1);
      auVar20[8] = -(auVar19[8] == -1);
      auVar20[9] = -(auVar19[9] == -1);
      auVar20[10] = -(auVar19[10] == -1);
      auVar20[0xb] = -(auVar19[0xb] == -1);
      auVar20[0xc] = -(auVar19[0xc] == -1);
      auVar20[0xd] = -(auVar19[0xd] == -1);
      auVar20[0xe] = -(auVar19[0xe] == -1);
      auVar20[0xf] = -(auVar19[0xf] == -1);
      if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar20 >> 0x17,0) & 1) != 0) || (SUB161(auVar20 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar20 >> 0x27,0) & 1) != 0) || (SUB161(auVar20 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar20 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar20 >> 0x3f,0) & 1) != 0) || (SUB161(auVar20 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar20 >> 0x4f,0) & 1) != 0) || (SUB161(auVar20 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || (SUB161(auVar20 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar20 >> 0x6f,0) & 1) != 0) || (SUB161(auVar20 >> 0x77,0) & 1) != 0) ||
          auVar20[0xf] < '\0') break;
      uVar8 = uVar8 + lVar10 + 0x10;
      lVar10 = lVar10 + 0x10;
    }
    lVar13 = 0;
LAB_005748b2:
    lVar10 = lVar13 + -0x38;
    if (lVar13 == 0) {
      lVar10 = 0;
    }
  }
  if (local_60 != 0) {
    (*(code *)PTR_free_00713af8)(local_58);
  }
  return lVar10;
}

