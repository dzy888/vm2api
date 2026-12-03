// FUN_00279140

void FUN_00279140(long *param_1)

{
  char *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  char cVar14;
  ushort uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  byte bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  piVar2 = (int *)param_1[3];
  LOCK();
  iVar16 = *piVar2;
  if (iVar16 == 0) {
    *piVar2 = 1;
  }
  UNLOCK();
  if (iVar16 != 0) {
    FUN_00694de0(piVar2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if ((char)piVar2[1] == '\0') {
      bVar13 = 0;
      lVar3 = *(long *)(piVar2 + 8);
      goto joined_r0x0027955b;
    }
  }
  else {
    bVar13 = FUN_00694c00();
    if ((char)piVar2[1] == '\0') {
      bVar13 = bVar13 ^ 1;
      lVar3 = *(long *)(piVar2 + 8);
joined_r0x0027955b:
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)(piVar2 + 10);
        uVar5 = *(undefined8 *)(piVar2 + 0xc);
        lVar6 = param_1[1];
        lVar7 = param_1[2];
        uVar17 = FUN_0032ced0();
        lVar8 = *(long *)(piVar2 + 2);
        uVar18 = *(ulong *)(piVar2 + 4);
        bVar24 = (byte)(uVar17 >> 0x39);
        auVar25 = ZEXT216(CONCAT11(bVar24,bVar24));
        auVar25 = pshuflw(auVar25,auVar25,0);
        lVar23 = 0;
        while( true ) {
          uVar17 = uVar17 & uVar18;
          auVar28 = *(undefined1 (*) [16])(lVar8 + uVar17);
          auVar26[0] = -(auVar28[0] == auVar25[0]);
          auVar26[1] = -(auVar28[1] == auVar25[1]);
          auVar26[2] = -(auVar28[2] == auVar25[2]);
          auVar26[3] = -(auVar28[3] == auVar25[3]);
          auVar26[4] = -(auVar28[4] == auVar25[4]);
          auVar26[5] = -(auVar28[5] == auVar25[5]);
          auVar26[6] = -(auVar28[6] == auVar25[6]);
          auVar26[7] = -(auVar28[7] == auVar25[7]);
          auVar26[8] = -(auVar28[8] == auVar25[0]);
          auVar26[9] = -(auVar28[9] == auVar25[1]);
          auVar26[10] = -(auVar28[10] == auVar25[2]);
          auVar26[0xb] = -(auVar28[0xb] == auVar25[3]);
          auVar26[0xc] = -(auVar28[0xc] == auVar25[4]);
          auVar26[0xd] = -(auVar28[0xd] == auVar25[5]);
          auVar26[0xe] = -(auVar28[0xe] == auVar25[6]);
          auVar26[0xf] = -(auVar28[0xf] == auVar25[7]);
          uVar15 = (ushort)(SUB161(auVar26 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar26[0xf] >> 7) << 0xf;
          uVar20 = (uint)uVar15;
          if (uVar15 != 0) {
            do {
              uVar11 = 0;
              for (uVar12 = uVar20; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                uVar11 = uVar11 + 1;
              }
              lVar21 = lVar8 + (uVar11 + uVar17 & uVar18) * -0x20;
              if ((lVar7 == *(long *)(lVar21 + -0x10)) &&
                 (iVar16 = (*(code *)PTR_bcmp_00713b08)(lVar6,*(undefined8 *)(lVar21 + -0x18),lVar7)
                 , iVar16 == 0)) {
                if (1 < *(ulong *)(lVar21 + -8)) {
                  *(ulong *)(lVar21 + -8) = *(ulong *)(lVar21 + -8) - 1;
                  goto LAB_00279496;
                }
                uVar17 = FUN_0032ced0(uVar4,uVar5,lVar6,lVar7);
                bVar24 = (byte)(uVar17 >> 0x39);
                auVar25 = ZEXT216(CONCAT11(bVar24,bVar24));
                auVar25 = pshuflw(auVar25,auVar25,0);
                lVar23 = 0;
                goto LAB_00279358;
              }
              uVar15 = (ushort)(uVar20 - 1) & (ushort)uVar20;
              uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar15);
            } while (uVar15 != 0);
          }
          auVar29[0] = -(auVar28[0] == -1);
          auVar29[1] = -(auVar28[1] == -1);
          auVar29[2] = -(auVar28[2] == -1);
          auVar29[3] = -(auVar28[3] == -1);
          auVar29[4] = -(auVar28[4] == -1);
          auVar29[5] = -(auVar28[5] == -1);
          auVar29[6] = -(auVar28[6] == -1);
          auVar29[7] = -(auVar28[7] == -1);
          auVar29[8] = -(auVar28[8] == -1);
          auVar29[9] = -(auVar28[9] == -1);
          auVar29[10] = -(auVar28[10] == -1);
          auVar29[0xb] = -(auVar28[0xb] == -1);
          auVar29[0xc] = -(auVar28[0xc] == -1);
          auVar29[0xd] = -(auVar28[0xd] == -1);
          auVar29[0xe] = -(auVar28[0xe] == -1);
          auVar29[0xf] = -(auVar28[0xf] == -1);
          if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar29 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar29 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar29 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar29 >> 0x2f,0) & 1) != 0) || (SUB161(auVar29 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar29 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar29 >> 0x47,0) & 1) != 0) || (SUB161(auVar29 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar29 >> 0x57,0) & 1) != 0) || (SUB161(auVar29 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar29 >> 0x67,0) & 1) != 0) || (SUB161(auVar29 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar29 >> 0x77,0) & 1) != 0) || auVar29[0xf] < '\0') break;
          uVar17 = uVar17 + lVar23 + 0x10;
          lVar23 = lVar23 + 0x10;
        }
      }
      if (bVar13 != 0) goto LAB_002791a4;
    }
    else if (bVar13 == 0) goto LAB_002791a4;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(piVar2 + 1) = 1;
  }
