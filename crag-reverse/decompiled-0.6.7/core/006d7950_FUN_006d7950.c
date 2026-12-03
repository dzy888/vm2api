// FUN_006d7950

void FUN_006d7950(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d795e to 006d7962 has its CatchHandler @ 006d7988 */
  FUN_006d79b0(param_1 + 0x80);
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

