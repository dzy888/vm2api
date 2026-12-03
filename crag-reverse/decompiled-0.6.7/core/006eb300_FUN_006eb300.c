// FUN_006eb300

void FUN_006eb300(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006eb31e to 006eb322 has its CatchHandler @ 006eb36a */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
                    /* try { // try from 006eb327 to 006eb32b has its CatchHandler @ 006eb3a6 */
  FUN_006eb540(param_1 + 0x38);
  if (*(long *)(param_1 + 0x68) != 0) {
                    /* try { // try from 006eb339 to 006eb33b has its CatchHandler @ 006eb37d */
    (**(code **)(*(long *)(param_1 + 0x68) + 0x18))(*(undefined8 *)(param_1 + 0x70));
  }
  plVar1 = *(long **)(param_1 + 0x78);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x78),*(undefined8 *)(param_1 + 0x80));
      return;
    }
  }
  return;
}

