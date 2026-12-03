// FUN_0024f730

void FUN_0024f730(long *param_1)

{
  long *plVar1;
  
  if ((char)param_1[0x12] == '\x03') {
                    /* try { // try from 0024f747 to 0024f74b has its CatchHandler @ 0024f7b3 */
    FUN_00268650(param_1 + 0x13);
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
                    /* try { // try from 0024f770 to 0024f789 has its CatchHandler @ 0024f79d */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

