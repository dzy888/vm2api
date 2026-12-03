// FUN_00255960

void FUN_00255960(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00255975 to 00255979 has its CatchHandler @ 002559be */
    FUN_006d78f0(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 0025597e to 00255982 has its CatchHandler @ 002559f7 */
  FUN_002585c0(param_1 + 0x30);
  if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 00255990 to 00255992 has its CatchHandler @ 002559d1 */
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

