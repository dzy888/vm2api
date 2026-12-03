// FUN_0065cae0

undefined1  [16] FUN_0065cae0(byte param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar3 = (param_2 + 7U & 0xfffffffffffffff8) - param_2;
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    if (param_3 != 0) {
      param_4 = 0;
      do {
        if (*(byte *)(param_2 + param_4) == param_1) goto LAB_0065cbb8;
        param_4 = param_4 + 1;
      } while (uVar3 != param_4);
    }
    if (param_3 - 0x10 < uVar3) goto LAB_0065cb85;
  }
  param_4 = 0x8080808080808080;
  do {
    uVar4 = *(ulong *)(param_2 + uVar3) ^ (ulong)param_1 * 0x101010101010101;
    uVar5 = *(ulong *)(param_2 + 8 + uVar3) ^ (ulong)param_1 * 0x101010101010101;
    if (((0x101010101010100 - uVar4 | uVar4) & 0x8080808080808080 &
        (0x101010101010100 - uVar5 | uVar5)) != 0x8080808080808080) break;
    uVar3 = uVar3 + 0x10;
  } while (uVar3 <= param_3 - 0x10);
LAB_0065cb85:
  if (param_3 == uVar3) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_4;
    return auVar1 << 0x40;
  }
  param_4 = 0;
  while (*(byte *)(param_2 + uVar3 + param_4) != param_1) {
    param_4 = param_4 + 1;
    if (param_3 - uVar3 == param_4) {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_4;
      return auVar2 << 0x40;
    }
  }
  param_4 = param_4 + uVar3;
LAB_0065cbb8:
  auVar6._8_8_ = param_4;
  auVar6._0_8_ = 1;
  return auVar6;
}

