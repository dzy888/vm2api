// FUN_00554fd0

void FUN_00554fd0(long param_1)

{
  long *plVar1;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
  }
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_005550d0(*(undefined8 *)(param_1 + 0x28));
    }
  }
                    /* try { // try from 00555004 to 00555008 has its CatchHandler @ 00555037 */
  FUN_0025b730(param_1 + 0x30);
  FUN_0024c9d0(param_1 + 0x70);
  if (param_1 != -1) {
    LOCK();
    plVar1 = (long *)(param_1 + 8);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      (*(code *)PTR_free_00713af8)(param_1);
      return;
    }
  }
  return;
}

