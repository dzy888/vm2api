// FUN_00260bd0

void FUN_00260bd0(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x4428) == '\0') {
    plVar1 = *(long **)(param_1 + 0x180);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260c63 to 00260c67 has its CatchHandler @ 00260cef */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x180));
    }
    plVar1 = *(long **)(param_1 + 0x188);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260c7c to 00260c80 has its CatchHandler @ 00260cc1 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 00260c81 to 00260c88 has its CatchHandler @ 00260db0 */
    FUN_0027b0d0(param_1);
                    /* try { // try from 00260c97 to 00260c9b has its CatchHandler @ 00260d81 */
    FUN_006facb0(*(undefined8 *)(param_1 + 400));
  }
  else {
    if (*(char *)(param_1 + 0x4428) != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0x4420) == '\x03') {
                    /* try { // try from 00260bfb to 00260bff has its CatchHandler @ 00260d18 */
      FUN_0026ed20(param_1 + 0x1b8);
    }
    plVar1 = *(long **)(param_1 + 0x180);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260c14 to 00260c18 has its CatchHandler @ 00260cc6 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x180));
    }
    plVar1 = *(long **)(param_1 + 0x188);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260c2d to 00260c31 has its CatchHandler @ 00260cbc */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 00260c32 to 00260c39 has its CatchHandler @ 00260d9c */
    FUN_0027b0d0(param_1);
                    /* try { // try from 00260c48 to 00260c4c has its CatchHandler @ 00260d66 */
    FUN_006facb0(*(undefined8 *)(param_1 + 400));
  }
  plVar1 = *(long **)(param_1 + 400);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280((undefined8 *)(param_1 + 400));
    return;
  }
  return;
}

