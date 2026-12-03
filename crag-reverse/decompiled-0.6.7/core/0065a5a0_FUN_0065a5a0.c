// FUN_0065a5a0

ulong FUN_0065a5a0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = param_1 * 0x800;
  uVar3 = 0;
  lVar4 = 0x1b;
  if (param_1 < 0x1b2fc) {
    lVar4 = 0;
  }
  lVar6 = lVar4 + 0xd;
  if (uVar1 < (uint)((&DAT_00179798)[lVar4] * 0x800)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 7;
  if (uVar1 < (uint)((&DAT_00179780)[lVar6] * 0x800)) {
    lVar4 = lVar6;
  }
  lVar6 = lVar4 + 3;
  if (uVar1 < (uint)((&DAT_00179770)[lVar4] * 0x800)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 2;
  if (uVar1 < (uint)((&DAT_0017976c)[lVar6] * 0x800)) {
    lVar4 = lVar6;
  }
  lVar6 = lVar4 + 1;
  if (uVar1 < (uint)((&DAT_00179768)[lVar4] * 0x800)) {
    lVar6 = lVar4;
  }
  uVar7 = (ulong)((&DAT_00179764)[lVar6] * 0x800 == uVar1) + lVar6 +
          (ulong)((uint)((&DAT_00179764)[lVar6] * 0x800) < uVar1);
  uVar2 = (ulong)((uint)(&DAT_00179764)[uVar7] >> 0x15);
  uVar5 = 0x5b5;
  if ((0x34 < uVar7) || (uVar5 = (ulong)((uint)(&DAT_00179768)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)("ng" + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar2 + uVar5 != 0) {
    uVar1 = 0;
    do {
      uVar1 = (byte)(&DAT_001788f8)[uVar2] + uVar1;
      if (param_1 - uVar3 < uVar1) break;
      uVar2 = uVar2 + 1;
    } while (uVar5 - 1 != uVar2);
  }
  return uVar2 & 0xffffffffffffff01;
}

