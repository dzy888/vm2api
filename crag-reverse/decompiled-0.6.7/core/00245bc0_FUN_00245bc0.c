// FUN_00245bc0

void FUN_00245bc0(long *param_1)

{
  long *plVar1;
  
  if (*param_1 != -1) {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    plVar1 = (long *)param_1[3];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554eb0(param_1[3]);
      return;
    }
  }
  return;
}

