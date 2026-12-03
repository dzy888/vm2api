// FUN_005545b0

void FUN_005545b0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 005545be to 005545c2 has its CatchHandler @ 005545e8 */
  FUN_00254580(param_1 + 0x80);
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

