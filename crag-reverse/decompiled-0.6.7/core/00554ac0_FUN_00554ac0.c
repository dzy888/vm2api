// FUN_00554ac0

void FUN_00554ac0(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 00554acb to 00554acf has its CatchHandler @ 00554af5 */
  FUN_0025bc80(param_1 + 0x10);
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

