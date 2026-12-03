// FUN_002494f0

void FUN_002494f0(ulong param_1)

{
  if (((param_1 == 0) || (((uint)param_1 & 3) - 2 < 2)) || ((param_1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00249512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x17))(param_1 - 1);
  return;
}

