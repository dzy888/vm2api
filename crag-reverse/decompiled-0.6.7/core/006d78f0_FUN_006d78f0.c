// FUN_006d78f0

void FUN_006d78f0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d78fe to 006d7902 has its CatchHandler @ 006d7928 */
  FUN_006d92b0(param_1 + 0x80);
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

