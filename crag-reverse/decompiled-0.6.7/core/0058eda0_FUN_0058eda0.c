// FUN_0058eda0

ulong FUN_0058eda0(ulong param_1,long param_2,ulong param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar4 = param_1 & 0xffffffff;
  if (param_3 < 8) {
    uVar6 = 0;
  }
  else {
    uVar4 = param_1 & 0xffffffff;
    uVar8 = (param_3 - 8 >> 3) + 1;
    uVar7 = (ulong)((uint)uVar8 & 7);
    if (param_3 - 8 < 0x38) {
      uVar8 = 0;
      uVar5 = 8;
    }
    else {
      uVar8 = uVar8 & 0xfffffffffffffff8;
      uVar6 = 0;
      do {
        uVar5 = uVar6;
        uVar3 = crc32(uVar4,*(undefined8 *)(param_2 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 8 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 0x10 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 0x18 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 0x20 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 0x28 + uVar5));
        uVar3 = crc32(uVar3,*(undefined8 *)(param_2 + 0x30 + uVar5));
        uVar4 = crc32(uVar3,*(undefined8 *)(param_2 + 0x38 + uVar5));
        uVar6 = uVar5 + 0x40;
        uVar8 = uVar8 - 8;
      } while (uVar8 != 0);
      if (uVar7 == 0) goto LAB_0058ee5a;
      uVar8 = uVar6;
      uVar5 = uVar5 + 0x48;
    }
    do {
      uVar6 = uVar5;
      uVar4 = crc32(uVar4,*(undefined8 *)(param_2 + uVar8));
      uVar7 = uVar7 - 1;
      uVar8 = uVar6;
      uVar5 = uVar6 + 8;
    } while (uVar7 != 0);
  }
LAB_0058ee5a:
  uVar7 = uVar6 - param_3;
  if (uVar6 < param_3) {
    uVar8 = (ulong)((uint)param_3 & 7);
    uVar5 = param_3 & 7;
    while (uVar5 != 0) {
      uVar1 = crc32((int)uVar4,*(undefined1 *)(param_2 + uVar6));
      uVar4 = (ulong)uVar1;
      uVar6 = uVar6 + 1;
      uVar8 = uVar8 - 1;
      uVar5 = uVar8;
    }
    if (uVar7 < 0xfffffffffffffff9) {
      do {
        uVar2 = crc32((int)uVar4,*(undefined1 *)(param_2 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 1 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 2 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 3 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 4 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 5 + uVar6));
        uVar2 = crc32(uVar2,*(undefined1 *)(param_2 + 6 + uVar6));
        uVar1 = crc32(uVar2,*(undefined1 *)(param_2 + 7 + uVar6));
        uVar4 = (ulong)uVar1;
        uVar6 = uVar6 + 8;
      } while (param_3 != uVar6);
    }
  }
  return uVar4;
}

