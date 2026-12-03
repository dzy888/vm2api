// FUN_002605c0

void FUN_002605c0(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x53] != '\0') {
    if ((char)param_1[0x53] != '\x03') {
      return;
    }
                    /* try { // try from 002605db to 002605df has its CatchHandler @ 0026062e */
    FUN_002675b0(param_1 + 6);
    plVar1 = (long *)param_1[5];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002605ee to 002605f2 has its CatchHandler @ 00260629 */
      FUN_00554ca0(param_1[5]);
    }
  }
  if (param_1[3] != -1) {
    LOCK();
    plVar1 = (long *)(param_1[3] + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)();
    }
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

