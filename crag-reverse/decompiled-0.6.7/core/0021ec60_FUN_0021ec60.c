// FUN_0021ec60

void FUN_0021ec60(void)

{
  long in_FS_OFFSET;
  undefined1 auVar1 [16];
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    *(long *)(in_FS_OFFSET + -0x18) = *(long *)(in_FS_OFFSET + -0x18) + 1;
    return;
  }
  auVar1 = FUN_006d1ac0();
  *(long *)(in_FS_OFFSET + -0x10) = auVar1._8_8_;
  *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  *(long *)(in_FS_OFFSET + -0x18) = auVar1._0_8_ + 1;
  return;
}

