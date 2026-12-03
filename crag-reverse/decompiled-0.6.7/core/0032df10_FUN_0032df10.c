// FUN_0032df10

undefined8 FUN_0032df10(undefined8 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = (byte *)*param_1;
  if (pbVar4 == (byte *)param_1[1]) {
    return 0;
  }
  while( true ) {
    bVar2 = *pbVar4;
    uVar5 = (uint)bVar2;
    if ((char)bVar2 < '\0') {
      uVar3 = bVar2 & 0x1f;
      pbVar1 = pbVar4 + 1;
      if (bVar2 < 0xe0) {
        pbVar4 = pbVar4 + 2;
        uVar5 = uVar3 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar5 = pbVar4[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar2 < 0xf0) {
          pbVar4 = pbVar4 + 3;
          uVar5 = uVar5 | uVar3 << 0xc;
        }
        else {
          pbVar1 = pbVar4 + 3;
          pbVar4 = pbVar4 + 4;
          uVar5 = *pbVar1 & 0x3f | uVar5 << 6 | (bVar2 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar4 = pbVar4 + 1;
    }
    if ((uVar5 - 0x7f < 0x21 || uVar5 < 0x20) &&
       ((0xd < uVar5 || ((0x2600U >> (uVar5 & 0x1f) & 1) == 0)))) break;
    if (pbVar4 == (byte *)param_1[1]) {
      *param_1 = pbVar4;
      return 0;
    }
  }
  *param_1 = pbVar4;
  return 1;
}

