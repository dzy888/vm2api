// FUN_006786c0

void FUN_006786c0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  
  if (*param_1 == 0) {
    uVar1 = (ulong)*(byte *)(param_1 + 1);
    FUN_0065d750((&PTR_DAT_00713590)[uVar1],*(undefined8 *)(&DAT_001945d0 + uVar1 * 8),param_2,
                 param_3);
    return;
  }
  FUN_0065d750(param_1[1],param_1[2],param_2,param_3);
  return;
}

