// FUN_0032b4f0

undefined8 FUN_0032b4f0(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar3 == pbVar2) {
    return 0;
  }
  while ((((bVar1 = *pbVar3, (byte)(bVar1 - 0x30) < 10 || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) ||
          ((bVar1 - 0x2b < 0x35 && ((0x1000000004001dU >> ((ulong)(bVar1 - 0x2b) & 0x3f) & 1) != 0))
          )) || (bVar1 == 0x7e))) {
    pbVar3 = pbVar3 + 1;
    if (pbVar3 == pbVar2) {
      *param_1 = pbVar2;
      return 0;
    }
  }
  *param_1 = pbVar3 + 1;
  return 0x10000000040001;
}

