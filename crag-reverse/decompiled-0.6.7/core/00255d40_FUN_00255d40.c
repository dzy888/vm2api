// FUN_00255d40

void FUN_00255d40(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00255d5e to 00255d62 has its CatchHandler @ 00255dd2 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
                    /* try { // try from 00255d86 to 00255d8a has its CatchHandler @ 00255de5 */
    FUN_00245de0(param_1 + 0x40);
  }
  else if ((*(int *)(param_1 + 0x38) == 0) && (0 < *(long *)(param_1 + 0x40))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (*(long *)(param_1 + 0x78) != 0) {
                    /* try { // try from 00255d9b to 00255d9d has its CatchHandler @ 00255dfb */
    (**(code **)(*(long *)(param_1 + 0x78) + 0x18))(*(undefined8 *)(param_1 + 0x80));
  }
  plVar1 = *(long **)(param_1 + 0x88);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x90));
      return;
    }
  }
  return;
}

