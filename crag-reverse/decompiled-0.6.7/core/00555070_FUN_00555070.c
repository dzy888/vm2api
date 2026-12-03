// FUN_00555070

void FUN_00555070(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0055507b to 0055507f has its CatchHandler @ 005550a5 */
  FUN_0027f9a0(param_1 + 0x10);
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

