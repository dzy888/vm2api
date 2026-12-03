// FUN_006e2820

void FUN_006e2820(long param_1)

{
  long *plVar1;
  
  LOCK();
  plVar1 = (long *)(param_1 + -0x10);
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d8670(param_1 + -0x10);
    return;
  }
  return;
}

