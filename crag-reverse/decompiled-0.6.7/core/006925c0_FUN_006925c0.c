// FUN_006925c0

byte FUN_006925c0(void)

{
  uint uVar1;
  bool bVar2;
  undefined1 auStack_28 [8];
  uint local_20;
  undefined1 local_18 [4];
  uint local_14;
  
  FUN_006515f0(auStack_28);
  FUN_00651610(local_18);
  if ((~local_20 & 0xc000000) == 0) {
    uVar1 = FUN_00667d10();
    bVar2 = (~uVar1 & 6) == 0;
  }
  else {
    bVar2 = false;
  }
  DAT_007153f1 = (byte)(local_20 >> 0x1c) & bVar2 & (byte)((local_14 & 0x20) >> 5);
  return DAT_007153f1;
}

