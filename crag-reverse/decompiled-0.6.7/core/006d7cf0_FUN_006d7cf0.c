// FUN_006d7cf0

void FUN_006d7cf0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d7d0c to 006d7d10 has its CatchHandler @ 006d7d3c */
      FUN_006d7d70(*param_1,param_1[1]);
    }
  }
  plVar1 = (long *)param_1[2];
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(param_1[2],param_1[3]);
      return;
    }
  }
  return;
}

