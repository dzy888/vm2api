// FUN_006f8c70

void FUN_006f8c70(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 006f8c8e to 006f8c92 has its CatchHandler @ 006f8d02 */
      FUN_006d7d70(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
                    /* try { // try from 006f8cb6 to 006f8cba has its CatchHandler @ 006f8d15 */
    FUN_006f6190(param_1 + 0x40);
  }
  else if ((*(int *)(param_1 + 0x38) == 0) && (0 < *(long *)(param_1 + 0x40))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (*(long *)(param_1 + 0x78) != 0) {
                    /* try { // try from 006f8ccb to 006f8ccd has its CatchHandler @ 006f8d2b */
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

