// FUN_006b94f0

ulong * FUN_006b94f0(ulong *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (ulong *)FUN_006b94f0(param_1,param_1 + param_4 * 0xc,param_1 + param_4 * 0x15);
    param_2 = (ulong *)FUN_006b94f0(param_2,param_2 + param_4 * 0xc,param_2 + param_4 * 0x15,param_4
                                   );
    param_3 = (ulong *)FUN_006b94f0(param_3,param_3 + param_4 * 0xc,param_3 + param_4 * 0x15,param_4
                                   );
  }
  uVar1 = *param_1;
  uVar2 = *param_2;
  if (uVar2 < *param_3 != uVar1 < uVar2) {
    param_2 = param_3;
  }
  if (uVar1 < *param_3 != uVar1 < uVar2) {
    param_2 = param_1;
  }
  return param_2;
}

