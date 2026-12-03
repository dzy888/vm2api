// FUN_002b34c0

void FUN_002b34c0(long *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  bool bVar18;
  
  plVar14 = param_1 + param_2 * 2 + -2;
  uVar9 = param_2 * 8 & 0xfffffffffffffff0;
  plVar16 = (long *)((long)param_1 + uVar9);
  plVar17 = (long *)((long)param_1 + (uVar9 - 0x10));
  lVar11 = 0;
  puVar1 = param_3;
  do {
    puVar13 = puVar1;
    puVar7 = PTR_memcmp_00713af0;
    uVar2 = *(ulong *)(*plVar16 + 0x10);
    uVar3 = *(ulong *)(*param_1 + 0x10);
    uVar12 = uVar3;
    if (uVar2 < uVar3) {
      uVar12 = uVar2;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(*plVar16 + 8),*(undefined8 *)(*param_1 + 8),uVar12);
    lVar15 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar15 = (long)iVar8;
    }
    plVar10 = plVar16;
    if (-1 < lVar15) {
      plVar10 = param_1;
    }
    uVar4 = *(undefined4 *)((long)plVar10 + 4);
    lVar6 = plVar10[1];
    uVar5 = *(undefined4 *)((long)plVar10 + 0xc);
    *puVar13 = (int)*plVar10;
    puVar13[1] = uVar4;
    puVar13[2] = (int)lVar6;
    puVar13[3] = uVar5;
    plVar16 = (long *)((ulong)((uint)((ulong)lVar15 >> 0x3f) << 4) + (long)plVar16);
    param_1 = param_1 + (ulong)(-1 < lVar15) * 2;
    uVar2 = *(ulong *)(*plVar14 + 0x10);
    uVar3 = *(ulong *)(*plVar17 + 0x10);
    uVar12 = uVar3;
    if (uVar2 < uVar3) {
      uVar12 = uVar2;
    }
    iVar8 = (*(code *)puVar7)(*(undefined8 *)(*plVar14 + 8),*(undefined8 *)(*plVar17 + 8),uVar12);
    lVar15 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar15 = (long)iVar8;
    }
    plVar10 = plVar17;
    if (-1 < lVar15) {
      plVar10 = plVar14;
    }
    uVar4 = *(undefined4 *)((long)plVar10 + 4);
    lVar6 = plVar10[1];
    uVar5 = *(undefined4 *)((long)plVar10 + 0xc);
    puVar1 = (undefined4 *)((long)param_3 + lVar11 + param_2 * 0x10 + -0x10);
    *puVar1 = (int)*plVar10;
    puVar1[1] = uVar4;
    puVar1[2] = (int)lVar6;
    puVar1[3] = uVar5;
    plVar14 = plVar14 + (ulong)(-1 < lVar15) * -2;
    plVar17 = plVar17 + (lVar15 >> 0x3f) * 2;
    lVar11 = lVar11 + -0x10;
    puVar1 = puVar13 + 4;
  } while (uVar9 + lVar11 != 0);
  if ((param_2 & 1) != 0) {
    bVar18 = param_1 < plVar17 + 2;
    plVar10 = plVar16;
    if (bVar18) {
      plVar10 = param_1;
    }
    uVar4 = *(undefined4 *)((long)plVar10 + 4);
    lVar11 = plVar10[1];
    uVar5 = *(undefined4 *)((long)plVar10 + 0xc);
    puVar13[4] = (int)*plVar10;
    puVar13[5] = uVar4;
    puVar13[6] = (int)lVar11;
    puVar13[7] = uVar5;
    param_1 = param_1 + (ulong)bVar18 * 2;
    plVar16 = plVar16 + (ulong)!bVar18 * 2;
  }
  if ((param_1 != plVar17 + 2) || (plVar16 != plVar14 + 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_0065cd70();
  }
  return;
}

