// FUN_00244030

void FUN_00244030(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *in_FS_OFFSET;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  lVar1 = *(long *)(param_1 + 0x10);
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar3 = 0;
      goto LAB_00244078;
    }
                    /* try { // try from 002440e8 to 002440f6 has its CatchHandler @ 0024412c */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar3 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar1;
LAB_00244078:
                    /* try { // try from 0024407c to 00244083 has its CatchHandler @ 00244139 */
  FUN_00258800((undefined4 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x78) = local_28;
  *(undefined8 *)(param_1 + 0x68) = local_38;
  *(undefined8 *)(param_1 + 0x70) = uStack_30;
  *(undefined8 *)(param_1 + 0x58) = local_48;
  *(undefined8 *)(param_1 + 0x60) = uStack_40;
  *(undefined4 *)(param_1 + 0x48) = local_58;
  *(undefined4 *)(param_1 + 0x4c) = uStack_54;
  *(undefined4 *)(param_1 + 0x50) = uStack_50;
  *(undefined4 *)(param_1 + 0x54) = uStack_4c;
  *(undefined4 *)(param_1 + 0x38) = local_68;
  *(undefined4 *)(param_1 + 0x3c) = uStack_64;
  *(undefined4 *)(param_1 + 0x40) = uStack_60;
  *(undefined4 *)(param_1 + 0x44) = uStack_5c;
  *(undefined4 *)(param_1 + 0x28) = local_78;
  *(undefined4 *)(param_1 + 0x2c) = uStack_74;
  *(undefined4 *)(param_1 + 0x30) = uStack_70;
  *(undefined4 *)(param_1 + 0x34) = uStack_6c;
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(undefined4 *)(param_1 + 0x1c) = uStack_84;
  *(undefined4 *)(param_1 + 0x20) = uStack_80;
  *(undefined4 *)(param_1 + 0x24) = uStack_7c;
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

