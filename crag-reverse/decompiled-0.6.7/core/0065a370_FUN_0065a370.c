// FUN_0065a370

ulong FUN_0065a370(uint param_1)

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
  lVar4 = 6;
  if (param_1 < 0xfe00) {
    lVar4 = 0;
  }
  lVar6 = lVar4 + 3;
  if (uVar1 < (uint)((&DAT_001798cc)[lVar4] * 0x800)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 1;
  if (uVar1 < (uint)((&DAT_001798c4)[lVar6] * 0x800)) {
    lVar4 = lVar6;
  }
  lVar6 = lVar4 + 1;
  if (uVar1 < (uint)((&DAT_001798c4)[lVar4] * 0x800)) {
    lVar6 = lVar4;
  }
  uVar7 = (ulong)((&DAT_001798c0)[lVar6] * 0x800 == uVar1) + lVar6 +
          (ulong)((uint)((&DAT_001798c0)[lVar6] * 0x800) < uVar1);
  uVar2 = (ulong)((uint)(&DAT_001798c0)[uVar7] >> 0x15);
  uVar5 = 0x23;
  if ((10 < uVar7) || (uVar5 = (ulong)((uint)(&DAT_001798c4)[uVar7] >> 0x15), uVar7 != 0)) {
    uVar3 = *(uint *)(&DAT_001798bc + uVar7 * 4) & 0x1fffff;
  }
  if (~uVar2 + uVar5 != 0) {
    uVar1 = 0;
    do {
      uVar1 = (byte)(&DAT_001791ac)[uVar2] + uVar1;
      if (param_1 - uVar3 < uVar1) break;
      uVar2 = uVar2 + 1;
    } while (uVar5 - 1 != uVar2);
  }
  return uVar2 & 0xffffffffffffff01;
}

