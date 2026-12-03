// FUN_00554b80

void FUN_00554b80(long param_1)

{
  long *plVar1;
  
  FUN_0027aeb0(param_1 + 0x18);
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

