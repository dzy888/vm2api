// FUN_0025c2e0

void FUN_0025c2e0(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 8) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
  }
  if (*(long *)(param_1 + 0xb8) != -1) {
    if (*(long *)(param_1 + 0xb8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
    }
    plVar1 = *(long **)(param_1 + 0xd0);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0025c32b to 0025c32f has its CatchHandler @ 0025c355 */
      FUN_00554eb0(*(undefined8 *)(param_1 + 0xd0));
    }
  }
                    /* try { // try from 0025c334 to 0025c338 has its CatchHandler @ 0025c368 */
  FUN_00250b30(param_1 + 0x20);
                    /* try { // try from 0025c33d to 0025c341 has its CatchHandler @ 0025c363 */
  FUN_002509f0(param_1 + 0x40);
  FUN_00280d70(param_1 + 0x60);
  return;
}

