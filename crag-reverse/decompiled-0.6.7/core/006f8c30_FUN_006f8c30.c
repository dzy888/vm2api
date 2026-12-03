// FUN_006f8c30

void FUN_006f8c30(char *param_1)

{
  ulong uVar1;
  
  if (*param_1 == '\0') {
    if (*(long *)(param_1 + 8) == 0) {
      uVar1 = *(ulong *)(param_1 + 0x10);
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x006f8c69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
        return;
      }
    }
    else if (*(long *)(param_1 + 0x18) != 0) {
      (*(code *)PTR_free_00713af8)(*(long *)(param_1 + 8));
      return;
    }
  }
  return;
}

