// FUN_006c40b0

long FUN_006c40b0(ulong *param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  if (uVar2 - param_1[2] < param_3) {
    lVar1 = FUN_006c33d0(param_1);
    if (lVar1 != 0) {
      return lVar1;
    }
    uVar2 = *param_1;
  }
  if (param_3 < uVar2) {
    uVar2 = param_1[2];
    (*(code *)PTR_memcpy_00713ae8)(param_1[1] + uVar2,param_2,param_3);
    param_1[2] = uVar2 + param_3;
    lVar1 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 1;
    lVar1 = FUN_006c4150(param_2,param_3);
    if (lVar1 == 0) {
      lVar1 = 0;
    }
    else {
      uVar3 = (uint)lVar1 & 3;
      if (((1 < uVar3) && (uVar3 == 2)) && ((int)((ulong)lVar1 >> 0x20) == 9)) {
        lVar1 = 0;
      }
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return lVar1;
}

