// FUN_00284e40

void FUN_00284e40(ulong *param_1)

{
  ulong uVar1;
  
  if ((int)param_1[1] == -1) {
    uVar1 = *param_1;
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00284e66 to 00284e68 has its CatchHandler @ 00284e9b */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
    }
  }
  if ((int)param_1[3] == -1) {
    uVar1 = param_1[2];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00284e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

