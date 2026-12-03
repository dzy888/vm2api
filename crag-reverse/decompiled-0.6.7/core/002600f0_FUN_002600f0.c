// FUN_002600f0

void FUN_002600f0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 8) != '\x03') {
    return;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar1 = *(long **)(param_1 + 0x18);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0x18));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x18);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260111 to 00260132 has its CatchHandler @ 00260146 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0x18));
    }
  }
  FUN_00245620(param_1 + 0x20);
  return;
}

