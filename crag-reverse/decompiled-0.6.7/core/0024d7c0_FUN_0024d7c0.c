// FUN_0024d7c0

void FUN_0024d7c0(long param_1,ulong param_2)

{
  if (param_1 != -2) {
    if (param_1 == -1) {
      if ((1 < ((uint)param_2 & 3) - 2) && ((param_2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0024d7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_2 + 0x17))(param_2 - 1);
        return;
      }
    }
    else if (param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_2);
      return;
    }
  }
  return;
}

