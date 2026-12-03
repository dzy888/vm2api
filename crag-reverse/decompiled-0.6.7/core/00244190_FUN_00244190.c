// FUN_00244190

void FUN_00244190(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *in_FS_OFFSET;
  undefined4 local_1070 [20];
  undefined8 local_1020;
  
  local_1020 = 0;
  local_1070[0] = 2;
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] != '\x01') {
      lVar3 = 0;
      goto LAB_002441e8;
    }
                    /* try { // try from 00244231 to 0024423f has its CatchHandler @ 00244272 */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  lVar3 = in_FS_OFFSET[-0x19];
  in_FS_OFFSET[-0x19] = lVar1;
LAB_002441e8:
                    /* try { // try from 002441ec to 002441f3 has its CatchHandler @ 00244281 */
  FUN_00258ab0(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_1070,0x1050);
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

