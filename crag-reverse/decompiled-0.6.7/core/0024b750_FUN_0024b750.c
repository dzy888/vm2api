// FUN_0024b750

void FUN_0024b750(long param_1)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = *(ulong *)(param_1 + 0x90);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b777 to 0024b78a has its CatchHandler @ 0024b7f4 */
    (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  if ((*(long *)(param_1 + 0x10) != -1) && ((int)*(long *)(param_1 + 0x10) != 2)) {
    if (0 < *(long *)(param_1 + 0x30)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    if (0 < *(long *)(param_1 + 0x48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    lVar2 = *(long *)(param_1 + 0x60);
    if (lVar2 != 0) {
                    /* try { // try from 0024b7c4 to 0024b7cb has its CatchHandler @ 0024b7e0 */
      FUN_00280a50(lVar2);
      (*(code *)PTR_free_00713af8)(lVar2);
      return;
    }
  }
  return;
}

