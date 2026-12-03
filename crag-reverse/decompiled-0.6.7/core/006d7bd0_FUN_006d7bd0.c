// FUN_006d7bd0

void FUN_006d7bd0(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = *(int *)((long)param_1 + 0x44);
  if (iVar2 == -1) {
    plVar1 = (long *)*param_1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d8670(*param_1);
    }
  }
  else {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 8));
                    /* try { // try from 006d7bec to 006d7bf0 has its CatchHandler @ 006d7c43 */
    FUN_006d85a0(param_1 + 2);
    (*(code *)PTR_close_00713b10)(iVar2);
  }
  if (param_1[9] - 1 < 0xfffffffffffffffe) {
    LOCK();
    plVar1 = (long *)(param_1[9] + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  if (*(int *)(param_1 + 0x12) == -1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0xb]);
  return;
}

