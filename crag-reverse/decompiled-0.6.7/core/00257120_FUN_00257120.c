// FUN_00257120

void FUN_00257120(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00257135 to 00257139 has its CatchHandler @ 0025718d */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 0025713e to 00257142 has its CatchHandler @ 002571cf */
  FUN_00258d00(param_1 + 0x30);
  if (*(long *)(param_1 + 0x3168) != 0) {
                    /* try { // try from 00257156 to 00257158 has its CatchHandler @ 002571a0 */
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

