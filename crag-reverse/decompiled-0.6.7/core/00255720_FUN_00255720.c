// FUN_00255720

void FUN_00255720(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00255735 to 00255739 has its CatchHandler @ 0025577e */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 0025573e to 00255742 has its CatchHandler @ 002557b7 */
  FUN_002584c0(param_1 + 0x30);
  if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 00255750 to 00255752 has its CatchHandler @ 00255791 */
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

