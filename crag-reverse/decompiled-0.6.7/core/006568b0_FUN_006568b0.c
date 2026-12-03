// FUN_006568b0

void FUN_006568b0(long *param_1)

{
  long *plVar1;
  
  LOCK();
  plVar1 = param_1 + 4;
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 != 0) {
    return;
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

