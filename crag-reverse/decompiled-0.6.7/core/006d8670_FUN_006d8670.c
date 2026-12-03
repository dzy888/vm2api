// FUN_006d8670

void FUN_006d8670(long param_1)

{
  long *plVar1;
  
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)();
      return;
    }
  }
  return;
}

