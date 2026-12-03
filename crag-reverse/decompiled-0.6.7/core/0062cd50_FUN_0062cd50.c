// FUN_0062cd50

void FUN_0062cd50(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  long *in_FS_OFFSET;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_50 = 1;
  lVar1 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      bVar4 = 0;
      cVar5 = '\0';
      goto LAB_0062cdbe;
    }
    FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  bVar4 = *(byte *)((long)in_FS_OFFSET + -0xb4);
  cVar5 = *(char *)((long)in_FS_OFFSET + -0xb3);
  cVar3 = cVar5;
  if (bVar4 == 1) {
    if (cVar5 == '\0') {
                    /* try { // try from 0062ce17 to 0062ce45 has its CatchHandler @ 0062ce80 */
      FUN_006daa10(*param_3,param_3[1]);
      *param_1 = 1;
      return;
    }
    cVar3 = cVar5 + -1;
  }
  *(char *)((long)in_FS_OFFSET + -0xb3) = cVar3;
LAB_0062cdbe:
                    /* try { // try from 0062cdc3 to 0062cdd0 has its CatchHandler @ 0062ce85 */
  (**(code **)(*(long *)(param_2 + 0x10) + 0x18))(param_2,&local_50,param_3);
  uVar2 = (undefined4)local_50;
  *(undefined4 *)(param_1 + 2) = local_40;
  *(undefined4 *)((long)param_1 + 0x14) = uStack_3c;
  *(undefined4 *)(param_1 + 3) = uStack_38;
  *(undefined4 *)((long)param_1 + 0x1c) = uStack_34;
  *(undefined4 *)param_1 = uVar2;
  *(undefined4 *)((long)param_1 + 4) = local_50._4_4_;
  *(undefined4 *)(param_1 + 1) = uStack_48;
  *(undefined4 *)((long)param_1 + 0xc) = uStack_44;
  if ((bVar4 & (byte)local_50) == 1) {
    if ((char)in_FS_OFFSET[-0x16] != '\0') {
      if ((char)in_FS_OFFSET[-0x16] == '\x02') {
        return;
      }
      FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    }
    *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar5;
  }
  return;
}

