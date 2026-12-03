// FUN_00553e70

void FUN_00553e70(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00553e7b to 00553e7f has its CatchHandler @ 00553ea5 */
  FUN_0024ddf0(param_1 + 0x10);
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

