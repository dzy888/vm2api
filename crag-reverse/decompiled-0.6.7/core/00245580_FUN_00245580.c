// FUN_00245580

void FUN_00245580(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 *puVar5;
  
  puVar3 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 == -1) {
    return;
  }
  lVar2 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    puVar5 = (undefined8 *)(lVar2 + 8);
    do {
      if (puVar5[-1] != 0) {
        (*(code *)puVar3)(*puVar5);
      }
      puVar5 = puVar5 + 3;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  if (0 < param_1[6]) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  FUN_0024a700(param_1 + 3);
  return;
}

