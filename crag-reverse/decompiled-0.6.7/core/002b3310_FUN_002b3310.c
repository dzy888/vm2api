// FUN_002b3310

void FUN_002b3310(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  bool bVar18;
  
  puVar13 = param_1 + param_2 * 2 + -2;
  uVar9 = param_2 * 8 & 0xfffffffffffffff0;
  puVar15 = (undefined8 *)((long)param_1 + uVar9);
  puVar17 = (undefined8 *)((long)param_1 + (uVar9 - 0x10));
  lVar11 = 0;
  puVar1 = param_3;
  do {
    puVar16 = puVar1;
    puVar7 = PTR_memcmp_00713af0;
    uVar2 = puVar15[1];
    uVar3 = param_1[1];
    uVar12 = uVar3;
    if (uVar2 < uVar3) {
      uVar12 = uVar2;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(*puVar15,*param_1,uVar12);
    lVar14 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar14 = (long)iVar8;
    }
    puVar10 = puVar15;
    if (-1 < lVar14) {
      puVar10 = param_1;
    }
    uVar4 = *(undefined4 *)((long)puVar10 + 4);
    uVar5 = *(undefined4 *)(puVar10 + 1);
    uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
    *puVar16 = *(undefined4 *)puVar10;
    puVar16[1] = uVar4;
    puVar16[2] = uVar5;
    puVar16[3] = uVar6;
    puVar15 = (undefined8 *)((ulong)((uint)((ulong)lVar14 >> 0x3f) << 4) + (long)puVar15);
    param_1 = param_1 + (ulong)(-1 < lVar14) * 2;
    uVar2 = puVar13[1];
    uVar3 = puVar17[1];
    uVar12 = uVar3;
    if (uVar2 < uVar3) {
      uVar12 = uVar2;
    }
    iVar8 = (*(code *)puVar7)(*puVar13,*puVar17,uVar12);
    lVar14 = uVar2 - uVar3;
    if (iVar8 != 0) {
      lVar14 = (long)iVar8;
    }
    puVar10 = puVar17;
    if (-1 < lVar14) {
      puVar10 = puVar13;
    }
    uVar4 = *(undefined4 *)((long)puVar10 + 4);
    uVar5 = *(undefined4 *)(puVar10 + 1);
    uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
    puVar1 = (undefined4 *)((long)param_3 + lVar11 + param_2 * 0x10 + -0x10);
    *puVar1 = *(undefined4 *)puVar10;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
    puVar13 = puVar13 + (ulong)(-1 < lVar14) * -2;
    puVar17 = puVar17 + (lVar14 >> 0x3f) * 2;
    lVar11 = lVar11 + -0x10;
    puVar1 = puVar16 + 4;
  } while (uVar9 + lVar11 != 0);
  if ((param_2 & 1) != 0) {
    bVar18 = param_1 < puVar17 + 2;
    puVar10 = puVar15;
    if (bVar18) {
      puVar10 = param_1;
    }
    uVar4 = *(undefined4 *)((long)puVar10 + 4);
    uVar5 = *(undefined4 *)(puVar10 + 1);
    uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
    puVar16[4] = *(undefined4 *)puVar10;
    puVar16[5] = uVar4;
    puVar16[6] = uVar5;
    puVar16[7] = uVar6;
    param_1 = param_1 + (ulong)bVar18 * 2;
    puVar15 = puVar15 + (ulong)!bVar18 * 2;
  }
  if ((param_1 != puVar17 + 2) || (puVar15 != puVar13 + 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_0065cd70();
  }
  return;
}

