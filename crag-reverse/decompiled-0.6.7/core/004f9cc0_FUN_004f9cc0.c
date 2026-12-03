// FUN_004f9cc0

void FUN_004f9cc0(long param_1,undefined8 param_2,long param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  byte bVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  
  LOCK();
  bVar15 = *(int *)(param_1 + 0x358) == 0;
  if (bVar15) {
    *(int *)(param_1 + 0x358) = 1;
  }
  UNLOCK();
  if (!bVar15) {
    FUN_00694de0(param_1 + 0x358);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
    cVar8 = *(char *)(param_1 + 0x35c);
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)(param_1 + 0x35c);
  }
  if ((cVar8 == '\0') && (*(long *)(param_1 + 0x378) != 0)) {
    uVar11 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x380),*(undefined8 *)(param_1 + 0x388),param_2,
                          param_3);
    puVar6 = PTR_bcmp_00713b08;
    lVar2 = *(long *)(param_1 + 0x360);
    uVar3 = *(ulong *)(param_1 + 0x368);
    bVar16 = (byte)(uVar11 >> 0x39);
    auVar17 = ZEXT216(CONCAT11(bVar16,bVar16));
    auVar17 = pshuflw(auVar17,auVar17,0);
    lVar14 = 0;
    while( true ) {
      uVar11 = uVar11 & uVar3;
      auVar1 = *(undefined1 (*) [16])(lVar2 + uVar11);
      auVar18[0] = -(auVar1[0] == auVar17[0]);
      auVar18[1] = -(auVar1[1] == auVar17[1]);
      auVar18[2] = -(auVar1[2] == auVar17[2]);
      auVar18[3] = -(auVar1[3] == auVar17[3]);
      auVar18[4] = -(auVar1[4] == auVar17[4]);
      auVar18[5] = -(auVar1[5] == auVar17[5]);
      auVar18[6] = -(auVar1[6] == auVar17[6]);
      auVar18[7] = -(auVar1[7] == auVar17[7]);
      auVar18[8] = -(auVar1[8] == auVar17[0]);
      auVar18[9] = -(auVar1[9] == auVar17[1]);
      auVar18[10] = -(auVar1[10] == auVar17[2]);
      auVar18[0xb] = -(auVar1[0xb] == auVar17[3]);
      auVar18[0xc] = -(auVar1[0xc] == auVar17[4]);
      auVar18[0xd] = -(auVar1[0xd] == auVar17[5]);
      auVar18[0xe] = -(auVar1[0xe] == auVar17[6]);
      auVar18[0xf] = -(auVar1[0xf] == auVar17[7]);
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
      uVar12 = (uint)uVar9;
      if (uVar9 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar12; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          lVar13 = (uVar4 + uVar11 & uVar3) * -0xc0;
          if (param_3 == *(long *)(lVar2 + -0xb0 + lVar13)) {
            lVar13 = lVar13 + lVar2;
            iVar10 = (*(code *)puVar6)(param_2,*(undefined8 *)(lVar13 + -0xb8),param_3);
            if (iVar10 == 0) {
                    /* try { // try from 004f9ec5 to 004f9ece has its CatchHandler @ 004f9f57 */
              auVar20 = FUN_006bd480(1);
              *(undefined1 (*) [12])(lVar13 + -0x48) = auVar20;
              if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
                 (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
                *(undefined1 *)(param_1 + 0x35c) = 1;
              }
              LOCK();
              iVar10 = *(int *)(param_1 + 0x358);
              *(int *)(param_1 + 0x358) = 0;
              UNLOCK();
              goto joined_r0x004f9efc;
            }
          }
          uVar9 = (ushort)(uVar12 - 1) & (ushort)uVar12;
          uVar12 = CONCAT22((short)(uVar12 - 1 >> 0x10),uVar9);
        } while (uVar9 != 0);
      }
      auVar19[0] = -(auVar1[0] == -1);
      auVar19[1] = -(auVar1[1] == -1);
      auVar19[2] = -(auVar1[2] == -1);
      auVar19[3] = -(auVar1[3] == -1);
      auVar19[4] = -(auVar1[4] == -1);
      auVar19[5] = -(auVar1[5] == -1);
      auVar19[6] = -(auVar1[6] == -1);
      auVar19[7] = -(auVar1[7] == -1);
      auVar19[8] = -(auVar1[8] == -1);
      auVar19[9] = -(auVar1[9] == -1);
      auVar19[10] = -(auVar1[10] == -1);
      auVar19[0xb] = -(auVar1[0xb] == -1);
      auVar19[0xc] = -(auVar1[0xc] == -1);
      auVar19[0xd] = -(auVar1[0xd] == -1);
      auVar19[0xe] = -(auVar1[0xe] == -1);
      auVar19[0xf] = -(auVar1[0xf] == -1);
      if ((((((((((((((((SUB161(auVar19 >> 7,0) & 1) != 0 || (SUB161(auVar19 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar19 >> 0x17,0) & 1) != 0) || (SUB161(auVar19 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar19 >> 0x27,0) & 1) != 0) || (SUB161(auVar19 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar19 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar19 >> 0x3f,0) & 1) != 0) || (SUB161(auVar19 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar19 >> 0x4f,0) & 1) != 0) || (SUB161(auVar19 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar19 >> 0x5f,0) & 1) != 0) || (SUB161(auVar19 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar19 >> 0x6f,0) & 1) != 0) || (SUB161(auVar19 >> 0x77,0) & 1) != 0) ||
          auVar19[0xf] < '\0') break;
      uVar11 = uVar11 + lVar14 + 0x10;
      lVar14 = lVar14 + 0x10;
    }
  }
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 0x35c) = 1;
  }
  LOCK();
  iVar10 = *(int *)(param_1 + 0x358);
  *(int *)(param_1 + 0x358) = 0;
  UNLOCK();
joined_r0x004f9efc:
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1 + 0x358,0x81,1);
    return;
  }
  return;
}

