// FUN_00554df0

void FUN_00554df0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00554dfb to 00554dff has its CatchHandler @ 00554e25 */
  FUN_0027a2f0(param_1 + 0x10);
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

