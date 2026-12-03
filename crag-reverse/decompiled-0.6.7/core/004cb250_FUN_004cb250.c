// FUN_004cb250

ulong FUN_004cb250(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  long lVar3;
  undefined1 (*pauVar4) [16];
  ulong uVar5;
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
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  undefined1 auVar21 [16];
  ulong local_78;
  
  lVar20 = param_2[1];
  lVar3 = param_2[2];
  uVar12 = FUN_0032ced0(param_1[4],param_1[5]);
  if (param_1[2] == 0) {
                    /* try { // try from 004cb442 to 004cb452 has its CatchHandler @ 004cb46f */
    FUN_00229340(param_1,1,param_1 + 4);
  }
  puVar8 = PTR_bcmp_00713b08;
  pauVar4 = (undefined1 (*) [16])*param_1;
  uVar5 = param_1[1];
  bVar16 = (byte)(uVar12 >> 0x38);
  bVar17 = bVar16 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar7 = false;
  lVar14 = 0;
  do {
    uVar12 = uVar12 & uVar5;
    auVar2 = *(undefined1 (*) [16])(*pauVar4 + uVar12);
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
    bVar17 = auVar2[0xf];
    auVar19[0xe] = -(auVar2[0xe] == auVar18[6]);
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
        uVar13 = uVar11 + uVar12 & uVar5;
        if ((lVar3 == *(long *)((long)pauVar4 + uVar13 * -0x18 + -8)) &&
           (iVar10 = (*(code *)puVar8)(lVar20,*(undefined8 *)
                                               ((long)pauVar4 + uVar13 * -0x18 + -0x10)),
           iVar10 == 0)) {
          uVar12 = CONCAT71((int7)((ulong)pauVar4 >> 8),1);
          if (*param_2 != 0) {
            (*(code *)PTR_free_00713af8)(lVar20);
          }
          goto LAB_004cb431;
        }
        uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
    if (bVar7) goto LAB_004cb38d;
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
            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(bVar17 >> 7) << 0xf;
    if (uVar9 == 0) {
      bVar7 = false;
    }
    else {
      uVar15 = 0;
      for (uVar11 = (uint)uVar9; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
        uVar15 = uVar15 + 1;
      }
      local_78 = uVar15 + uVar12 & uVar5;
LAB_004cb38d:
      auVar21[0] = -(auVar2[0] == -1);
      auVar21[1] = -(auVar2[1] == -1);
      auVar21[2] = -(auVar2[2] == -1);
      auVar21[3] = -(auVar2[3] == -1);
      auVar21[4] = -(auVar2[4] == -1);
      auVar21[5] = -(auVar2[5] == -1);
      auVar21[6] = -(auVar2[6] == -1);
      auVar21[7] = -(auVar2[7] == 0xff);
      auVar21[8] = -(auVar2[8] == -1);
      auVar21[9] = -(auVar2[9] == -1);
      auVar21[10] = -(auVar2[10] == -1);
      auVar21[0xb] = -(auVar2[0xb] == -1);
      auVar21[0xc] = -(auVar2[0xc] == -1);
      auVar21[0xd] = -(auVar2[0xd] == -1);
      auVar21[0xe] = -(auVar2[0xe] == -1);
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
        bVar17 = (*pauVar4)[local_78];
        if (-1 < (char)bVar17) {
          auVar18 = *pauVar4;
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
          local_78 = (ulong)uVar15;
          bVar17 = (*pauVar4)[local_78];
        }
        bVar16 = bVar16 >> 1;
        (*pauVar4)[local_78] = bVar16;
        pauVar4[1][local_78 - 0x10 & uVar5] = bVar16;
        lVar20 = param_1[3] - DAT_00152fa8;
        param_1[2] = param_1[2] - (ulong)(bVar17 & 1);
        param_1[3] = lVar20;
        *(long *)((long)pauVar4 + local_78 * -0x18 + -8) = param_2[2];
        lVar20 = param_2[1];
        plVar1 = (long *)((long)pauVar4 + local_78 * -0x18 + -0x18);
        *plVar1 = *param_2;
        plVar1[1] = lVar20;
        uVar12 = 0;
LAB_004cb431:
        return uVar12 & 0xffffffff;
      }
      bVar7 = true;
    }
    uVar12 = uVar12 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}

