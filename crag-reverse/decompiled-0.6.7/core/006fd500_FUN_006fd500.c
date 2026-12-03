// FUN_006fd500

ulong FUN_006fd500(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  ulong local_10;
  
  local_10 = 0;
  bVar4 = 0;
  do {
    uVar1 = *param_4;
    if (param_2 <= uVar1) {
      return local_10;
    }
    bVar3 = (char)uVar1 * '\r' & 0x3f;
    uVar5 = uVar1 >> 7 ^ (uVar1 << 0x11 | uVar1 >> 0x2f) ^ uVar1 * -0x61c8864680b583eb ^
            (param_3 << bVar3 | param_3 >> 0x40 - bVar3);
    bVar2 = (byte)(uVar5 >> 8) ^ (byte)(uVar5 >> 0x10) ^ (byte)(uVar5 >> 0x20) ^ (byte)uVar5;
    bVar3 = *(byte *)(param_1 + uVar1);
    *param_4 = uVar1 + 1;
    bVar2 = (bVar3 ^ bVar2) - bVar2;
    bVar3 = (bVar2 * ' ' | bVar2 >> 3) * '\x02' | bVar2 >> 2 & 1;
    local_10 = local_10 | (ulong)(bVar3 & 0x7f) << (bVar4 & 0x3f);
    bVar4 = bVar4 + 7;
  } while ((char)bVar3 < '\0');
  return local_10;
}

