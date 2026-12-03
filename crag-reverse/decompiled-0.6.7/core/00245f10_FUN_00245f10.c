// FUN_00245f10

void FUN_00245f10(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *param_1;
  if (lVar1 != -2) {
    if (lVar1 == -1) {
      uVar2 = param_1[1];
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00245f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
        return;
      }
    }
    else {
      if (lVar1 != 0) {
        (*(code *)PTR_free_00713af8)(param_1[1]);
      }
      if (param_1[3] != 0) {
        (*(code *)PTR_free_00713af8)(param_1[4]);
        return;
      }
    }
  }
  return;
}

