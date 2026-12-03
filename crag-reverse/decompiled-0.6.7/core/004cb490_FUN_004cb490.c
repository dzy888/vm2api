// FUN_004cb490

ulong FUN_004cb490(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong uVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  byte bVar14;
  uint uVar15;
  byte bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long lVar19;
  undefined1 auVar20 [16];
  ulong local_78;
  
  lVar19 = param_2[1];
  lVar3 = param_2[2];
  uVar11 = FUN_0032c5b0(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
                    /* try { // try from 004cb66e to 004cb679 has its CatchHandler @ 004cb694 */
    FUN_00229850(param_1,param_1 + 4);
  }
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar5 = param_1[1];
  bVar14 = (byte)(uVar11 >> 0x38);
  bVar16 = bVar14 >> 1;
  auVar17 = ZEXT216(CONCAT11(bVar16,bVar16));
  auVar17 = pshuflw(auVar17,auVar17,0);
  bVar7 = false;
  lVar13 = 0;
  do {
    uVar11 = uVar11 & uVar5;
    auVar2 = *(undefined1 (*) [16])(*pauVar4 + uVar11);
    auVar18[0] = -(auVar2[0] == auVar17[0]);
    auVar18[1] = -(auVar2[1] == auVar17[1]);
    auVar18[2] = -(auVar2[2] == auVar17[2]);
    auVar18[3] = -(auVar2[3] == auVar17[3]);
    auVar18[4] = -(auVar2[4] == auVar17[4]);
    auVar18[5] = -(auVar2[5] == auVar17[5]);
    auVar18[6] = -(auVar2[6] == auVar17[6]);
    auVar18[7] = -(auVar2[7] == auVar17[7]);
    auVar18[8] = -(auVar2[8] == auVar17[0]);
    auVar18[9] = -(auVar2[9] == auVar17[1]);
    auVar18[10] = -(auVar2[10] == auVar17[2]);
    auVar18[0xb] = -(auVar2[0xb] == auVar17[3]);
    auVar18[0xc] = -(auVar2[0xc] == auVar17[4]);
    auVar18[0xd] = -(auVar2[0xd] == auVar17[5]);
    bVar16 = auVar2[0xf];
    auVar18[0xe] = -(auVar2[0xe] == auVar17[6]);
    auVar18[0xf] = -(bVar16 == auVar17[7]);
    uVar9 = (ushort)(SUB161(auVar18 >> 7,0) & 1) | (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe | (ushort)(auVar18[0xf] >> 7) << 0xf;
    uVar15 = (uint)uVar9;
    if (uVar9 != 0) {
      do {
        uVar10 = 0;
        for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        uVar12 = uVar10 + uVar11 & uVar5;
                    /* try { // try from 004cb556 to 004cb564 has its CatchHandler @ 004cb696 */
        cVar8 = FUN_00632df0(lVar19,lVar3,*(undefined8 *)((long)pauVar4 + uVar12 * -0x18 + -0x10),
                             *(undefined8 *)((long)pauVar4 + uVar12 * -0x18 + -8));
        if (cVar8 != '\0') {
          uVar11 = CONCAT71((int7)((ulong)lVar13 >> 8),1);
          if (*param_2 != 0) {
            (*(code *)PTR_free_00713af8)(lVar19);
          }
          goto LAB_004cb65d;
        }
        uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
    if (bVar7) goto LAB_004cb5bd;
    uVar9 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar16 >> 7) << 0xf;
    if (uVar9 == 0) {
      bVar7 = false;
    }
    else {
      uVar15 = 0;
      for (uVar10 = (uint)uVar9; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar15 = uVar15 + 1;
      }
      local_78 = uVar15 + uVar11 & uVar5;
LAB_004cb5bd:
      auVar20[0] = -(auVar2[0] == -1);
      auVar20[1] = -(auVar2[1] == -1);
      auVar20[2] = -(auVar2[2] == -1);
      auVar20[3] = -(auVar2[3] == -1);
      auVar20[4] = -(auVar2[4] == -1);
      auVar20[5] = -(auVar2[5] == -1);
      auVar20[6] = -(auVar2[6] == -1);
      auVar20[7] = -(auVar2[7] == 0xff);
      auVar20[8] = -(auVar2[8] == -1);
      auVar20[9] = -(auVar2[9] == -1);
      auVar20[10] = -(auVar2[10] == -1);
      auVar20[0xb] = -(auVar2[0xb] == -1);
      auVar20[0xc] = -(auVar2[0xc] == -1);
      auVar20[0xd] = -(auVar2[0xd] == -1);
      auVar20[0xe] = -(auVar2[0xe] == -1);
      auVar20[0xf] = -(bVar16 == 0xff);
      if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar20 >> 0x17,0) & 1) != 0) || (SUB161(auVar20 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar20 >> 0x27,0) & 1) != 0) || (SUB161(auVar20 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar20 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar20 >> 0x3f,0) & 1) != 0) || (SUB161(auVar20 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar20 >> 0x4f,0) & 1) != 0) || (SUB161(auVar20 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar20 >> 0x5f,0) & 1) != 0) || (SUB161(auVar20 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar20 >> 0x6f,0) & 1) != 0) || (SUB161(auVar20 >> 0x77,0) & 1) != 0) ||
          auVar20[0xf] < '\0') {
        bVar16 = (*pauVar4)[local_78];
        if (-1 < (char)bVar16) {
          auVar17 = *pauVar4;
          uVar15 = 0;
          for (uVar10 = (uint)(ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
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
                                       (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar17[0xf] >> 7) << 0xf); (uVar10 & 1) == 0;
              uVar10 = uVar10 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          local_78 = (ulong)uVar15;
          bVar16 = (*pauVar4)[local_78];
        }
        bVar14 = bVar14 >> 1;
        (*pauVar4)[local_78] = bVar14;
        pauVar4[1][uVar5 & local_78 - 0x10] = bVar14;
        lVar19 = param_1[3] - DAT_00152fa8;
        param_1[2] = param_1[2] - (ulong)(bVar16 & 1);
        param_1[3] = lVar19;
        *(long *)((long)pauVar4 + local_78 * -0x18 + -8) = param_2[2];
        lVar19 = param_2[1];
        plVar1 = (long *)((long)pauVar4 + local_78 * -0x18 + -0x18);
        *plVar1 = *param_2;
        plVar1[1] = lVar19;
        uVar11 = 0;
LAB_004cb65d:
        return uVar11 & 0xffffffff;
      }
      bVar7 = true;
    }
    uVar11 = uVar11 + lVar13 + 0x10;
    lVar13 = lVar13 + 0x10;
  } while( true );
}

