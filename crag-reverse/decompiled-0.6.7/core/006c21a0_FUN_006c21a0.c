// FUN_006c21a0

undefined1  [16] FUN_006c21a0(void)

{
  uint uVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  
  LOCK();
  bVar2 = DAT_00715d90 == 0;
  if (bVar2) {
    DAT_00715d90 = 1;
  }
  UNLOCK();
  if (!bVar2) {
    FUN_00694de0(&DAT_00715d90);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    return ZEXT816(0x715d90);
  }
  uVar1 = FUN_00694c00();
  auVar3._8_8_ = (ulong)uVar1 ^ 1;
  auVar3._0_8_ = &DAT_00715d90;
  return auVar3;
}

