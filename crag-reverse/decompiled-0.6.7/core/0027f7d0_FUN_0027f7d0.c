// FUN_0027f7d0

void FUN_0027f7d0(long param_1)

{
  long *plVar1;
  
  FUN_0027fc70(param_1 + 0xd8);
  if (*(long *)(param_1 + 0x308) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x310));
  }
  if (0 < *(long *)(param_1 + 0x350)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x358));
  }
  if (0 < *(long *)(param_1 + 0x368)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x370));
  }
  if (*(long *)(param_1 + 800) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x328));
  }
  if (*(long *)(param_1 + 0x338) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x340));
  }
  if (*(long *)(param_1 + 0x388) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x390));
  }
  FUN_0027f8f0(param_1);
  plVar1 = *(long **)(param_1 + 0x3a0);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
                    /* try { // try from 0027f88e to 0027f892 has its CatchHandler @ 0027f8c0 */
      FUN_00555070(*(undefined8 *)(param_1 + 0x3a0));
    }
  }
  plVar1 = *(long **)(param_1 + 0x3a8);
  if (plVar1 != (long *)0x0) {
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_005550d0(*(undefined8 *)(param_1 + 0x3a8));
      return;
    }
  }
  return;
}

