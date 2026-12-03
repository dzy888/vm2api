// FUN_006a7480

void FUN_006a7480(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  puVar1 = PTR_free_00713af8;
  if ((*param_1 != 0) && (lVar3 = param_1[1], lVar3 != 0)) {
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      puVar2 = (undefined8 *)(lVar3 + 8);
      do {
        if (puVar2[-1] != 0) {
          (*(code *)puVar1)(*puVar2);
        }
        puVar2 = puVar2 + 3;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      (*(code *)PTR_free_00713af8)(lVar3);
    }
    puVar1 = PTR_free_00713af8;
    lVar3 = param_1[4];
    if (lVar3 != 0) {
      lVar4 = param_1[3];
      plVar5 = (long *)(lVar4 + 8);
      do {
        if (*plVar5 != 0) {
          (*(code *)puVar1)(plVar5[-1]);
        }
        plVar5 = plVar5 + 4;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      (*(code *)PTR_free_00713af8)(lVar4);
      return;
    }
  }
  return;
}

