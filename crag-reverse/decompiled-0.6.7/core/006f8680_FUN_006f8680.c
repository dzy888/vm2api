// FUN_006f8680

void FUN_006f8680(int *param_1)

{
  long *plVar1;
  
  if (*param_1 == 0) {
    if (*(long *)(param_1 + 2) != -1) {
      if (*(long *)(param_1 + 2) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
      }
      plVar1 = *(long **)(param_1 + 10);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006f5c50(*(undefined8 *)(param_1 + 10));
        return;
      }
    }
  }
  else if (*param_1 == 1) {
    FUN_006f5b90(param_1 + 2);
    return;
  }
  return;
}