LAB_002791a4:
  LOCK();
  iVar16 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  if (iVar16 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
    lVar3 = *param_1;
  }
  else {
    lVar3 = *param_1;
  }
  if (lVar3 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
LAB_00279358:
  uVar17 = uVar17 & uVar18;
  auVar28 = *(undefined1 (*) [16])(lVar8 + uVar17);
  auVar27[0] = -(auVar28[0] == auVar25[0]);
  auVar27[1] = -(auVar28[1] == auVar25[1]);
  auVar27[2] = -(auVar28[2] == auVar25[2]);
  auVar27[3] = -(auVar28[3] == auVar25[3]);
  auVar27[4] = -(auVar28[4] == auVar25[4]);
  auVar27[5] = -(auVar28[5] == auVar25[5]);
  auVar27[6] = -(auVar28[6] == auVar25[6]);
  auVar27[7] = -(auVar28[7] == auVar25[7]);
  auVar27[8] = -(auVar28[8] == auVar25[0]);
  auVar27[9] = -(auVar28[9] == auVar25[1]);
  auVar27[10] = -(auVar28[10] == auVar25[2]);
  auVar27[0xb] = -(auVar28[0xb] == auVar25[3]);
  auVar27[0xc] = -(auVar28[0xc] == auVar25[4]);
  auVar27[0xd] = -(auVar28[0xd] == auVar25[5]);
  auVar27[0xe] = -(auVar28[0xe] == auVar25[6]);
  auVar27[0xf] = -(auVar28[0xf] == auVar25[7]);
  uVar15 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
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
  uVar20 = (uint)uVar15;
  if (uVar15 != 0) {
LAB_0027938f:
    uVar11 = 0;
    for (uVar12 = uVar20; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
      uVar11 = uVar11 + 1;
    }
    uVar22 = uVar11 + uVar17 & uVar18;
    lVar21 = lVar8 + uVar22 * -0x20;
    if ((lVar7 != *(long *)(lVar21 + -0x10)) ||
       (iVar16 = (*(code *)PTR_bcmp_00713b08)(lVar6,*(undefined8 *)(lVar21 + -0x18)), iVar16 != 0))
    goto LAB_002793c2;
    uVar18 = uVar22 - 0x10 & uVar18;
    pcVar1 = (char *)(lVar8 + uVar18);
    auVar25[0] = -(*pcVar1 == -1);
    auVar25[1] = -(pcVar1[1] == -1);
    auVar25[2] = -(pcVar1[2] == -1);
    auVar25[3] = -(pcVar1[3] == -1);
    auVar25[4] = -(pcVar1[4] == -1);
    auVar25[5] = -(pcVar1[5] == -1);
    auVar25[6] = -(pcVar1[6] == -1);
    auVar25[7] = -(pcVar1[7] == -1);
    auVar25[8] = -(pcVar1[8] == -1);
    auVar25[9] = -(pcVar1[9] == -1);
    auVar25[10] = -(pcVar1[10] == -1);
    auVar25[0xb] = -(pcVar1[0xb] == -1);
    auVar25[0xc] = -(pcVar1[0xc] == -1);
    auVar25[0xd] = -(pcVar1[0xd] == -1);
    auVar25[0xe] = -(pcVar1[0xe] == -1);
    auVar25[0xf] = -(pcVar1[0xf] == -1);
    uVar9 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
    pcVar1 = (char *)(lVar8 + uVar22);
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
    uVar15 = 0xf;
    if (uVar9 != 0) {
      for (; uVar9 >> uVar15 == 0; uVar15 = uVar15 - 1) {
      }
    }
    sVar10 = 0;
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
      sVar10 = sVar10 + 1;
    }
    uVar19 = 0x80;
    if ((ushort)(sVar10 + (uVar15 ^ 0xf)) < 0x10) {
      *(long *)(piVar2 + 6) = *(long *)(piVar2 + 6) + 1;
      uVar19 = 0xff;
    }
    *(undefined1 *)(lVar8 + uVar22) = uVar19;
    *(undefined1 *)(lVar8 + 0x10 + uVar18) = uVar19;
    *(long *)(piVar2 + 8) = lVar3 + -1;
    if (*(long *)(lVar21 + -0x20) - 1U < 0xfffffffffffffffe) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar21 + -0x18));
    }
    goto LAB_00279496;
  }
