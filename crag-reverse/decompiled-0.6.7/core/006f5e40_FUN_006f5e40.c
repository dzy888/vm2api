// FUN_006f5e40

ulong FUN_006f5e40(char param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  long *in_FS_OFFSET;
  
  lVar1 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') goto LAB_006f5ee5;
    FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  if (((param_1 != '\0') && (*(char *)((long)in_FS_OFFSET + -0xb4) != '\0')) &&
     (*(char *)((long)in_FS_OFFSET + -0xb3) == '\0')) {
    *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 0;
                    /* try { // try from 006f5e8b to 006f5e95 has its CatchHandler @ 006f5f1d */
    uVar2 = FUN_006f3f10(param_2,param_3);
    if ((char)in_FS_OFFSET[-0x16] != '\0') {
      if ((char)in_FS_OFFSET[-0x16] == '\x02') {
        return uVar2;
      }
      uVar2 = uVar2 & 0xffffffff;
      FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    }
    *(undefined2 *)((long)in_FS_OFFSET + -0xb4) = 1;
    return uVar2;
  }
LAB_006f5ee5:
  uVar2 = FUN_006f3f10(param_2,param_3);
  return uVar2;
}

