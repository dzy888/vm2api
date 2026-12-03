// FUN_00263ed0

void FUN_00263ed0(long param_1)

{
  long *plVar1;
  
  switch(*(undefined1 *)(param_1 + 0x10c0)) {
  case 0:
    goto switchD_00263ef2_caseD_0;
  default:
    return;
  case 3:
    if (*(long *)(param_1 + 0x10c8) != 2) {
      if (*(long *)(param_1 + 0x10c8) == 0) {
        plVar1 = *(long **)(param_1 + 0x10d0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00263fec to 00263ff0 has its CatchHandler @ 00264013 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x10d0));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x10d0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00263f26 to 00263f2a has its CatchHandler @ 00264013 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x10d0));
        }
      }
                    /* try { // try from 00263ff8 to 00263ffc has its CatchHandler @ 0026403f */
      FUN_00245620(param_1 + 0x10d8);
    }
    break;
  case 4:
    if (*(long *)(param_1 + 0x10c8) != 2) {
      if (*(long *)(param_1 + 0x10c8) == 0) {
        plVar1 = *(long **)(param_1 + 0x10d0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00263fc5 to 00263fc9 has its CatchHandler @ 00264029 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x10d0));
        }
      }
      else {
        plVar1 = *(long **)(param_1 + 0x10d0);
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
                    /* try { // try from 00263f62 to 00263f66 has its CatchHandler @ 00264029 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x10d0));
        }
      }
                    /* try { // try from 00263fd1 to 00263fd5 has its CatchHandler @ 00264041 */
      FUN_00245620(param_1 + 0x10d8);
    }
    break;
  case 5:
                    /* try { // try from 00263f70 to 00263f74 has its CatchHandler @ 00264052 */
    FUN_0024f2d0(param_1 + 0x10d0);
    *(undefined1 *)(param_1 + 0x10c2) = 0;
    break;
  case 6:
    if (*(char *)(param_1 + 0x15b0) == '\x03') {
      FUN_002613c0(param_1 + 0x11c8);
    }
    else if (*(char *)(param_1 + 0x15b0) == '\0') {
                    /* try { // try from 00263f95 to 00263fa7 has its CatchHandler @ 00264046 */
      FUN_0027bdf0(param_1 + 0x10c8);
    }
    *(undefined1 *)(param_1 + 0x10c1) = 0;
  }
  param_1 = param_1 + 0x860;
switchD_00263ef2_caseD_0:
  FUN_0027b630(param_1);
  return;
}

