// FUN_002ad0e0

/* WARNING: Removing unreachable block (ram,0x002ad2e1) */

void FUN_002ad0e0(long param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined8 extraout_RDX;
  undefined8 uVar4;
  undefined8 extraout_RDX_00;
  long lVar5;
  long *in_FS_OFFSET;
  undefined4 uStack_f4;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_002ad120:
    lVar5 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 002ad262 to 002ad270 has its CatchHandler @ 002ad313 */
      FUN_006bb7e0(lVar1,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_002ad120;
    }
    lVar5 = 0;
  }
                    /* try { // try from 002ad136 to 002ad13d has its CatchHandler @ 002ad37a */
  FUN_00258800((undefined4 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x78) = local_30;
  *(undefined8 *)(param_1 + 0x68) = local_40;
  *(undefined8 *)(param_1 + 0x70) = uStack_38;
  *(undefined8 *)(param_1 + 0x58) = local_50;
  *(undefined8 *)(param_1 + 0x60) = uStack_48;
  *(undefined4 *)(param_1 + 0x48) = local_60;
  *(undefined4 *)(param_1 + 0x4c) = uStack_5c;
  *(undefined4 *)(param_1 + 0x50) = uStack_58;
  *(undefined4 *)(param_1 + 0x54) = uStack_54;
  *(undefined4 *)(param_1 + 0x38) = local_70;
  *(undefined4 *)(param_1 + 0x3c) = uStack_6c;
  *(undefined4 *)(param_1 + 0x40) = uStack_68;
  *(undefined4 *)(param_1 + 0x44) = uStack_64;
  *(undefined4 *)(param_1 + 0x28) = local_80;
  *(undefined4 *)(param_1 + 0x2c) = uStack_7c;
  *(undefined4 *)(param_1 + 0x30) = uStack_78;
  *(undefined4 *)(param_1 + 0x34) = uStack_74;
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(undefined4 *)(param_1 + 0x1c) = uStack_8c;
  *(undefined4 *)(param_1 + 0x20) = uStack_88;
  *(undefined4 *)(param_1 + 0x24) = uStack_84;
  uVar4 = extraout_RDX;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    bVar3 = true;
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002ad1ae;
                    /* try { // try from 002ad29a to 002ad2a8 has its CatchHandler @ 002ad2fe */
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    uVar4 = extraout_RDX_00;
  }
  in_FS_OFFSET[-0x19] = lVar5;
  bVar3 = false;
LAB_002ad1ae:
  lVar2 = *(long *)(param_1 + 0x10);
  if (bVar3) {
    lVar5 = 0;
  }
  else {
    lVar5 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar2;
  }
                    /* try { // try from 002ad1f1 to 002ad1f8 has its CatchHandler @ 002ad325 */
  FUN_00258800((undefined4 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x78) = local_98;
  *(undefined8 *)(param_1 + 0x68) = local_a8;
  *(undefined8 *)(param_1 + 0x70) = uStack_a0;
  *(undefined8 *)(param_1 + 0x58) = local_b8;
  *(undefined8 *)(param_1 + 0x60) = uStack_b0;
  local_e8 = (undefined4)lVar2;
  uStack_e4 = (undefined4)((ulong)lVar2 >> 0x20);
  local_d8 = (undefined4)uVar4;
  uStack_d4 = (undefined4)((ulong)uVar4 >> 0x20);
  *(undefined4 *)(param_1 + 0x48) = local_c8;
  *(undefined4 *)(param_1 + 0x4c) = uStack_c4;
  *(undefined4 *)(param_1 + 0x50) = uStack_c0;
  *(undefined4 *)(param_1 + 0x54) = uStack_bc;
  *(undefined4 *)(param_1 + 0x38) = local_d8;
  *(undefined4 *)(param_1 + 0x3c) = uStack_d4;
  *(undefined4 *)(param_1 + 0x40) = uStack_d0;
  *(undefined4 *)(param_1 + 0x44) = uStack_cc;
  *(undefined4 *)(param_1 + 0x28) = local_e8;
  *(undefined4 *)(param_1 + 0x2c) = uStack_e4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = uStack_f4;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar5;
  return;
}

