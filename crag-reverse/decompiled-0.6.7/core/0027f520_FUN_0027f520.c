// FUN_0027f520

void FUN_0027f520(long param_1)

{
  long *plVar1;
  
  FUN_00277aa0();
  plVar1 = *(long **)(param_1 + 0x2e0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_005550d0(*(undefined8 *)(param_1 + 0x2e0));
  }
                    /* try { // try from 0027f54d to 0027f551 has its CatchHandler @ 0027f617 */
  FUN_0025c2e0(param_1 + 800);
  FUN_0027daf0(param_1 + 0x430);
  FUN_0025c390(param_1 + 0x518);
  plVar1 = *(long **)(param_1 + 0x5a0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0027f583 to 0027f587 has its CatchHandler @ 0027f5e9 */
      FUN_00554d60(*(undefined8 *)(param_1 + 0x5a0));
    }
  }
  plVar1 = *(long **)(param_1 + 0x2e8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027f59c to 0027f5a0 has its CatchHandler @ 0027f5f6 */
    FUN_00554d00(*(undefined8 *)(param_1 + 0x2e8));
  }
  plVar1 = *(long **)(param_1 + 0x2f0);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 0027f5b5 to 0027f5b9 has its CatchHandler @ 0027f5ee */
    FUN_00554df0(*(undefined8 *)(param_1 + 0x2f0));
  }
  plVar1 = *(long **)(param_1 + 0x2f8);
                    /* try { // try from 0027f5c8 to 0027f5cf has its CatchHandler @ 0027f5fb */
  FUN_006facb0(plVar1);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_006fb280(param_1 + 0x2f8);
    return;
  }
  return;
}

