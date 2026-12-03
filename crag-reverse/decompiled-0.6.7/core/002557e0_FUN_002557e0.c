// FUN_002557e0

void FUN_002557e0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 002557f5 to 002557f9 has its CatchHandler @ 0025583e */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 002557fe to 00255802 has its CatchHandler @ 00255877 */
  FUN_00258540(param_1 + 0x30);
  if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 00255810 to 00255812 has its CatchHandler @ 00255851 */
    (**(code **)(*(long *)(param_1 + 0x60) + 0x18))(*(undefined8 *)(param_1 + 0x68));
  }
  plVar1 = *(long **)(param_1 + 0x70);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78));
      return;
    }
  }
  return;
}

