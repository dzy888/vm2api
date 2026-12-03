// FUN_004dd7a0

undefined8 FUN_004dd7a0(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  bool bVar7;
  undefined *puVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  byte bVar16;
  ulong unaff_R13;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  undefined1 auVar21 [16];
  
  lVar20 = param_2[1];
  lVar2 = param_2[2];
  uVar12 = FUN_0032ced0(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
                    /* try { // try from 004dd9ac to 004dd9b7 has its CatchHandler @ 004dd9d4 */
    FUN_00220db0(param_1,param_1 + 4);
  }
  puVar8 = PTR_bcmp_00713b08;
  pauVar3 = (undefined1 (*) [16])*param_1;
  uVar4 = param_1[1];
  bVar16 = (byte)(uVar12 >> 0x38);
  bVar17 = bVar16 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar7 = false;
  lVar14 = 0;
  do {
    uVar12 = uVar12 & uVar4;
    auVar1 = *(undefined1 (*) [16])(*pauVar3 + uVar12);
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
    bVar17 = auVar1[0xf];
    auVar19[0xe] = -(auVar1[0xe] == auVar18[6]);
    auVar19[0xf] = -(bVar17 == auVar18[7]);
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
        uVar11 = 0;
        for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          uVar11 = uVar11 + 1;
        }
        uVar13 = uVar11 + uVar12 & uVar4;
        if ((lVar2 == *(long *)pauVar3[uVar13 * -2 + -1]) &&
           (iVar10 = (*(code *)puVar8)(lVar20,*(undefined8 *)(pauVar3[uVar13 * -2 + -2] + 8)),
           iVar10 == 0)) {
          uVar5 = *(undefined8 *)(pauVar3[uVar13 * -2 + -1] + 8);
          *(undefined8 *)(pauVar3[uVar13 * -2 + -1] + 8) = param_3;
          if (*param_2 == 0) {
            return uVar5;
          }
          (*(code *)PTR_free_00713af8)(lVar20);
          return uVar5;
        }
        uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
    if (bVar7) {
LAB_004dd8e9:
      auVar21[0] = -(auVar1[0] == -1);
      auVar21[1] = -(auVar1[1] == -1);
      auVar21[2] = -(auVar1[2] == -1);
      auVar21[3] = -(auVar1[3] == -1);
      auVar21[4] = -(auVar1[4] == -1);
      auVar21[5] = -(auVar1[5] == -1);
      auVar21[6] = -(auVar1[6] == -1);
      auVar21[7] = -(auVar1[7] == 0xff);
      auVar21[8] = -(auVar1[8] == -1);
      auVar21[9] = -(auVar1[9] == -1);
      auVar21[10] = -(auVar1[10] == -1);
      auVar21[0xb] = -(auVar1[0xb] == -1);
      auVar21[0xc] = -(auVar1[0xc] == -1);
      auVar21[0xd] = -(auVar1[0xd] == -1);
      auVar21[0xe] = -(auVar1[0xe] == -1);
      auVar21[0xf] = -(bVar17 == 0xff);
      if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar21 >> 0x17,0) & 1) != 0) || (SUB161(auVar21 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar21 >> 0x27,0) & 1) != 0) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar21 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar21 >> 0x3f,0) & 1) != 0) || (SUB161(auVar21 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar21 >> 0x4f,0) & 1) != 0) || (SUB161(auVar21 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar21 >> 0x5f,0) & 1) != 0) || (SUB161(auVar21 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar21 >> 0x6f,0) & 1) != 0) || (SUB161(auVar21 >> 0x77,0) & 1) != 0) ||
          auVar21[0xf] < '\0') {
        bVar17 = (*pauVar3)[unaff_R13];
        if (-1 < (char)bVar17) {
          auVar18 = *pauVar3;
          uVar15 = 0;
          for (uVar11 = (uint)(ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar18[0xf] >> 7) << 0xf); (uVar11 & 1) == 0;
              uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          unaff_R13 = (ulong)uVar15;
          bVar17 = (*pauVar3)[unaff_R13];
        }
        bVar16 = bVar16 >> 1;
        (*pauVar3)[unaff_R13] = bVar16;
        pauVar3[1][unaff_R13 - 0x10 & uVar4] = bVar16;
        lVar20 = param_1[3] - DAT_00152fa8;
        param_1[2] = param_1[2] - (ulong)(bVar17 & 1);
        param_1[3] = lVar20;
        *(long *)pauVar3[unaff_R13 * -2 + -1] = param_2[2];
        lVar20 = param_2[1];
        *(long *)pauVar3[unaff_R13 * -2 + -2] = *param_2;
        *(long *)(pauVar3[unaff_R13 * -2 + -2] + 8) = lVar20;
        *(undefined8 *)(pauVar3[unaff_R13 * -2 + -1] + 8) = param_3;
        return 0;
      }
      bVar7 = true;
    }
    else {
      uVar9 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar17 >> 7) << 0xf;
      uVar15 = (uint)uVar9;
      if (uVar9 != 0) {
        uVar11 = 0;
        for (; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
          uVar11 = uVar11 + 1;
        }
        unaff_R13 = uVar11 + uVar12 & uVar4;
        goto LAB_004dd8e9;
      }
      bVar7 = false;
    }
    uVar12 = uVar12 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}

