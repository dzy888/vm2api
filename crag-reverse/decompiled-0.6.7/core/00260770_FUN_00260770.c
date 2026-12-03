// FUN_00260770

void FUN_00260770(long param_1)

{
  long *plVar1;
  
  if (*(char *)(param_1 + 0x1b70) == '\0') {
    plVar1 = *(long **)(param_1 + 0x180);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002607fa to 002607fe has its CatchHandler @ 00260883 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x180));
    }
    plVar1 = *(long **)(param_1 + 0x188);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00260813 to 00260817 has its CatchHandler @ 0026087e */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 00260818 to 0026081f has its CatchHandler @ 002608f3 */
    FUN_0027b0d0(param_1);
                    /* try { // try from 0026082e to 00260832 has its CatchHandler @ 002608c4 */
    FUN_006facb0(*(undefined8 *)(param_1 + 400));
  }
  else {
    if (*(char *)(param_1 + 0x1b70) != '\x03') {
      return;
    }
                    /* try { // try from 00260792 to 00260796 has its CatchHandler @ 0026090d */
    FUN_0026e810(param_1 + 0x1a0);
    plVar1 = *(long **)(param_1 + 0x180);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002607ab to 002607af has its CatchHandler @ 00260858 */
      FUN_00554d90(*(undefined8 *)(param_1 + 0x180));
    }
    plVar1 = *(long **)(param_1 + 0x188);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 002607c4 to 002607c8 has its CatchHandler @ 00260853 */
      FUN_00554f70(*(undefined8 *)(param_1 + 0x188));
    }
                    /* try { // try from 002607c9 to 002607d0 has its CatchHandler @ 002608df */
    FUN_0027b0d0(param_1);
                    /* try { // try from 002607df to 002607e3 has its CatchHandler @ 002608a9 */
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

