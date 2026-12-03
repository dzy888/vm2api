// FUN_00554e50

void FUN_00554e50(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00554e5b to 00554e5f has its CatchHandler @ 00554e85 */
  FUN_0027cb30(param_1 + 0x10);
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

