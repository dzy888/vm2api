// FUN_006dd5f0

void FUN_006dd5f0(char *param_1)

{
  long *plVar1;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  return;
}

