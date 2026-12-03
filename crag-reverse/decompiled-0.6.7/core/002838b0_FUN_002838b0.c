// FUN_002838b0

void FUN_002838b0(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)*param_1;
                    /* try { // try from 002838bb to 002838c2 has its CatchHandler @ 002838dc */
  FUN_006facb0(plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280(param_1);
    return;
  }
  return;
}

