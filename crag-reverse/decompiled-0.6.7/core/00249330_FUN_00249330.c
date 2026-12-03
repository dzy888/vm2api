// FUN_00249330

void FUN_00249330(char *param_1)

{
  ulong uVar1;
  
  if (*param_1 == '\0') {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 4));
    return;
  }
  uVar1 = *(ulong *)(param_1 + 8);
  if ((((uint)uVar1 & 3) - 2 < 2) || ((uVar1 & 3) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00249359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar1 + 0x17))(uVar1 - 1);
  return;
}

