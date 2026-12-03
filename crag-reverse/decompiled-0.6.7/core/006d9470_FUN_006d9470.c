// FUN_006d9470

void FUN_006d9470(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d947b to 006d947f has its CatchHandler @ 006d94a5 */
  FUN_006d94d0(param_1 + 0x10);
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

