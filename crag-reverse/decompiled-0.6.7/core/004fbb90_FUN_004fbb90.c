// FUN_004fbb90

void FUN_004fbb90(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  int *piVar20;
  long lVar21;
  bool bVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  LOCK();
  bVar22 = *(int *)(param_1 + 0x10) == 0;
  if (bVar22) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar22) {
    FUN_00694de0(param_1 + 0x10);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar10 = *(char *)(param_1 + 0x14);
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar10 = *(char *)(param_1 + 0x14);
  }
  if (cVar10 == '\0') {
    uVar13 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                          param_3);
    puVar8 = PTR_bcmp_00713b08;
    lVar15 = *(long *)(param_1 + 0x18);
    uVar14 = *(ulong *)(param_1 + 0x20);
    bVar23 = (byte)(uVar13 >> 0x39);
    auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
    auVar24 = pshuflw(auVar24,auVar24,0);
    lVar18 = 0;
    while( true ) {
      uVar13 = uVar13 & uVar14;
      auVar26 = *(undefined1 (*) [16])(lVar15 + uVar13);
      auVar25[0] = -(auVar26[0] == auVar24[0]);
      auVar25[1] = -(auVar26[1] == auVar24[1]);
      auVar25[2] = -(auVar26[2] == auVar24[2]);
      auVar25[3] = -(auVar26[3] == auVar24[3]);
      auVar25[4] = -(auVar26[4] == auVar24[4]);
      auVar25[5] = -(auVar26[5] == auVar24[5]);
      auVar25[6] = -(auVar26[6] == auVar24[6]);
      auVar25[7] = -(auVar26[7] == auVar24[7]);
      auVar25[8] = -(auVar26[8] == auVar24[0]);
      auVar25[9] = -(auVar26[9] == auVar24[1]);
      auVar25[10] = -(auVar26[10] == auVar24[2]);
      auVar25[0xb] = -(auVar26[0xb] == auVar24[3]);
      auVar25[0xc] = -(auVar26[0xc] == auVar24[4]);
      auVar25[0xd] = -(auVar26[0xd] == auVar24[5]);
      auVar25[0xe] = -(auVar26[0xe] == auVar24[6]);
      auVar25[0xf] = -(auVar26[0xf] == auVar24[7]);
      uVar11 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
      uVar17 = (uint)uVar11;
      if (uVar11 != 0) {
        do {
          uVar6 = 0;
          for (uVar7 = uVar17; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar6 = uVar6 + 1;
          }
          uVar19 = uVar6 + uVar13 & uVar14;
          lVar21 = lVar15 + uVar19 * -0x20;
          if ((param_3 == *(long *)(lVar21 + -0x10)) &&
             (iVar12 = (*(code *)puVar8)(param_2,*(undefined8 *)(lVar21 + -0x18),param_3),
             iVar12 == 0)) {
            uVar14 = uVar19 - 0x10 & uVar14;
            pcVar2 = (char *)(lVar15 + uVar14);
            auVar24[0] = -(*pcVar2 == -1);
            auVar24[1] = -(pcVar2[1] == -1);
            auVar24[2] = -(pcVar2[2] == -1);
            auVar24[3] = -(pcVar2[3] == -1);
            auVar24[4] = -(pcVar2[4] == -1);
            auVar24[5] = -(pcVar2[5] == -1);
            auVar24[6] = -(pcVar2[6] == -1);
            auVar24[7] = -(pcVar2[7] == -1);
            auVar24[8] = -(pcVar2[8] == -1);
            auVar24[9] = -(pcVar2[9] == -1);
            auVar24[10] = -(pcVar2[10] == -1);
            auVar24[0xb] = -(pcVar2[0xb] == -1);
            auVar24[0xc] = -(pcVar2[0xc] == -1);
            auVar24[0xd] = -(pcVar2[0xd] == -1);
            auVar24[0xe] = -(pcVar2[0xe] == -1);
            auVar24[0xf] = -(pcVar2[0xf] == -1);
            uVar4 = (ushort)(SUB161(auVar24 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
                    (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar24[0xf] >> 7) << 0xf;
            pcVar2 = (char *)(lVar15 + uVar19);
            auVar26[0] = -(*pcVar2 == -1);
            auVar26[1] = -(pcVar2[1] == -1);
            auVar26[2] = -(pcVar2[2] == -1);
            auVar26[3] = -(pcVar2[3] == -1);
            auVar26[4] = -(pcVar2[4] == -1);
            auVar26[5] = -(pcVar2[5] == -1);
            auVar26[6] = -(pcVar2[6] == -1);
            auVar26[7] = -(pcVar2[7] == -1);
            auVar26[8] = -(pcVar2[8] == -1);
            auVar26[9] = -(pcVar2[9] == -1);
            auVar26[10] = -(pcVar2[10] == -1);
            auVar26[0xb] = -(pcVar2[0xb] == -1);
            auVar26[0xc] = -(pcVar2[0xc] == -1);
            auVar26[0xd] = -(pcVar2[0xd] == -1);
            auVar26[0xe] = -(pcVar2[0xe] == -1);
            auVar26[0xf] = -(pcVar2[0xf] == -1);
            uVar11 = 0xf;
            if (uVar4 != 0) {
              for (; uVar4 >> uVar11 == 0; uVar11 = uVar11 - 1) {
              }
            }
            sVar5 = 0;
            for (uVar17 = (ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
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
                                  (ushort)(auVar26[0xf] >> 7) << 0xf) | 0x10000; (uVar17 & 1) == 0;
                uVar17 = uVar17 >> 1 | 0x80000000) {
              sVar5 = sVar5 + 1;
            }
            uVar16 = 0x80;
            if ((ushort)(sVar5 + (uVar11 ^ 0xf)) < 0x10) {
              *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
              uVar16 = 0xff;
            }
            *(undefined1 *)(lVar15 + uVar19) = uVar16;
            *(undefined1 *)(lVar15 + 0x10 + uVar14) = uVar16;
            *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
            if (*(long *)(lVar21 + -0x20) != -1) {
              plVar3 = *(long **)(lVar21 + -8);
              if (*(long *)(lVar21 + -0x20) != 0) {
                (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar21 + -0x18));
              }
              if (plVar3 != (long *)0x0) {
                LOCK();
                plVar1 = plVar3 + 0x39;
                *plVar1 = *plVar1 + -1;
                UNLOCK();
                if (*plVar1 == 0) {
                  LOCK();
                  plVar1 = plVar3 + 0x11;
                  lVar15 = *plVar1;
                  *plVar1 = *plVar1 + 1;
                  UNLOCK();
                    /* try { // try from 004fbde8 to 004fbe50 has its CatchHandler @ 004fbed3 */
                  lVar15 = FUN_004978e0(plVar3 + 0x10,lVar15);
                  LOCK();
                  *(ulong *)(lVar15 + 0x410) = *(ulong *)(lVar15 + 0x410) | 0x200000000;
                  UNLOCK();
                  uVar14 = plVar3[0x22];
                  do {
                    LOCK();
                    uVar13 = plVar3[0x22];
                    bVar22 = uVar14 == uVar13;
                    if (bVar22) {
                      plVar3[0x22] = uVar14 | 2;
                    }
                    else {
                      uVar14 = uVar13;
                    }
                    UNLOCK();
                  } while (!bVar22);
                  if (uVar14 == 0) {
                    lVar15 = plVar3[0x20];
                    plVar3[0x20] = 0;
                    LOCK();
                    plVar3[0x22] = 0;
                    UNLOCK();
                    if (lVar15 != 0) {
                      (**(code **)(lVar15 + 8))(plVar3[0x21]);
                    }
                  }
                }
                LOCK();
                *plVar3 = *plVar3 + -1;
                UNLOCK();
                if (*plVar3 == 0) {
                    /* try { // try from 004fbe57 to 004fbe5e has its CatchHandler @ 004fbece */
                  FUN_00554670(plVar3);
                }
              }
            }
            goto joined_r0x004fbe64;
          }
          uVar11 = (ushort)(uVar17 - 1) & (ushort)uVar17;
          uVar17 = CONCAT22((short)(uVar17 - 1 >> 0x10),uVar11);
        } while (uVar11 != 0);
      }
      auVar27[0] = -(auVar26[0] == -1);
      auVar27[1] = -(auVar26[1] == -1);
      auVar27[2] = -(auVar26[2] == -1);
      auVar27[3] = -(auVar26[3] == -1);
      auVar27[4] = -(auVar26[4] == -1);
      auVar27[5] = -(auVar26[5] == -1);
      auVar27[6] = -(auVar26[6] == -1);
      auVar27[7] = -(auVar26[7] == -1);
      auVar27[8] = -(auVar26[8] == -1);
      auVar27[9] = -(auVar26[9] == -1);
      auVar27[10] = -(auVar26[10] == -1);
      auVar27[0xb] = -(auVar26[0xb] == -1);
      auVar27[0xc] = -(auVar26[0xc] == -1);
      auVar27[0xd] = -(auVar26[0xd] == -1);
      auVar27[0xe] = -(auVar26[0xe] == -1);
      auVar27[0xf] = -(auVar26[0xf] == -1);
      if ((((((((((((((((SUB161(auVar27 >> 7,0) & 1) != 0 || (SUB161(auVar27 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar27 >> 0x17,0) & 1) != 0) || (SUB161(auVar27 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar27 >> 0x27,0) & 1) != 0) || (SUB161(auVar27 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar27 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar27 >> 0x3f,0) & 1) != 0) || (SUB161(auVar27 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar27 >> 0x4f,0) & 1) != 0) || (SUB161(auVar27 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar27 >> 0x5f,0) & 1) != 0) || (SUB161(auVar27 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar27 >> 0x6f,0) & 1) != 0) || (SUB161(auVar27 >> 0x77,0) & 1) != 0) ||
          auVar27[0xf] < '\0') break;
      uVar13 = uVar13 + lVar18 + 0x10;
      lVar18 = lVar18 + 0x10;
    }
  }
joined_r0x004fbe64:
  if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  piVar20 = (int *)(param_1 + 0x10);
  LOCK();
  iVar12 = *piVar20;
  *piVar20 = 0;
  UNLOCK();
  if (iVar12 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar20,0x81,1);
    return;
  }
  return;
}

