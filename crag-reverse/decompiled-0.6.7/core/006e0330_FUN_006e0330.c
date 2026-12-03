// FUN_006e0330

void FUN_006e0330(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *param_1;
  FUN_006db870();
  uVar1 = param_1[2];
  if ((ulong)(lVar4 - param_1[3]) < uVar1) {
    uVar2 = lVar4 - uVar1;
    uVar3 = param_1[3] - uVar2;
    if (uVar3 <= (ulong)(*param_1 - lVar4) && uVar3 < uVar2) {
      (*(code *)PTR_memcpy_00713ae8)(lVar4 * 0x10 + param_1[1],param_1[1],uVar3 * 0x10);
      return;
    }
    lVar4 = *param_1 - uVar2;
    (*(code *)PTR_memmove_00713b20)
              (lVar4 * 0x10 + param_1[1],uVar1 * 0x10 + param_1[1],uVar2 * 0x10);
    param_1[2] = lVar4;
  }
  return;
}

