// FUN_00551ab0

void FUN_00551ab0(long param_1,undefined8 param_2,long param_3)

{
  char *pcVar1;
  long lVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  bool bVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  byte local_84;
  
  LOCK();
  bVar19 = *(int *)(param_1 + 0x328) == 0;
  if (bVar19) {
    *(int *)(param_1 + 0x328) = 1;
  }
  UNLOCK();
  if (!bVar19) {
    FUN_00694de0(param_1 + 0x328);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    local_84 = 0;
  }
  else {
    local_84 = FUN_00694c00();
    local_84 = local_84 ^ 1;
  }
  uVar11 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x350),*(undefined8 *)(param_1 + 0x358),param_2,
                        param_3);
  puVar7 = PTR_bcmp_00713b08;
  lVar2 = *(long *)(param_1 + 0x330);
  uVar12 = *(ulong *)(param_1 + 0x338);
  bVar20 = (byte)(uVar11 >> 0x39);
  auVar21 = ZEXT216(CONCAT11(bVar20,bVar20));
  auVar21 = pshuflw(auVar21,auVar21,0);
  lVar16 = 0;
  while( true ) {
    uVar11 = uVar11 & uVar12;
    auVar23 = *(undefined1 (*) [16])(lVar2 + uVar11);
    auVar22[0] = -(auVar23[0] == auVar21[0]);
    auVar22[1] = -(auVar23[1] == auVar21[1]);
    auVar22[2] = -(auVar23[2] == auVar21[2]);
    auVar22[3] = -(auVar23[3] == auVar21[3]);
    auVar22[4] = -(auVar23[4] == auVar21[4]);
    auVar22[5] = -(auVar23[5] == auVar21[5]);
    auVar22[6] = -(auVar23[6] == auVar21[6]);
    auVar22[7] = -(auVar23[7] == auVar21[7]);
    auVar22[8] = -(auVar23[8] == auVar21[0]);
    auVar22[9] = -(auVar23[9] == auVar21[1]);
    auVar22[10] = -(auVar23[10] == auVar21[2]);
    auVar22[0xb] = -(auVar23[0xb] == auVar21[3]);
    auVar22[0xc] = -(auVar23[0xc] == auVar21[4]);
    auVar22[0xd] = -(auVar23[0xd] == auVar21[5]);
    auVar22[0xe] = -(auVar23[0xe] == auVar21[6]);
    auVar22[0xf] = -(auVar23[0xf] == auVar21[7]);
    uVar9 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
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
    uVar15 = (uint)uVar9;
    if (uVar9 != 0) {
      do {
        uVar5 = 0;
        for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
          uVar5 = uVar5 + 1;
        }
        uVar17 = uVar5 + uVar11 & uVar12;
        lVar14 = uVar17 * -0x30;
        if (param_3 == *(long *)(lVar2 + -0x20 + lVar14)) {
          lVar14 = lVar14 + lVar2;
          iVar10 = (*(code *)puVar7)(param_2,*(undefined8 *)(lVar14 + -0x28),param_3);
          if (iVar10 == 0) {
            lVar16 = ((long)(uVar17 * 0x30) >> 4) * -0x5555555555555555;
            uVar12 = lVar16 - 0x10U & uVar12;
            pcVar1 = (char *)(lVar2 + uVar12);
            auVar21[0] = -(*pcVar1 == -1);
            auVar21[1] = -(pcVar1[1] == -1);
            auVar21[2] = -(pcVar1[2] == -1);
            auVar21[3] = -(pcVar1[3] == -1);
            auVar21[4] = -(pcVar1[4] == -1);
            auVar21[5] = -(pcVar1[5] == -1);
            auVar21[6] = -(pcVar1[6] == -1);
            auVar21[7] = -(pcVar1[7] == -1);
            auVar21[8] = -(pcVar1[8] == -1);
            auVar21[9] = -(pcVar1[9] == -1);
            auVar21[10] = -(pcVar1[10] == -1);
            auVar21[0xb] = -(pcVar1[0xb] == -1);
            auVar21[0xc] = -(pcVar1[0xc] == -1);
            auVar21[0xd] = -(pcVar1[0xd] == -1);
            auVar21[0xe] = -(pcVar1[0xe] == -1);
            auVar21[0xf] = -(pcVar1[0xf] == -1);
            uVar3 = (ushort)(SUB161(auVar21 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                    (ushort)(auVar21[0xf] >> 7) << 0xf;
            pcVar1 = (char *)(lVar2 + lVar16);
            auVar23[0] = -(*pcVar1 == -1);
            auVar23[1] = -(pcVar1[1] == -1);
            auVar23[2] = -(pcVar1[2] == -1);
            auVar23[3] = -(pcVar1[3] == -1);
            auVar23[4] = -(pcVar1[4] == -1);
            auVar23[5] = -(pcVar1[5] == -1);
            auVar23[6] = -(pcVar1[6] == -1);
            auVar23[7] = -(pcVar1[7] == -1);
            auVar23[8] = -(pcVar1[8] == -1);
            auVar23[9] = -(pcVar1[9] == -1);
            auVar23[10] = -(pcVar1[10] == -1);
            auVar23[0xb] = -(pcVar1[0xb] == -1);
            auVar23[0xc] = -(pcVar1[0xc] == -1);
            auVar23[0xd] = -(pcVar1[0xd] == -1);
            auVar23[0xe] = -(pcVar1[0xe] == -1);
            auVar23[0xf] = -(pcVar1[0xf] == -1);
            uVar9 = 0xf;
            if (uVar3 != 0) {
              for (; uVar3 >> uVar9 == 0; uVar9 = uVar9 - 1) {
              }
            }
            sVar4 = 0;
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
              sVar4 = sVar4 + 1;
            }
            uVar13 = 0x80;
            if ((ushort)(sVar4 + (uVar9 ^ 0xf)) < 0x10) {
              *(long *)(param_1 + 0x340) = *(long *)(param_1 + 0x340) + 1;
              uVar13 = 0xff;
            }
            *(undefined1 *)(lVar2 + lVar16) = uVar13;
            *(undefined1 *)(lVar2 + 0x10 + uVar12) = uVar13;
            *(long *)(param_1 + 0x348) = *(long *)(param_1 + 0x348) + -1;
            if (*(long *)(lVar14 + -0x30) - 1U < 0xfffffffffffffffe) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(lVar14 + -0x28));
            }
            goto LAB_00551cd7;
          }
        }
        uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
        uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
      } while (uVar9 != 0);
    }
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
        (SUB161(auVar24 >> 0x77,0) & 1) != 0) || auVar24[0xf] < '\0') break;
    uVar11 = uVar11 + lVar16 + 0x10;
    lVar16 = lVar16 + 0x10;
  }
LAB_00551cd7:
  piVar18 = (int *)(param_1 + 0x328);
  if (((local_84 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 0x32c) = 1;
  }
  LOCK();
  iVar10 = *piVar18;
  *piVar18 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar18,0x81,1);
    return;
  }
  return;
}

