// FUN_0064e790

undefined4 FUN_0064e790(uint *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar1 = param_2;
  while (pbVar3 = pbVar1, pbVar3 != param_2 + param_3) {
    bVar2 = *pbVar3;
    uVar4 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      if (bVar2 < 0xe0) {
        pbVar1 = pbVar3 + 2;
        uVar4 = (uVar4 & 0x1f) << 6 | pbVar3[1] & 0x3f;
      }
      else {
        uVar5 = pbVar3[2] & 0x3f | (pbVar3[1] & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          pbVar1 = pbVar3 + 3;
          uVar4 = uVar5 | (uVar4 & 0x1f) << 0xc;
        }
        else {
          pbVar1 = pbVar3 + 4;
          uVar4 = pbVar3[3] & 0x3f | uVar5 << 6 | (uVar4 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar1 = pbVar3 + 1;
    }
    if (((*param_1 == uVar4) || (param_1[1] == uVar4)) || (param_1[2] == uVar4)) break;
  }
  return CONCAT31((int3)(*param_1 >> 8),pbVar3 != param_2 + param_3);
}

