// FUN_006fd670

ulong FUN_006fd670(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  ulong local_10;
  
  local_10 = 0;
  bVar3 = 0;
  do {
    uVar1 = *param_4;
    if (param_2 <= uVar1) {
      return local_10;
    }
    bVar2 = (char)uVar1 * '\r' & 0x3f;
    uVar4 = uVar1 >> 7 ^ (uVar1 << 0x11 | uVar1 >> 0x2f) ^ uVar1 * -0x61c8864680b583eb ^
            (param_3 << bVar2 | param_3 >> 0x40 - bVar2);
    bVar2 = (byte)(uVar4 >> 8) ^ (byte)(uVar4 >> 0x10) ^ (byte)(uVar4 >> 0x20) ^ (byte)uVar4 ^
            *(byte *)(param_1 + uVar1);
    *param_4 = uVar1 + 1;
    local_10 = local_10 | (ulong)(bVar2 & 0x7f) << (bVar3 & 0x3f);
    bVar3 = bVar3 + 7;
  } while ((char)bVar2 < '\0');
  return local_10;
}

