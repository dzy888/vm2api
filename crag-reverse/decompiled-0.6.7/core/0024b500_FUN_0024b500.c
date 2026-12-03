// FUN_0024b500

void FUN_0024b500(long param_1)

{
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x890);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0024b527 to 0024b540 has its CatchHandler @ 0024b559 */
    (**(code **)(*(long *)(param_1 + 0x880) + 0x18))(*(undefined8 *)(param_1 + 0x888));
  }
  if ((uVar1 & 8) != 0) {
    (**(code **)(*(long *)(param_1 + 0x870) + 0x18))(*(undefined8 *)(param_1 + 0x878));
  }
  if (*(int *)(param_1 + 0x10) == -2) {
    return;
  }
  FUN_002472f0((int *)(param_1 + 0x10));
  return;
}

