// FUN_0025b040

void FUN_0025b040(long param_1,long param_2)

{
  ulong uVar1;
  
  if (param_2 != 0) {
    uVar1 = param_2 * 4 + 0x13U & 0xfffffffffffffff0;
    if (param_2 + uVar1 != -0x11) {
      (*(code *)PTR_free_00713af8)(param_1 - uVar1);
      return;
    }
  }
  return;
}

