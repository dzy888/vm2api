// FUN_0059f270

undefined8 FUN_0059f270(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong in_RAX;
  byte *pbVar4;
  uint uVar5;
  
  if (0x4000000 < param_2) {
    return 0;
  }
  pbVar4 = param_1 + param_2;
  do {
    bVar2 = *param_1;
    uVar3 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar3 = bVar2 & 0x1f;
      pbVar1 = param_1 + 1;
      if (bVar2 < 0xe0) {
        param_1 = param_1 + 2;
        uVar3 = uVar3 << 6 | *pbVar1 & 0x3f;
        in_RAX = (ulong)uVar3;
      }
      else {
        uVar5 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          param_1 = param_1 + 3;
          uVar3 = uVar3 << 0xc;
          in_RAX = (ulong)uVar3;
          uVar3 = uVar5 | uVar3;
        }
        else {
          pbVar1 = param_1 + 3;
          param_1 = param_1 + 4;
          uVar3 = (bVar2 & 7) << 0x12;
          in_RAX = (ulong)uVar3;
          uVar3 = *pbVar1 & 0x3f | uVar5 << 6 | uVar3;
        }
      }
    }
    else {
      param_1 = param_1 + 1;
    }
    in_RAX = CONCAT71((int7)(in_RAX >> 8),uVar3 < 0x20);
    if (uVar3 - 0x7f < 0x21 || uVar3 < 0x20) {
      in_RAX = 0;
      if ((0xd < uVar3) || ((0x2600U >> (uVar3 & 0x1f) & 1) == 0)) {
        return 0;
      }
    }
    if (param_1 == pbVar4) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  } while( true );
}

