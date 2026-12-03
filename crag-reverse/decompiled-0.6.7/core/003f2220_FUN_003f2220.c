// FUN_003f2220

ulong FUN_003f2220(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 local_58 [16];
  ulong local_48;
  
  if (param_2 != 0) {
    if ((param_3 | param_2) >> 0x20 == 0) {
      uVar1 = (param_3 & 0xffffffff) % (param_2 & 0xffffffff);
    }
    else {
      uVar1 = param_3 % param_2;
    }
    FUN_005382b0(local_58,*(long *)(param_1 + 8 + uVar1 * 0x10) + 0x10);
    if (param_2 == 1) {
      param_3 = 0;
    }
    else {
      lVar5 = param_2 - 1;
      uVar4 = local_48;
      uVar3 = param_3;
      do {
        uVar3 = uVar3 + 1;
        if ((uVar3 | param_2) >> 0x20 == 0) {
          uVar2 = (uVar3 & 0xffffffff) % (param_2 & 0xffffffff);
        }
        else {
          uVar2 = uVar3 % param_2;
        }
        FUN_005382b0(local_58,*(long *)(param_1 + 8 + uVar2 * 0x10) + 0x10);
        param_3 = uVar1;
        if (local_48 < uVar4) {
          param_3 = uVar2;
        }
        if (local_48 <= uVar4) {
          uVar4 = local_48;
        }
        lVar5 = lVar5 + -1;
        uVar1 = param_3;
      } while (lVar5 != 0);
    }
  }
  return param_3;
}

