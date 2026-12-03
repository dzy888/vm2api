// FUN_004cb6c0

undefined8 FUN_004cb6c0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  uint uVar4;
  bool bVar5;
  undefined *puVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  byte bVar14;
  ulong unaff_R14;
  byte bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar10 = FUN_0032d220(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
    FUN_0022a1f0(param_1,param_1 + 4);
  }
  puVar6 = PTR_bcmp_00713b08;
  pauVar2 = (undefined1 (*) [16])*param_1;
  uVar3 = param_1[1];
  bVar14 = (byte)(uVar10 >> 0x38);
  bVar15 = bVar14 >> 1;
  auVar16 = ZEXT216(CONCAT11(bVar15,bVar15));
  auVar16 = pshuflw(auVar16,auVar16,0);
  bVar5 = false;
  lVar13 = 0;
  do {
    uVar10 = uVar10 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar10);
    auVar17[0] = -(auVar1[0] == auVar16[0]);
    auVar17[1] = -(auVar1[1] == auVar16[1]);
    auVar17[2] = -(auVar1[2] == auVar16[2]);
    auVar17[3] = -(auVar1[3] == auVar16[3]);
    auVar17[4] = -(auVar1[4] == auVar16[4]);
    auVar17[5] = -(auVar1[5] == auVar16[5]);
    auVar17[6] = -(auVar1[6] == auVar16[6]);
    auVar17[7] = -(auVar1[7] == auVar16[7]);
    auVar17[8] = -(auVar1[8] == auVar16[0]);
    auVar17[9] = -(auVar1[9] == auVar16[1]);
    auVar17[10] = -(auVar1[10] == auVar16[2]);
    auVar17[0xb] = -(auVar1[0xb] == auVar16[3]);
    auVar17[0xc] = -(auVar1[0xc] == auVar16[4]);
    auVar17[0xd] = -(auVar1[0xd] == auVar16[5]);
    bVar15 = auVar1[0xf];
    auVar17[0xe] = -(auVar1[0xe] == auVar16[6]);
    auVar17[0xf] = -(bVar15 == auVar16[7]);
    uVar7 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
    uVar12 = (uint)uVar7;
    if (uVar7 != 0) {
      do {
        uVar9 = 0;
        for (uVar4 = uVar12; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar9 = uVar9 + 1;
        }
        uVar11 = uVar9 + uVar10 & uVar3;
        if ((param_3 == *(long *)(pauVar2[-1 - uVar11] + 8)) &&
           (iVar8 = (*(code *)puVar6)(param_2,*(undefined8 *)pauVar2[-1 - uVar11],param_3),
           iVar8 == 0)) {
          return 1;
        }
        uVar7 = (ushort)(uVar12 - 1) & (ushort)uVar12;
        uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar7);
      } while (uVar7 != 0);
    }
    if (bVar5) {
LAB_004cb7e9:
      auVar18[0] = -(auVar1[0] == -1);
      auVar18[1] = -(auVar1[1] == -1);
      auVar18[2] = -(auVar1[2] == -1);
      auVar18[3] = -(auVar1[3] == -1);
      auVar18[4] = -(auVar1[4] == -1);
      auVar18[5] = -(auVar1[5] == -1);
      auVar18[6] = -(auVar1[6] == -1);
      auVar18[7] = -(auVar1[7] == 0xff);
      auVar18[8] = -(auVar1[8] == -1);
      auVar18[9] = -(auVar1[9] == -1);
      auVar18[10] = -(auVar1[10] == -1);
      auVar18[0xb] = -(auVar1[0xb] == -1);
      auVar18[0xc] = -(auVar1[0xc] == -1);
      auVar18[0xd] = -(auVar1[0xd] == -1);
      auVar18[0xe] = -(auVar1[0xe] == -1);
      auVar18[0xf] = -(bVar15 == 0xff);
      if ((((((((((((((((SUB161(auVar18 >> 7,0) & 1) != 0 || (SUB161(auVar18 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar18 >> 0x17,0) & 1) != 0) || (SUB161(auVar18 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar18 >> 0x27,0) & 1) != 0) || (SUB161(auVar18 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar18 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar18 >> 0x3f,0) & 1) != 0) || (SUB161(auVar18 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar18 >> 0x4f,0) & 1) != 0) || (SUB161(auVar18 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar18 >> 0x5f,0) & 1) != 0) || (SUB161(auVar18 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar18 >> 0x6f,0) & 1) != 0) || (SUB161(auVar18 >> 0x77,0) & 1) != 0) ||
          auVar18[0xf] < '\0') {
        bVar15 = (*pauVar2)[unaff_R14];
        if (-1 < (char)bVar15) {
          auVar16 = *pauVar2;
          uVar12 = 0;
          for (uVar9 = (uint)(ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                                      (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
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
                                      (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                                     (ushort)(byte)(auVar16[0xf] >> 7) << 0xf); (uVar9 & 1) == 0;
              uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar12 = uVar12 + 1;
          }
          unaff_R14 = (ulong)uVar12;
          bVar15 = (*pauVar2)[unaff_R14];
        }
        bVar14 = bVar14 >> 1;
        (*pauVar2)[unaff_R14] = bVar14;
        pauVar2[1][unaff_R14 - 0x10 & uVar3] = bVar14;
        lVar13 = param_1[3] - DAT_00152fa8;
        param_1[2] = param_1[2] - (ulong)(bVar15 & 1);
        param_1[3] = lVar13;
        *(undefined8 *)pauVar2[-1 - unaff_R14] = param_2;
        *(long *)(pauVar2[-1 - unaff_R14] + 8) = param_3;
        return 0;
      }
      bVar5 = true;
    }
    else {
      uVar7 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar15 >> 7) << 0xf;
      uVar12 = (uint)uVar7;
      if (uVar7 != 0) {
        uVar9 = 0;
        for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
          uVar9 = uVar9 + 1;
        }
        unaff_R14 = uVar9 + uVar10 & uVar3;
        goto LAB_004cb7e9;
      }
      bVar5 = false;
    }
    uVar10 = uVar10 + lVar13 + 0x10;
    lVar13 = lVar13 + 0x10;
  } while( true );
}

