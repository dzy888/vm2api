// FUN_00282290

void FUN_00282290(char *param_1)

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
                    /* try { // try from 002822aa to 002822c3 has its CatchHandler @ 002822d7 */
      FUN_006d7950(*(undefined8 *)(param_1 + 8));
    }
  }
  FUN_00245620(param_1 + 0x10);
  return;
}

