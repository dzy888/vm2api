// FUN_006d8e80

void FUN_006d8e80(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d8e9e to 006d8ea2 has its CatchHandler @ 006d8f10 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    }
  }
  plVar1 = *(long **)(param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d8eba to 006d8ebe has its CatchHandler @ 006d8f0b */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
    }
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006d8ed6 to 006d8eda has its CatchHandler @ 006d8f06 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
    }
  }
  plVar1 = *(long **)(param_1 + 0x38);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x40));
      return;
    }
  }
  return;
}

