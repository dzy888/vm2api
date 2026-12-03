// FUN_004e4a20

void FUN_004e4a20(long *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined1 (*pauVar17) [16];
  byte bVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 *puVar21;
  bool bVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  byte local_ac;
  
  LOCK();
  bVar22 = *(int *)(param_2 + 0x390) == 0;
  if (bVar22) {
    *(int *)(param_2 + 0x390) = 1;
  }
  UNLOCK();
  if (!bVar22) {
    FUN_00694de0(param_2 + 0x390);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    puVar21 = (undefined1 *)(param_2 + 0x394);
    if (*(char *)(param_2 + 0x394) == '\0') goto LAB_004e4aa6;
  }
  else {
    local_ac = FUN_00694c00();
    puVar21 = (undefined1 *)(param_2 + 0x394);
    if (*(char *)(param_2 + 0x394) == '\0') {
      local_ac = local_ac ^ 1;
      puVar12 = puVar21;
      if (-1 < param_4) goto LAB_004e4b8b;
LAB_004e4ab7:
      uVar16 = 0;
      goto LAB_004e4ab9;
    }
    if (local_ac == 0) goto LAB_004e4a93;
  }
  puVar12 = (undefined1 *)(param_2 + 0x394);
  puVar21 = puVar12;
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *puVar12 = 1;
  }
LAB_004e4a93:
  piVar15 = (int *)(param_2 + 0x390);
  LOCK();
  iVar6 = *piVar15;
  *piVar15 = 0;
  UNLOCK();
  if (iVar6 == 2) {
    puVar21 = (undefined1 *)0x1;
    (*(code *)PTR_syscall_00713b00)(0xca,piVar15,0x81);
  }
  if (-1 < param_4) {
    if (param_4 == 0) {
      lVar9 = 1;
    }
    else {
      lVar9 = (*(code *)PTR_malloc_00713ae0)(param_4);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_4);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar9,param_3,param_4);
    }
    param_1[3] = (long)piVar15;
    *param_1 = param_4;
    param_1[1] = lVar9;
    param_1[2] = param_4;
    return;
  }
  FUN_006517d0();
LAB_004e4aa6:
  local_ac = 0;
  puVar12 = puVar21;
  if (param_4 < 0) goto LAB_004e4ab7;
