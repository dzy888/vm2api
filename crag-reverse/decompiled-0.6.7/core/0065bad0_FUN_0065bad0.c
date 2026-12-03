// FUN_0065bad0

long FUN_0065bad0(ulong *param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar3 = *param_1;
  if (uVar3 == 0) {
    return 0;
  }
  uVar2 = (uint)param_1[0x61];
  uVar6 = (ulong)(int)uVar2;
  if ((long)uVar6 < 0) {
    return 0;
  }
  if (0x12 < uVar2) {
    return -1;
  }
  if (uVar2 == 0) {
    lVar5 = 0;
    goto LAB_0065bb88;
  }
  if (uVar2 == 1) {
    uVar7 = 0;
    lVar5 = 0;
    if (uVar3 == 0) goto LAB_0065bb88;
  }
  else {
    lVar5 = 0;
    uVar4 = 0;
    do {
      uVar7 = uVar4;
      lVar5 = lVar5 * 10;
      if (uVar7 < uVar3) {
        lVar5 = lVar5 + (ulong)*(byte *)((long)param_1 + uVar7 + 8);
      }
      lVar5 = lVar5 * 10;
      if (uVar7 + 1 < uVar3) {
        lVar5 = lVar5 + (ulong)*(byte *)((long)param_1 + uVar7 + 9);
      }
      uVar4 = uVar7 + 2;
    } while (uVar7 + 2 != (ulong)(uVar2 & 0x1e));
    if ((uVar6 & 1) == 0) goto LAB_0065bb88;
    uVar7 = uVar7 + 2;
    lVar5 = lVar5 * 10;
    if (uVar3 <= uVar7) goto LAB_0065bb88;
  }
  lVar5 = lVar5 + (ulong)*(byte *)((long)param_1 + uVar7 + 8);
LAB_0065bb88:
  if (uVar6 < uVar3) {
    bVar1 = *(byte *)((long)param_1 + uVar6 + 8);
    if (uVar6 + 1 == uVar3 && bVar1 == 5) {
      if (*(char *)((long)param_1 + 0x30c) == '\0') {
        if (uVar2 == 0) {
          return lVar5;
        }
        if ((*(byte *)((long)param_1 + uVar6 + 7) & 1) == 0) {
          return lVar5;
        }
      }
    }
    else if (bVar1 < 5) {
      return lVar5;
    }
    lVar5 = lVar5 + 1;
  }
  return lVar5;
}

