// FUN_006f5f40

ulong FUN_006f5f40(uint param_1)

{
  byte bVar1;
  code *pcVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong extraout_RDX;
  long *in_FS_OFFSET;
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    bVar1 = *(byte *)(in_FS_OFFSET + -0x18);
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return uVar3;
    }
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    bVar1 = *(byte *)(in_FS_OFFSET + -0x18);
  }
  if ((bVar1 & 1) == 0) {
    uVar4 = FUN_006daae0();
    uVar3 = extraout_RDX;
  }
  else {
    uVar3 = (ulong)*(uint *)(in_FS_OFFSET + -0x17);
    uVar4 = *(uint *)((long)in_FS_OFFSET + -0xbc);
  }
  uVar4 = uVar4 << 0x11 ^ uVar4;
  uVar5 = (uint)uVar3;
  uVar4 = uVar4 >> 7 ^ (uint)(uVar3 >> 0x10) & 0xffff ^ uVar5 ^ uVar4;
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 1;
  *(uint *)((long)in_FS_OFFSET + -0xbc) = uVar5;
  *(uint *)(in_FS_OFFSET + -0x17) = uVar4;
  return (ulong)param_1 * (ulong)(uVar4 + uVar5) >> 0x20;
}

