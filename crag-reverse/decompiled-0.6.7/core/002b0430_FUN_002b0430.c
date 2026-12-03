// FUN_002b0430

long FUN_002b0430(long param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar1 = param_4 * 0x120;
    lVar5 = param_4 * 0x1f8;
    param_1 = FUN_002b0430(param_1,param_1 + lVar1,param_1 + lVar5);
    param_2 = FUN_002b0430(param_2,param_2 + lVar1,param_2 + lVar5,param_4);
    param_3 = FUN_002b0430(param_3,lVar1 + param_3,lVar5 + param_3,param_4);
  }
  lVar1 = *(long *)(param_1 + 0x30);
  lVar5 = *(long *)(param_2 + 0x30);
  bVar3 = lVar1 < lVar5;
  if (lVar1 == lVar5) {
    bVar3 = *(uint *)(param_1 + 0x38) < *(uint *)(param_2 + 0x38);
  }
  lVar2 = *(long *)(param_3 + 0x30);
  bVar4 = lVar1 < lVar2;
  if (lVar1 == lVar2) {
    bVar4 = *(uint *)(param_1 + 0x38) < *(uint *)(param_3 + 0x38);
  }
  if (bVar3 == bVar4) {
    bVar4 = lVar5 < lVar2;
    if (lVar5 == lVar2) {
      bVar4 = *(uint *)(param_2 + 0x38) < *(uint *)(param_3 + 0x38);
    }
    param_1 = param_2;
    if (bVar3 != bVar4) {
      param_1 = param_3;
    }
  }
  return param_1;
}

