// FUN_00670720

void FUN_00670720(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 0067072b to 0067072f has its CatchHandler @ 00670755 */
  FUN_006705b0(param_1 + 0x10);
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

