// FUN_00255a20

void FUN_00255a20(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
                    /* try { // try from 00255a35 to 00255a39 has its CatchHandler @ 00255a7e */
    FUN_006d7950(*(undefined8 *)(param_1 + 0x20));
  }
                    /* try { // try from 00255a3e to 00255a42 has its CatchHandler @ 00255ab7 */
  FUN_002585c0(param_1 + 0x30);
  if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 00255a50 to 00255a52 has its CatchHandler @ 00255a91 */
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

