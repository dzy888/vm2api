// FUN_00668d7e

ulong FUN_00668d7e(ulong *param_1,ulong param_2,ulong param_3,undefined8 param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  int local_38 [2];
  ulong local_30;
  
  if (!CARRY8(param_2,param_3)) {
    uVar2 = *param_1 * 2;
    if (uVar2 < param_2 + param_3) {
      uVar2 = param_2 + param_3;
    }
    uVar1 = (ulong)(param_5 == 1) * 4 + 4;
    if (uVar2 <= uVar1) {
      uVar2 = uVar1;
    }
    FUN_00668e05(local_38,*param_1,param_1[1],uVar2,param_4);
    if (local_38[0] != 1) {
      param_1[1] = local_30;
      *param_1 = uVar2;
      local_30 = 0xffffffffffffffff;
    }
    return local_30;
  }
  return 0;
}

