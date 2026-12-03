// FUN_004f9800

void FUN_004f9800(long param_1,long param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 uVar14;
  uint uVar15;
  long lVar16;
  ushort uVar17;
  ulong uVar18;
  long lVar19;
  bool bVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  bVar20 = *(int *)(param_1 + 0x10) == 0;
  if (bVar20) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar20) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar10 = 0;
    cVar11 = *(char *)(param_1 + 0x14);
  }
  else {
    bVar10 = FUN_00694c00();
    bVar10 = bVar10 ^ 1;
    cVar11 = *(char *)(param_1 + 0x14);
  }
  if (cVar11 != '\0') {
LAB_004f9844:
    if (((bVar10 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar11 = FUN_00694c00(), cVar11 == '\0')) {
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      return;
    }
    return;
  }
  uVar12 = FUN_0032d540(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2);
  lVar4 = *(long *)(param_1 + 0x18);
  uVar13 = *(ulong *)(param_1 + 0x20);
  bVar21 = (byte)(uVar12 >> 0x39);
  auVar22 = ZEXT216(CONCAT11(bVar21,bVar21));
  auVar22 = pshuflw(auVar22,auVar22,0);
  lVar16 = 0;
  while( true ) {
    uVar12 = uVar12 & uVar13;
    auVar23 = *(undefined1 (*) [16])(lVar4 + uVar12);
    auVar25[0] = -(auVar23[0] == auVar22[0]);
    auVar25[1] = -(auVar23[1] == auVar22[1]);
    auVar25[2] = -(auVar23[2] == auVar22[2]);
    auVar25[3] = -(auVar23[3] == auVar22[3]);
    auVar25[4] = -(auVar23[4] == auVar22[4]);
    auVar25[5] = -(auVar23[5] == auVar22[5]);
    auVar25[6] = -(auVar23[6] == auVar22[6]);
    auVar25[7] = -(auVar23[7] == auVar22[7]);
    auVar25[8] = -(auVar23[8] == auVar22[0]);
    auVar25[9] = -(auVar23[9] == auVar22[1]);
    auVar25[10] = -(auVar23[10] == auVar22[2]);
    auVar25[0xb] = -(auVar23[0xb] == auVar22[3]);
    auVar25[0xc] = -(auVar23[0xc] == auVar22[4]);
    auVar25[0xd] = -(auVar23[0xd] == auVar22[5]);
    auVar25[0xe] = -(auVar23[0xe] == auVar22[6]);
    auVar25[0xf] = -(auVar23[0xf] == auVar22[7]);
    uVar17 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
    uVar15 = (uint)uVar17;
    if (uVar17 != 0) break;
LAB_004f9920:
    auVar24[0] = -(auVar23[0] == -1);
    auVar24[1] = -(auVar23[1] == -1);
    auVar24[2] = -(auVar23[2] == -1);
    auVar24[3] = -(auVar23[3] == -1);
    auVar24[4] = -(auVar23[4] == -1);
    auVar24[5] = -(auVar23[5] == -1);
    auVar24[6] = -(auVar23[6] == -1);
    auVar24[7] = -(auVar23[7] == -1);
    auVar24[8] = -(auVar23[8] == -1);
    auVar24[9] = -(auVar23[9] == -1);
    auVar24[10] = -(auVar23[10] == -1);
    auVar24[0xb] = -(auVar23[0xb] == -1);
    auVar24[0xc] = -(auVar23[0xc] == -1);
    auVar24[0xd] = -(auVar23[0xd] == -1);
    auVar24[0xe] = -(auVar23[0xe] == -1);
    auVar24[0xf] = -(auVar23[0xf] == -1);
    if ((((((((((((((((SUB161(auVar24 >> 7,0) & 1) != 0 || (SUB161(auVar24 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar24 >> 0x17,0) & 1) != 0) || (SUB161(auVar24 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar24 >> 0x27,0) & 1) != 0) || (SUB161(auVar24 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar24 >> 0x37,0) & 1) != 0) || (SUB161(auVar24 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar24 >> 0x47,0) & 1) != 0) || (SUB161(auVar24 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar24 >> 0x57,0) & 1) != 0) || (SUB161(auVar24 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar24 >> 0x67,0) & 1) != 0) || (SUB161(auVar24 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') goto LAB_004f9844;
    uVar12 = uVar12 + lVar16 + 0x10;
    lVar16 = lVar16 + 0x10;
  }
  while( true ) {
    uVar8 = 0;
    for (uVar9 = uVar15; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
      uVar8 = uVar8 + 1;
    }
    uVar18 = uVar8 + uVar12 & uVar13;
    lVar19 = lVar4 + uVar18 * -0x10;
    if (param_2 == *(long *)(lVar19 + -0x10)) break;
    uVar17 = (ushort)(uVar15 - 1) & (ushort)uVar15;
    uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar17);
    if (uVar17 == 0) goto LAB_004f9920;
  }
  uVar13 = uVar18 - 0x10 & uVar13;
  pcVar2 = (char *)(lVar4 + uVar13);
  auVar22[0] = -(*pcVar2 == -1);
  auVar22[1] = -(pcVar2[1] == -1);
  auVar22[2] = -(pcVar2[2] == -1);
  auVar22[3] = -(pcVar2[3] == -1);
  auVar22[4] = -(pcVar2[4] == -1);
  auVar22[5] = -(pcVar2[5] == -1);
  auVar22[6] = -(pcVar2[6] == -1);
  auVar22[7] = -(pcVar2[7] == -1);
  auVar22[8] = -(pcVar2[8] == -1);
  auVar22[9] = -(pcVar2[9] == -1);
  auVar22[10] = -(pcVar2[10] == -1);
  auVar22[0xb] = -(pcVar2[0xb] == -1);
  auVar22[0xc] = -(pcVar2[0xc] == -1);
  auVar22[0xd] = -(pcVar2[0xd] == -1);
  auVar22[0xe] = -(pcVar2[0xe] == -1);
  auVar22[0xf] = -(pcVar2[0xf] == -1);
  uVar6 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe | (ushort)(auVar22[0xf] >> 7) << 0xf;
  pcVar2 = (char *)(lVar4 + uVar18);
  auVar23[0] = -(*pcVar2 == -1);
  auVar23[1] = -(pcVar2[1] == -1);
  auVar23[2] = -(pcVar2[2] == -1);
  auVar23[3] = -(pcVar2[3] == -1);
  auVar23[4] = -(pcVar2[4] == -1);
  auVar23[5] = -(pcVar2[5] == -1);
  auVar23[6] = -(pcVar2[6] == -1);
  auVar23[7] = -(pcVar2[7] == -1);
  auVar23[8] = -(pcVar2[8] == -1);
  auVar23[9] = -(pcVar2[9] == -1);
  auVar23[10] = -(pcVar2[10] == -1);
  auVar23[0xb] = -(pcVar2[0xb] == -1);
  auVar23[0xc] = -(pcVar2[0xc] == -1);
  auVar23[0xd] = -(pcVar2[0xd] == -1);
  auVar23[0xe] = -(pcVar2[0xe] == -1);
  auVar23[0xf] = -(pcVar2[0xf] == -1);
  uVar17 = 0xf;
  if (uVar6 != 0) {
    for (; uVar6 >> uVar17 == 0; uVar17 = uVar17 - 1) {
    }
  }
  sVar7 = 0;
  for (uVar15 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                        (ushort)(auVar23[0xf] >> 7) << 0xf) | 0x10000; (uVar15 & 1) == 0;
      uVar15 = uVar15 >> 1 | 0x80000000) {
    sVar7 = sVar7 + 1;
  }
  uVar14 = 0x80;
  if ((ushort)(sVar7 + (uVar17 ^ 0xf)) < 0x10) {
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    uVar14 = 0xff;
  }
  *(undefined1 *)(lVar4 + uVar18) = uVar14;
  *(undefined1 *)(lVar4 + 0x10 + uVar13) = uVar14;
  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -1;
  plVar5 = *(long **)(lVar19 + -8);
  if (plVar5 == (long *)0x0) goto LAB_004f9844;
  uVar13 = plVar5[6];
  do {
    uVar12 = uVar13;
    if ((uVar12 & 4) != 0) break;
    LOCK();
    uVar18 = plVar5[6];
    if (uVar12 == uVar18) {
      plVar5[6] = uVar12 | 2;
      uVar13 = uVar12;
    }
    else {
      uVar13 = uVar18;
    }
    UNLOCK();
  } while (uVar12 != uVar18);
  if (((uint)uVar12 & 5) == 1) {
                    /* try { // try from 004f99da to 004f99dc has its CatchHandler @ 004f9a32 */
    (**(code **)(plVar5[4] + 0x10))(plVar5[5]);
  }
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
                    /* try { // try from 004f99e7 to 004f99ee has its CatchHandler @ 004f9a2d */
    FUN_00554190(plVar5);
  }
  goto LAB_004f9844;
}

