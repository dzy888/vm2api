// FUN_0035b610

undefined8 FUN_0035b610(byte *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  
  if ((0xffffffffffffff7f < param_2 - 0x81U) &&
     (((byte)(*param_1 - 0x30) < 10 || ((byte)((*param_1 & 0xdf) + 0xbf) < 0x1a)))) {
    lVar2 = 0;
    while (((bVar1 = param_1[lVar2], (byte)(bVar1 - 0x30) < 10 ||
            ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) ||
           ((bVar1 - 0x2d < 0x33 && ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) != 0))
           ))) {
      lVar2 = lVar2 + 1;
      if (param_2 == lVar2) {
        return 0;
      }
    }
  }
  return 1;
}