LAB_004e4b8b:
  if (param_4 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (lVar9 == 0) goto LAB_004e4e68;
    (*(code *)PTR_memcpy_00713ae8)(lVar9,param_3,param_4);
  }
  puVar10 = (undefined1 *)
            FUN_0032ced0(*(undefined8 *)(param_2 + 0x3b8),*(undefined8 *)(param_2 + 0x3c0));
  puVar3 = PTR_bcmp_00713b08;
  pauVar17 = *(undefined1 (**) [16])(param_2 + 0x398);
  uVar19 = *(ulong *)(param_2 + 0x3a0);
  bVar18 = (byte)((ulong)puVar10 >> 0x38);
  bVar23 = bVar18 >> 1;
  auVar24 = ZEXT216(CONCAT11(bVar23,bVar23));
  auVar24 = pshuflw(auVar24,auVar24,0);
  puVar13 = (undefined1 *)0x0;
  puVar21 = puVar10;
  while( true ) {
    uVar20 = (ulong)puVar21 & uVar19;
    auVar1 = *(undefined1 (*) [16])(*pauVar17 + uVar20);
    auVar25[0] = -(auVar1[0] == auVar24[0]);
    auVar25[1] = -(auVar1[1] == auVar24[1]);
    auVar25[2] = -(auVar1[2] == auVar24[2]);
    auVar25[3] = -(auVar1[3] == auVar24[3]);
    auVar25[4] = -(auVar1[4] == auVar24[4]);
    auVar25[5] = -(auVar1[5] == auVar24[5]);
    auVar25[6] = -(auVar1[6] == auVar24[6]);
    auVar25[7] = -(auVar1[7] == auVar24[7]);
    auVar25[8] = -(auVar1[8] == auVar24[0]);
    auVar25[9] = -(auVar1[9] == auVar24[1]);
    auVar25[10] = -(auVar1[10] == auVar24[2]);
    auVar25[0xb] = -(auVar1[0xb] == auVar24[3]);
    auVar25[0xc] = -(auVar1[0xc] == auVar24[4]);
    auVar25[0xd] = -(auVar1[0xd] == auVar24[5]);
    auVar25[0xe] = -(auVar1[0xe] == auVar24[6]);
    auVar25[0xf] = -(auVar1[0xf] == auVar24[7]);
    uVar5 = (ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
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
    uVar7 = (uint)uVar5;
    if (uVar5 != 0) {
      do {
        uVar8 = 0;
        for (uVar2 = uVar7; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x80000000) {
          uVar8 = uVar8 + 1;
        }
        uVar11 = uVar8 + uVar20 & uVar19;
        if (*(long *)pauVar17[uVar11 * -2 + -1] == param_4) {
          puVar21 = puVar13;
          iVar6 = (*(code *)puVar3)(*(undefined8 *)(pauVar17[uVar11 * -2 + -2] + 8),lVar9,param_4);
          if (iVar6 == 0) {
            if (param_4 != 0) {
              (*(code *)PTR_free_00713af8)(lVar9);
            }
            *(long *)(pauVar17[uVar11 * -2 + -1] + 8) =
                 *(long *)(pauVar17[uVar11 * -2 + -1] + 8) + 1;
            goto joined_r0x004e4cfd;
          }
        }
        uVar5 = (ushort)(uVar7 - 1) & (ushort)uVar7;
        uVar7 = CONCAT22((short)(uVar7 - 1 >> 0x10),uVar5);
      } while (uVar5 != 0);
    }
    auVar26[0] = -(auVar1[0] == -1);
    auVar26[1] = -(auVar1[1] == -1);
    auVar26[2] = -(auVar1[2] == -1);
    auVar26[3] = -(auVar1[3] == -1);
    auVar26[4] = -(auVar1[4] == -1);
    auVar26[5] = -(auVar1[5] == -1);
    auVar26[6] = -(auVar1[6] == -1);
    auVar26[7] = -(auVar1[7] == -1);
    auVar26[8] = -(auVar1[8] == -1);
    auVar26[9] = -(auVar1[9] == -1);
    auVar26[10] = -(auVar1[10] == -1);
    auVar26[0xb] = -(auVar1[0xb] == -1);
    auVar26[0xc] = -(auVar1[0xc] == -1);
    auVar26[0xd] = -(auVar1[0xd] == -1);
    auVar26[0xe] = -(auVar1[0xe] == -1);
    auVar26[0xf] = -(auVar1[0xf] == -1);
    if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 || (SUB161(auVar26 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar26 >> 0x17,0) & 1) != 0) || (SUB161(auVar26 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar26 >> 0x27,0) & 1) != 0) || (SUB161(auVar26 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar26 >> 0x37,0) & 1) != 0) || (SUB161(auVar26 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar26 >> 0x47,0) & 1) != 0) || (SUB161(auVar26 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar26 >> 0x57,0) & 1) != 0) || (SUB161(auVar26 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar26 >> 0x67,0) & 1) != 0) || (SUB161(auVar26 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar26 >> 0x77,0) & 1) != 0) || auVar26[0xf] < '\0') break;
    puVar21 = puVar13 + uVar20 + 0x10;
    puVar13 = puVar13 + 0x10;
  }
  if (*(long *)(param_2 + 0x3a8) == 0) {
                    /* try { // try from 004e4e19 to 004e4e2b has its CatchHandler @ 004e4e72 */
    FUN_00220db0(param_2 + 0x398,param_2 + 0x3b8);
    pauVar17 = *(undefined1 (**) [16])(param_2 + 0x398);
    uVar19 = *(ulong *)(param_2 + 0x3a0);
  }
  uVar20 = (ulong)puVar10 & uVar19;
  auVar24 = *(undefined1 (*) [16])(*pauVar17 + uVar20);
  uVar5 = (ushort)(SUB161(auVar24 >> 7,0) & 1) | (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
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
          (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar24[0xf] >> 7) << 0xf;
  uVar7 = (uint)uVar5;
  if (uVar5 == 0) {
    lVar14 = 0x10;
    do {
      uVar20 = uVar20 + lVar14 & uVar19;
      auVar24 = *(undefined1 (*) [16])(*pauVar17 + uVar20);
      lVar14 = lVar14 + 0x10;
      uVar7 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
                            (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
    } while (uVar7 == 0);
  }
  uVar8 = 0;
  for (; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
    uVar8 = uVar8 + 1;
  }
  uVar20 = uVar8 + uVar20 & uVar19;
  bVar23 = (*pauVar17)[uVar20];
  if (-1 < (char)bVar23) {
    auVar24 = *pauVar17;
    uVar7 = 0;
    for (uVar8 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
                               (ushort)(byte)(auVar24[0xf] >> 7) << 0xf); (uVar8 & 1) == 0;
        uVar8 = uVar8 >> 1 | 0x80000000) {
      uVar7 = uVar7 + 1;
    }
    uVar20 = (ulong)uVar7;
    bVar23 = (*pauVar17)[uVar20];
  }
  bVar18 = bVar18 >> 1;
  (*pauVar17)[uVar20] = bVar18;
  pauVar17[1][uVar20 - 0x10 & uVar19] = bVar18;
  *(long *)pauVar17[uVar20 * -2 + -2] = param_4;
  *(long *)(pauVar17[uVar20 * -2 + -2] + 8) = lVar9;
  *(long *)pauVar17[uVar20 * -2 + -1] = param_4;
  *(undefined8 *)(pauVar17[uVar20 * -2 + -1] + 8) = 0;
  puVar21 = (undefined1 *)(ulong)(bVar23 & 1);
  lVar9 = *(long *)(param_2 + 0x3b0) - DAT_00152fa8;
  *(ulong *)(param_2 + 0x3a8) = *(long *)(param_2 + 0x3a8) - (ulong)(bVar23 & 1);
  *(long *)(param_2 + 0x3b0) = lVar9;
  *(long *)(pauVar17[uVar20 * -2 + -1] + 8) = *(long *)(pauVar17[uVar20 * -2 + -1] + 8) + 1;
joined_r0x004e4cfd:
  if (((local_ac == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar4 = FUN_00694c00(), cVar4 == '\0')) {
    *puVar12 = 1;
  }
  goto LAB_004e4a93;
LAB_004e4e68:
  uVar16 = 1;
LAB_004e4ab9:
                    /* try { // try from 004e4ab9 to 004e4ac0 has its CatchHandler @ 004e4e94 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(uVar16,param_4);
}

