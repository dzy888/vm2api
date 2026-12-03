// FUN_0062c7b0

void FUN_0062c7b0(ulong *param_1,uint *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  param_1[6] = param_1[6] + param_3;
  uVar2 = param_1[8];
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 8 - uVar2;
    uVar7 = param_3;
    if (uVar3 < param_3) {
      uVar7 = uVar3;
    }
    if (uVar7 < 4) {
      uVar1 = 0;
      uVar6 = 0;
      if (1 < uVar7) goto LAB_0062c806;
    }
    else {
      uVar6 = (ulong)*param_2;
      uVar1 = 4;
      if (5 < uVar7) {
LAB_0062c806:
        uVar6 = uVar6 | (ulong)*(ushort *)((long)param_2 + uVar1) << (char)uVar1 * '\b';
        uVar1 = uVar1 | 2;
      }
    }
    if (uVar1 < uVar7) {
      uVar6 = uVar6 | (ulong)*(byte *)((long)param_2 + uVar1) << (sbyte)((int)uVar1 << 3);
    }
    uVar7 = uVar6 << ((char)uVar2 * '\b' & 0x3fU) | param_1[7];
    param_1[7] = uVar7;
    if (param_3 < uVar3) {
      param_1[8] = uVar2 + param_3;
      return;
    }
    uVar1 = param_1[3] ^ uVar7;
    uVar2 = param_1[2];
    uVar6 = *param_1 + uVar2;
    uVar8 = (uVar2 << 0xd | uVar2 >> 0x33) ^ uVar6;
    uVar2 = (uVar1 << 0x10 | uVar1 >> 0x30) ^ param_1[1] + uVar1;
    uVar5 = param_1[1] + uVar1 + uVar8;
    uVar1 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
    param_1[2] = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar5;
    param_1[3] = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
    param_1[1] = uVar5 << 0x20 | uVar5 >> 0x20;
    *param_1 = uVar1 ^ uVar7;
  }
  uVar4 = (uint)(param_3 - uVar3) & 7;
  uVar2 = param_3 - uVar3 & 0xfffffffffffffff8;
  if (uVar3 < uVar2) {
    uVar7 = *param_1;
    uVar1 = param_1[1];
    uVar6 = param_1[3];
    uVar5 = param_1[2];
    do {
      uVar6 = uVar6 ^ *(ulong *)((long)param_2 + uVar3);
      uVar7 = uVar7 + uVar5;
      uVar5 = (uVar5 << 0xd | uVar5 >> 0x33) ^ uVar7;
      uVar8 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar1 + uVar6;
      uVar1 = uVar1 + uVar6 + uVar5;
      uVar7 = (uVar7 << 0x20 | uVar7 >> 0x20) + uVar8;
      uVar5 = (uVar5 << 0x11 | uVar5 >> 0x2f) ^ uVar1;
      uVar1 = uVar1 << 0x20 | uVar1 >> 0x20;
      uVar6 = (uVar8 << 0x15 | uVar8 >> 0x2b) ^ uVar7;
      uVar7 = uVar7 ^ *(ulong *)((long)param_2 + uVar3);
      uVar3 = uVar3 + 8;
    } while (uVar3 < uVar2);
    param_1[3] = uVar6;
    param_1[2] = uVar5;
    param_1[1] = uVar1;
    *param_1 = uVar7;
  }
  if (uVar4 < 4) {
    uVar2 = 0;
    uVar7 = 0;
    if (uVar4 < 2) goto LAB_0062c965;
  }
  else {
    uVar7 = (ulong)*(uint *)((long)param_2 + uVar3);
    uVar2 = 4;
    if (uVar4 < 6) goto LAB_0062c965;
  }
  uVar7 = uVar7 | (ulong)*(ushort *)((long)param_2 + uVar2 + uVar3) << (char)uVar2 * '\b';
  uVar2 = uVar2 | 2;
LAB_0062c965:
  if ((uint)uVar2 < uVar4) {
    uVar7 = uVar7 | (ulong)*(byte *)((long)param_2 + uVar3 + uVar2) << (sbyte)((uint)uVar2 << 3);
  }
  param_1[7] = uVar7;
  param_1[8] = (ulong)uVar4;
  return;
}

