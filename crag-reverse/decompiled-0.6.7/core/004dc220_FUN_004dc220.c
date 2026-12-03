// FUN_004dc220

void FUN_004dc220(ulong *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  ushort uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  uVar12 = param_1[7];
  if (uVar12 != 0) {
    lVar10 = param_2[1];
    lVar2 = param_2[2];
    uVar9 = FUN_0032ced0(param_1[8],param_1[9],lVar10,lVar2);
    puVar6 = PTR_bcmp_00713b08;
    uVar16 = param_1[4];
    uVar14 = param_1[5];
    bVar17 = (byte)(uVar9 >> 0x39);
    auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
    auVar18 = pshuflw(auVar18,auVar18,0);
    lVar13 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar14;
      auVar1 = *(undefined1 (*) [16])(uVar16 + uVar9);
      auVar19[0] = -(auVar1[0] == auVar18[0]);
      auVar19[1] = -(auVar1[1] == auVar18[1]);
      auVar19[2] = -(auVar1[2] == auVar18[2]);
      auVar19[3] = -(auVar1[3] == auVar18[3]);
      auVar19[4] = -(auVar1[4] == auVar18[4]);
      auVar19[5] = -(auVar1[5] == auVar18[5]);
      auVar19[6] = -(auVar1[6] == auVar18[6]);
      auVar19[7] = -(auVar1[7] == auVar18[7]);
      auVar19[8] = -(auVar1[8] == auVar18[0]);
      auVar19[9] = -(auVar1[9] == auVar18[1]);
      auVar19[10] = -(auVar1[10] == auVar18[2]);
      auVar19[0xb] = -(auVar1[0xb] == auVar18[3]);
      auVar19[0xc] = -(auVar1[0xc] == auVar18[4]);
      auVar19[0xd] = -(auVar1[0xd] == auVar18[5]);
      auVar19[0xe] = -(auVar1[0xe] == auVar18[6]);
      auVar19[0xf] = -(auVar1[0xf] == auVar18[7]);
      uVar7 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
      uVar15 = (uint)uVar7;
      if (uVar7 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar15; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          uVar11 = uVar4 + uVar9 & uVar14;
          if ((lVar2 == *(long *)((uVar16 - 8) + uVar11 * -0x18)) &&
             (iVar8 = (*(code *)puVar6)(lVar10,*(undefined8 *)(uVar11 * -0x18 + uVar16 + -0x10),
                                        lVar2), iVar8 == 0)) {
            if (*param_2 == 0) {
              return;
            }
            (*(code *)PTR_free_00713af8)(lVar10);
            return;
          }
          uVar7 = (ushort)(uVar15 - 1) & (ushort)uVar15;
          uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar7);
        } while (uVar7 != 0);
      }
      auVar20[0] = -(auVar1[0] == -1);
      auVar20[1] = -(auVar1[1] == -1);
      auVar20[2] = -(auVar1[2] == -1);
      auVar20[3] = -(auVar1[3] == -1);
      auVar20[4] = -(auVar1[4] == -1);
      auVar20[5] = -(auVar1[5] == -1);
      auVar20[6] = -(auVar1[6] == -1);
      auVar20[7] = -(auVar1[7] == -1);
      auVar20[8] = -(auVar1[8] == -1);
      auVar20[9] = -(auVar1[9] == -1);
      auVar20[10] = -(auVar1[10] == -1);
      auVar20[0xb] = -(auVar1[0xb] == -1);
      auVar20[0xc] = -(auVar1[0xc] == -1);
      auVar20[0xd] = -(auVar1[0xd] == -1);
      auVar20[0xe] = -(auVar1[0xe] == -1);
      auVar20[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar20 >> 0x17,0) & 1) != 0) || (SUB161(auVar20 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar20 >> 0x27,0) & 1) != 0) || (SUB161(auVar20 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar20 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar20 >> 0x3f,0) & 1) != 0) || (SUB161(auVar20 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar20 >> 0x4f,0) & 1) != 0) || (SUB161(auVar20 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || (SUB161(auVar20 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar20 >> 0x6f,0) & 1) != 0) || (SUB161(auVar20 >> 0x77,0) & 1) != 0) ||
          auVar20[0xf] < '\0') break;
      uVar9 = uVar9 + lVar13 + 0x10;
      lVar13 = lVar13 + 0x10;
    }
  }
  puVar6 = PTR_free_00713af8;
  if (param_1[10] <= uVar12) {
    do {
      if (param_1[3] == 0) break;
      uVar12 = param_1[2];
      uVar16 = *param_1;
      if (uVar12 + 1 < uVar16) {
        uVar16 = 0;
      }
      param_1[2] = (uVar12 - uVar16) + 1;
      param_1[3] = param_1[3] - 1;
      lVar10 = *(long *)(param_1[1] + uVar12 * 0x18);
      if (lVar10 == -1) break;
      lVar2 = param_1[1] + uVar12 * 0x18;
      uVar3 = *(undefined8 *)(lVar2 + 8);
      FUN_0021e950(param_1 + 4,uVar3,*(undefined8 *)(lVar2 + 0x10));
      if (lVar10 != 0) {
        (*(code *)puVar6)(uVar3);
      }
    } while (param_1[10] <= param_1[7]);
  }
  lVar10 = param_2[1];
  lVar2 = param_2[2];
  if (lVar2 == 0) {
    lVar13 = 1;
    uVar12 = *param_1;
    uVar16 = param_1[3];
    if (uVar16 != uVar12) goto LAB_004dc47b;
  }
  else {
    lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar13 == 0) {
                    /* try { // try from 004dc4d1 to 004dc4dd has its CatchHandler @ 004dc511 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar13,lVar10,lVar2);
    uVar12 = *param_1;
    uVar16 = param_1[3];
    if (uVar16 != uVar12) goto LAB_004dc47b;
  }
                    /* try { // try from 004dc46c to 004dc473 has its CatchHandler @ 004dc4e0 */
  FUN_004e3dd0(param_1);
  uVar12 = *param_1;
  uVar16 = param_1[3];
LAB_004dc47b:
  param_1[3] = uVar16 + 1;
  uVar14 = 0;
  if (uVar12 <= uVar16 + param_1[2]) {
    uVar14 = uVar12;
  }
  lVar10 = (uVar16 + param_1[2]) - uVar14;
  uVar12 = param_1[1];
  *(long *)(uVar12 + lVar10 * 0x18) = lVar2;
  *(long *)(uVar12 + 8 + lVar10 * 0x18) = lVar13;
  *(long *)(uVar12 + 0x10 + lVar10 * 0x18) = lVar2;
  FUN_004cb250(param_1 + 4,param_2);
  return;
}

