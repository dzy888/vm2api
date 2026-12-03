// FUN_00212ef0

bool FUN_00212ef0(byte *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar3 = param_1;
  do {
    pbVar4 = pbVar3;
    if (pbVar4 == param_1 + param_2) break;
    bVar1 = *pbVar4;
    uVar2 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      if (bVar1 < 0xe0) {
        pbVar3 = pbVar4 + 2;
        uVar2 = (uVar2 & 0x1f) << 6 | pbVar4[1] & 0x3f;
      }
      else {
        uVar5 = pbVar4[2] & 0x3f | (pbVar4[1] & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          pbVar3 = pbVar4 + 3;
          uVar2 = uVar5 | (uVar2 & 0x1f) << 0xc;
        }
        else {
          pbVar3 = pbVar4 + 4;
          uVar2 = pbVar4[3] & 0x3f | uVar5 << 6 | (uVar2 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar3 = pbVar4 + 1;
    }
  } while ((uVar2 & 0xffffffef) != 0x2f);
  return pbVar4 != param_1 + param_2;
}

