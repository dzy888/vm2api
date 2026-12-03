// FUN_004ddee0

void FUN_004ddee0(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  byte bVar15;
  long lVar16;
  long lVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
  undefined1 auVar22 [16];
  long local_108;
  long lStack_100;
  long local_f8;
  undefined1 local_f0 [192];
  
  puVar12 = (undefined8 *)param_2[5];
  lVar21 = param_3[1];
  lVar17 = param_3[2];
  uVar11 = FUN_0032ced0();
  if (param_2[2] == 0) {
                    /* try { // try from 004de19e to 004de1aa has its CatchHandler @ 004de1c5 */
    puVar12 = param_2 + 4;
    FUN_002212c0();
  }
  puVar6 = PTR_bcmp_00713b08;
  pauVar2 = (undefined1 (*) [16])*param_2;
  uVar3 = param_2[1];
  bVar15 = (byte)(uVar11 >> 0x38);
  bVar18 = bVar15 >> 1;
  auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
  auVar19 = pshuflw(auVar19,auVar19,0);
  bVar7 = false;
  lVar13 = 0;
  do {
    uVar11 = uVar11 & uVar3;
    auVar1 = *(undefined1 (*) [16])(*pauVar2 + uVar11);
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
    uVar8 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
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
    uVar14 = (uint)uVar8;
    if (uVar8 != 0) {
      do {
        uVar10 = 0;
        for (uVar4 = uVar14; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        lVar16 = (uVar10 + uVar11 & uVar3) * -0xd8;
        if (lVar17 == *(long *)((long)pauVar2 + lVar16 + -200)) {
          iVar9 = (*(code *)puVar6)(lVar21,*(undefined8 *)((long)pauVar2 + lVar16 + -0xd0),lVar17);
          puVar5 = PTR_memcpy_00713ae8;
          if (iVar9 == 0) {
            lVar17 = (long)pauVar2 + lVar16 + -0xc0;
            (*(code *)PTR_memcpy_00713ae8)(param_1,lVar17,0xc0);
            (*(code *)puVar5)(lVar17,param_4,0xc0);
            if (*param_3 == 0) {
              return;
            }
            (*(code *)PTR_free_00713af8)(lVar21);
            return;
          }
        }
        uVar8 = (ushort)(uVar14 - 1) & (ushort)uVar14;
        uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar8);
      } while (uVar8 != 0);
    }
    puVar5 = PTR_memcpy_00713ae8;
    if (bVar7) {
LAB_004de068:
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
        bVar18 = (*pauVar2)[(long)puVar12];
        if (-1 < (char)bVar18) {
          auVar19 = *pauVar2;
          uVar14 = 0;
          for (uVar10 = (uint)(ushort)((ushort)(SUB161(auVar19 >> 7,0) & 1) |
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
                                      (ushort)(byte)(auVar19[0xf] >> 7) << 0xf); (uVar10 & 1) == 0;
              uVar10 = uVar10 >> 1 | 0x80000000) {
            uVar14 = uVar14 + 1;
          }
          puVar12 = (undefined8 *)(ulong)uVar14;
          bVar18 = (*pauVar2)[(long)puVar12];
        }
        local_f8 = param_3[2];
        local_108 = *param_3;
        lStack_100 = param_3[1];
        (*(code *)PTR_memcpy_00713ae8)(local_f0,param_4,0xc0);
        bVar15 = bVar15 >> 1;
        (*pauVar2)[(long)puVar12] = bVar15;
        pauVar2[1][(ulong)(puVar12 + -2) & uVar3] = bVar15;
        lVar21 = param_2[3] - DAT_00152fa8;
        param_2[2] = param_2[2] - (ulong)(bVar18 & 1);
        param_2[3] = lVar21;
        (*(code *)puVar5)((long)pauVar2 + (long)puVar12 * -0xd8 + -0xd8,&local_108,0xd8);
        *param_1 = 0xffffffffffffffff;
        return;
      }
      bVar7 = true;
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
              (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar18 >> 7) << 0xf;
      uVar14 = (uint)uVar8;
      if (uVar8 != 0) {
        uVar10 = 0;
        for (; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
          uVar10 = uVar10 + 1;
        }
        puVar12 = (undefined8 *)(uVar10 + uVar11 & uVar3);
        goto LAB_004de068;
      }
      bVar7 = false;
    }
    uVar11 = uVar11 + lVar13 + 0x10;
    lVar13 = lVar13 + 0x10;
  } while( true );
}

