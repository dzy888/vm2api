// FUN_006883b0

ulong FUN_006883b0(ulong *param_1)

{
  ulong uVar1;
  
  if (*param_1 == 1) {
    uVar1 = param_1[1];
    (*(code *)PTR_free_00713af8)(param_1);
    return uVar1;
  }
  if ((0x1ffffc1UL >> (*param_1 & 0x3f) & 1) == 0) {
    uVar1 = FUN_00683060(0x25);
    return uVar1;
  }
  uVar1 = FUN_00683060(0x15);
  return uVar1;
}

