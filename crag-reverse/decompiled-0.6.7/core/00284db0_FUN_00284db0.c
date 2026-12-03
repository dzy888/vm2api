// FUN_00284db0

void FUN_00284db0(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[3];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00284dca to 00284dce has its CatchHandler @ 00284dff */
      FUN_00554ca0(param_1[3]);
    }
  }
  if (0 < *param_1) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[4] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[5]);
  return;
}

