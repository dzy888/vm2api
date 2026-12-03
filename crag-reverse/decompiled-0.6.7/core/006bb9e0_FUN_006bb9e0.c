// FUN_006bb9e0

ulong FUN_006bb9e0(ulong *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  char local_30 [8];
  ulong local_28;
  
  uVar2 = *param_1 * 2;
  uVar1 = param_2 + 1U;
  if (param_2 + 1U <= uVar2) {
    uVar1 = uVar2;
  }
  uVar2 = 4;
  if (4 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_006bba50(local_30,*param_1,param_1[1],uVar2);
  if (local_30[0] == '\0') {
    param_1[1] = local_28;
    *param_1 = uVar2;
    local_28 = 0xffffffffffffffff;
  }
  return local_28;
}

