// FUN_00256800

void FUN_00256800(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00256815 to 00256819 has its CatchHandler @ 0025686d */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 0025681e to 00256822 has its CatchHandler @ 002568af */
  FUN_00258ab0(param_1 + 0x30);
  if (*(long *)(param_1 + 0x1090) != 0) {
                    /* try { // try from 00256836 to 00256838 has its CatchHandler @ 00256880 */
    (**(code **)(*(long *)(param_1 + 0x1090) + 0x18))(*(undefined8 *)(param_1 + 0x1098));
  }
  plVar1 = *(long **)(param_1 + 0x10a0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x10a0),*(undefined8 *)(param_1 + 0x10a8));
      return;
    }
  }
  return;
}

