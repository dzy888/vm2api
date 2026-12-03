// FUN_0024fb00

void FUN_0024fb00(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024fb0b to 0024fb0f has its CatchHandler @ 0024fb77 */
  FUN_00268a10(param_1 + 0xe);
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
                    /* try { // try from 0024fb34 to 0024fb4d has its CatchHandler @ 0024fb61 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

