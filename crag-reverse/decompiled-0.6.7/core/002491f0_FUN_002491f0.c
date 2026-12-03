// FUN_002491f0

void FUN_002491f0(int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar7;
  long lVar6;
  long lVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  
  if (*param_1 == 2) {
    uVar1 = *(ulong *)(param_1 + 2);
    if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00249214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    return;
  }
  FUN_00282350();
  if (*(long *)(param_1 + 0xe) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc));
  }
  if (*(long *)(param_1 + 0x2c) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2e));
  }
  puVar3 = PTR_free_00713af8;
  lVar9 = *(long *)(param_1 + 0x34);
  lVar10 = *(long *)(param_1 + 0x36);
  if (lVar10 != 0) {
    puVar5 = (undefined8 *)(lVar9 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (*(long *)(param_1 + 0x32) != 0) {
    (*(code *)PTR_free_00713af8)(lVar9);
  }
  if (0 < *(long *)(param_1 + 0x48)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x4a));
  }
  if (param_1[0x1c] != 2) {
    FUN_0024ddf0(param_1 + 0x1c);
  }
  if (param_1[0x24] != 2) {
    FUN_0024ddf0(param_1 + 0x24);
  }
  puVar3 = PTR_free_00713af8;
  lVar9 = *(long *)(param_1 + 0x3a);
  lVar10 = *(long *)(param_1 + 0x3c);
  if (lVar10 != 0) {
    puVar5 = (undefined8 *)(lVar9 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 5;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    (*(code *)PTR_free_00713af8)(lVar9);
  }
  uVar1 = *(ulong *)(param_1 + 0x40);
  uVar2 = *(ulong *)(param_1 + 0x46);
  if (uVar2 != 0) {
    lVar9 = *(long *)(param_1 + 0x42);
    uVar4 = uVar1;
    if (*(ulong *)(param_1 + 0x44) < uVar1) {
      uVar4 = 0;
    }
    lVar10 = *(ulong *)(param_1 + 0x44) - uVar4;
    uVar4 = uVar1 - lVar10;
    lVar8 = uVar2 - uVar4;
    bVar11 = lVar8 != 0;
    if (uVar2 < uVar4) {
      lVar8 = 0;
    }
    uVar7 = lVar10 + uVar2;
    if (uVar2 >= uVar4 && bVar11) {
      uVar7 = uVar1;
    }
    lVar6 = uVar7 - lVar10;
    if (lVar6 != 0) {
      lVar10 = lVar10 * 0x128 + lVar9;
      do {
        FUN_00280500(lVar10);
        lVar10 = lVar10 + 0x128;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (uVar4 < uVar2) {
      do {
        FUN_00280500(lVar9);
        lVar9 = lVar9 + 0x128;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  if (uVar1 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x42));
  }
  if ((*(long *)(param_1 + 0x14) != 0) && (uVar1 = *(ulong *)(param_1 + 0x16), uVar1 != 0)) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0027d919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