LAB_002793ee:
  auVar30[0] = -(auVar28[0] == -1);
  auVar30[1] = -(auVar28[1] == -1);
  auVar30[2] = -(auVar28[2] == -1);
  auVar30[3] = -(auVar28[3] == -1);
  auVar30[4] = -(auVar28[4] == -1);
  auVar30[5] = -(auVar28[5] == -1);
  auVar30[6] = -(auVar28[6] == -1);
  auVar30[7] = -(auVar28[7] == -1);
  auVar30[8] = -(auVar28[8] == -1);
  auVar30[9] = -(auVar28[9] == -1);
  auVar30[10] = -(auVar28[10] == -1);
  auVar30[0xb] = -(auVar28[0xb] == -1);
  auVar30[0xc] = -(auVar28[0xc] == -1);
  auVar30[0xd] = -(auVar28[0xd] == -1);
  auVar30[0xe] = -(auVar28[0xe] == -1);
  auVar30[0xf] = -(auVar28[0xf] == -1);
  if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar30 >> 0x17,0) & 1) != 0) || (SUB161(auVar30 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar30 >> 0x27,0) & 1) != 0) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x37,0) & 1) != 0) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') goto LAB_00279496;
  uVar17 = uVar17 + lVar23 + 0x10;
  lVar23 = lVar23 + 0x10;
  goto LAB_00279358;
LAB_002793c2:
  uVar15 = (ushort)(uVar20 - 1) & (ushort)uVar20;
  uVar20 = CONCAT22((short)(uVar20 - 1 >> 0x10),uVar15);
  if (uVar15 == 0) goto LAB_002793ee;
  goto LAB_0027938f;
LAB_00279496:
  if (((bVar13 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar14 = FUN_00694c00(), cVar14 == '\0')) {
    *(undefined1 *)(piVar2 + 1) = 1;
  }
  goto LAB_002791a4;
}

