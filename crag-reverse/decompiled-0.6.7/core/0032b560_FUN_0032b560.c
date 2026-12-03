// FUN_0032b560

undefined8 FUN_0032b560(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar3 == pbVar2) {
    return 0;
  }
  while (((bVar1 = *pbVar3, (byte)(bVar1 - 0x30) < 10 || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) ||
         ((bVar1 - 0x2d < 0x33 && ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) != 0))))
        ) {
    pbVar3 = pbVar3 + 1;
    if (pbVar3 == pbVar2) {
      *param_1 = pbVar2;
      return 0;
    }
  }
  *param_1 = pbVar3 + 1;
  return 0x4000000000001;
}

