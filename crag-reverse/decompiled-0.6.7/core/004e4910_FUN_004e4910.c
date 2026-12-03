// FUN_004e4910

void FUN_004e4910(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  FUN_004ea8d0();
  uVar1 = param_1[2];
  if ((ulong)(lVar4 - param_1[3]) < uVar1) {
    uVar3 = lVar4 - uVar1;
    uVar2 = param_1[3] - uVar3;
    if (uVar2 <= (ulong)(*param_1 - lVar4) && uVar2 < uVar3) {
      (*(code *)PTR_memcpy_00713ae8)(lVar4 * 0x128 + param_1[1],param_1[1],uVar2 * 0x128);
      return;
    }
    lVar4 = *param_1 - uVar3;
    (*(code *)PTR_memmove_00713b20)
              (lVar4 * 0x128 + param_1[1],uVar1 * 0x128 + param_1[1],uVar3 * 0x128);
    param_1[2] = lVar4;
  }
  return;
}

