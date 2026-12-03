// FUN_0065a270

ulong FUN_0065a270(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  
  uVar1 = param_1 * 0x800;
  lVar4 = (ulong)(0x10eaa < param_1) * 0x10;
  lVar3 = lVar4 + 8;
  if (uVar1 < (uint)(*(int *)(&DAT_0017985c + (ulong)(0x10eaa < param_1) * 0x40) * 0x800)) {
    lVar3 = lVar4;
  }
  lVar4 = lVar3 + 4;
  if (uVar1 < (uint)(*(int *)(&DAT_0017984c + lVar3 * 4) * 0x800)) {
    lVar4 = lVar3;
  }
  lVar3 = lVar4 + 2;
  if (uVar1 < (uint)(*(int *)(&DAT_00179844 + lVar4 * 4) * 0x800)) {
    lVar3 = lVar4;
  }
  lVar4 = lVar3 + 1;
  if (uVar1 < (uint)(*(int *)(&DAT_00179840 + lVar3 * 4) * 0x800)) {
    lVar4 = lVar3;
  }
  lVar3 = lVar4 + 1;
  if (uVar1 < (uint)(*(int *)(&DAT_00179840 + lVar4 * 4) * 0x800)) {
    lVar3 = lVar4;
  }
  uVar7 = (ulong)(*(int *)(&DAT_0017983c + lVar3 * 4) * 0x800 == uVar1) + lVar3 +
          (ulong)((uint)(*(int *)(&DAT_0017983c + lVar3 * 4) * 0x800) < uVar1);
  uVar2 = (ulong)(*(uint *)(&DAT_0017983c + uVar7 * 4) >> 0x15);
  uVar5 = 0x2ff;
  if ((uVar7 < 0x20) && (uVar5 = (ulong)(*(uint *)(&DAT_00179840 + uVar7 * 4) >> 0x15), uVar7 == 0))
  {
    uVar1 = 0;
    lVar3 = ~uVar2 + uVar5;
  }
  else {
    uVar1 = *(uint *)(&DAT_00179838 + uVar7 * 4) & 0x1fffff;
    lVar3 = ~uVar2 + uVar5;
  }
  if (lVar3 != 0) {
    uVar6 = 0;
    do {
      uVar6 = (byte)(&DAT_00178ead)[uVar2] + uVar6;
      if (param_1 - uVar1 < uVar6) break;
      uVar2 = uVar2 + 1;
    } while (uVar5 - 1 != uVar2);
  }
  return uVar2 & 0xffffffffffffff01;
}

