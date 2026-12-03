// FUN_00281ef0

void FUN_00281ef0(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  
  if (*param_1 == 0) {
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      lVar3 = param_1[5];
      goto LAB_00281fbe;
    }
  }
  else if ((int)*param_1 == 1) {
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    puVar1 = PTR_free_00713af8;
    lVar3 = param_1[8];
    lVar4 = param_1[9];
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)(lVar3 + 8);
      do {
        if (puVar2[-1] != 0) {
          (*(code *)puVar1)(*puVar2);
        }
        puVar2 = puVar2 + 4;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (param_1[7] != 0) {
LAB_00281fbe:
      (*(code *)PTR_free_00713af8)(lVar3);
      return;
    }
  }
  else {
    if (param_1[1] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (param_1[7] != 0) {
      lVar3 = param_1[8];
      goto LAB_00281fbe;
    }
  }
  return;
}

