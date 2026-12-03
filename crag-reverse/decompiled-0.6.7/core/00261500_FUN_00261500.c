// FUN_00261500

void FUN_00261500(long param_1)

{
  char cVar1;
  long *plVar2;
  
  cVar1 = *(char *)(param_1 + 0x4e0);
  if (cVar1 == '\x04') {
    if (*(char *)(param_1 + 0x9d0) == '\x03') {
      FUN_002613c0(param_1 + 0x5e8);
    }
    else if (*(char *)(param_1 + 0x9d0) == '\0') {
                    /* try { // try from 0026156c to 0026157e has its CatchHandler @ 002615de */
      FUN_0027bdf0(param_1 + 0x4e8);
    }
    *(undefined1 *)(param_1 + 0x4e1) = 0;
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\0') {
        return;
      }
      goto LAB_002615b4;
    }
    if (*(long *)(param_1 + 0x4e8) != 2) {
      if (*(long *)(param_1 + 0x4e8) == 0) {
        plVar2 = *(long **)(param_1 + 0x4f0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 0026159c to 002615a0 has its CatchHandler @ 002615c3 */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x4f0));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x4f0);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 0026154e to 00261552 has its CatchHandler @ 002615c3 */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x4f0));
        }
      }
                    /* try { // try from 002615a8 to 002615ac has its CatchHandler @ 002615d9 */
      FUN_00245620(param_1 + 0x4f8);
    }
  }
  param_1 = param_1 + 0x270;
LAB_002615b4:
  FUN_0027cd20(param_1);
  return;
}

