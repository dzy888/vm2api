// FUN_0065e940

ulong FUN_0065e940(undefined8 param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 local_18;
  ulong local_10;
  
  if (param_2 < 0x10) {
    local_18 = param_1;
    local_10 = param_2;
    uVar1 = FUN_0065ab10(&local_18);
    bVar3 = (byte)uVar1 & local_10 == 0;
    bVar2 = bVar3 ^ 1;
    uVar4 = 0x100;
    if (bVar3 != 0) {
      uVar4 = uVar1;
    }
    bVar3 = (byte)((ulong)uVar4 >> 8);
    param_3 = (ulong)((uint)((ulong)uVar4 >> 0x10) & 0xffffff);
  }
  else {
    bVar3 = 1;
    bVar2 = 1;
  }
  return (ulong)bVar2 | (ulong)bVar3 << 8 | param_3 << 0x10;
}

