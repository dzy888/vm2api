// FUN_004de500

void FUN_004de500(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
  undefined1 auVar22 [16];
  long local_e8;
  long lStack_e0;
  long local_d8;
  undefined1 local_d0 [160];
  
  puVar14 = (undefined8 *)param_2[5];
  lVar21 = param_3[1];
  lVar2 = param_3[2];
  uVar12 = FUN_0032ced0();
  if (param_2[2] == 0) {
                    /* try { // try from 004de7be to 004de7ca has its CatchHandler @ 004de7e5 */
    puVar14 = param_2 + 4;
    FUN_002232c0();
  }
  puVar7 = PTR_bcmp_00713b08;
  pauVar3 = (undefined1 (*) [16])*param_2;
  uVar4 = param_2[1];
  bVar17 = (byte)(uVar12 >> 0x38);
  bVar18 = bVar17 >> 1;
  auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
  auVar19 = pshuflw(auVar19,auVar19,0);
  bVar8 = false;
  lVar15 = 0;
  do {
    uVar12 = uVar12 & uVar4;
    auVar1 = *(undefined1 (*) [16])(*pauVar3 + uVar12);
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
    bVar18 = auVar1[0xf];
    auVar20[0xe] = -(auVar1[0xe] == auVar19[6]);
    auVar20[0xf] = -(bVar18 == auVar19[7]);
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
    uVar16 = (uint)uVar9;
    if (uVar9 != 0) {
      do {
        uVar11 = 0;
        for (uVar5 = uVar16; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
          uVar11 = uVar11 + 1;
        }
        uVar13 = uVar11 + uVar12 & uVar4;
        if (lVar2 == *(long *)pauVar3[uVar13 * -0xb + -10]) {
          iVar10 = (*(code *)puVar7)(lVar21,*(undefined8 *)(pauVar3[uVar13 * -0xb + -0xb] + 8),lVar2
                                    );
          puVar6 = PTR_memcpy_00713ae8;
          if (iVar10 == 0) {
            (*(code *)PTR_memcpy_00713ae8)(param_1,pauVar3[uVar13 * -0xb + -10] + 8,0x98);
            (*(code *)puVar6)(pauVar3[uVar13 * -0xb + -10] + 8,param_4,0x98);
            if (*param_3 == 0) {
              return;
            }
            (*(code *)PTR_free_00713af8)(lVar21);
            return;
          }
        }
        uVar9 = (ushort)(uVar16 - 1) & (ushort)uVar16;
        uVar16 = CONCAT22((short)(uVar16 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
    puVar6 = PTR_memcpy_00713ae8;
    if (bVar8) {
LAB_004de688:
      auVar22[0] = -(auVar1[0] == -1);
      auVar22[1] = -(auVar1[1] == -1);
      auVar22[2] = -(auVar1[2] == -1);
      auVar22[3] = -(auVar1[3] == -1);
      auVar22[4] = -(auVar1[4] == -1);
      auVar22[5] = -(auVar1[5] == -1);
      auVar22[6] = -(auVar1[6] == -1);
      auVar22[7] = -(auVar1[7] == 0xff);
      auVar22[8] = -(auVar1[8] == -1);
      auVar22[9] = -(auVar1[9] == -1);
      auVar22[10] = -(auVar1[10] == -1);
      auVar22[0xb] = -(auVar1[0xb] == -1);
      auVar22[0xc] = -(auVar1[0xc] == -1);
      auVar22[0xd] = -(auVar1[0xd] == -1);
      auVar22[0xe] = -(auVar1[0xe] == -1);
      auVar22[0xf] = -(bVar18 == 0xff);
      if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar22 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar22 >> 0x3f,0) & 1) != 0) || (SUB161(auVar22 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar22 >> 0x4f,0) & 1) != 0) || (SUB161(auVar22 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || (SUB161(auVar22 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar22 >> 0x6f,0) & 1) != 0) || (SUB161(auVar22 >> 0x77,0) & 1) != 0) ||
          auVar22[0xf] < '\0') {
        bVar18 = (*pauVar3)[(long)puVar14];
        if (-1 < (char)bVar18) {
          auVar19 = *pauVar3;
          uVar16 = 0;
          for (uVar11 = (uint)(ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
                                       (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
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
                                       (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                                      (ushort)(byte)(auVar19[0xf] >> 7) << 0xf); (uVar11 & 1) == 0;
              uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          puVar14 = (undefined8 *)(ulong)uVar16;
          bVar18 = (*pauVar3)[(long)puVar14];
        }
        local_d8 = param_3[2];
        local_e8 = *param_3;
        lStack_e0 = param_3[1];
        (*(code *)PTR_memcpy_00713ae8)(local_d0,param_4,0x98);
        bVar17 = bVar17 >> 1;
        (*pauVar3)[(long)puVar14] = bVar17;
        pauVar3[1][(ulong)(puVar14 + -2) & uVar4] = bVar17;
        lVar21 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar18 & 1);
        param_2[3] = lVar21;
        (*(code *)puVar6)(pauVar3 + (long)puVar14 * -0xb + -0xb,&local_e8,0xb0);
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar8 = true;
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar18 >> 7) << 0xf;
      uVar16 = (uint)uVar9;
      if (uVar9 != 0) {
        uVar11 = 0;
        for (; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar11 = uVar11 + 1;
        }
        puVar14 = (undefined8 *)(uVar11 + uVar12 & uVar4);
        goto LAB_004de688;
      }
      bVar8 = false;
    }
    uVar12 = uVar12 + lVar15 + 0x10;
    lVar15 = lVar15 + 0x10;
  } while( true );
}

