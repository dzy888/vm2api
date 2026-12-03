// FUN_0065aec0

void FUN_0065aec0(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_3 < 0x10) {
    uVar2 = 0;
    do {
      if (*(char *)(param_2 + uVar2) == '\0') goto LAB_0065afa4;
      uVar2 = uVar2 + 1;
    } while (param_3 != uVar2);
    goto LAB_0065af8f;
  }
  uVar1 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar1 == 0) {
    uVar1 = 0;
LAB_0065aefa:
    do {
      uVar2 = *(ulong *)(param_2 + 8 + uVar1);
      if (((0x101010101010100 - *(ulong *)(param_2 + uVar1) | *(ulong *)(param_2 + uVar1)) &
           0x8080808080808080 & (0x101010101010100 - uVar2 | uVar2)) != 0x8080808080808080) break;
      uVar1 = uVar1 + 0x10;
    } while (uVar1 <= param_3 - 0x10);
  }
  else {
    uVar2 = 0;
    do {
      if (*(char *)(param_2 + uVar2) == '\0') goto LAB_0065afa4;
      uVar2 = uVar2 + 1;
    } while (uVar1 != uVar2);
    if (uVar1 <= param_3 - 0x10) goto LAB_0065aefa;
  }
  if (param_3 != uVar1) {
    lVar3 = 0;
    do {
      if (*(char *)(param_2 + uVar1 + lVar3) == '\0') {
        uVar2 = lVar3 + uVar1;
LAB_0065afa4:
        if (uVar2 + 1 == param_3) {
          param_1[1] = param_2;
          param_1[2] = param_3;
          *param_1 = 0;
          return;
        }
        param_1[1] = 0;
        param_1[2] = uVar2;
        *param_1 = 1;
        return;
      }
      lVar3 = lVar3 + 1;
    } while (param_3 - uVar1 != lVar3);
  }
LAB_0065af8f:
  param_1[1] = 1;
  *param_1 = 1;
  return;
}

