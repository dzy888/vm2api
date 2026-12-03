// FUN_0027d700

void FUN_0027d700(long param_1)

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
  
                    /* try { // try from 0027d711 to 0027d715 has its CatchHandler @ 0027d92c */
  FUN_00282350();
  if (*(long *)(param_1 + 0x38) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
  puVar3 = PTR_free_00713af8;
  lVar9 = *(long *)(param_1 + 0xd0);
  lVar10 = *(long *)(param_1 + 0xd8);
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
  if (*(long *)(param_1 + 200) != 0) {
    (*(code *)PTR_free_00713af8)(lVar9);
  }
  if (0 < *(long *)(param_1 + 0x120)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x128));
  }
  if (*(int *)(param_1 + 0x70) != 2) {
                    /* try { // try from 0027d7aa to 0027d7b2 has its CatchHandler @ 0027d924 */
    FUN_0024ddf0(param_1 + 0x70);
  }
  if (*(int *)(param_1 + 0x90) != 2) {
                    /* try { // try from 0027d7bc to 0027d7c7 has its CatchHandler @ 0027d91c */
    FUN_0024ddf0(param_1 + 0x90);
  }
  puVar3 = PTR_free_00713af8;
  lVar9 = *(long *)(param_1 + 0xe8);
  lVar10 = *(long *)(param_1 + 0xf0);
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
  if (*(long *)(param_1 + 0xe0) != 0) {
    (*(code *)PTR_free_00713af8)(lVar9);
  }
  uVar1 = *(ulong *)(param_1 + 0x100);
  uVar2 = *(ulong *)(param_1 + 0x118);
  if (uVar2 != 0) {
    lVar9 = *(long *)(param_1 + 0x108);
    uVar4 = uVar1;
    if (*(ulong *)(param_1 + 0x110) < uVar1) {
      uVar4 = 0;
    }
    lVar10 = *(ulong *)(param_1 + 0x110) - uVar4;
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
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108));
  }
  if ((*(long *)(param_1 + 0x50) != 0) && (uVar1 = *(ulong *)(param_1 + 0x58), uVar1 != 0)) {
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0027d919. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

