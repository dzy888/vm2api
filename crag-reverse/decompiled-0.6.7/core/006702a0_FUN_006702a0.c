// FUN_006702a0

void FUN_006702a0(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(param_1 + 0x30);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 006702b9 to 006702cc has its CatchHandler @ 00670307 */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
  }
  if ((uVar2 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x38) != 0) {
                    /* try { // try from 006702d8 to 006702dc has its CatchHandler @ 00670302 */
    FUN_00670140(param_1 + 0x40);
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

