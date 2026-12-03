// FUN_0024ddc0

void FUN_0024ddc0(ulong param_1,undefined4 param_2)

{
  (*(code *)PTR_close_00713b10)(param_2);
  if ((((uint)param_1 & 3) - 2 < 2) || ((param_1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0024dde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x17))(param_1 - 1);
  return;
}

