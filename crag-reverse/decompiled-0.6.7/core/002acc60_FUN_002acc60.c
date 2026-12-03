// FUN_002acc60

/* WARNING: Removing unreachable block (ram,0x002acde0) */

void FUN_002acc60(long param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  undefined8 extraout_RDX;
  undefined8 uVar4;
  undefined8 extraout_RDX_00;
  long lVar5;
  long *in_FS_OFFSET;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar1 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_002acc9d:
    lVar5 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 002acd64 to 002acd72 has its CatchHandler @ 002ace0f */
      FUN_006bb7e0(lVar1,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_002acc9d;
    }
    lVar5 = 0;
  }
                    /* try { // try from 002accb3 to 002accba has its CatchHandler @ 002ace48 */
  FUN_00258540((undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x20) = local_38;
  *(undefined4 *)(param_1 + 0x24) = uStack_34;
  *(undefined4 *)(param_1 + 0x28) = uStack_30;
  *(undefined4 *)(param_1 + 0x2c) = uStack_2c;
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x14) = uStack_44;
  *(undefined4 *)(param_1 + 0x18) = uStack_40;
  *(undefined4 *)(param_1 + 0x1c) = uStack_3c;
  uVar4 = extraout_RDX;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    bVar3 = true;
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002acceb;
                    /* try { // try from 002acd99 to 002acda7 has its CatchHandler @ 002acdfd */
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    uVar4 = extraout_RDX_00;
  }
  in_FS_OFFSET[-0x19] = lVar5;
  bVar3 = false;
LAB_002acceb:
  lVar2 = *(long *)(param_1 + 8);
  if (bVar3) {
    lVar5 = 0;
  }
  else {
    lVar5 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar2;
  }
                    /* try { // try from 002acd21 to 002acd28 has its CatchHandler @ 002ace1e */
  FUN_00258540((undefined4 *)(param_1 + 0x10));
  uStack_60 = (undefined4)lVar2;
  uStack_5c = (undefined4)((ulong)lVar2 >> 0x20);
  uStack_50 = (undefined4)uVar4;
  uStack_4c = (undefined4)((ulong)uVar4 >> 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = uStack_50;
  *(undefined4 *)(param_1 + 0x2c) = uStack_4c;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = uStack_64;
  *(undefined4 *)(param_1 + 0x18) = uStack_60;
  *(undefined4 *)(param_1 + 0x1c) = uStack_5c;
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

