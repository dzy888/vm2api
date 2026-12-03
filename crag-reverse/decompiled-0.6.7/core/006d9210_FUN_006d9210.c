// FUN_006d9210

void FUN_006d9210(long *param_1)

{
  long *plVar1;
  undefined *puVar2;
  
  if (*param_1 == -1) {
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d8670(param_1[1]);
      return;
    }
  }
  else {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    puVar2 = PTR_close_00713b10;
    (*(code *)PTR_close_00713b10)((int)param_1[6]);
    (*(code *)puVar2)((int)param_1[8]);
    plVar1 = (long *)param_1[7];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00553ed0(param_1[7]);
    }
    if (param_1[9] != -1) {
      LOCK();
      plVar1 = (long *)(param_1[9] + 8);
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        (*(code *)PTR_free_00713af8)();
        return;
      }
    }
  }
  return;
}

