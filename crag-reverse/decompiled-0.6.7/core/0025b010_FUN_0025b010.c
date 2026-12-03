// FUN_0025b010

void FUN_0025b010(long param_1,long param_2)

{
  ulong uVar1;
  
  if (param_2 != 0) {
    uVar1 = param_2 * 8 + 0x17U & 0xfffffffffffffff0;
    if (param_2 + uVar1 != -0x11) {
      (*(code *)PTR_free_00713af8)(param_1 - uVar1);
      return;
    }
  }
  return;
}

