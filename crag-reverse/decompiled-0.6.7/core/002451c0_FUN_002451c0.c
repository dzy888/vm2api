// FUN_002451c0

void FUN_002451c0(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar1 = *param_1;
  if (lVar1 != -1) {
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    puVar2 = PTR_free_00713af8;
    lVar5 = param_1[1];
    lVar3 = param_1[2];
    if (lVar3 != 0) {
      puVar4 = (undefined8 *)(lVar5 + 8);
      do {
        if (puVar4[-1] != 0) {
          (*(code *)puVar2)(*puVar4);
        }
        puVar4 = puVar4 + 3;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar5);
    }
    puVar2 = PTR_free_00713af8;
    lVar1 = param_1[4];
    lVar5 = param_1[5];
    if (lVar5 != 0) {
      puVar4 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar4[-1] != 0) {
          (*(code *)puVar2)(*puVar4);
        }
        puVar4 = puVar4 + 3;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    if ((char)param_1[10] != -1) {
      FUN_00281130(param_1 + 10);
      return;
    }
  }
  return;
}

