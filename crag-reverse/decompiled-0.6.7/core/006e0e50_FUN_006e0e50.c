// FUN_006e0e50

void FUN_006e0e50(char *param_1)

{
  long *plVar1;
  
  if (*param_1 == '\0') {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 8));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 8);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006e0e6a to 006e0e83 has its CatchHandler @ 006e0ea6 */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
  plVar1 = *(long **)(param_1 + 0x10);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006d7660(*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}

