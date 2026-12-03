// FUN_0065a4b0

ulong FUN_0065a4b0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar1 = param_1 * 0x800;
  uVar3 = (ulong)(0x110bc < param_1);
  lVar4 = uVar3 * 5 + 3;
  if (uVar1 < (uint)(*(int *)(&DAT_001798fc + uVar3 * 0x14) * 0x800)) {
    lVar4 = uVar3 * 5;
  }
  lVar6 = lVar4 + 1;
  if (uVar1 < (uint)(*(int *)(&DAT_001798f4 + lVar4 * 4) * 0x800)) {
    lVar6 = lVar4;
  }
  lVar4 = lVar6 + 1;
  if (uVar1 < (uint)(*(int *)(&DAT_001798f4 + lVar6 * 4) * 0x800)) {
    lVar4 = lVar6;
  }
  uVar7 = (ulong)(*(int *)(&DAT_001798f0 + lVar4 * 4) * 0x800 == uVar1) + lVar4 +
          (ulong)((uint)(*(int *)(&DAT_001798f0 + lVar4 * 4) * 0x800) < uVar1);
  uVar2 = (ulong)(*(uint *)(&DAT_001798f0 + uVar7 * 4) >> 0x15);
  uVar3 = 0x2b;
  if ((uVar7 < 10) && (uVar3 = (ulong)(*(uint *)(&DAT_001798f4 + uVar7 * 4) >> 0x15), uVar7 == 0)) {
    uVar1 = 0;
    lVar4 = ~uVar2 + uVar3;
  }
  else {
    uVar1 = *(uint *)(&DAT_001798ec + uVar7 * 4) & 0x1fffff;
    lVar4 = ~uVar2 + uVar3;
  }
  if (lVar4 != 0) {
    uVar5 = 0;
    do {
      uVar5 = (byte)(&DAT_001791cf)[uVar2] + uVar5;
      if (param_1 - uVar1 < uVar5) break;
      uVar2 = uVar2 + 1;
    } while (uVar3 - 1 != uVar2);
  }
  return uVar2 & 0xffffffffffffff01;
}

