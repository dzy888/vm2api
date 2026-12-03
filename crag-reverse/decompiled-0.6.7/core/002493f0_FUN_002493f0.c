// FUN_002493f0

void FUN_002493f0(ulong *param_1)

{
  ulong uVar1;
  
  if ((char)param_1[1] != -1) {
    FUN_00281130(param_1 + 1);
    return;
  }
  uVar1 = *param_1;
  if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00249419. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  return;
}

