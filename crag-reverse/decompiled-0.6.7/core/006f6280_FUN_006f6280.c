// FUN_006f6280

void FUN_006f6280(undefined1 param_1,undefined1 param_2)

{
  long *in_FS_OFFSET;
  
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      return;
    }
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = param_1;
  *(undefined1 *)((long)in_FS_OFFSET + -0xb3) = param_2;
  return;
}

