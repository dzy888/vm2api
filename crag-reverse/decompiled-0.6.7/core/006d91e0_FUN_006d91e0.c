// FUN_006d91e0

void FUN_006d91e0(long param_1)

{
  long *plVar1;
  
  FUN_006d9210(param_1 + 0x18);
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

