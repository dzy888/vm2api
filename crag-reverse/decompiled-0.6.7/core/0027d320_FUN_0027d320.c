// FUN_0027d320

void FUN_0027d320(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar4 = param_1[2];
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
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[4];
  lVar4 = param_1[5];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 6;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[7];
  lVar4 = param_1[8];
  if (lVar4 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (puVar3[-1] != 0) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 8;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (param_1[6] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

