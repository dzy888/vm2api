// FUN_0062cbe0

void FUN_0062cbe0(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  long *in_FS_OFFSET;
  bool bVar5;
  undefined8 local_d8 [22];
  
  local_d8[0] = 0xfffffffffffffffe;
  lVar1 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      cVar4 = '\0';
      bVar3 = 0;
      goto LAB_0062cc48;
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
      *param_1 = 0xfffffffffffffffe;
      return;
    }
    cVar2 = cVar4 + -1;
  }
  *(char *)((long)in_FS_OFFSET + -0xb3) = cVar2;
LAB_0062cc48:
                    /* try { // try from 0062cc4c to 0062cc57 has its CatchHandler @ 0062cd1b */
  (**(code **)(*(long *)(param_2 + 0x10) + 0x18))(param_2,local_d8);
  bVar5 = (int)local_d8[0] == -2;
  (*(code *)PTR_memcpy_00713ae8)(param_1,local_d8,0xb0);
  if ((bVar5 & bVar3) == 1) {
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

