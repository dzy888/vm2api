// FUN_0026f8b0

void FUN_0026f8b0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x18f0) == '\x03') {
                    /* try { // try from 0026f8c7 to 0026f8cb has its CatchHandler @ 0026f8f4 */
    FUN_00262280(param_1 + 0x88);
    plVar1 = *(long **)(param_1 + 0x80);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_00554f70(*(undefined8 *)(param_1 + 0x80));
      return;
    }
  }
  return;
}

