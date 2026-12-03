// FUN_00250000

void FUN_00250000(long *param_1)

{
  long *plVar1;
  long local_30;
  long *local_28;
  long *local_20;
  long *local_18;
  
  local_30 = param_1[0xe];
  local_28 = param_1 + 0x15;
  local_20 = param_1 + 0xf;
  local_18 = param_1 + 0x10;
                    /* try { // try from 00250034 to 0025003d has its CatchHandler @ 002500c0 */
  FUN_006d99e0(&local_30);
  if (param_1[0x12] != 0) {
                    /* try { // try from 00250051 to 00250053 has its CatchHandler @ 002500bb */
    (**(code **)(param_1[0x12] + 0x18))(param_1[0x13]);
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
                    /* try { // try from 00250078 to 00250091 has its CatchHandler @ 002500a5 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

