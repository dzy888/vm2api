// FUN_006f6c10

void FUN_006f6c10(long param_1)

{
  long *in_FS_OFFSET;
  
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      return;
    }
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = param_1;
  return;
}

