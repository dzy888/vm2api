// FUN_006a67b0

void FUN_006a67b0(long *param_1)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  puVar2 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar4 = param_1[2];
  if (lVar4 != 0) {
    plVar3 = (long *)(lVar1 + 8);
    do {
      if (*plVar3 != 0) {
        (*(code *)puVar2)(plVar3[-1]);
      }
      plVar3 = plVar3 + 4;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

