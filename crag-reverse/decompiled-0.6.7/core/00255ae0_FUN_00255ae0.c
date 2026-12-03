// FUN_00255ae0

void FUN_00255ae0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 00255afe to 00255b02 has its CatchHandler @ 00255b6f */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
                    /* try { // try from 00255b26 to 00255b2a has its CatchHandler @ 00255b82 */
    FUN_00245d40(param_1 + 0x40);
  }
  else if ((*(int *)(param_1 + 0x38) == 0) && (0 < *(long *)(param_1 + 0x40))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 00255b38 to 00255b3a has its CatchHandler @ 00255b98 */
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  plVar1 = *(long **)(param_1 + 0x80);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88));
      return;
    }
  }
  return;
}

