// FUN_006949c0

ulong FUN_006949c0(void)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = DAT_00715e90;
  LOCK();
  DAT_00715e90 = DAT_00715e90 + -1;
  UNLOCK();
  uVar2 = iVar1 - 1U & 0xbfffffff;
  if (SBORROW4(0,uVar2)) {
    uVar3 = FUN_006bbd70(&DAT_00715e90);
    return uVar3;
  }
  return (ulong)-uVar2;
}

