// FUN_005540e0

void FUN_005540e0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x90);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00554107 to 0055411a has its CatchHandler @ 0055414f */
    (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  if (*(int *)(param_1 + 0x10) != -1) {
                    /* try { // try from 00554121 to 00554128 has its CatchHandler @ 0055414a */
    FUN_00248410((int *)(param_1 + 0x10));
  }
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

