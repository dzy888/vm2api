// FUN_00670530

void FUN_00670530(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 00670549 to 0067055c has its CatchHandler @ 0067057f */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_00670140(param_1 + 0x40);
  return;
}

