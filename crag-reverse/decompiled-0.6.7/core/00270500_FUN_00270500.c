// FUN_00270500

void FUN_00270500(long param_1)

{
  char cVar1;
  long *plVar2;
  
  cVar1 = *(char *)(param_1 + 0x1b);
  if (cVar1 == '\x03') {
                    /* try { // try from 0027056c to 00270570 has its CatchHandler @ 0027061b */
    FUN_0024f2d0(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x19) = 0;
LAB_002705a3:
    *(undefined1 *)(param_1 + 0x1a) = 0;
    return;
  }
  if (cVar1 == '\x04') {
    if (*(char *)(param_1 + 0xec0) == '\x03') {
                    /* try { // try from 0027054e to 00270552 has its CatchHandler @ 002705f5 */
      FUN_00261500(param_1 + 0x2e8);
                    /* try { // try from 00270557 to 0027055b has its CatchHandler @ 002705c2 */
      FUN_00251760(param_1 + 0x28);
    }
    *(undefined1 *)(param_1 + 0x1a) = 0;
  }
  else if (cVar1 == '\x05') {
    if (*(long *)(param_1 + 0x20) != 2) {
      if (*(long *)(param_1 + 0x20) == 0) {
        plVar2 = *(long **)(param_1 + 0x28);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 00270585 to 00270589 has its CatchHandler @ 002705af */
          FUN_006d78f0(*(undefined8 *)(param_1 + 0x28));
        }
      }
      else {
        plVar2 = *(long **)(param_1 + 0x28);
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 00270537 to 0027053b has its CatchHandler @ 002705af */
          FUN_006d7950(*(undefined8 *)(param_1 + 0x28));
        }
      }
                    /* try { // try from 0027058e to 00270592 has its CatchHandler @ 002705d1 */
      FUN_00245620(param_1 + 0x30);
    }
                    /* try { // try from 0027059a to 0027059e has its CatchHandler @ 00270608 */
    FUN_0024ee30(param_1 + 0xb8);
    *(undefined1 *)(param_1 + 0x18) = 0;
    goto LAB_002705a3;
  }
  return;
}

