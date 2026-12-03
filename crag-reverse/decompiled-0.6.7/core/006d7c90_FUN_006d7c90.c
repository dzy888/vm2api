// FUN_006d7c90

void FUN_006d7c90(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d7c9b to 006d7c9f has its CatchHandler @ 006d7cc5 */
  FUN_006d7e30(param_1 + 0x10);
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

