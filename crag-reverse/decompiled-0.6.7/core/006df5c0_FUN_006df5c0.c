// FUN_006df5c0

void FUN_006df5c0(long param_1)

{
                    /* try { // try from 006df5ce to 006df5d7 has its CatchHandler @ 006df633 */
  FUN_006d8750(param_1 + 0x80,0x3f);
  if (*(long *)(param_1 + 0xb0) != 0) {
                    /* try { // try from 006df5eb to 006df5ed has its CatchHandler @ 006df613 */
    (**(code **)(*(long *)(param_1 + 0xb0) + 0x18))(*(undefined8 *)(param_1 + 0xb8));
  }
  if (*(long *)(param_1 + 0xc0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006df608. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0xc0) + 0x18))(*(undefined8 *)(param_1 + 200));
  return;
}

