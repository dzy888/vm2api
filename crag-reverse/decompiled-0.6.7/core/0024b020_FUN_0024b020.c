// FUN_0024b020

void FUN_0024b020(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  if (lVar3 != 0) {
    lVar4 = lVar1;
    do {
      FUN_0027fc70(lVar4);
      if (*(long *)(lVar4 + 0x230) != 0) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x238));
      }
      if (0 < *(long *)(lVar4 + 0x278)) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x280));
      }
      if (0 < *(long *)(lVar4 + 0x290)) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x298));
      }
      if (*(long *)(lVar4 + 0x248) != 0) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x250));
      }
      if (*(long *)(lVar4 + 0x260) != 0) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x268));
      }
      if (*(long *)(lVar4 + 0x2b0) != 0) {
        (*(code *)puVar2)(*(undefined8 *)(lVar4 + 0x2b8));
      }
      lVar4 = lVar4 + 0x2c8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

