// FUN_00554860

void FUN_00554860(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0055486b to 0055486f has its CatchHandler @ 00554895 */
  FUN_0025b610(param_1 + 0x10);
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

