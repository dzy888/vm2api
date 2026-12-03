// FUN_002442b0

void FUN_002442b0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *in_FS_OFFSET;
  undefined4 local_3148 [74];
  undefined8 local_3020;
  undefined8 local_2020;
  undefined8 local_1020;
  
  local_1020 = 0;
  local_2020 = 0;
  local_3020 = 0;
  local_3148[0] = 2;
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar3 = 0;
      goto LAB_00244328;
    }
                    /* try { // try from 0024436f to 0024437d has its CatchHandler @ 002443b0 */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar3 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar1;
LAB_00244328:
                    /* try { // try from 0024432c to 00244333 has its CatchHandler @ 002443bd */
  FUN_00258d00(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_3148,0x3128);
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

