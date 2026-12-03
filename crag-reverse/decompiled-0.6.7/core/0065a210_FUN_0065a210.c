// FUN_0065a210

bool FUN_0065a210(uint param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 8;
  bVar1 = false;
  if (uVar2 < 0x20) {
    if (uVar2 == 0) {
      bVar1 = (param_1 & 0xff) == 0xa0 || (param_1 & 0xff) == 0x85;
    }
    else if (uVar2 == 0x16) {
      return param_1 == 0x1680;
    }
  }
  else {
    if (uVar2 == 0x20) {
      return (bool)(((&DAT_0018d693)[param_1 & 0xff] & 2) >> 1);
    }
    if (uVar2 == 0x30) {
      return param_1 == 0x3000;
    }
  }
  return bVar1;
}

