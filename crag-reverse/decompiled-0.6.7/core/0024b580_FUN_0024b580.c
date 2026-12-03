// FUN_0024b580

void FUN_0024b580(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x30);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b599 to 0024b5ac has its CatchHandler @ 0024b5cf */
    (**(code **)(*(long *)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x28));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x10) + 0x18))(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x38) == -2) {
    return;
  }
  FUN_00247fa0(param_1 + 0x38);
  return;
}

