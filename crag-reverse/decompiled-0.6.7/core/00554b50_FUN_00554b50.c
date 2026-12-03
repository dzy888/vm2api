// FUN_00554b50

void FUN_00554b50(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
  }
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

