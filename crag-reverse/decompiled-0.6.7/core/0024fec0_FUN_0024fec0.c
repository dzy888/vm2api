// FUN_0024fec0

void FUN_0024fec0(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024fecb to 0024fecf has its CatchHandler @ 0024ff37 */
  FUN_002772f0(param_1 + 0xe);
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
                    /* try { // try from 0024fef4 to 0024ff0d has its CatchHandler @ 0024ff21 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

