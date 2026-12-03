// FUN_0024f9a0

void FUN_0024f9a0(long *param_1)

{
  long *plVar1;
  
  if (((((char)param_1[0x21] == '\x03') && ((char)param_1[0x20] == '\x03')) &&
      ((char)param_1[0x1f] == '\x03')) && ((char)param_1[0x1e] == '\x03')) {
    FUN_006f74b0(param_1 + 0x16);
    if (param_1[0x19] != 0) {
                    /* try { // try from 0024f9ea to 0024f9ec has its CatchHandler @ 0024fa3e */
      (**(code **)(param_1[0x19] + 0x18))(param_1[0x1a]);
    }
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
                    /* try { // try from 0024fa11 to 0024fa2a has its CatchHandler @ 0024fa50 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

