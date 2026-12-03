// FUN_00398c70

undefined8 FUN_00398c70(long *param_1,long param_2)

{
  undefined1 auVar1 [16];
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined7 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  plVar2 = (long *)*param_1;
  if (plVar2[3] != 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    lVar16 = *(long *)(param_2 + 0x10);
    uVar11 = FUN_0032ced0(plVar2[4],plVar2[5],uVar3,lVar16);
    puVar8 = PTR_bcmp_00713b08;
    lVar4 = *plVar2;
    uVar5 = plVar2[1];
    bVar18 = (byte)(uVar11 >> 0x39);
    auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
    auVar19 = pshuflw(auVar19,auVar19,0);
    lVar15 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar5;
      auVar1 = *(undefined1 (*) [16])(lVar4 + uVar11);
      auVar20[0] = -(auVar1[0] == auVar19[0]);
      auVar20[1] = -(auVar1[1] == auVar19[1]);
      auVar20[2] = -(auVar1[2] == auVar19[2]);
      auVar20[3] = -(auVar1[3] == auVar19[3]);
      auVar20[4] = -(auVar1[4] == auVar19[4]);
      auVar20[5] = -(auVar1[5] == auVar19[5]);
      auVar20[6] = -(auVar1[6] == auVar19[6]);
      auVar20[7] = -(auVar1[7] == auVar19[7]);
      auVar20[8] = -(auVar1[8] == auVar19[0]);
      auVar20[9] = -(auVar1[9] == auVar19[1]);
      auVar20[10] = -(auVar1[10] == auVar19[2]);
      auVar20[0xb] = -(auVar1[0xb] == auVar19[3]);
      auVar20[0xc] = -(auVar1[0xc] == auVar19[4]);
      auVar20[0xd] = -(auVar1[0xd] == auVar19[5]);
      auVar20[0xe] = -(auVar1[0xe] == auVar19[6]);
      auVar20[0xf] = -(auVar1[0xf] == auVar19[7]);
      uVar9 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf;
      uVar17 = (uint)uVar9;
      if (uVar9 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          uVar14 = uVar6 + uVar11 & uVar5;
          if ((lVar16 == *(long *)(lVar4 + -8 + uVar14 * -0x18)) &&
             (iVar10 = (*(code *)puVar8)(uVar3,*(undefined8 *)(uVar14 * -0x18 + lVar4 + -0x10),
                                         lVar16), iVar10 == 0)) {
            return 0;
          }
          uVar9 = (ushort)(uVar17 - 1) & (ushort)uVar17;
          uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar9);
        } while (uVar9 != 0);
      }
      auVar23[0] = -(auVar1[0] == -1);
      auVar23[1] = -(auVar1[1] == -1);
      auVar23[2] = -(auVar1[2] == -1);
      auVar23[3] = -(auVar1[3] == -1);
      auVar23[4] = -(auVar1[4] == -1);
      auVar23[5] = -(auVar1[5] == -1);
      auVar23[6] = -(auVar1[6] == -1);
      auVar23[7] = -(auVar1[7] == -1);
      auVar23[8] = -(auVar1[8] == -1);
      auVar23[9] = -(auVar1[9] == -1);
      auVar23[10] = -(auVar1[10] == -1);
      auVar23[0xb] = -(auVar1[0xb] == -1);
      auVar23[0xc] = -(auVar1[0xc] == -1);
      auVar23[0xd] = -(auVar1[0xd] == -1);
      auVar23[0xe] = -(auVar1[0xe] == -1);
      auVar23[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar23 >> 7,0) & 1) != 0 || (SUB161(auVar23 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar23 >> 0x17,0) & 1) != 0) || (SUB161(auVar23 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar23 >> 0x27,0) & 1) != 0) || (SUB161(auVar23 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar23 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar23 >> 0x3f,0) & 1) != 0) || (SUB161(auVar23 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar23 >> 0x4f,0) & 1) != 0) || (SUB161(auVar23 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar23 >> 0x5f,0) & 1) != 0) || (SUB161(auVar23 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar23 >> 0x6f,0) & 1) != 0) || (SUB161(auVar23 >> 0x77,0) & 1) != 0) ||
          auVar23[0xf] < '\0') break;
      uVar11 = uVar11 + lVar15 + 0x10;
      lVar15 = lVar15 + 0x10;
    }
  }
  lVar16 = *(long *)param_1[1];
  if (*(long *)(lVar16 + 0x20) != 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x10);
    uVar11 = FUN_0032ced0(*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),uVar3,lVar4)
    ;
    puVar8 = PTR_bcmp_00713b08;
    lVar15 = *(long *)(lVar16 + 8);
    uVar5 = *(ulong *)(lVar16 + 0x10);
    bVar18 = (byte)(uVar11 >> 0x39);
    auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
    auVar19 = pshuflw(auVar19,auVar19,0);
    lVar16 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar5;
      auVar1 = *(undefined1 (*) [16])(lVar15 + uVar11);
      auVar21[0] = -(auVar1[0] == auVar19[0]);
      auVar21[1] = -(auVar1[1] == auVar19[1]);
      auVar21[2] = -(auVar1[2] == auVar19[2]);
      auVar21[3] = -(auVar1[3] == auVar19[3]);
      auVar21[4] = -(auVar1[4] == auVar19[4]);
      auVar21[5] = -(auVar1[5] == auVar19[5]);
      auVar21[6] = -(auVar1[6] == auVar19[6]);
      auVar21[7] = -(auVar1[7] == auVar19[7]);
      auVar21[8] = -(auVar1[8] == auVar19[0]);
      auVar21[9] = -(auVar1[9] == auVar19[1]);
      auVar21[10] = -(auVar1[10] == auVar19[2]);
      auVar21[0xb] = -(auVar1[0xb] == auVar19[3]);
      auVar21[0xc] = -(auVar1[0xc] == auVar19[4]);
      auVar21[0xd] = -(auVar1[0xd] == auVar19[5]);
      auVar21[0xe] = -(auVar1[0xe] == auVar19[6]);
      auVar21[0xf] = -(auVar1[0xf] == auVar19[7]);
      uVar9 = (ushort)(SUB161(auVar21 >> 7,0) & 1) | (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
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
      uVar17 = (uint)uVar9;
      if (uVar9 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar12 = lVar15 + (uVar6 + uVar11 & uVar5) * -0x20;
          if ((lVar4 == *(long *)(lVar12 + -0x10)) &&
             (iVar10 = (*(code *)puVar8)(uVar3,*(undefined8 *)(lVar12 + -0x18),lVar4), iVar10 == 0))
          {
            return 0;
          }
          uVar9 = (ushort)(uVar17 - 1) & (ushort)uVar17;
          uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar9);
        } while (uVar9 != 0);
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
      if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar24 >> 0x17,0) & 1) != 0) || (SUB161(auVar24 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar24 >> 0x27,0) & 1) != 0) || (SUB161(auVar24 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar24 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar24 >> 0x3f,0) & 1) != 0) || (SUB161(auVar24 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar24 >> 0x4f,0) & 1) != 0) || (SUB161(auVar24 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar24 >> 0x5f,0) & 1) != 0) || (SUB161(auVar24 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar24 >> 0x6f,0) & 1) != 0) || (SUB161(auVar24 >> 0x77,0) & 1) != 0) ||
          auVar24[0xf] < '\0') break;
      uVar11 = uVar11 + lVar16 + 0x10;
      lVar16 = lVar16 + 0x10;
    }
  }
  lVar16 = *(long *)param_1[2];
  uVar13 = (undefined7)((ulong)param_1[2] >> 8);
  if (*(long *)(lVar16 + 0x20) != 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    lVar4 = *(long *)(param_2 + 0x10);
    uVar11 = FUN_0032ced0(*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),uVar3,lVar4)
    ;
    puVar8 = PTR_bcmp_00713b08;
    lVar15 = *(long *)(lVar16 + 8);
    uVar5 = *(ulong *)(lVar16 + 0x10);
    bVar18 = (byte)(uVar11 >> 0x39);
    auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
    auVar19 = pshuflw(auVar19,auVar19,0);
    lVar16 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar5;
      auVar1 = *(undefined1 (*) [16])(lVar15 + uVar11);
      auVar22[0] = -(auVar1[0] == auVar19[0]);
      auVar22[1] = -(auVar1[1] == auVar19[1]);
      auVar22[2] = -(auVar1[2] == auVar19[2]);
      auVar22[3] = -(auVar1[3] == auVar19[3]);
      auVar22[4] = -(auVar1[4] == auVar19[4]);
      auVar22[5] = -(auVar1[5] == auVar19[5]);
      auVar22[6] = -(auVar1[6] == auVar19[6]);
      auVar22[7] = -(auVar1[7] == auVar19[7]);
      auVar22[8] = -(auVar1[8] == auVar19[0]);
      auVar22[9] = -(auVar1[9] == auVar19[1]);
      auVar22[10] = -(auVar1[10] == auVar19[2]);
      auVar22[0xb] = -(auVar1[0xb] == auVar19[3]);
      auVar22[0xc] = -(auVar1[0xc] == auVar19[4]);
      auVar22[0xd] = -(auVar1[0xd] == auVar19[5]);
      auVar22[0xe] = -(auVar1[0xe] == auVar19[6]);
      auVar22[0xf] = -(auVar1[0xf] == auVar19[7]);
      uVar9 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
      uVar17 = (uint)uVar9;
      if (uVar9 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar12 = (uVar6 + uVar11 & uVar5) * -0xd8;
          if ((lVar4 == *(long *)(lVar15 + -200 + lVar12)) &&
             (iVar10 = (*(code *)puVar8)(uVar3,*(undefined8 *)(lVar12 + lVar15 + -0xd0),lVar4),
             iVar10 == 0)) {
            return 0;
          }
          uVar9 = (ushort)(uVar17 - 1) & (ushort)uVar17;
          uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar9);
        } while (uVar9 != 0);
      }
      auVar25[0] = -(auVar1[0] == -1);
      auVar25[1] = -(auVar1[1] == -1);
      auVar25[2] = -(auVar1[2] == -1);
      auVar25[3] = -(auVar1[3] == -1);
      auVar25[4] = -(auVar1[4] == -1);
      auVar25[5] = -(auVar1[5] == -1);
      auVar25[6] = -(auVar1[6] == -1);
      auVar25[7] = -(auVar1[7] == -1);
      auVar25[8] = -(auVar1[8] == -1);
      auVar25[9] = -(auVar1[9] == -1);
      auVar25[10] = -(auVar1[10] == -1);
      auVar25[0xb] = -(auVar1[0xb] == -1);
      auVar25[0xc] = -(auVar1[0xc] == -1);
      auVar25[0xd] = -(auVar1[0xd] == -1);
      auVar25[0xe] = -(auVar1[0xe] == -1);
      auVar25[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar25 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar25 >> 0x3f,0) & 1) != 0) || (SUB161(auVar25 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar25 >> 0x4f,0) & 1) != 0) || (SUB161(auVar25 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar25 >> 0x5f,0) & 1) != 0) || (SUB161(auVar25 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar25 >> 0x6f,0) & 1) != 0) || (SUB161(auVar25 >> 0x77,0) & 1) != 0) ||
          auVar25[0xf] < '\0') break;
      uVar11 = uVar11 + lVar16 + 0x10;
      lVar16 = lVar16 + 0x10;
    }
    uVar13 = (undefined7)(uVar11 >> 8);
  }
  return CONCAT71(uVar13,1);
}

