// FUN_0024b600

void FUN_0024b600(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x90);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b627 to 0024b63a has its CatchHandler @ 0024b653 */
    (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
  }
  if (*(int *)(param_1 + 0x10) == -1) {
    return;
  }
  FUN_00248410((int *)(param_1 + 0x10));
  return;
}

