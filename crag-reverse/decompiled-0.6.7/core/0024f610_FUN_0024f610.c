// FUN_0024f610

void FUN_0024f610(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024f61b to 0024f61f has its CatchHandler @ 0024f687 */
  FUN_0025fe70(param_1 + 0xe);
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
                    /* try { // try from 0024f644 to 0024f65d has its CatchHandler @ 0024f671 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

