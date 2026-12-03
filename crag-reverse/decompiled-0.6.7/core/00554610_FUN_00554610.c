// FUN_00554610

void FUN_00554610(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0055461e to 00554622 has its CatchHandler @ 00554648 */
  FUN_00254380(param_1 + 0x80);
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

