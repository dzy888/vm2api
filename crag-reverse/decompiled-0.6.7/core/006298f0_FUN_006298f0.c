// FUN_006298f0

long FUN_006298f0(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  
  lVar1 = *param_1;
  lVar2 = param_1[2];
  uVar3 = param_1[3] - lVar2;
  lVar6 = param_1[1] - lVar1;
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else {
    if (lVar6 - 0x858U < 0x858) {
      uVar7 = 0;
      lVar6 = 0;
    }
    else {
      uVar4 = (ulong)(param_1[1] - lVar1) / 0x858;
      puVar5 = (ulong *)(lVar1 + 0xfe8);
      uVar7 = 0;
      lVar6 = 0;
      do {
        lVar6 = (ulong)((*puVar5 & puVar5[-0x13]) == 0xffffffffffffffff) +
                (ulong)((puVar5[-0x10b] & puVar5[-0x11e]) == 0xffffffffffffffff) + lVar6;
        uVar7 = uVar7 + 2;
        puVar5 = puVar5 + 0x216;
      } while ((uVar4 & 0xfffffffffffffffe) != uVar7);
      if ((uVar4 & 1) == 0) goto LAB_006299ce;
    }
    lVar6 = (ulong)((*(ulong *)(lVar1 + 0x790 + uVar7 * 0x858) &
                    *(ulong *)(lVar1 + 0x6f8 + uVar7 * 0x858)) == 0xffffffffffffffff) + lVar6;
  }
LAB_006299ce:
  if (lVar2 != param_1[3]) {
    if (uVar3 - 0x858 < 0x858) {
      uVar4 = 0;
    }
    else {
      uVar3 = uVar3 / 0x858;
      puVar5 = (ulong *)(lVar2 + 0xfe8);
      uVar4 = 0;
      do {
        lVar6 = (ulong)((*puVar5 & puVar5[-0x13]) == 0xffffffffffffffff) +
                (ulong)((puVar5[-0x10b] & puVar5[-0x11e]) == 0xffffffffffffffff) + lVar6;
        uVar4 = uVar4 + 2;
        puVar5 = puVar5 + 0x216;
      } while ((uVar3 & 0xfffffffffffffffe) != uVar4);
      if ((uVar3 & 1) == 0) {
        return lVar6;
      }
    }
    lVar6 = (ulong)((*(ulong *)(lVar2 + 0x790 + uVar4 * 0x858) &
                    *(ulong *)(lVar2 + 0x6f8 + uVar4 * 0x858)) == 0xffffffffffffffff) + lVar6;
  }
  return lVar6;
}

