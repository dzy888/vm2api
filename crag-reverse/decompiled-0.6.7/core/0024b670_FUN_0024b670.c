// FUN_0024b670

void FUN_0024b670(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b689 to 0024b69c has its CatchHandler @ 0024b6be */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x38) == 2) {
    return;
  }
  FUN_00281130(param_1 + 0x40);
  return;
}

