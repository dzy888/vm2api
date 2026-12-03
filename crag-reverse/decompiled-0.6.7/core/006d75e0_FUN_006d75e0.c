// FUN_006d75e0

void FUN_006d75e0(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 006d75e7 to 006d75eb has its CatchHandler @ 006d7636 */
  FUN_006d7720();
  if (*param_1 != 2) {
    if (*param_1 == 0) {
      plVar1 = (long *)param_1[1];
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006d78f0(param_1[1]);
        return;
      }
    }
    else {
      plVar1 = (long *)param_1[1];
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006d7950(param_1[1]);
        return;
      }
    }
  }
  return;
}

