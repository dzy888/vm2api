// FUN_004f8a40

undefined8 FUN_004f8a40(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  bool bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  byte local_7c;
  undefined1 *local_60;
  
  piVar1 = (int *)(param_1 + 0x358);
  LOCK();
  bVar16 = *(int *)(param_1 + 0x358) == 0;
  if (bVar16) {
    *(int *)(param_1 + 0x358) = 1;
  }
  UNLOCK();
  if (!bVar16) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(param_1 + 0x35c) == '\0') {
      local_7c = 0;
      lVar3 = *(long *)(param_1 + 0x378);
      goto joined_r0x004f8c4d;
    }
LAB_004f8a9f:
    if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)(param_1 + 0x35c) = 1;
    }
  }
  else {
    local_7c = FUN_00694c00();
    if (*(char *)(param_1 + 0x35c) == '\0') {
      local_7c = local_7c ^ 1;
      lVar3 = *(long *)(param_1 + 0x378);
joined_r0x004f8c4d:
      if (lVar3 != 0) {
        uVar11 = FUN_0032d3b0(*(undefined8 *)(param_1 + 0x380),*(undefined8 *)(param_1 + 0x388),
                              param_2,param_3);
        puVar7 = PTR_bcmp_00713b08;
        lVar3 = *(long *)(param_1 + 0x360);
        uVar4 = *(ulong *)(param_1 + 0x368);
        bVar17 = (byte)(uVar11 >> 0x39);
        auVar18 = ZEXT216(CONCAT11(bVar17,bVar17));
        auVar18 = pshuflw(auVar18,auVar18,0);
        lVar14 = 0;
        while( true ) {
          uVar11 = uVar11 & uVar4;
          auVar2 = *(undefined1 (*) [16])(lVar3 + uVar11);
          auVar19[0] = -(auVar2[0] == auVar18[0]);
          auVar19[1] = -(auVar2[1] == auVar18[1]);
          auVar19[2] = -(auVar2[2] == auVar18[2]);
          auVar19[3] = -(auVar2[3] == auVar18[3]);
          auVar19[4] = -(auVar2[4] == auVar18[4]);
          auVar19[5] = -(auVar2[5] == auVar18[5]);
          auVar19[6] = -(auVar2[6] == auVar18[6]);
          auVar19[7] = -(auVar2[7] == auVar18[7]);
          auVar19[8] = -(auVar2[8] == auVar18[0]);
          auVar19[9] = -(auVar2[9] == auVar18[1]);
          auVar19[10] = -(auVar2[10] == auVar18[2]);
          auVar19[0xb] = -(auVar2[0xb] == auVar18[3]);
          auVar19[0xc] = -(auVar2[0xc] == auVar18[4]);
          auVar19[0xd] = -(auVar2[0xd] == auVar18[5]);
          auVar19[0xe] = -(auVar2[0xe] == auVar18[6]);
          auVar19[0xf] = -(auVar2[0xf] == auVar18[7]);
          uVar9 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(auVar19[0xf] >> 7) << 0xf;
          uVar15 = (uint)uVar9;
          if (uVar9 != 0) {
            do {
              uVar5 = 0;
              for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
                uVar5 = uVar5 + 1;
              }
              lVar12 = (uVar5 + uVar11 & uVar4) * -0xc0;
              if (param_3 == *(long *)(lVar3 + -0xb0 + lVar12)) {
                iVar10 = (*(code *)puVar7)(param_2,*(undefined8 *)(lVar12 + lVar3 + -0xb8),param_3);
                uVar13 = 1;
                if (iVar10 == 0) goto LAB_004f8c55;
              }
              uVar9 = (ushort)(uVar15 - 1) & (ushort)uVar15;
              uVar15 = CONCAT22((short)(uVar15 - 1 >> 0x10),uVar9);
            } while (uVar9 != 0);
          }
          auVar20[0] = -(auVar2[0] == -1);
          auVar20[1] = -(auVar2[1] == -1);
          auVar20[2] = -(auVar2[2] == -1);
          auVar20[3] = -(auVar2[3] == -1);
          auVar20[4] = -(auVar2[4] == -1);
          auVar20[5] = -(auVar2[5] == -1);
          auVar20[6] = -(auVar2[6] == -1);
          auVar20[7] = -(auVar2[7] == -1);
          auVar20[8] = -(auVar2[8] == -1);
          auVar20[9] = -(auVar2[9] == -1);
          auVar20[10] = -(auVar2[10] == -1);
          auVar20[0xb] = -(auVar2[0xb] == -1);
          auVar20[0xc] = -(auVar2[0xc] == -1);
          auVar20[0xd] = -(auVar2[0xd] == -1);
          auVar20[0xe] = -(auVar2[0xe] == -1);
          auVar20[0xf] = -(auVar2[0xf] == -1);
          if ((((((((((((((((SUB161(auVar20 >> 7,0) & 1) != 0 || (SUB161(auVar20 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar20 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar20 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar20 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar20 >> 0x2f,0) & 1) != 0) || (SUB161(auVar20 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar20 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar20 >> 0x47,0) & 1) != 0) || (SUB161(auVar20 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar20 >> 0x57,0) & 1) != 0) || (SUB161(auVar20 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar20 >> 0x67,0) & 1) != 0) || (SUB161(auVar20 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar20 >> 0x77,0) & 1) != 0) || auVar20[0xf] < '\0') break;
          uVar11 = uVar11 + lVar14 + 0x10;
          lVar14 = lVar14 + 0x10;
        }
      }
      uVar13 = 0;
LAB_004f8c55:
      local_60 = (undefined1 *)(param_1 + 0x35c);
      if (((local_7c == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *local_60 = 1;
      }
      goto LAB_004f8c72;
    }
    if (local_7c != 0) goto LAB_004f8a9f;
  }
  uVar13 = 0;
LAB_004f8c72:
  LOCK();
  iVar10 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar10 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return uVar13;
}

