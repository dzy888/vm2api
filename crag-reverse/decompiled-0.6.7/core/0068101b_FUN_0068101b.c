// FUN_0068101b

byte FUN_0068101b(uint param_1)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = param_1 >> 8;
  bVar2 = 0;
  if (uVar1 < 0x20) {
    if (uVar1 == 0) {
      bVar2 = (&DAT_0018d693)[param_1 & 0xff];
    }
    else if (uVar1 == 0x16) {
      bVar2 = param_1 == 0x1680;
    }
  }
  else if (uVar1 == 0x20) {
    bVar2 = (byte)(&DAT_0018d693)[param_1 & 0xff] >> 1;
  }
  else if (uVar1 == 0x30) {
    bVar2 = param_1 == 0x3000;
  }
  return bVar2 & 1;
}

