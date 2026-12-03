// FUN_0032b280

undefined8 FUN_0032b280(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  char *pcVar4;
  
  pcVar1 = (char *)*param_1;
  pcVar2 = (char *)param_1[1];
  if (pcVar1 == pcVar2) {
    return 0;
  }
  while ((((pcVar4 = pcVar1 + 0x20, *pcVar1 != '\x03' || (*(long *)(pcVar1 + 0x18) != 5)) ||
          (pbVar3 = *(byte **)(pcVar1 + 0x10),
          (byte)(((byte)(*pbVar3 + 0xbf) < 0x1a) << 5 | *pbVar3) != 0x61)) ||
         ((((byte)(((byte)(pbVar3[1] + 0xbf) < 0x1a) << 5 | pbVar3[1]) != 0x75 ||
           ((byte)(((byte)(pbVar3[2] + 0xbf) < 0x1a) << 5 | pbVar3[2]) != 100)) ||
          (((byte)(((byte)(pbVar3[3] + 0xbf) < 0x1a) << 5 | pbVar3[3]) != 0x69 ||
           ((byte)(((byte)(pbVar3[4] + 0xbf) < 0x1a) << 5 | pbVar3[4]) != 0x6f))))))) {
    pcVar1 = pcVar4;
    if (pcVar4 == pcVar2) {
      *param_1 = pcVar4;
      return 0;
    }
  }
  *param_1 = pcVar4;
  return CONCAT71((int7)((ulong)pcVar2 >> 8),1);
}

