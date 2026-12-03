// FUN_002cbb10

void FUN_002cbb10(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_3 < param_4) {
    uVar1 = *param_1;
    uVar2 = param_2 + param_1[2];
    uVar4 = 0;
    if (uVar1 <= uVar2) {
      uVar4 = uVar1;
    }
    FUN_004cbcf0(uVar1,param_1[1],param_1[2],uVar2 - uVar4,param_3);
    return;
  }
  uVar1 = *param_1;
  uVar2 = param_2 + param_3 + param_1[2];
  uVar4 = uVar1;
  if (uVar2 < uVar1) {
    uVar4 = 0;
  }
  param_3 = param_1[2] + param_3;
  uVar3 = 0;
  if (uVar1 <= param_3) {
    uVar3 = uVar1;
  }
  FUN_004cbcf0(uVar1,param_1[1],uVar2 - uVar4,param_3 - uVar3,param_4);
  return;
}

