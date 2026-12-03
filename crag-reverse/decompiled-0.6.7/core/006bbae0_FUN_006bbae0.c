// FUN_006bbae0

void FUN_006bbae0(void)

{
  long *plVar1;
  undefined8 uVar2;
  code *pcVar3;
  ulong uVar4;
  long lVar5;
  long in_FS_OFFSET;
  
  lVar5 = *(long *)(in_FS_OFFSET + -0x118);
  while( true ) {
    if (lVar5 != 0) {
                    /* try { // try from 006bbb48 to 006bbb53 has its CatchHandler @ 006bbbe0 */
      FUN_0065c900(&PTR_s__rustc_48a229ceaefd4985c50990b14_007114f8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *(undefined8 *)(in_FS_OFFSET + -0x118) = 0xffffffffffffffff;
    if (*(long *)(in_FS_OFFSET + -0x100) == 0) break;
    lVar5 = *(long *)(in_FS_OFFSET + -0x100) + -1;
    *(long *)(in_FS_OFFSET + -0x100) = lVar5;
    lVar5 = lVar5 * 0x10;
    uVar2 = *(undefined8 *)(*(long *)(in_FS_OFFSET + -0x108) + lVar5);
    pcVar3 = *(code **)(*(long *)(in_FS_OFFSET + -0x108) + 8 + lVar5);
    *(undefined8 *)(in_FS_OFFSET + -0x118) = 0;
    (*pcVar3)(uVar2);
    lVar5 = *(long *)(in_FS_OFFSET + -0x118);
  }
  if (*(long *)(in_FS_OFFSET + -0x110) == 0) {
    lVar5 = 0;
  }
  else {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(in_FS_OFFSET + -0x108));
    lVar5 = *(long *)(in_FS_OFFSET + -0x118) + 1;
  }
  *(undefined8 *)(in_FS_OFFSET + -0x110) = 0;
  *(undefined8 *)(in_FS_OFFSET + -0x108) = 8;
  *(undefined8 *)(in_FS_OFFSET + -0x100) = 0;
  *(long *)(in_FS_OFFSET + -0x118) = lVar5;
  uVar4 = *(ulong *)(in_FS_OFFSET + -0x48);
  if (2 < uVar4) {
    *(undefined8 *)(in_FS_OFFSET + -0x48) = 2;
    LOCK();
    plVar1 = (long *)(uVar4 - 0x10);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_006bbbf0(uVar4 - 0x10);
      return;
    }
  }
  return;
}

