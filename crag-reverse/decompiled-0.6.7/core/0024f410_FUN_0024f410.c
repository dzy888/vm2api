// FUN_0024f410

void FUN_0024f410(long *param_1)

{
  long *plVar1;
  
  if (*(char *)((long)param_1 + 0x12d) == '\x03') {
    if (*(char *)((long)param_1 + 0xa9) == '\x03') {
                    /* try { // try from 0024f42d to 0024f431 has its CatchHandler @ 0024f4a7 */
      FUN_00282350(param_1 + 0xf);
      *(undefined1 *)(param_1 + 0x15) = 0;
    }
    *(undefined1 *)((long)param_1 + 300) = 0;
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
                    /* try { // try from 0024f464 to 0024f47d has its CatchHandler @ 0024f491 */
      FUN_006d7950(param_1[1]);
    }
  }
  FUN_00245620(param_1 + 2);
  return;
}

