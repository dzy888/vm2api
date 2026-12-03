// FUN_0024d800

void FUN_0024d800(int *param_1)

{
  ulong uVar1;
  
  if (*param_1 != 2) {
    if (*param_1 == 0) {
      (*(code *)PTR_close_00713b10)(param_1[1]);
      return;
    }
    uVar1 = *(ulong *)(param_1 + 2);
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0024d82f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

