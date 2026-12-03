// FUN_004c9180

void FUN_004c9180(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined *puVar11;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  byte bVar18;
  uint uVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  long lVar23;
  undefined1 auVar24 [16];
  ulong local_b8;
  
  lVar2 = param_3[1];
  lVar3 = param_3[2];
  uVar15 = FUN_0032ced0(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
                    /* try { // try from 004c9421 to 004c942d has its CatchHandler @ 004c944a */
    FUN_00220860(param_2,param_2 + 4);
  }
  puVar11 = PTR_bcmp_00713b08;
  pauVar4 = (undefined1 (*) [16])*param_2;
  uVar5 = param_2[1];
  bVar18 = (byte)(uVar15 >> 0x38);
  bVar20 = bVar18 >> 1;
  auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
  auVar21 = pshuflw(auVar21,auVar21,0);
  bVar10 = false;
  lVar17 = 0;
  do {
    uVar15 = uVar15 & uVar5;
    auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar15);
    auVar22[0] = -(auVar1[0] == auVar21[0]);
    auVar22[1] = -(auVar1[1] == auVar21[1]);
    auVar22[2] = -(auVar1[2] == auVar21[2]);
    auVar22[3] = -(auVar1[3] == auVar21[3]);
    auVar22[4] = -(auVar1[4] == auVar21[4]);
    auVar22[5] = -(auVar1[5] == auVar21[5]);
    auVar22[6] = -(auVar1[6] == auVar21[6]);
    auVar22[7] = -(auVar1[7] == auVar21[7]);
    auVar22[8] = -(auVar1[8] == auVar21[0]);
    auVar22[9] = -(auVar1[9] == auVar21[1]);
    auVar22[10] = -(auVar1[10] == auVar21[2]);
    auVar22[0xb] = -(auVar1[0xb] == auVar21[3]);
    auVar22[0xc] = -(auVar1[0xc] == auVar21[4]);
    auVar22[0xd] = -(auVar1[0xd] == auVar21[5]);
    bVar20 = auVar1[0xf];
    auVar22[0xe] = -(auVar1[0xe] == auVar21[6]);
    auVar22[0xf] = -(bVar20 == auVar21[7]);
    uVar12 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
    uVar19 = (uint)uVar12;
    if (uVar12 != 0) {
      do {
        uVar14 = 0;
        for (uVar7 = uVar19; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar14 = uVar14 + 1;
        }
        uVar16 = uVar14 + uVar15 & uVar5;
        if ((lVar3 == *(long *)pauVar4[uVar16 * -3 + -2]) &&
           (iVar13 = (*(code *)puVar11)(lVar2,*(undefined8 *)(pauVar4[uVar16 * -3 + -3] + 8)),
           iVar13 == 0)) {
          param_1[2] = *(undefined8 *)(pauVar4[uVar16 * -3 + -1] + 8);
          uVar6 = *(undefined8 *)pauVar4[uVar16 * -3 + -1];
          *param_1 = *(undefined8 *)(pauVar4[uVar16 * -3 + -2] + 8);
          param_1[1] = uVar6;
          *(undefined8 *)(pauVar4[uVar16 * -3 + -1] + 8) = param_4[2];
          uVar6 = param_4[1];
          *(undefined8 *)(pauVar4[uVar16 * -3 + -2] + 8) = *param_4;
          *(undefined8 *)pauVar4[uVar16 * -3 + -1] = uVar6;
          if (*param_3 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(lVar2);
          return;
        }
        uVar12 = (ushort)(uVar19 - 1) & (ushort)uVar19;
        uVar19 = CONCAT22((short)(uVar19 - 1 >> 0x10),uVar12);
      } while (uVar12 != 0);
    }
    if (bVar10) {
LAB_004c92ed:
      auVar24[0] = -(auVar1[0] == -1);
      auVar24[1] = -(auVar1[1] == -1);
      auVar24[2] = -(auVar1[2] == -1);
      auVar24[3] = -(auVar1[3] == -1);
      auVar24[4] = -(auVar1[4] == -1);
      auVar24[5] = -(auVar1[5] == -1);
      auVar24[6] = -(auVar1[6] == -1);
      auVar24[7] = -(auVar1[7] == 0xff);
      auVar24[8] = -(auVar1[8] == -1);
      auVar24[9] = -(auVar1[9] == -1);
      auVar24[10] = -(auVar1[10] == -1);
      auVar24[0xb] = -(auVar1[0xb] == -1);
      auVar24[0xc] = -(auVar1[0xc] == -1);
      auVar24[0xd] = -(auVar1[0xd] == -1);
      auVar24[0xe] = -(auVar1[0xe] == -1);
      auVar24[0xf] = -(bVar20 == 0xff);
      if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar24 >> 0x17,0) & 1) != 0) || (SUB161(auVar24 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar24 >> 0x27,0) & 1) != 0) || (SUB161(auVar24 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar24 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar24 >> 0x3f,0) & 1) != 0) || (SUB161(auVar24 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar24 >> 0x4f,0) & 1) != 0) || (SUB161(auVar24 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar24 >> 0x5f,0) & 1) != 0) || (SUB161(auVar24 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar24 >> 0x6f,0) & 1) != 0) || (SUB161(auVar24 >> 0x77,0) & 1) != 0) ||
          auVar24[0xf] < '\0') {
        bVar20 = (*pauVar4)[local_b8];
        if (-1 < (char)bVar20) {
          auVar21 = *pauVar4;
          uVar19 = 0;
          for (uVar14 = (uint)(ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar21[0xf] >> 7) << 0xf); (uVar14 & 1) == 0;
              uVar14 = uVar14 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          local_b8 = (ulong)uVar19;
          bVar20 = (*pauVar4)[local_b8];
        }
        lVar2 = param_3[2];
        lVar3 = *param_3;
        lVar17 = param_3[1];
        uVar8 = *param_4;
        uVar9 = param_4[1];
        uVar6 = param_4[2];
        bVar18 = bVar18 >> 1;
        (*pauVar4)[local_b8] = bVar18;
        pauVar4[1][local_b8 - 0x10 & uVar5] = bVar18;
        lVar23 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar20 & 1);
        param_2[3] = lVar23;
        *(undefined8 *)pauVar4[local_b8 * -3 + -1] = uVar9;
        *(undefined8 *)(pauVar4[local_b8 * -3 + -1] + 8) = uVar6;
        *(long *)pauVar4[local_b8 * -3 + -2] = lVar2;
        *(undefined8 *)(pauVar4[local_b8 * -3 + -2] + 8) = uVar8;
        *(long *)pauVar4[local_b8 * -3 + -3] = lVar3;
        *(long *)(pauVar4[local_b8 * -3 + -3] + 8) = lVar17;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar10 = true;
    }
    else {
      uVar12 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar20 >> 7) << 0xf;
      if (uVar12 != 0) {
        uVar19 = 0;
        for (uVar14 = (uint)uVar12; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
          uVar19 = uVar19 + 1;
        }
        local_b8 = uVar19 + uVar15 & uVar5;
        goto LAB_004c92ed;
      }
      bVar10 = false;
    }
    uVar15 = uVar15 + lVar17 + 0x10;
    lVar17 = lVar17 + 0x10;
  } while( true );
}

