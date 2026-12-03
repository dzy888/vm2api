// FUN_004f9f70

undefined8 FUN_004f9f70(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  byte bVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  bool bVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  piVar1 = (int *)(param_1 + 0x10);
  LOCK();
  bVar17 = *(int *)(param_1 + 0x10) == 0;
  if (bVar17) {
    *(int *)(param_1 + 0x10) = 1;
  }
  UNLOCK();
  if (!bVar17) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_1 + 0x14) == '\0') {
      bVar8 = 0;
      bVar18 = 0;
      if (*(long *)(param_1 + 0x30) != 0) goto LAB_004f9fe7;
LAB_004fa199:
      uVar12 = 0;
      bVar8 = bVar18;
      goto joined_r0x004fa135;
    }
LAB_004f9fc3:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
      *(undefined1 *)(param_1 + 0x14) = 1;
    }
  }
  else {
    bVar8 = FUN_00694c00();
    if (*(char *)(param_1 + 0x14) == '\0') {
      bVar8 = bVar8 ^ 1;
      bVar18 = bVar8;
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_004fa199;
LAB_004f9fe7:
      uVar13 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40),param_2,
                            param_3);
      puVar7 = PTR_bcmp_00713b08;
      lVar3 = *(long *)(param_1 + 0x18);
      uVar4 = *(ulong *)(param_1 + 0x20);
      bVar18 = (byte)(uVar13 >> 0x39);
      auVar19 = ZEXT216(CONCAT11(bVar18,bVar18));
      auVar19 = pshuflw(auVar19,auVar19,0);
      lVar16 = 0;
      while( true ) {
        uVar13 = uVar13 & uVar4;
        auVar2 = *(undefined1 (*) [16])(lVar3 + uVar13);
        auVar20[0] = -(auVar2[0] == auVar19[0]);
        auVar20[1] = -(auVar2[1] == auVar19[1]);
        auVar20[2] = -(auVar2[2] == auVar19[2]);
        auVar20[3] = -(auVar2[3] == auVar19[3]);
        auVar20[4] = -(auVar2[4] == auVar19[4]);
        auVar20[5] = -(auVar2[5] == auVar19[5]);
        auVar20[6] = -(auVar2[6] == auVar19[6]);
        auVar20[7] = -(auVar2[7] == auVar19[7]);
        auVar20[8] = -(auVar2[8] == auVar19[0]);
        auVar20[9] = -(auVar2[9] == auVar19[1]);
        auVar20[10] = -(auVar2[10] == auVar19[2]);
        auVar20[0xb] = -(auVar2[0xb] == auVar19[3]);
        auVar20[0xc] = -(auVar2[0xc] == auVar19[4]);
        auVar20[0xd] = -(auVar2[0xd] == auVar19[5]);
        auVar20[0xe] = -(auVar2[0xe] == auVar19[6]);
        auVar20[0xf] = -(auVar2[0xf] == auVar19[7]);
        uVar10 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe | (ushort)(auVar20[0xf] >> 7) << 0xf
        ;
        uVar14 = (uint)uVar10;
        if (uVar10 != 0) {
          do {
            uVar5 = 0;
            for (uVar6 = uVar14; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar5 = uVar5 + 1;
            }
            lVar15 = (uVar5 + uVar13 & uVar4) * -0x58;
            if (param_3 == *(long *)(lVar3 + -0x48 + lVar15)) {
              lVar15 = lVar15 + lVar3;
              iVar11 = (*(code *)puVar7)(param_2,*(undefined8 *)(lVar15 + -0x50),param_3);
              if (iVar11 == 0) {
                uVar12 = *(undefined8 *)(lVar15 + -0x10);
                goto joined_r0x004fa135;
              }
            }
            uVar10 = (ushort)(uVar14 - 1) & (ushort)uVar14;
            uVar14 = CONCAT22((short)(uVar14 - 1 >> 0x10),uVar10);
          } while (uVar10 != 0);
        }
        uVar12 = 0;
        auVar21[0] = -(auVar2[0] == -1);
        auVar21[1] = -(auVar2[1] == -1);
        auVar21[2] = -(auVar2[2] == -1);
        auVar21[3] = -(auVar2[3] == -1);
        auVar21[4] = -(auVar2[4] == -1);
        auVar21[5] = -(auVar2[5] == -1);
        auVar21[6] = -(auVar2[6] == -1);
        auVar21[7] = -(auVar2[7] == -1);
        auVar21[8] = -(auVar2[8] == -1);
        auVar21[9] = -(auVar2[9] == -1);
        auVar21[10] = -(auVar2[10] == -1);
        auVar21[0xb] = -(auVar2[0xb] == -1);
        auVar21[0xc] = -(auVar2[0xc] == -1);
        auVar21[0xd] = -(auVar2[0xd] == -1);
        auVar21[0xe] = -(auVar2[0xe] == -1);
        auVar21[0xf] = -(auVar2[0xf] == -1);
        if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar21 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar21 >> 0x1f,0) & 1) != 0) || (SUB161(auVar21 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar21 >> 0x37,0) & 1) != 0) || (SUB161(auVar21 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar21 >> 0x47,0) & 1) != 0) || (SUB161(auVar21 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar21 >> 0x57,0) & 1) != 0) || (SUB161(auVar21 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar21 >> 0x67,0) & 1) != 0) || (SUB161(auVar21 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar21 >> 0x77,0) & 1) != 0) || auVar21[0xf] < '\0') break;
        uVar13 = uVar13 + lVar16 + 0x10;
        lVar16 = lVar16 + 0x10;
      }
joined_r0x004fa135:
      if (((bVar8 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar9 = FUN_00694c00(), cVar9 == '\0')) {
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
      goto LAB_004fa1ab;
    }
    if (bVar8 != 0) goto LAB_004f9fc3;
  }
  uVar12 = 0;
LAB_004fa1ab:
  LOCK();
  iVar11 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar11 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return uVar12;
}

