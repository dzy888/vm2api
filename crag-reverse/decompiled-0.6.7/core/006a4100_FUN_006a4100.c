// FUN_006a4100

void FUN_006a4100(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006a410e to 006a4112 has its CatchHandler @ 006a4132 */
  FUN_006b1960(param_1 + 0x10);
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

