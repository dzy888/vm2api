// FUN_002568d0

void FUN_002568d0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 002568e5 to 002568e9 has its CatchHandler @ 0025693d */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 002568ee to 002568f2 has its CatchHandler @ 0025697f */
  FUN_00258ab0(param_1 + 0x30);
  if (*(long *)(param_1 + 0x1090) != 0) {
                    /* try { // try from 00256906 to 00256908 has its CatchHandler @ 00256950 */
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

