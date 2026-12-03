// FUN_0024fc70

void FUN_0024fc70(long *param_1)

{
  long *plVar1;
  
  FUN_00268b40(param_1 + 0xe);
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
                    /* try { // try from 0024fca4 to 0024fcbd has its CatchHandler @ 0024fcd1 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

