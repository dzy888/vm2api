// FUN_0024f6a0

void FUN_0024f6a0(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024f6ab to 0024f6af has its CatchHandler @ 0024f717 */
  FUN_00260040(param_1 + 0xe);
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
                    /* try { // try from 0024f6d4 to 0024f6ed has its CatchHandler @ 0024f701 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

