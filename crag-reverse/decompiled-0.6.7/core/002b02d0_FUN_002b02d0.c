// FUN_002b02d0

long FUN_002b02d0(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar4 = param_4 * 0x80;
    lVar3 = param_4 * 0xe0;
    param_1 = FUN_002b02d0(param_1,param_1 + lVar4,param_1 + lVar3);
    param_2 = FUN_002b02d0(param_2,param_2 + lVar4,param_2 + lVar3,param_4);
    param_3 = FUN_002b02d0(param_3,lVar4 + param_3,lVar3 + param_3,param_4);
  }
  uVar1 = *(ulong *)(param_1 + 0x18);
  uVar2 = *(ulong *)(param_2 + 0x18);
  if (*(ulong *)(param_3 + 0x18) < uVar2 != uVar2 < uVar1) {
    param_2 = param_3;
  }
  if (*(ulong *)(param_3 + 0x18) < uVar1 != uVar2 < uVar1) {
    param_2 = param_1;
  }
  return param_2;
}

