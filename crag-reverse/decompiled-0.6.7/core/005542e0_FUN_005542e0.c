// FUN_005542e0

void FUN_005542e0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = *(ulong *)(param_1 + 0x90);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 00554307 to 0055431a has its CatchHandler @ 00554394 */
    (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  if ((*(long *)(param_1 + 0x10) != -1) && ((int)*(long *)(param_1 + 0x10) != 2)) {
    if (0 < *(long *)(param_1 + 0x30)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    if (0 < *(long *)(param_1 + 0x48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    lVar3 = *(long *)(param_1 + 0x60);
    if (lVar3 != 0) {
                    /* try { // try from 00554354 to 0055435b has its CatchHandler @ 00554386 */
      FUN_00280a50(lVar3);
      (*(code *)PTR_free_00713af8)(lVar3);
    }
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

