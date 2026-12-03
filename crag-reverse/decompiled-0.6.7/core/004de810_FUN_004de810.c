// FUN_004de810

void FUN_004de810(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4)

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
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  undefined *puVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong unaff_RBP;
  byte bVar20;
  uint uVar21;
  byte bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  long lVar25;
  undefined1 auVar26 [16];
  
  lVar2 = param_3[1];
  lVar3 = param_3[2];
  uVar17 = FUN_0032ced0(param_2[4],param_2[5]);
  if (param_2[2] == 0) {
                    /* try { // try from 004dead7 to 004deae3 has its CatchHandler @ 004deafe */
    FUN_002238c0(param_2,param_2 + 4);
  }
  puVar13 = PTR_bcmp_00713b08;
  pauVar4 = (undefined1 (*) [16])*param_2;
  uVar5 = param_2[1];
  bVar20 = (byte)(uVar17 >> 0x38);
  bVar22 = bVar20 >> 1;
  auVar23 = ZEXT216(CONCAT11(bVar22,bVar22));
  auVar23 = pshuflw(auVar23,auVar23,0);
  bVar12 = false;
  lVar19 = 0;
  do {
    uVar17 = uVar17 & uVar5;
    auVar1 = *(undefined1 (*) [16])(*pauVar4 + uVar17);
    auVar24[0] = -(auVar1[0] == auVar23[0]);
    auVar24[1] = -(auVar1[1] == auVar23[1]);
    auVar24[2] = -(auVar1[2] == auVar23[2]);
    auVar24[3] = -(auVar1[3] == auVar23[3]);
    auVar24[4] = -(auVar1[4] == auVar23[4]);
    auVar24[5] = -(auVar1[5] == auVar23[5]);
    auVar24[6] = -(auVar1[6] == auVar23[6]);
    auVar24[7] = -(auVar1[7] == auVar23[7]);
    auVar24[8] = -(auVar1[8] == auVar23[0]);
    auVar24[9] = -(auVar1[9] == auVar23[1]);
    auVar24[10] = -(auVar1[10] == auVar23[2]);
    auVar24[0xb] = -(auVar1[0xb] == auVar23[3]);
    auVar24[0xc] = -(auVar1[0xc] == auVar23[4]);
    auVar24[0xd] = -(auVar1[0xd] == auVar23[5]);
    bVar22 = auVar1[0xf];
    auVar24[0xe] = -(auVar1[0xe] == auVar23[6]);
    auVar24[0xf] = -(bVar22 == auVar23[7]);
    uVar14 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
             (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(auVar24[0xf] >> 7) << 0xf;
    uVar21 = (uint)uVar14;
    if (uVar14 != 0) {
      do {
        uVar16 = 0;
        for (uVar7 = uVar21; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        uVar18 = uVar16 + uVar17 & uVar5;
        if ((lVar3 == *(long *)pauVar4[uVar18 * -4 + -3]) &&
           (iVar15 = (*(code *)puVar13)(lVar2,*(undefined8 *)(pauVar4[uVar18 * -4 + -4] + 8)),
           iVar15 == 0)) {
          param_1[4] = *(undefined8 *)(pauVar4[uVar18 * -4 + -1] + 8);
          uVar6 = *(undefined8 *)(pauVar4[uVar18 * -4 + -3] + 8);
          uVar8 = *(undefined8 *)pauVar4[uVar18 * -4 + -2];
          uVar9 = *(undefined8 *)pauVar4[uVar18 * -4 + -1];
          param_1[2] = *(undefined8 *)(pauVar4[uVar18 * -4 + -2] + 8);
          param_1[3] = uVar9;
          *param_1 = uVar6;
          param_1[1] = uVar8;
          *(undefined8 *)(pauVar4[uVar18 * -4 + -1] + 8) = param_4[4];
          uVar6 = *param_4;
          uVar8 = param_4[1];
          uVar9 = param_4[3];
          *(undefined8 *)(pauVar4[uVar18 * -4 + -2] + 8) = param_4[2];
          *(undefined8 *)pauVar4[uVar18 * -4 + -1] = uVar9;
          *(undefined8 *)(pauVar4[uVar18 * -4 + -3] + 8) = uVar6;
          *(undefined8 *)pauVar4[uVar18 * -4 + -2] = uVar8;
          if (*param_3 == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(lVar2);
          return;
        }
        uVar14 = (ushort)(uVar21 - 1) & (ushort)uVar21;
        uVar21 = CONCAT22((short)(uVar21 - 1 >> 0x10),uVar14);
      } while (uVar14 != 0);
    }
    if (bVar12) {
LAB_004de978:
      auVar26[0] = -(auVar1[0] == -1);
      auVar26[1] = -(auVar1[1] == -1);
      auVar26[2] = -(auVar1[2] == -1);
      auVar26[3] = -(auVar1[3] == -1);
      auVar26[4] = -(auVar1[4] == -1);
      auVar26[5] = -(auVar1[5] == -1);
      auVar26[6] = -(auVar1[6] == -1);
      auVar26[7] = -(auVar1[7] == 0xff);
      auVar26[8] = -(auVar1[8] == -1);
      auVar26[9] = -(auVar1[9] == -1);
      auVar26[10] = -(auVar1[10] == -1);
      auVar26[0xb] = -(auVar1[0xb] == -1);
      auVar26[0xc] = -(auVar1[0xc] == -1);
      auVar26[0xd] = -(auVar1[0xd] == -1);
      auVar26[0xe] = -(auVar1[0xe] == -1);
      auVar26[0xf] = -(bVar22 == 0xff);
      if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 || (SUB161(auVar26 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar26 >> 0x17,0) & 1) != 0) || (SUB161(auVar26 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar26 >> 0x27,0) & 1) != 0) || (SUB161(auVar26 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar26 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar26 >> 0x3f,0) & 1) != 0) || (SUB161(auVar26 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar26 >> 0x4f,0) & 1) != 0) || (SUB161(auVar26 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar26 >> 0x5f,0) & 1) != 0) || (SUB161(auVar26 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar26 >> 0x6f,0) & 1) != 0) || (SUB161(auVar26 >> 0x77,0) & 1) != 0) ||
          auVar26[0xf] < '\0') {
        bVar22 = (*pauVar4)[unaff_RBP];
        if (-1 < (char)bVar22) {
          auVar23 = *pauVar4;
          uVar21 = 0;
          for (uVar16 = (uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                                       (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                                       (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                                       (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                                       (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                                       (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                                       (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                                       (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                                       (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                                       (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                                       (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                                       (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                                       (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                                       (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar23[0xf] >> 7) << 0xf); (uVar16 & 1) == 0;
              uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar21 = uVar21 + 1;
          }
          unaff_RBP = (ulong)uVar21;
          bVar22 = (*pauVar4)[unaff_RBP];
        }
        lVar2 = param_3[2];
        lVar3 = *param_3;
        lVar19 = param_3[1];
        uVar8 = *param_4;
        uVar9 = param_4[1];
        uVar10 = param_4[2];
        uVar11 = param_4[3];
        uVar6 = param_4[4];
        bVar20 = bVar20 >> 1;
        (*pauVar4)[unaff_RBP] = bVar20;
        pauVar4[1][unaff_RBP - 0x10 & uVar5] = bVar20;
        lVar25 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar22 & 1);
        param_2[3] = lVar25;
        *(long *)pauVar4[unaff_RBP * -4 + -4] = lVar3;
        *(long *)(pauVar4[unaff_RBP * -4 + -4] + 8) = lVar19;
        *(undefined8 *)pauVar4[unaff_RBP * -4 + -1] = uVar11;
        *(undefined8 *)(pauVar4[unaff_RBP * -4 + -1] + 8) = uVar6;
        *(undefined8 *)pauVar4[unaff_RBP * -4 + -2] = uVar9;
        *(undefined8 *)(pauVar4[unaff_RBP * -4 + -2] + 8) = uVar10;
        *(long *)pauVar4[unaff_RBP * -4 + -3] = lVar2;
        *(undefined8 *)(pauVar4[unaff_RBP * -4 + -3] + 8) = uVar8;
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar12 = true;
    }
    else {
      uVar14 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar22 >> 7) << 0xf;
      uVar21 = (uint)uVar14;
      if (uVar14 != 0) {
        uVar16 = 0;
        for (; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        unaff_RBP = uVar16 + uVar17 & uVar5;
        goto LAB_004de978;
      }
      bVar12 = false;
    }
    uVar17 = uVar17 + lVar19 + 0x10;
    lVar19 = lVar19 + 0x10;
  } while( true );
}

