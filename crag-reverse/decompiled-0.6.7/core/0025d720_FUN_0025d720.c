// FUN_0025d720

ulong FUN_0025d720(long param_1)

{
  ulong uVar1;
  byte bVar2;
  ulong *puVar3;
  ulong uVar4;
  
  bVar2 = *(byte *)(param_1 + 0x1a);
  uVar4 = (ulong)bVar2;
  if (bVar2 == 3) {
    if (*(short *)(param_1 + 0x20) == -1) {
      puVar3 = *(ulong **)(param_1 + 0x28);
      uVar4 = 0xcc;
      LOCK();
      uVar1 = *puVar3;
      if (uVar1 == 0xcc) {
        *puVar3 = 0x84;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
      if (uVar1 != 0xcc) {
                    /* try { // try from 0025d77c to 0025d77e has its CatchHandler @ 0025d841 */
        uVar4 = (**(code **)(puVar3[2] + 0x20))();
      }
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  else if (bVar2 == 4) {
    if (*(char *)(param_1 + 0xa0) == '\x03') {
      if (*(char *)(param_1 + 0x9c) == '\x03') {
                    /* try { // try from 0025d78f to 0025d793 has its CatchHandler @ 0025d7f0 */
        FUN_00282350(param_1 + 0x70);
      }
      else if (*(char *)(param_1 + 0x9c) == '\0') {
        (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x98));
      }
    }
    if ((*(int *)(param_1 + 0x28) != 0) && (*(long *)(param_1 + 0x40) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
    }
    uVar4 = *(ulong *)(param_1 + 0x20);
    if (uVar4 != 0) {
      if ((1 < ((uint)uVar4 & 3) - 2) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 0025d7ca to 0025d7cc has its CatchHandler @ 0025d7dd */
        uVar4 = (**(code **)(uVar4 + 0x17))(uVar4 - 1);
      }
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x19) = 0;
    return uVar4;
  }
  return uVar4;
}

