// FUN_006f5c50

void FUN_006f5c50(long param_1)

{
  long *plVar1;
  
  (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x10));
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

