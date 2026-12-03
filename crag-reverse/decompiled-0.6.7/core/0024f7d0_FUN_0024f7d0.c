// FUN_0024f7d0

void FUN_0024f7d0(long *param_1)

{
  long *plVar1;
  long local_30;
  long *local_28;
  long *local_20;
  long *local_18;
  
  if ((char)param_1[0x17] == '\x03') {
    local_30 = param_1[0xf];
    local_28 = param_1 + 0x16;
    local_20 = param_1 + 0x10;
    local_18 = param_1 + 0x11;
                    /* try { // try from 0024f810 to 0024f819 has its CatchHandler @ 0024f89c */
    FUN_006d99e0(&local_30);
    if (param_1[0x13] != 0) {
                    /* try { // try from 0024f82d to 0024f82f has its CatchHandler @ 0024f897 */
      (**(code **)(param_1[0x13] + 0x18))(param_1[0x14]);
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
                    /* try { // try from 0024f854 to 0024f86d has its CatchHandler @ 0024f881 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

