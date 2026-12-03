// FUN_006f2270

void FUN_006f2270(long *param_1)

{
  long *plVar1;
  
  if ((int)*param_1 != -1) {
                    /* try { // try from 006f2279 to 006f2280 has its CatchHandler @ 006f22cb */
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
  }
  return;
}

