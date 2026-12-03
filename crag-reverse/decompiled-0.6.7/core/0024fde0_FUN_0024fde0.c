// FUN_0024fde0

void FUN_0024fde0(long *param_1)

{
  long *plVar1;
  
  if (((((char)param_1[0x28] == '\x03') && ((char)param_1[0x27] == '\x03')) &&
      ((char)param_1[0x26] == '\x03')) &&
     (((char)param_1[0x25] == '\x03' && ((char)param_1[0x24] == '\x03')))) {
    FUN_006f74b0(param_1 + 0x1c);
    if (param_1[0x1f] != 0) {
                    /* try { // try from 0024fe33 to 0024fe35 has its CatchHandler @ 0024fe87 */
      (**(code **)(param_1[0x1f] + 0x18))(param_1[0x20]);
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
                    /* try { // try from 0024fe5a to 0024fe73 has its CatchHandler @ 0024fe99 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

