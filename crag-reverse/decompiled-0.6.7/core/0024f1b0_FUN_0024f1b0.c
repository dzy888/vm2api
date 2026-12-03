// FUN_0024f1b0

void FUN_0024f1b0(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 0024f1bb to 0024f1bf has its CatchHandler @ 0024f227 */
  FUN_0024ea70(param_1 + 0xe);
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
                    /* try { // try from 0024f1e4 to 0024f1fd has its CatchHandler @ 0024f211 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

