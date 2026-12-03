// FUN_00554d90

void FUN_00554d90(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00554d9b to 00554d9f has its CatchHandler @ 00554dc5 */
  FUN_0027a1c0(param_1 + 0x10);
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

