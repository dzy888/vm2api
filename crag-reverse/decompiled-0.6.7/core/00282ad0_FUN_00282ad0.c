// FUN_00282ad0

void FUN_00282ad0(long param_1)

{
  long *plVar1;
  
  if (0 < *(long *)(param_1 + 0x30)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
  }
  plVar1 = *(long **)(param_1 + 0x60);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00282afa to 00282afe has its CatchHandler @ 00282c0b */
    FUN_006931f0(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
  }
  plVar1 = *(long **)(param_1 + 0x80);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00282b1f to 00282b23 has its CatchHandler @ 00282c06 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
    }
  }
  plVar1 = *(long **)(param_1 + 0x90);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00282b44 to 00282b48 has its CatchHandler @ 00282c01 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98));
    }
  }
  plVar1 = *(long **)(param_1 + 0xa0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00282b69 to 00282b6d has its CatchHandler @ 00282bfc */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8));
    }
  }
  plVar1 = *(long **)(param_1 + 0xb0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00282b8e to 00282b92 has its CatchHandler @ 00282bf4 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8));
    }
  }
  plVar1 = *(long **)(param_1 + 0xc0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00282bb3 to 00282bb7 has its CatchHandler @ 00282bec */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200));
    }
  }
  plVar1 = *(long **)(param_1 + 0xd0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8));
      return;
    }
  }
  return;
}

