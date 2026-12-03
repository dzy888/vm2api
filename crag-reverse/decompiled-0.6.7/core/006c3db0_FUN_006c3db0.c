// FUN_006c3db0

void FUN_006c3db0(char *param_1)

{
  long *plVar1;
  
  if (*param_1 != '\0') {
    param_1 = param_1 + 8;
                    /* try { // try from 006c3dc3 to 006c3dca has its CatchHandler @ 006c3dea */
    FUN_006c3c10(param_1);
    plVar1 = *(long **)param_1;
    if (plVar1 != (long *)0x0) {
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_006c3ce0(param_1);
        return;
      }
    }
  }
  return;
}

