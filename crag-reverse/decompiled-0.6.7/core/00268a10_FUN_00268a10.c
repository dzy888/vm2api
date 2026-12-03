// FUN_00268a10

void FUN_00268a10(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x90) == '\x03') {
                    /* try { // try from 00268a53 to 00268a57 has its CatchHandler @ 00268ac0 */
    FUN_0024f9a0(param_1 + 0xa0);
    LOCK();
    *(undefined4 *)(**(long **)(param_1 + 0x98) + 0x180) = 0;
    UNLOCK();
  }
  else if (*(char *)(param_1 + 0x90) == '\x04') {
    if (*(char *)(param_1 + 0x98) == '\0') {
      plVar1 = *(long **)(param_1 + 0xa0);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00268a86 to 00268a8a has its CatchHandler @ 00268aa1 */
        FUN_006d78f0(*(undefined8 *)(param_1 + 0xa0));
      }
    }
    else {
      plVar1 = *(long **)(param_1 + 0xa0);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
                    /* try { // try from 00268a45 to 00268a49 has its CatchHandler @ 00268aa1 */
        FUN_006d7950(*(undefined8 *)(param_1 + 0xa0));
      }
    }
    FUN_00245620(param_1 + 0xa8);
    return;
  }
  return;
}

