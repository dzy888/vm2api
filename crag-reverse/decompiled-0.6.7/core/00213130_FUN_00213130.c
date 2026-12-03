// FUN_00213130

undefined1 FUN_00213130(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  
  if (param_2 < 0x10) {
    if (param_2 == 0) {
      return 0;
    }
    lVar1 = 0;
    do {
      if (*(char *)(param_1 + lVar1) == ':') {
        return 1;
      }
      bVar4 = param_2 - 1 != lVar1;
      lVar1 = lVar1 + 1;
    } while (bVar4);
    return 0;
  }
  uVar2 = (param_1 + 7U & 0xfffffffffffffff8) - param_1;
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar3 = 0;
    do {
      if (*(char *)(param_1 + uVar3) == ':') {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
    if (param_2 - 0x10 < uVar2) goto LAB_002131f7;
  }
  do {
    uVar3 = *(ulong *)(param_1 + 8 + uVar2) ^ 0x3a3a3a3a3a3a3a3a;
    if (((0x101010101010100 - (*(ulong *)(param_1 + uVar2) ^ 0x3a3a3a3a3a3a3a3a) |
         *(ulong *)(param_1 + uVar2)) & 0x8080808080808080 & (0x101010101010100 - uVar3 | uVar3)) !=
        0x8080808080808080) break;
    uVar2 = uVar2 + 0x10;
  } while (uVar2 <= param_2 - 0x10);
LAB_002131f7:
  if (param_2 == uVar2) {
    return 0;
  }
  do {
    if (*(char *)(param_1 + uVar2) == ':') {
      return 1;
    }
    bVar4 = param_2 - 1 != uVar2;
    uVar2 = uVar2 + 1;
  } while (bVar4);
  return 0;
}

