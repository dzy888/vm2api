// FUN_002571f0

void FUN_002571f0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00257205 to 00257209 has its CatchHandler @ 0025725d */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 0025720e to 00257212 has its CatchHandler @ 0025729f */
  FUN_00258d00(param_1 + 0x30);
  if (*(long *)(param_1 + 0x3168) != 0) {
                    /* try { // try from 00257226 to 00257228 has its CatchHandler @ 00257270 */
    (**(code **)(*(long *)(param_1 + 0x3168) + 0x18))(*(undefined8 *)(param_1 + 0x3170));
  }
  plVar1 = *(long **)(param_1 + 0x3178);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x3178),*(undefined8 *)(param_1 + 0x3180));
      return;
    }
  }
  return;
}

