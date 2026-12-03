// FUN_004eb010

void FUN_004eb010(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long lVar8;
  long *in_FS_OFFSET;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar8 = 0;
      iVar1 = *(int *)(param_1 + 0x18);
      goto joined_r0x004eb0bb;
    }
                    /* try { // try from 004eb093 to 004eb0a1 has its CatchHandler @ 004eb16b */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar8 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar2;
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x004eb0bb:
  if (iVar1 == 1) {
    if (*(long *)(param_1 + 0x20) == -1) {
      lVar2 = *(long *)(param_1 + 0x30);
      if (lVar2 != 0) {
        puVar6 = *(undefined8 **)(param_1 + 0x38);
        pcVar7 = (code *)*puVar6;
        if (pcVar7 != (code *)0x0) {
                    /* try { // try from 004eb101 to 004eb105 has its CatchHandler @ 004eb17d */
          (*pcVar7)(lVar2);
        }
        if (puVar6[1] != 0) {
          (*(code *)PTR_free_00713af8)(lVar2);
        }
      }
    }
    else if ((int)*(long *)(param_1 + 0x20) == 2) {
      uVar5 = *(ulong *)(param_1 + 0x28);
      if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 004eb0e6 to 004eb0e8 has its CatchHandler @ 004eb178 */
        (**(code **)(uVar5 + 0x17))(uVar5 - 1);
      }
    }
  }
  else if ((iVar1 == 0) && (plVar4 = *(long **)(param_1 + 0x20), plVar4 != (long *)0x0)) {
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_006f5c50(*(undefined8 *)(param_1 + 0x20));
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x18,param_2,0xb8);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar8;
  return;
}

