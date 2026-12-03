// FUN_004e45c0

void FUN_004e45c0(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = param_2[3];
  if (uVar1 == 0) {
    lVar2 = 0;
    uVar5 = 0;
    lVar4 = 0;
  }
  else {
    uVar5 = *param_2;
    uVar3 = 0;
    if (uVar5 <= param_2[2]) {
      uVar3 = uVar5;
    }
    lVar2 = param_2[2] - uVar3;
    lVar4 = uVar1 - (uVar5 - lVar2);
    if (uVar1 < uVar5 - lVar2 || lVar4 == 0) {
      uVar5 = uVar1 + lVar2;
      lVar4 = 0;
    }
  }
  uVar1 = param_2[1];
  *param_1 = lVar2 * 0x858 + uVar1;
  param_1[1] = uVar5 * 0x858 + uVar1;
  param_1[2] = uVar1;
  param_1[3] = lVar4 * 0x858 + uVar1;
  return;
}

