// FUN_0066fc10

void FUN_0066fc10(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0066fc1b to 0066fc1f has its CatchHandler @ 0066fc45 */
  FUN_0066f640(param_1 + 0x10);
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

