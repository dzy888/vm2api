// FUN_0024d900

void FUN_0024d900(long *param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_free_00713af8;
  lVar3 = param_1[1] - *param_1;
  if (lVar3 != 0) {
    plVar1 = param_1 + *param_1 * 3;
    do {
      if (plVar1[2] != 0) {
        (*(code *)puVar2)(plVar1[3]);
      }
      lVar3 = lVar3 + -1;
      plVar1 = plVar1 + 3;
    } while (lVar3 != 0);
  }
  return;
}

