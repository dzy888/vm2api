// FUN_004eb4a0

void FUN_004eb4a0(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  long *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar6 = 0;
      iVar1 = *(int *)(param_1 + 0x10);
      goto joined_r0x004eb530;
    }
                    /* try { // try from 004eb508 to 004eb516 has its CatchHandler @ 004eb5b9 */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar6 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar2;
  iVar1 = *(int *)(param_1 + 0x10);
joined_r0x004eb530:
  if (iVar1 == 1) {
    if ((*(long *)(param_1 + 0x18) != 0) && (lVar2 = *(long *)(param_1 + 0x20), lVar2 != 0)) {
      puVar4 = *(undefined8 **)(param_1 + 0x28);
      pcVar5 = (code *)*puVar4;
      if (pcVar5 != (code *)0x0) {
                    /* try { // try from 004eb54f to 004eb553 has its CatchHandler @ 004eb5c6 */
        (*pcVar5)(lVar2);
      }
      if (puVar4[1] != 0) {
        (*(code *)PTR_free_00713af8)(lVar2);
      }
    }
  }
  else if (iVar1 == 0) {
                    /* try { // try from 004eb4f9 to 004eb500 has its CatchHandler @ 004eb5db */
    FUN_00260170(param_1 + 0x18);
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,param_2,0xa8);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar6;
  return;
}

