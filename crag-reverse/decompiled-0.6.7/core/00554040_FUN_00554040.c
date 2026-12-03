// FUN_00554040

void FUN_00554040(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00554059 to 0055406c has its CatchHandler @ 005540a7 */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x38) != -2) {
                    /* try { // try from 00554074 to 0055407c has its CatchHandler @ 005540a2 */
    FUN_00247fa0(param_1 + 0x38);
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

