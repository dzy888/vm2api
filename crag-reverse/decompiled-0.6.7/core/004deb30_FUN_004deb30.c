// FUN_004deb30

void FUN_004deb30(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  byte bVar11;
  long lVar12;
  bool bVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  undefined1 auVar21 [16];
  ulong local_148;
  long local_f8;
  long lStack_f0;
  long local_e8;
  undefined1 local_e0 [176];
  
  lVar20 = param_3[1];
  lVar16 = param_3[2];
  uVar10 = FUN_0032ced0();
  if (param_2[2] == 0) {
                    /* try { // try from 004dedd8 to 004dede4 has its CatchHandler @ 004dee01 */
    FUN_00224410();
  }
  puVar6 = PTR_bcmp_00713b08;
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar11 = (byte)(uVar10 >> 0x38);
  bVar17 = bVar11 >> 1;
  auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
  auVar18 = pshuflw(auVar18,auVar18,0);
  bVar13 = false;
  lVar12 = 0;
  do {
    uVar10 = uVar10 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar10);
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
    uVar14 = (uint)uVar7;
    if (uVar7 != 0) {
      do {
        uVar9 = 0;
        for (uVar4 = uVar14; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar9 = uVar9 + 1;
        }
        lVar15 = (uVar9 + uVar10 & uVar3) * -200;
        if (lVar16 == *(long *)((long)pauVar2 + lVar15 + -0xb8)) {
          iVar8 = (*(code *)puVar6)(lVar20,*(undefined8 *)((long)pauVar2 + lVar15 + -0xc0));
          puVar5 = PTR_memcpy_00713ae8;
          if (iVar8 == 0) {
            lVar16 = (long)pauVar2 + lVar15 + -0xb0;
            (*(code *)PTR_memcpy_00713ae8)(param_1,lVar16,0xb0);
            (*(code *)puVar5)(lVar16,param_4,0xb0);
            if (*param_3 == 0) {
              return;
            }
            (*(code *)PTR_free_00713af8)(lVar20);
            return;
          }
        }
        uVar7 = (ushort)(uVar14 - 1) & (ushort)uVar14;
        uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar7);
      } while (uVar7 != 0);
    }
    if (bVar13) {
LAB_004dec9e:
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
        bVar17 = (*pauVar2)[local_148];
        if (-1 < (char)bVar17) {
          auVar18 = *pauVar2;
          uVar14 = 0;
          for (uVar9 = (uint)(ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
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
                                     (ushort)(byte)(auVar18[0xf] >> 7) << 0xf); (uVar9 & 1) == 0;
              uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar14 = uVar14 + 1;
          }
          local_148 = (ulong)uVar14;
          bVar17 = (*pauVar2)[local_148];
        }
        local_e8 = param_3[2];
        local_f8 = *param_3;
        lStack_f0 = param_3[1];
        (*(code *)PTR_memcpy_00713ae8)(local_e0,param_4,0xb0);
        bVar11 = bVar11 >> 1;
        (*pauVar2)[local_148] = bVar11;
        pauVar2[1][local_148 - 0x10 & uVar3] = bVar11;
        lVar20 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar17 & 1);
        param_2[3] = lVar20;
        (*(code *)PTR_memcpy_00713ae8)((long)pauVar2 + local_148 * -200 + -200,&local_f8,200);
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar13 = true;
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar17 >> 7) << 0xf;
      if (uVar7 != 0) {
        uVar14 = 0;
        for (uVar9 = (uint)uVar7; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
          uVar14 = uVar14 + 1;
        }
        local_148 = uVar14 + uVar10 & uVar3;
        goto LAB_004dec9e;
      }
      bVar13 = false;
    }
    uVar10 = uVar10 + lVar12 + 0x10;
    lVar12 = lVar12 + 0x10;
  } while( true );
}

