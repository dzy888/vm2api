// FUN_00554f10

void FUN_00554f10(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00554f1b to 00554f1f has its CatchHandler @ 00554f45 */
  FUN_0027f520(param_1 + 0x10);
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

