// FUN_00554770

void FUN_00554770(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0055477e to 00554782 has its CatchHandler @ 005547a8 */
  FUN_00254480(param_1 + 0x80);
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

