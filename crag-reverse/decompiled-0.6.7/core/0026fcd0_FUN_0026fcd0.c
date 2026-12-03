// FUN_0026fcd0

void FUN_0026fcd0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x30) == '\x03') {
    if (*(char *)(param_1 + 0x1410) == '\x03') {
                    /* try { // try from 0026fd2a to 0026fd2e has its CatchHandler @ 0026fd56 */
      FUN_00277490(param_1 + 0x70);
      plVar1 = *(long **)(param_1 + 0x68);
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_00554f70(*(undefined8 *)(param_1 + 0x68));
        return;
      }
    }
  }
  else if (*(char *)(param_1 + 0x30) == '\x04') {
                    /* try { // try from 0026fcec to 0026fcf0 has its CatchHandler @ 0026fd79 */
    FUN_0026ce40(param_1 + 0x120);
    plVar1 = *(long **)(param_1 + 0x118);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0026fd05 to 0026fd09 has its CatchHandler @ 0026fd51 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x118));
    }
    FUN_0027f8f0(param_1 + 0x38);
    return;
  }
  return;
}

