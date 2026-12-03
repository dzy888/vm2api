// FUN_0024f4d0

void FUN_0024f4d0(long *param_1)

{
  long *plVar1;
  
  if (*(char *)((long)param_1 + 0x609) == '\x03') {
                    /* try { // try from 0024f4e4 to 0024f4e8 has its CatchHandler @ 0024f557 */
    FUN_0025dba0(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xc1) = 0;
  }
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
                    /* try { // try from 0024f514 to 0024f52d has its CatchHandler @ 0024f541 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

