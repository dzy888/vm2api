// FUN_00270820

void FUN_00270820(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0xe0) != '\x03') {
    return;
  }
  if (*(char *)(param_1 + 0x70) == '\0') {
    plVar1 = *(long **)(param_1 + 0x78);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d78f0(*(undefined8 *)(param_1 + 0x78));
    }
  }
  else {
    plVar1 = *(long **)(param_1 + 0x78);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00270844 to 00270865 has its CatchHandler @ 00270879 */
      FUN_006d7950(*(undefined8 *)(param_1 + 0x78));
    }
  }
  FUN_00245620(param_1 + 0x80);
  return;
}

