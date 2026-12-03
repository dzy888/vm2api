// FUN_006b7c00

undefined8 FUN_006b7c00(long param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int local_48 [2];
  long local_40;
  
  if (param_2 < param_3) {
    return 0;
  }
  uVar3 = 4;
  if (param_2 - param_3 < 4) {
    uVar3 = param_2 - param_3;
  }
  FUN_0065a6a0(local_48,param_1 + param_3,uVar3);
  uVar1 = 1;
  if ((local_48[0] == 1) && (local_40 == 0)) {
    uVar3 = 4;
    if (param_3 < 4) {
      uVar3 = param_3;
    }
    if (param_3 < 2) {
      uVar1 = 0;
    }
    else {
      uVar4 = 2;
      while( true ) {
        FUN_0065a6a0(local_48,(param_3 - uVar4) + param_1,uVar4);
        if ((char)local_48[0] == '\0') break;
        uVar2 = uVar4 + (uVar4 < uVar3);
        if (uVar3 <= uVar4) {
          return 0;
        }
        uVar4 = uVar2;
        if (uVar3 < uVar2) {
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}

