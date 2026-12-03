// FUN_0062ca80

void FUN_0062ca80(int *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  long *in_FS_OFFSET;
  undefined8 local_48;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  local_48 = 2;
  lVar1 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      cVar4 = '\0';
      bVar3 = 0;
      goto LAB_0062cae5;
    }
    FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  bVar3 = *(byte *)((long)in_FS_OFFSET + -0xb4);
  cVar4 = *(char *)((long)in_FS_OFFSET + -0xb3);
  cVar2 = cVar4;
  if (bVar3 == 1) {
    if (cVar4 == '\0') {
      FUN_006daa10(*param_3,param_3[1]);
      param_1[0] = 2;
      param_1[1] = 0;
      return;
    }
    cVar2 = cVar4 + -1;
  }
  *(char *)((long)in_FS_OFFSET + -0xb3) = cVar2;
LAB_0062cae5:
                    /* try { // try from 0062cae9 to 0062caf4 has its CatchHandler @ 0062cbb3 */
  (**(code **)(*(long *)(param_2 + 0x10) + 0x18))(param_2,&local_48);
  param_1[4] = local_38;
  param_1[5] = iStack_34;
  param_1[6] = iStack_30;
  param_1[7] = iStack_2c;
  *param_1 = (int)local_48;
  param_1[1] = local_48._4_4_;
  param_1[2] = iStack_40;
  param_1[3] = iStack_3c;
  if (((int)local_48 == 2 & bVar3) == 1) {
    if ((char)in_FS_OFFSET[-0x16] != '\0') {
      if ((char)in_FS_OFFSET[-0x16] == '\x02') {
        return;
      }
      FUN_006bb7e0(lVar1 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    }
    *(undefined1 *)((long)in_FS_OFFSET + -0xb4) = 1;
    *(char *)((long)in_FS_OFFSET + -0xb3) = cVar4;
  }
  return;
}

