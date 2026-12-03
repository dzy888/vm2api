// FUN_006f75c0

void FUN_006f75c0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006f75de to 006f75e2 has its CatchHandler @ 006f7670 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
                    /* try { // try from 006f7621 to 006f7625 has its CatchHandler @ 006f7683 */
    FUN_006f5b90(param_1 + 0x40);
  }
  else if ((*(int *)(param_1 + 0x38) == 0) && (*(long *)(param_1 + 0x40) != -1)) {
    if (*(long *)(param_1 + 0x40) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
    }
    plVar1 = *(long **)(param_1 + 0x60);
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 0x60));
    }
  }
  if (*(long *)(param_1 + 0x88) != 0) {
                    /* try { // try from 006f7639 to 006f763b has its CatchHandler @ 006f7699 */
    (**(code **)(*(long *)(param_1 + 0x88) + 0x18))(*(undefined8 *)(param_1 + 0x90));
  }
  plVar1 = *(long **)(param_1 + 0x98);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
      return;
    }
  }
  return;
}

