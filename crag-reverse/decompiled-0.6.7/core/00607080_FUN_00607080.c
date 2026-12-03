// FUN_00607080

undefined8 FUN_00607080(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long extraout_RDX;
  byte *pbVar5;
  uint uVar6;
  
  FUN_00212ad0();
  uVar4 = 0;
  if ((0x4000000 < param_2) || (extraout_RDX == 0)) {
    return 0;
  }
  if (param_2 != 0) {
    pbVar5 = param_1 + param_2;
    do {
      bVar2 = *param_1;
      uVar3 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar3 = bVar2 & 0x1f;
        pbVar1 = param_1 + 1;
        if (bVar2 < 0xe0) {
          param_1 = param_1 + 2;
          uVar3 = uVar3 << 6 | *pbVar1 & 0x3f;
          uVar4 = (ulong)uVar3;
        }
        else {
          uVar6 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            param_1 = param_1 + 3;
            uVar3 = uVar3 << 0xc;
            uVar4 = (ulong)uVar3;
            uVar3 = uVar6 | uVar3;
          }
          else {
            pbVar1 = param_1 + 3;
            param_1 = param_1 + 4;
            uVar3 = (bVar2 & 7) << 0x12;
            uVar4 = (ulong)uVar3;
            uVar3 = *pbVar1 & 0x3f | uVar6 << 6 | uVar3;
          }
        }
      }
      else {
        param_1 = param_1 + 1;
      }
      uVar4 = CONCAT71((int7)(uVar4 >> 8),uVar3 < 0x20);
      if (uVar3 - 0x7f < 0x21 || uVar3 < 0x20) {
        uVar4 = 0;
        if (0xd < uVar3) {
          return 0;
        }
        if ((0x2600U >> (uVar3 & 0x1f) & 1) == 0) {
          return 0;
        }
      }
    } while (param_1 != pbVar5);
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}

