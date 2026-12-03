// FUN_004ef060

void FUN_004ef060(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  char *pcVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  undefined1 uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  long local_c8;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 local_48 [16];
  
  FUN_00657e90(&local_54);
  iVar19 = (int)local_54 >> 0xd;
  iVar15 = iVar19 + -1;
  iVar11 = 0;
  if (iVar19 < 1) {
    iVar11 = (1U - iVar19) / 400 + 1;
    iVar15 = iVar15 + iVar11 * 400;
    iVar11 = iVar11 * -0x23ab1;
  }
  uVar12 = (ulong)local_4c / 1000000 +
           ((long)(int)((((local_54 >> 4 & 0x1ff) + iVar11) - iVar15 / 100) + (iVar15 * 0x5b5 >> 2)
                        + (iVar15 / 100 >> 2) + -0xaf93b) * 0x15180 + (ulong)local_50) * 1000;
  uVar10 = 0;
  if (0 < (long)uVar12) {
    uVar10 = uVar12;
  }
  lVar22 = *(long *)(param_2 + 0x60);
  if (lVar22 != 0) {
    uVar16 = *(undefined8 *)(param_2 + 0x68);
    uVar3 = *(undefined8 *)(param_2 + 0x70);
    uVar9 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
    lVar17 = *(long *)(param_2 + 0x48);
    uVar12 = *(ulong *)(param_2 + 0x50);
    bVar23 = (byte)(uVar9 >> 0x39);
    auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar24 = pshuflw(auVar24,auVar24,0);
    lVar13 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar12;
      auVar28 = *(undefined1 (*) [16])(lVar17 + uVar9);
      auVar25[0] = -(auVar28[0] == auVar24[0]);
      auVar25[1] = -(auVar28[1] == auVar24[1]);
      auVar25[2] = -(auVar28[2] == auVar24[2]);
      auVar25[3] = -(auVar28[3] == auVar24[3]);
      auVar25[4] = -(auVar28[4] == auVar24[4]);
      auVar25[5] = -(auVar28[5] == auVar24[5]);
      auVar25[6] = -(auVar28[6] == auVar24[6]);
      auVar25[7] = -(auVar28[7] == auVar24[7]);
      auVar25[8] = -(auVar28[8] == auVar24[0]);
      auVar25[9] = -(auVar28[9] == auVar24[1]);
      auVar25[10] = -(auVar28[10] == auVar24[2]);
      auVar25[0xb] = -(auVar28[0xb] == auVar24[3]);
      auVar25[0xc] = -(auVar28[0xc] == auVar24[4]);
      auVar25[0xd] = -(auVar28[0xd] == auVar24[5]);
      auVar25[0xe] = -(auVar28[0xe] == auVar24[6]);
      auVar25[0xf] = -(auVar28[0xf] == auVar24[7]);
      uVar8 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar8;
      if (uVar8 != 0) {
        local_48 = auVar28;
        do {
          uVar6 = 0;
          for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar21 = (uVar6 + uVar9 & uVar12) * -0x58;
          if (param_4 == *(long *)(lVar17 + -0x48 + lVar21)) {
            lVar21 = lVar21 + lVar17;
            iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar21 + -0x50),param_4);
            if (iVar15 == 0) {
              puVar2 = (ulong *)(lVar21 + -8);
              uVar9 = 0;
              if (*puVar2 <= uVar10) {
                uVar9 = uVar10 - *puVar2;
              }
              if (uVar9 <= *(ulong *)(param_2 + 0x80)) goto LAB_004ef36c;
              uVar9 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
              bVar23 = (byte)(uVar9 >> 0x39);
              auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
              auVar24 = pshuflw(auVar24,auVar24,0);
              lVar13 = 0;
              goto LAB_004ef2ac;
            }
          }
          uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
          auVar28 = local_48;
        } while (uVar8 != 0);
      }
      auVar34[0] = -(auVar28[0] == -1);
      auVar34[1] = -(auVar28[1] == -1);
      auVar34[2] = -(auVar28[2] == -1);
      auVar34[3] = -(auVar28[3] == -1);
      auVar34[4] = -(auVar28[4] == -1);
      auVar34[5] = -(auVar28[5] == -1);
      auVar34[6] = -(auVar28[6] == -1);
      auVar34[7] = -(auVar28[7] == -1);
      auVar34[8] = -(auVar28[8] == -1);
      auVar34[9] = -(auVar28[9] == -1);
      auVar34[10] = -(auVar28[10] == -1);
      auVar34[0xb] = -(auVar28[0xb] == -1);
      auVar34[0xc] = -(auVar28[0xc] == -1);
      auVar34[0xd] = -(auVar28[0xd] == -1);
      auVar34[0xe] = -(auVar28[0xe] == -1);
      auVar34[0xf] = -(auVar28[0xf] == -1);
      if ((((((((((((((((SUB161(auVar34 >> 7,0) & 1) != 0 || (SUB161(auVar34 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar34 >> 0x17,0) & 1) != 0) || (SUB161(auVar34 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar34 >> 0x27,0) & 1) != 0) || (SUB161(auVar34 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar34 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar34 >> 0x3f,0) & 1) != 0) || (SUB161(auVar34 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar34 >> 0x4f,0) & 1) != 0) || (SUB161(auVar34 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar34 >> 0x5f,0) & 1) != 0) || (SUB161(auVar34 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar34 >> 0x6f,0) & 1) != 0) || (SUB161(auVar34 >> 0x77,0) & 1) != 0) ||
          auVar34[0xf] < '\0') break;
      uVar9 = uVar9 + lVar13 + 0x10;
      lVar13 = lVar13 + 0x10;
    }
LAB_004ef36c:
    uVar9 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
    bVar23 = (byte)(uVar9 >> 0x39);
    auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar24 = pshuflw(auVar24,auVar24,0);
    lVar22 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar12;
      auVar28 = *(undefined1 (*) [16])(lVar17 + uVar9);
      auVar27[0] = -(auVar28[0] == auVar24[0]);
      auVar27[1] = -(auVar28[1] == auVar24[1]);
      auVar27[2] = -(auVar28[2] == auVar24[2]);
      auVar27[3] = -(auVar28[3] == auVar24[3]);
      auVar27[4] = -(auVar28[4] == auVar24[4]);
      auVar27[5] = -(auVar28[5] == auVar24[5]);
      auVar27[6] = -(auVar28[6] == auVar24[6]);
      auVar27[7] = -(auVar28[7] == auVar24[7]);
      auVar27[8] = -(auVar28[8] == auVar24[0]);
      auVar27[9] = -(auVar28[9] == auVar24[1]);
      auVar27[10] = -(auVar28[10] == auVar24[2]);
      auVar27[0xb] = -(auVar28[0xb] == auVar24[3]);
      auVar27[0xc] = -(auVar28[0xc] == auVar24[4]);
      auVar27[0xd] = -(auVar28[0xd] == auVar24[5]);
      auVar27[0xe] = -(auVar28[0xe] == auVar24[6]);
      auVar27[0xf] = -(auVar28[0xf] == auVar24[7]);
      uVar8 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe | (ushort)(auVar27[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar8;
      if (uVar8 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar13 = (uVar6 + uVar9 & uVar12) * -0x58;
          if (param_4 == *(long *)(lVar17 + -0x48 + lVar13)) {
            lVar13 = lVar13 + lVar17;
            iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar13 + -0x50),param_4);
            if (iVar15 == 0) {
              *(ulong *)(lVar13 + -8) = uVar10;
              lVar22 = *(long *)(lVar13 + -0x30);
              lVar17 = 1;
              local_c8 = 1;
              if (lVar22 != 0) {
                uVar16 = *(undefined8 *)(lVar13 + -0x38);
                local_c8 = (*(code *)PTR_malloc_00713ae0)(lVar22);
                if (local_c8 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar22);
                }
                (*(code *)PTR_memcpy_00713ae8)(local_c8,uVar16,lVar22);
              }
              lVar21 = *(long *)(lVar13 + -0x18);
              if (lVar21 != 0) {
                uVar16 = *(undefined8 *)(lVar13 + -0x20);
                lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar21);
                if (lVar17 == 0) {
                    /* try { // try from 004efab9 to 004efac5 has its CatchHandler @ 004efadf */
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar21);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar16,lVar21);
              }
              if (lVar22 == -1) goto LAB_004ef5e5;
              uVar16 = *(undefined8 *)(lVar13 + -0x10);
              param_1[1] = local_c8;
              param_1[2] = lVar22;
              param_1[3] = lVar21;
              param_1[4] = lVar17;
              param_1[5] = lVar21;
              *param_1 = lVar22;
              param_1[6] = 1;
              lVar22 = 0x38;
              goto LAB_004efa31;
            }
          }
          uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
        } while (uVar8 != 0);
      }
      auVar36[0] = -(auVar28[0] == -1);
      auVar36[1] = -(auVar28[1] == -1);
      auVar36[2] = -(auVar28[2] == -1);
      auVar36[3] = -(auVar28[3] == -1);
      auVar36[4] = -(auVar28[4] == -1);
      auVar36[5] = -(auVar28[5] == -1);
      auVar36[6] = -(auVar28[6] == -1);
      auVar36[7] = -(auVar28[7] == -1);
      auVar36[8] = -(auVar28[8] == -1);
      auVar36[9] = -(auVar28[9] == -1);
      auVar36[10] = -(auVar28[10] == -1);
      auVar36[0xb] = -(auVar28[0xb] == -1);
      auVar36[0xc] = -(auVar28[0xc] == -1);
      auVar36[0xd] = -(auVar28[0xd] == -1);
      auVar36[0xe] = -(auVar28[0xe] == -1);
      auVar36[0xf] = -(auVar28[0xf] == -1);
      if ((((((((((((((((SUB161(auVar36 >> 7,0) & 1) != 0 || (SUB161(auVar36 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar36 >> 0x17,0) & 1) != 0) || (SUB161(auVar36 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar36 >> 0x27,0) & 1) != 0) || (SUB161(auVar36 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar36 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar36 >> 0x3f,0) & 1) != 0) || (SUB161(auVar36 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar36 >> 0x4f,0) & 1) != 0) || (SUB161(auVar36 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar36 >> 0x5f,0) & 1) != 0) || (SUB161(auVar36 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar36 >> 0x6f,0) & 1) != 0) || (SUB161(auVar36 >> 0x77,0) & 1) != 0) ||
          auVar36[0xf] < '\0') break;
      uVar9 = uVar9 + lVar22 + 0x10;
      lVar22 = lVar22 + 0x10;
    }
  }
LAB_004ef5e5:
  lVar17 = *(long *)(param_2 + 0x30);
  uVar16 = 2;
  lVar22 = 0x30;
  if (lVar17 != 0) {
    uVar16 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined8 *)(param_2 + 0x40);
    uVar9 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
    lVar22 = *(long *)(param_2 + 0x18);
    uVar12 = *(ulong *)(param_2 + 0x20);
    bVar23 = (byte)(uVar9 >> 0x39);
    auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar24 = pshuflw(auVar24,auVar24,0);
    lVar13 = 0;
    while( true ) {
      uVar9 = uVar9 & uVar12;
      auVar28 = *(undefined1 (*) [16])(lVar22 + uVar9);
      auVar29[0] = -(auVar28[0] == auVar24[0]);
      auVar29[1] = -(auVar28[1] == auVar24[1]);
      auVar29[2] = -(auVar28[2] == auVar24[2]);
      auVar29[3] = -(auVar28[3] == auVar24[3]);
      auVar29[4] = -(auVar28[4] == auVar24[4]);
      auVar29[5] = -(auVar28[5] == auVar24[5]);
      auVar29[6] = -(auVar28[6] == auVar24[6]);
      auVar29[7] = -(auVar28[7] == auVar24[7]);
      auVar29[8] = -(auVar28[8] == auVar24[0]);
      auVar29[9] = -(auVar28[9] == auVar24[1]);
      auVar29[10] = -(auVar28[10] == auVar24[2]);
      auVar29[0xb] = -(auVar28[0xb] == auVar24[3]);
      auVar29[0xc] = -(auVar28[0xc] == auVar24[4]);
      auVar29[0xd] = -(auVar28[0xd] == auVar24[5]);
      auVar29[0xe] = -(auVar28[0xe] == auVar24[6]);
      auVar29[0xf] = -(auVar28[0xf] == auVar24[7]);
      uVar8 = (ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe | (ushort)(auVar29[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar8;
      if (uVar8 != 0) {
        local_48 = auVar28;
        do {
          uVar6 = 0;
          for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar21 = (uVar6 + uVar9 & uVar12) * -0x38;
          if (param_4 == *(long *)(lVar22 + -0x28 + lVar21)) {
            lVar21 = lVar21 + lVar22;
            iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar21 + -0x30),param_4);
            if (iVar15 == 0) {
              puVar2 = (ulong *)(lVar21 + -8);
              uVar9 = 0;
              if (*puVar2 <= uVar10) {
                uVar9 = uVar10 - *puVar2;
              }
              if (uVar9 <= *(ulong *)(param_2 + 0x80)) goto LAB_004ef822;
              uVar10 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
              bVar23 = (byte)(uVar10 >> 0x39);
              auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
              auVar24 = pshuflw(auVar24,auVar24,0);
              lVar13 = 0;
              goto LAB_004ef763;
            }
          }
          uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
          auVar28 = local_48;
        } while (uVar8 != 0);
      }
      auVar37[0] = -(auVar28[0] == -1);
      auVar37[1] = -(auVar28[1] == -1);
      auVar37[2] = -(auVar28[2] == -1);
      auVar37[3] = -(auVar28[3] == -1);
      auVar37[4] = -(auVar28[4] == -1);
      auVar37[5] = -(auVar28[5] == -1);
      auVar37[6] = -(auVar28[6] == -1);
      auVar37[7] = -(auVar28[7] == -1);
      auVar37[8] = -(auVar28[8] == -1);
      auVar37[9] = -(auVar28[9] == -1);
      auVar37[10] = -(auVar28[10] == -1);
      auVar37[0xb] = -(auVar28[0xb] == -1);
      auVar37[0xc] = -(auVar28[0xc] == -1);
      auVar37[0xd] = -(auVar28[0xd] == -1);
      auVar37[0xe] = -(auVar28[0xe] == -1);
      auVar37[0xf] = -(auVar28[0xf] == -1);
      if ((((((((((((((((SUB161(auVar37 >> 7,0) & 1) != 0 || (SUB161(auVar37 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar37 >> 0x17,0) & 1) != 0) || (SUB161(auVar37 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar37 >> 0x27,0) & 1) != 0) || (SUB161(auVar37 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar37 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar37 >> 0x3f,0) & 1) != 0) || (SUB161(auVar37 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar37 >> 0x4f,0) & 1) != 0) || (SUB161(auVar37 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar37 >> 0x5f,0) & 1) != 0) || (SUB161(auVar37 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar37 >> 0x6f,0) & 1) != 0) || (SUB161(auVar37 >> 0x77,0) & 1) != 0) ||
          auVar37[0xf] < '\0') break;
      uVar9 = uVar9 + lVar13 + 0x10;
      lVar13 = lVar13 + 0x10;
    }
LAB_004ef822:
    uVar9 = FUN_0032d3b0(uVar16,uVar3,param_3,param_4);
    bVar23 = (byte)(uVar9 >> 0x39);
    auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar24 = pshuflw(auVar24,auVar24,0);
    lVar17 = 0;
    do {
      uVar9 = uVar9 & uVar12;
      auVar28 = *(undefined1 (*) [16])(lVar22 + uVar9);
      auVar31[0] = -(auVar28[0] == auVar24[0]);
      auVar31[1] = -(auVar28[1] == auVar24[1]);
      auVar31[2] = -(auVar28[2] == auVar24[2]);
      auVar31[3] = -(auVar28[3] == auVar24[3]);
      auVar31[4] = -(auVar28[4] == auVar24[4]);
      auVar31[5] = -(auVar28[5] == auVar24[5]);
      auVar31[6] = -(auVar28[6] == auVar24[6]);
      auVar31[7] = -(auVar28[7] == auVar24[7]);
      auVar31[8] = -(auVar28[8] == auVar24[0]);
      auVar31[9] = -(auVar28[9] == auVar24[1]);
      auVar31[10] = -(auVar28[10] == auVar24[2]);
      auVar31[0xb] = -(auVar28[0xb] == auVar24[3]);
      auVar31[0xc] = -(auVar28[0xc] == auVar24[4]);
      auVar31[0xd] = -(auVar28[0xd] == auVar24[5]);
      auVar31[0xe] = -(auVar28[0xe] == auVar24[6]);
      auVar31[0xf] = -(auVar28[0xf] == auVar24[7]);
      uVar8 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe | (ushort)(auVar31[0xf] >> 7) << 0xf;
      uVar20 = (uint)uVar8;
      if (uVar8 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          lVar13 = (uVar6 + uVar9 & uVar12) * -0x38;
          if (param_4 == *(long *)(lVar22 + -0x28 + lVar13)) {
            lVar13 = lVar13 + lVar22;
            iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar13 + -0x30),param_4);
            if (iVar15 == 0) {
              *(ulong *)(lVar13 + -8) = uVar10;
              lVar22 = *(long *)(lVar13 + -0x10);
              if (lVar22 == 0) {
                lVar17 = 1;
              }
              else {
                uVar16 = *(undefined8 *)(lVar13 + -0x18);
                lVar17 = (*(code *)PTR_malloc_00713ae0)(lVar22);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_006516ab(1,lVar22);
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar16,lVar22);
                if (lVar22 == -1) goto LAB_004efa27;
              }
              if (param_4 < 0) {
                uVar16 = 0;
LAB_004ef952:
                    /* try { // try from 004ef952 to 004ef959 has its CatchHandler @ 004efaed */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(uVar16,param_4);
              }
              if (param_4 == 0) {
                lVar13 = 1;
              }
              else {
                lVar13 = (*(code *)PTR_malloc_00713ae0)(param_4);
                if (lVar13 == 0) {
                  uVar16 = 1;
                  goto LAB_004ef952;
                }
                (*(code *)PTR_memcpy_00713ae8)(lVar13,param_3,param_4);
              }
              *param_1 = lVar22;
              param_1[1] = lVar17;
              param_1[2] = lVar22;
              param_1[3] = param_4;
              param_1[4] = lVar13;
              param_1[5] = param_4;
              uVar16 = 0;
              lVar22 = 0x30;
              goto LAB_004efa31;
            }
          }
          uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
          uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
        } while (uVar8 != 0);
      }
      auVar39[0] = -(auVar28[0] == -1);
      auVar39[1] = -(auVar28[1] == -1);
      auVar39[2] = -(auVar28[2] == -1);
      auVar39[3] = -(auVar28[3] == -1);
      auVar39[4] = -(auVar28[4] == -1);
      auVar39[5] = -(auVar28[5] == -1);
      auVar39[6] = -(auVar28[6] == -1);
      auVar39[7] = -(auVar28[7] == -1);
      auVar39[8] = -(auVar28[8] == -1);
      auVar39[9] = -(auVar28[9] == -1);
      auVar39[10] = -(auVar28[10] == -1);
      auVar39[0xb] = -(auVar28[0xb] == -1);
      auVar39[0xc] = -(auVar28[0xc] == -1);
      auVar39[0xd] = -(auVar28[0xd] == -1);
      auVar39[0xe] = -(auVar28[0xe] == -1);
      auVar39[0xf] = -(auVar28[0xf] == -1);
      if ((((((((((((((((SUB161(auVar39 >> 7,0) & 1) != 0 || (SUB161(auVar39 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar39 >> 0x17,0) & 1) != 0) || (SUB161(auVar39 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar39 >> 0x27,0) & 1) != 0) || (SUB161(auVar39 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar39 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar39 >> 0x3f,0) & 1) != 0) || (SUB161(auVar39 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar39 >> 0x4f,0) & 1) != 0) || (SUB161(auVar39 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar39 >> 0x5f,0) & 1) != 0) || (SUB161(auVar39 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar39 >> 0x6f,0) & 1) != 0) || (SUB161(auVar39 >> 0x77,0) & 1) != 0) ||
          auVar39[0xf] < '\0') goto LAB_004efa27;
      uVar9 = uVar9 + lVar17 + 0x10;
      lVar17 = lVar17 + 0x10;
    } while( true );
  }
LAB_004efa31:
  *(undefined8 *)((long)param_1 + lVar22) = uVar16;
  return;
LAB_004ef2ac:
  uVar9 = uVar9 & uVar12;
  auVar28 = *(undefined1 (*) [16])(lVar17 + uVar9);
  auVar26[0] = -(auVar28[0] == auVar24[0]);
  auVar26[1] = -(auVar28[1] == auVar24[1]);
  auVar26[2] = -(auVar28[2] == auVar24[2]);
  auVar26[3] = -(auVar28[3] == auVar24[3]);
  auVar26[4] = -(auVar28[4] == auVar24[4]);
  auVar26[5] = -(auVar28[5] == auVar24[5]);
  auVar26[6] = -(auVar28[6] == auVar24[6]);
  auVar26[7] = -(auVar28[7] == auVar24[7]);
  auVar26[8] = -(auVar28[8] == auVar24[0]);
  auVar26[9] = -(auVar28[9] == auVar24[1]);
  auVar26[10] = -(auVar28[10] == auVar24[2]);
  auVar26[0xb] = -(auVar28[0xb] == auVar24[3]);
  auVar26[0xc] = -(auVar28[0xc] == auVar24[4]);
  auVar26[0xd] = -(auVar28[0xd] == auVar24[5]);
  auVar26[0xe] = -(auVar28[0xe] == auVar24[6]);
  auVar26[0xf] = -(auVar28[0xf] == auVar24[7]);
  uVar8 = (ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe | (ushort)(auVar26[0xf] >> 7) << 0xf;
  uVar20 = (uint)uVar8;
  if (uVar8 != 0) {
LAB_004ef2db:
    uVar6 = 0;
    for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
      uVar6 = uVar6 + 1;
    }
    uVar18 = uVar6 + uVar9 & uVar12;
    lVar21 = uVar18 * -0x58;
    if (param_4 != *(long *)(lVar17 + -0x48 + lVar21)) goto LAB_004ef31e;
    lVar21 = lVar21 + lVar17;
    iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar21 + -0x50),param_4);
    if (iVar15 != 0) goto LAB_004ef31e;
    lVar13 = ((long)(uVar18 * 0x58) >> 3) * 0x2e8ba2e8ba2e8ba3;
    uVar12 = lVar13 - 0x10U & uVar12;
    pcVar1 = (char *)(lVar17 + uVar12);
    auVar24[0] = -(*pcVar1 == -1);
    auVar24[1] = -(pcVar1[1] == -1);
    auVar24[2] = -(pcVar1[2] == -1);
    auVar24[3] = -(pcVar1[3] == -1);
    auVar24[4] = -(pcVar1[4] == -1);
    auVar24[5] = -(pcVar1[5] == -1);
    auVar24[6] = -(pcVar1[6] == -1);
    auVar24[7] = -(pcVar1[7] == -1);
    auVar24[8] = -(pcVar1[8] == -1);
    auVar24[9] = -(pcVar1[9] == -1);
    auVar24[10] = -(pcVar1[10] == -1);
    auVar24[0xb] = -(pcVar1[0xb] == -1);
    auVar24[0xc] = -(pcVar1[0xc] == -1);
    auVar24[0xd] = -(pcVar1[0xd] == -1);
    auVar24[0xe] = -(pcVar1[0xe] == -1);
    auVar24[0xf] = -(pcVar1[0xf] == -1);
    uVar4 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
    pcVar1 = (char *)(lVar17 + lVar13);
    auVar28[0] = -(*pcVar1 == -1);
    auVar28[1] = -(pcVar1[1] == -1);
    auVar28[2] = -(pcVar1[2] == -1);
    auVar28[3] = -(pcVar1[3] == -1);
    auVar28[4] = -(pcVar1[4] == -1);
    auVar28[5] = -(pcVar1[5] == -1);
    auVar28[6] = -(pcVar1[6] == -1);
    auVar28[7] = -(pcVar1[7] == -1);
    auVar28[8] = -(pcVar1[8] == -1);
    auVar28[9] = -(pcVar1[9] == -1);
    auVar28[10] = -(pcVar1[10] == -1);
    auVar28[0xb] = -(pcVar1[0xb] == -1);
    auVar28[0xc] = -(pcVar1[0xc] == -1);
    auVar28[0xd] = -(pcVar1[0xd] == -1);
    auVar28[0xe] = -(pcVar1[0xe] == -1);
    auVar28[0xf] = -(pcVar1[0xf] == -1);
    uVar8 = 0xf;
    if (uVar4 != 0) {
      for (; uVar4 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    sVar5 = 0;
    for (uVar20 = (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar28[0xf] >> 7) << 0xf) | 0x10000; (uVar20 & 1) == 0;
        uVar20 = uVar20 >> 1 | 0x80000000) {
      sVar5 = sVar5 + 1;
    }
    uVar14 = 0x80;
    if ((ushort)(sVar5 + (uVar8 ^ 0xf)) < 0x10) {
      *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + 1;
      uVar14 = 0xff;
    }
    *(undefined1 *)(lVar17 + lVar13) = uVar14;
    *(undefined1 *)(lVar17 + 0x10 + uVar12) = uVar14;
    *(long *)(param_2 + 0x60) = lVar22 + -1;
    if (*(long *)(lVar21 + -0x58) != -1) {
      lVar22 = *(long *)(lVar21 + -0x40);
      uVar16 = *(undefined8 *)(lVar21 + -0x38);
      lVar17 = *(long *)(lVar21 + -0x28);
      uVar3 = *(undefined8 *)(lVar21 + -0x20);
      if (*(long *)(lVar21 + -0x58) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar21 + -0x50));
      }
      if (lVar22 != -1) {
        if (lVar22 != 0) {
          (*(code *)PTR_free_00713af8)(uVar16);
        }
        if (lVar17 != 0) {
          (*(code *)PTR_free_00713af8)(uVar3);
        }
      }
    }
    goto LAB_004ef5d6;
  }
LAB_004ef346:
  auVar35[0] = -(auVar28[0] == -1);
  auVar35[1] = -(auVar28[1] == -1);
  auVar35[2] = -(auVar28[2] == -1);
  auVar35[3] = -(auVar28[3] == -1);
  auVar35[4] = -(auVar28[4] == -1);
  auVar35[5] = -(auVar28[5] == -1);
  auVar35[6] = -(auVar28[6] == -1);
  auVar35[7] = -(auVar28[7] == -1);
  auVar35[8] = -(auVar28[8] == -1);
  auVar35[9] = -(auVar28[9] == -1);
  auVar35[10] = -(auVar28[10] == -1);
  auVar35[0xb] = -(auVar28[0xb] == -1);
  auVar35[0xc] = -(auVar28[0xc] == -1);
  auVar35[0xd] = -(auVar28[0xd] == -1);
  auVar35[0xe] = -(auVar28[0xe] == -1);
  auVar35[0xf] = -(auVar28[0xf] == -1);
  if ((((((((((((((((SUB161(auVar35 >> 7,0) & 1) != 0 || (SUB161(auVar35 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar35 >> 0x17,0) & 1) != 0) || (SUB161(auVar35 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar35 >> 0x27,0) & 1) != 0) || (SUB161(auVar35 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar35 >> 0x37,0) & 1) != 0) || (SUB161(auVar35 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar35 >> 0x47,0) & 1) != 0) || (SUB161(auVar35 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar35 >> 0x57,0) & 1) != 0) || (SUB161(auVar35 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar35 >> 0x67,0) & 1) != 0) || (SUB161(auVar35 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar35 >> 0x77,0) & 1) != 0) || auVar35[0xf] < '\0') goto LAB_004ef5d6;
  uVar9 = uVar9 + lVar13 + 0x10;
  lVar13 = lVar13 + 0x10;
  goto LAB_004ef2ac;
LAB_004ef31e:
  uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
  uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
  if (uVar8 == 0) goto LAB_004ef346;
  goto LAB_004ef2db;
LAB_004ef5d6:
  *(undefined1 *)(param_2 + 0x90) = 1;
  goto LAB_004ef5e5;
LAB_004ef763:
  uVar10 = uVar10 & uVar12;
  auVar28 = *(undefined1 (*) [16])(lVar22 + uVar10);
  auVar30[0] = -(auVar28[0] == auVar24[0]);
  auVar30[1] = -(auVar28[1] == auVar24[1]);
  auVar30[2] = -(auVar28[2] == auVar24[2]);
  auVar30[3] = -(auVar28[3] == auVar24[3]);
  auVar30[4] = -(auVar28[4] == auVar24[4]);
  auVar30[5] = -(auVar28[5] == auVar24[5]);
  auVar30[6] = -(auVar28[6] == auVar24[6]);
  auVar30[7] = -(auVar28[7] == auVar24[7]);
  auVar30[8] = -(auVar28[8] == auVar24[0]);
  auVar30[9] = -(auVar28[9] == auVar24[1]);
  auVar30[10] = -(auVar28[10] == auVar24[2]);
  auVar30[0xb] = -(auVar28[0xb] == auVar24[3]);
  auVar30[0xc] = -(auVar28[0xc] == auVar24[4]);
  auVar30[0xd] = -(auVar28[0xd] == auVar24[5]);
  auVar30[0xe] = -(auVar28[0xe] == auVar24[6]);
  auVar30[0xf] = -(auVar28[0xf] == auVar24[7]);
  uVar8 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe | (ushort)(auVar30[0xf] >> 7) << 0xf;
  uVar20 = (uint)uVar8;
  if (uVar8 != 0) {
LAB_004ef798:
    uVar6 = 0;
    for (uVar7 = uVar20; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
      uVar6 = uVar6 + 1;
    }
    uVar9 = uVar6 + uVar10 & uVar12;
    lVar21 = uVar9 * -0x38;
    if (param_4 != *(long *)(lVar22 + -0x28 + lVar21)) goto LAB_004ef7d2;
    lVar21 = lVar21 + lVar22;
    iVar15 = (*(code *)PTR_bcmp_00713b08)(param_3,*(undefined8 *)(lVar21 + -0x30),param_4);
    if (iVar15 != 0) goto LAB_004ef7d2;
    lVar13 = ((long)(uVar9 * 0x38) >> 3) * 0x6db6db6db6db6db7;
    uVar12 = lVar13 - 0x10U & uVar12;
    pcVar1 = (char *)(lVar22 + uVar12);
    auVar32[0] = -(*pcVar1 == -1);
    auVar32[1] = -(pcVar1[1] == -1);
    auVar32[2] = -(pcVar1[2] == -1);
    auVar32[3] = -(pcVar1[3] == -1);
    auVar32[4] = -(pcVar1[4] == -1);
    auVar32[5] = -(pcVar1[5] == -1);
    auVar32[6] = -(pcVar1[6] == -1);
    auVar32[7] = -(pcVar1[7] == -1);
    auVar32[8] = -(pcVar1[8] == -1);
    auVar32[9] = -(pcVar1[9] == -1);
    auVar32[10] = -(pcVar1[10] == -1);
    auVar32[0xb] = -(pcVar1[0xb] == -1);
    auVar32[0xc] = -(pcVar1[0xc] == -1);
    auVar32[0xd] = -(pcVar1[0xd] == -1);
    auVar32[0xe] = -(pcVar1[0xe] == -1);
    auVar32[0xf] = -(pcVar1[0xf] == -1);
    uVar4 = (ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe | (ushort)(auVar32[0xf] >> 7) << 0xf;
    pcVar1 = (char *)(lVar22 + lVar13);
    auVar33[0] = -(*pcVar1 == -1);
    auVar33[1] = -(pcVar1[1] == -1);
    auVar33[2] = -(pcVar1[2] == -1);
    auVar33[3] = -(pcVar1[3] == -1);
    auVar33[4] = -(pcVar1[4] == -1);
    auVar33[5] = -(pcVar1[5] == -1);
    auVar33[6] = -(pcVar1[6] == -1);
    auVar33[7] = -(pcVar1[7] == -1);
    auVar33[8] = -(pcVar1[8] == -1);
    auVar33[9] = -(pcVar1[9] == -1);
    auVar33[10] = -(pcVar1[10] == -1);
    auVar33[0xb] = -(pcVar1[0xb] == -1);
    auVar33[0xc] = -(pcVar1[0xc] == -1);
    auVar33[0xd] = -(pcVar1[0xd] == -1);
    auVar33[0xe] = -(pcVar1[0xe] == -1);
    auVar33[0xf] = -(pcVar1[0xf] == -1);
    uVar8 = 0xf;
    if (uVar4 != 0) {
      for (; uVar4 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    sVar5 = 0;
    for (uVar20 = (ushort)((ushort)(SUB161(auVar33 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar33[0xf] >> 7) << 0xf) | 0x10000; (uVar20 & 1) == 0;
        uVar20 = uVar20 >> 1 | 0x80000000) {
      sVar5 = sVar5 + 1;
    }
    uVar14 = 0x80;
    if ((ushort)(sVar5 + (uVar8 ^ 0xf)) < 0x10) {
      *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + 1;
      uVar14 = 0xff;
    }
    *(undefined1 *)(lVar22 + lVar13) = uVar14;
    *(undefined1 *)(lVar22 + 0x10 + uVar12) = uVar14;
    *(long *)(param_2 + 0x30) = lVar17 + -1;
    if (*(long *)(lVar21 + -0x38) != -1) {
      lVar22 = *(long *)(lVar21 + -0x20);
      uVar16 = *(undefined8 *)(lVar21 + -0x18);
      if (*(long *)(lVar21 + -0x38) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar21 + -0x30));
      }
      if (lVar22 - 1U < 0xfffffffffffffffe) {
        (*(code *)PTR_free_00713af8)(uVar16);
      }
    }
    goto LAB_004efa1f;
  }
LAB_004ef7f9:
  auVar38[0] = -(auVar28[0] == -1);
  auVar38[1] = -(auVar28[1] == -1);
  auVar38[2] = -(auVar28[2] == -1);
  auVar38[3] = -(auVar28[3] == -1);
  auVar38[4] = -(auVar28[4] == -1);
  auVar38[5] = -(auVar28[5] == -1);
  auVar38[6] = -(auVar28[6] == -1);
  auVar38[7] = -(auVar28[7] == -1);
  auVar38[8] = -(auVar28[8] == -1);
  auVar38[9] = -(auVar28[9] == -1);
  auVar38[10] = -(auVar28[10] == -1);
  auVar38[0xb] = -(auVar28[0xb] == -1);
  auVar38[0xc] = -(auVar28[0xc] == -1);
  auVar38[0xd] = -(auVar28[0xd] == -1);
  auVar38[0xe] = -(auVar28[0xe] == -1);
  auVar38[0xf] = -(auVar28[0xf] == -1);
  if ((((((((((((((((SUB161(auVar38 >> 7,0) & 1) != 0 || (SUB161(auVar38 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar38 >> 0x17,0) & 1) != 0) || (SUB161(auVar38 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar38 >> 0x27,0) & 1) != 0) || (SUB161(auVar38 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar38 >> 0x37,0) & 1) != 0) || (SUB161(auVar38 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar38 >> 0x47,0) & 1) != 0) || (SUB161(auVar38 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar38 >> 0x57,0) & 1) != 0) || (SUB161(auVar38 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar38 >> 0x67,0) & 1) != 0) || (SUB161(auVar38 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar38 >> 0x77,0) & 1) != 0) || auVar38[0xf] < '\0') goto LAB_004efa1f;
  uVar10 = uVar10 + lVar13 + 0x10;
  lVar13 = lVar13 + 0x10;
  goto LAB_004ef763;
LAB_004ef7d2:
  uVar8 = (ushort)(uVar20 - 1) & (ushort)uVar20;
  uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar8);
  if (uVar8 == 0) goto LAB_004ef7f9;
  goto LAB_004ef798;
LAB_004efa1f:
  *(undefined1 *)(param_2 + 0x90) = 1;
LAB_004efa27:
  lVar22 = 0x30;
  uVar16 = 2;
  goto LAB_004efa31;
}

