// FUN_002810f0

void FUN_002810f0(long *param_1)

{
  ulong uVar1;
  
  if (*param_1 == 0) {
    if (param_1[2] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if ((int)*param_1 == 1) {
    uVar1 = param_1[1];
    if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00281117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      return;
    }
  }
  return;
}

