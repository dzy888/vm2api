// FUN_002459d0

void FUN_002459d0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 002459dd to 002459e7 has its CatchHandler @ 00245a01 */
    FUN_006facb0(plVar1);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006fb280(param_1);
      return;
    }
  }
  return;
}

