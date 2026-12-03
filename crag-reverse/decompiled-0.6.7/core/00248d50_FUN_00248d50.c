// FUN_00248d50

void FUN_00248d50(long *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar1;
  
  if (*param_1 != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x00248d6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1[3],param_1[1],param_1[2],UNRECOVERED_JUMPTABLE);
    return;
  }
  uVar1 = param_1[1];
  if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00248d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  return;
}

