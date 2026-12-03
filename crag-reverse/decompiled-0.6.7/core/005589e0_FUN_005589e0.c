// FUN_005589e0

void FUN_005589e0(uint param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_kill_00713b18;
  if (param_1 < 2) {
    return;
  }
  (*(code *)PTR_kill_00713b18)(-param_1,9);
  (*(code *)puVar1)(param_1,9);
  return;
}

