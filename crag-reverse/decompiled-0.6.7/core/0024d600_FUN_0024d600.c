// FUN_0024d600

void FUN_0024d600(long *param_1)

{
  ulong uVar1;
  int iVar2;
  
  if ((*param_1 != 3) && (iVar2 = (int)*param_1, iVar2 != -3)) {
    if (iVar2 != -2) {
      if (iVar2 == -1) {
                    /* WARNING: Could not recover jumptable at 0x0024d652. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1[1] + 0x20))
                  (param_1[4],param_1[2],param_1[3],*(code **)(param_1[1] + 0x20));
        return;
      }
      FUN_002837e0();
      return;
    }
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0024d62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

