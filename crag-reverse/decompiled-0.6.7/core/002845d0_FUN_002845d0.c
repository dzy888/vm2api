// FUN_002845d0

void FUN_002845d0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 002845dd to 002845e7 has its CatchHandler @ 00284621 */
    FUN_006fa1e0(plVar1);
                    /* try { // try from 002845e8 to 002845ef has its CatchHandler @ 00284609 */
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

