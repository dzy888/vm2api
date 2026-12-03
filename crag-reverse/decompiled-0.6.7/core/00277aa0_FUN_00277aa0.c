// FUN_00277aa0

void FUN_00277aa0(long param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  if (*(long *)(param_1 + 0x140) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x148));
  }
  if (*(long *)(param_1 + 0x158) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x160));
  }
  if (0 < *(long *)(param_1 + 0x230)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x238));
  }
  if (*(long *)(param_1 + 0x170) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x178));
  }
  if (*(long *)(param_1 + 0x188) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 400));
  }
  if (*(long *)(param_1 + 0x1a0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1a8));
  }
  if (*(long *)(param_1 + 0x1b8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1c0));
  }
  if (*(long *)(param_1 + 0x1d0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1d8));
  }
  if (*(long *)(param_1 + 0x1e8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f0));
  }
  if (0 < *(long *)(param_1 + 0x248)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x250));
  }
  if (0 < *(long *)(param_1 + 0x260)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x268));
  }
  if (0 < *(long *)(param_1 + 0x278)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x280));
  }
  if (0 < *(long *)(param_1 + 0x290)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x298));
  }
  if (0 < *(long *)(param_1 + 0x2a8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2b0));
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = *(long *)(param_1 + 0x208);
  lVar4 = *(long *)(param_1 + 0x210);
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*(long *)(param_1 + 0x200) != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  lVar1 = *(long *)(param_1 + 0x220);
  lVar4 = *(long *)(param_1 + 0x228);
  if (lVar4 != 0) {
    lVar5 = lVar1;
    do {
      FUN_0027fc70(lVar5);
      lVar5 = lVar5 + 0x230;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*(long *)(param_1 + 0x218) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

