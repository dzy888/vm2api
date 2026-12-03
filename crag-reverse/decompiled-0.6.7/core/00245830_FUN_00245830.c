// FUN_00245830

void FUN_00245830(long *param_1)

{
  long *plVar1;
  
  if (*param_1 == 2) {
    return;
  }
  if (*param_1 == 0) {
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(param_1[1]);
    }
  }
  else {
    plVar1 = (long *)param_1[1];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0024585b to 00245874 has its CatchHandler @ 00245888 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

