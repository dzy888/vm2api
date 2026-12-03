// FUN_005fa570

bool FUN_005fa570(long param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if (0xff < param_2 - 1) {
    return false;
  }
  if (param_2 < 0x10) {
    uVar2 = 0;
    do {
      if (*(char *)(param_1 + uVar2) == '\0') {
        return false;
      }
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
    goto LAB_005fa64e;
  }
  uVar2 = (param_1 + 7U & 0xfffffffffffffff8) - param_1;
  if (uVar2 == 0) {
    uVar2 = 0;
LAB_005fa5bd:
    do {
      uVar3 = *(ulong *)(param_1 + 8 + uVar2);
      if (((0x101010101010100 - *(ulong *)(param_1 + uVar2) | *(ulong *)(param_1 + uVar2)) &
           0x8080808080808080 & (0x101010101010100 - uVar3 | uVar3)) != 0x8080808080808080) break;
      uVar2 = uVar2 + 0x10;
    } while (uVar2 <= param_2 - 0x10);
  }
  else {
    uVar3 = 0;
    do {
      if (*(char *)(param_1 + uVar3) == '\0') {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
    if (uVar2 <= param_2 - 0x10) goto LAB_005fa5bd;
  }
  for (; param_2 != uVar2; uVar2 = uVar2 + 1) {
    if (*(char *)(param_1 + uVar2) == '\0') {
      return false;
    }
  }
LAB_005fa64e:
  auVar4 = FUN_00212ad0(param_1,param_2);
  if (auVar4._8_8_ == param_2) {
    iVar1 = (*(code *)PTR_bcmp_00713b08)(auVar4._0_8_,param_1,param_2);
    return iVar1 == 0;
  }
  return false;
}

