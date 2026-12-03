// FUN_0062aff0

undefined1 FUN_0062aff0(uint param_1,long param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  cVar3 = (char)param_1;
  if (param_3 < 0x10) {
    if (param_3 == 0) {
      return 0;
    }
    lVar1 = 0;
    do {
      if (*(char *)(param_2 + lVar1) == cVar3) {
        return 1;
      }
      bVar6 = param_3 - 1 != lVar1;
      lVar1 = lVar1 + 1;
    } while (bVar6);
    return 0;
  }
  uVar2 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    do {
      if (*(char *)(param_2 + uVar4) == cVar3) {
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
    if (param_3 - 0x10 < uVar2) goto LAB_0062b0b7;
  }
  do {
    uVar4 = *(ulong *)(param_2 + uVar2) ^ (ulong)param_1 * 0x101010101010101;
    uVar5 = *(ulong *)(param_2 + 8 + uVar2) ^ (ulong)param_1 * 0x101010101010101;
    if (((0x101010101010100 - uVar4 | uVar4) & 0x8080808080808080 &
        (0x101010101010100 - uVar5 | uVar5)) != 0x8080808080808080) break;
    uVar2 = uVar2 + 0x10;
  } while (uVar2 <= param_3 - 0x10);
LAB_0062b0b7:
  if (param_3 == uVar2) {
    return 0;
  }
  do {
    if (*(char *)(param_2 + uVar2) == cVar3) {
      return 1;
    }
    bVar6 = param_3 - 1 != uVar2;
    uVar2 = uVar2 + 1;
  } while (bVar6);
  return 0;
}

