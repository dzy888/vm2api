// FUN_00652960

void FUN_00652960(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  FUN_00652a00();
  uVar1 = param_1[2];
  if ((ulong)(lVar4 - param_1[3]) < uVar1) {
    uVar2 = lVar4 - uVar1;
    uVar3 = param_1[3] - uVar2;
    if (uVar3 <= (ulong)(*param_1 - lVar4) && uVar3 < uVar2) {
      (*(code *)PTR_memcpy_00713ae8)(lVar4 * 0x20 + param_1[1],param_1[1],uVar3 * 0x20);
      return;
    }
    lVar4 = *param_1 - uVar2;
    (*(code *)PTR_memmove_00713b20)
              (lVar4 * 0x20 + param_1[1],uVar1 * 0x20 + param_1[1],uVar2 * 0x20);
    param_1[2] = lVar4;
  }
  return;
}

