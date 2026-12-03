// FUN_00284fc0

void FUN_00284fc0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00284fd3 to 00284fd7 has its CatchHandler @ 00284feb */
    FUN_00554d00(*param_1);
  }
  FUN_00278e60(param_1 + 1);
  return;
}

