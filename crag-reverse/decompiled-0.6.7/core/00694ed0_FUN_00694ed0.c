// FUN_00694ed0

ulong FUN_00694ed0(void)

{
  ulong uVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = DAT_00715f40 == 0;
  if (bVar2) {
    DAT_00715f40 = 1;
  }
  UNLOCK();
  if (!bVar2) {
    FUN_00694de0(&DAT_00715f40);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    return 0;
  }
  uVar1 = FUN_00694c00();
  return uVar1 ^ 1;
}

