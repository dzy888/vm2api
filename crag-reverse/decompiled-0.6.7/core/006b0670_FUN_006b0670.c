// FUN_006b0670

void FUN_006b0670(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  puVar2 = PTR_free_00713af8;
  if ((*param_1 != 0) && (lVar1 = param_1[1], lVar1 != 0)) {
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      plVar3 = (long *)(lVar1 + 0x20);
      do {
        if ((plVar3[-4] != 0) && (plVar3[-3] != 0)) {
          if (plVar3[-2] != 0) {
            (*(code *)puVar2)();
          }
          if (*plVar3 != 0) {
            (*(code *)puVar2)(plVar3[-1]);
          }
        }
        plVar3 = plVar3 + 9;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      (*(code *)PTR_free_00713af8)(lVar1);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[3]);
      return;
    }
  }
  return;
}

