// FUN_006f76d0

void FUN_006f76d0(long *param_1)

{
  long *plVar1;
  
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  plVar1 = (long *)param_1[4];
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006f5c50(param_1[4]);
    return;
  }
  return;
}

