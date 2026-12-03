// FUN_004caa00

void FUN_004caa00(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  long lVar14;
  bool bVar15;
  uint uVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  undefined1 auVar21 [16];
  ulong local_168;
  long local_118;
  long lStack_110;
  long local_108;
  undefined1 local_100 [208];
  
  lVar20 = param_3[1];
  lVar2 = param_3[2];
  uVar11 = FUN_0032ced0();
  if (param_2[2] == 0) {
                    /* try { // try from 004caca8 to 004cacb4 has its CatchHandler @ 004cacd1 */
    FUN_00227c80();
  }
  puVar7 = PTR_bcmp_00713b08;
  pauVar3 = (undefined1 (*) [16])*param_2;
  uVar4 = param_2[1];
  bVar13 = (byte)(uVar11 >> 0x38);
  bVar17 = bVar13 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar15 = false;
  lVar14 = 0;
  do {
    uVar11 = uVar11 & uVar4;
    auVar1 = *(undefined1 (*) [16])(*pauVar3 + uVar11);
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
    uVar8 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
    uVar16 = (uint)uVar8;
    if (uVar8 != 0) {
      do {
        uVar10 = 0;
        for (uVar5 = uVar16; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        uVar12 = uVar10 + uVar11 & uVar4;
        if (lVar2 == *(long *)pauVar3[uVar12 * -0xe + -0xd]) {
          iVar9 = (*(code *)puVar7)(lVar20,*(undefined8 *)(pauVar3[uVar12 * -0xe + -0xe] + 8));
          puVar6 = PTR_memcpy_00713ae8;
          if (iVar9 == 0) {
            (*(code *)PTR_memcpy_00713ae8)(param_1,pauVar3[uVar12 * -0xe + -0xd] + 8,200);
            (*(code *)puVar6)(pauVar3[uVar12 * -0xe + -0xd] + 8,param_4,200);
            if (*param_3 == 0) {
              return;
            }
            (*(code *)PTR_free_00713af8)(lVar20);
            return;
          }
        }
        uVar8 = (ushort)(uVar16 - 1) & (ushort)uVar16;
        uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar8);
      } while (uVar8 != 0);
    }
    if (bVar15) {
LAB_004cab6e:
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
        bVar17 = (*pauVar3)[local_168];
        if (-1 < (char)bVar17) {
          auVar18 = *pauVar3;
          uVar16 = 0;
          for (uVar10 = (uint)(ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar18[0xf] >> 7) << 0xf); (uVar10 & 1) == 0;
              uVar10 = uVar10 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          local_168 = (ulong)uVar16;
          bVar17 = (*pauVar3)[local_168];
        }
        local_108 = param_3[2];
        local_118 = *param_3;
        lStack_110 = param_3[1];
        (*(code *)PTR_memcpy_00713ae8)(local_100,param_4,200);
        bVar13 = bVar13 >> 1;
        (*pauVar3)[local_168] = bVar13;
        pauVar3[1][local_168 - 0x10 & uVar4] = bVar13;
        lVar20 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar17 & 1);
        param_2[3] = lVar20;
        (*(code *)PTR_memcpy_00713ae8)(pauVar3 + local_168 * -0xe + -0xe,&local_118,0xe0);
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar15 = true;
    }
    else {
      uVar8 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
      if (uVar8 != 0) {
        uVar16 = 0;
        for (uVar10 = (uint)uVar8; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        local_168 = uVar16 + uVar11 & uVar4;
        goto LAB_004cab6e;
      }
      bVar15 = false;
    }
    uVar11 = uVar11 + lVar14 + 0x10;
    lVar14 = lVar14 + 0x10;
  } while( true );
}

