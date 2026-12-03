// FUN_0027ea20

void FUN_0027ea20(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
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
  lVar1 = param_1[4];
  lVar4 = param_1[5];
  if (lVar4 != 0) {
    lVar5 = lVar1;
    do {
      FUN_0027d320(lVar5);
      lVar5 = lVar5 + 0x48;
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
    puVar3 = (undefined8 *)(lVar1 + 0x38);
    do {
      if (puVar3[-7] != 0) {
        (*(code *)puVar2)(puVar3[-6]);
      }
      if (puVar3[-4] != 0) {
        (*(code *)puVar2)(puVar3[-3]);
      }
      if (0 < (long)puVar3[-1]) {
        (*(code *)puVar2)(*puVar3);
      }
      puVar3 = puVar3 + 9;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (0 < param_1[0x1e]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1f]);
  }
  if (0 < param_1[0x21]) {
    (*(code *)PTR_free_00713af8)(param_1[0x22]);
  }
  if (0 < param_1[0x24]) {
    (*(code *)PTR_free_00713af8)(param_1[0x25]);
  }
  if (0 < param_1[0x27]) {
    (*(code *)PTR_free_00713af8)(param_1[0x28]);
  }
  FUN_00280940(param_1 + 9);
  return;
}

