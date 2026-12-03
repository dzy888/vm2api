// FUN_00244800

void FUN_00244800(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar3 = PTR_free_00713af8;
  lVar1 = *param_1;
  if (lVar1 != -1) {
    lVar2 = param_1[1];
    lVar5 = param_1[2];
    if (lVar5 != 0) {
      puVar4 = (undefined8 *)(lVar2 + 8);
      do {
        if (puVar4[-1] != 0) {
          (*(code *)puVar3)(*puVar4);
        }
        puVar4 = puVar4 + 3;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

