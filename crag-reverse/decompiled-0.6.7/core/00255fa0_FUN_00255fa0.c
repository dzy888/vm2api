// FUN_00255fa0

void FUN_00255fa0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00255fbe to 00255fc2 has its CatchHandler @ 00256016 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
                    /* try { // try from 00255fc7 to 00255fcb has its CatchHandler @ 00256058 */
  FUN_00258800(param_1 + 0x38);
  if (*(long *)(param_1 + 0xb0) != 0) {
                    /* try { // try from 00255fdf to 00255fe1 has its CatchHandler @ 00256029 */
    (**(code **)(*(long *)(param_1 + 0xb0) + 0x18))(*(undefined8 *)(param_1 + 0xb8));
  }
  plVar1 = *(long **)(param_1 + 0xc0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200));
      return;
    }
  }
  return;
}

