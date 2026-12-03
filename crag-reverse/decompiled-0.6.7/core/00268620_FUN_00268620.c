// FUN_00268620

void FUN_00268620(undefined8 *param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0xe) == '\0') {
    plVar1 = (long *)*param_1;
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00553ed0(*param_1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0xe) == '\x03') {
    FUN_002606e0(param_1 + 1);
    return;
  }
  return;
}

