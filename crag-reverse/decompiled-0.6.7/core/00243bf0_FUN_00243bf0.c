// FUN_00243bf0

void FUN_00243bf0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar3 = 0;
      goto LAB_00243c39;
    }
                    /* try { // try from 00243c7f to 00243c8d has its CatchHandler @ 00243cc0 */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar3 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar1;
LAB_00243c39:
                    /* try { // try from 00243c3d to 00243c44 has its CatchHandler @ 00243ccf */
  FUN_00258440((undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x20) = local_30;
  *(undefined4 *)(param_1 + 0x24) = uStack_2c;
  *(undefined4 *)(param_1 + 0x28) = uStack_28;
  *(undefined4 *)(param_1 + 0x2c) = uStack_24;
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x14) = uStack_3c;
  *(undefined4 *)(param_1 + 0x18) = uStack_38;
  *(undefined4 *)(param_1 + 0x1c) = uStack_34;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar3;
  return;
}

