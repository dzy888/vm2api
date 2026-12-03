// FUN_006d8bf0

void FUN_006d8bf0(long param_1)

{
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 006d8c04 to 006d8c06 has its CatchHandler @ 006d8c26 */
    (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006d8c1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x30));
  return;
}

