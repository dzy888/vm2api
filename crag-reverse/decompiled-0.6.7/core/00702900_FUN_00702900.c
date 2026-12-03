// FUN_00702900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00702900(void)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 in_XMM0 [16];
  
  uVar4 = in_XMM0._0_8_;
  uVar2 = in_XMM0._4_4_ >> 0x14 & 0x7ff;
  if (uVar2 < 0x433) {
    if (uVar2 < 0x3ff) {
      if ((long)uVar4 < 0) {
        return DAT_00159678;
      }
      if (uVar4 != 0) {
        return _s__001595e0;
      }
    }
    else {
      bVar1 = (char)uVar2 + 1;
      uVar3 = 0xfffffffffffff >> (bVar1 & 0x3f);
      if ((uVar3 & uVar4) != 0) {
        if ((long)uVar4 < 0) {
          uVar3 = 0;
        }
        uVar4 = -0x10000000000000 >> (bVar1 & 0x3f) & uVar3 + uVar4;
      }
    }
  }
  return uVar4;
}

