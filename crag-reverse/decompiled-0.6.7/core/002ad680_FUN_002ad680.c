// FUN_002ad680

/* WARNING: Removing unreachable block (ram,0x002ad864) */

void FUN_002ad680(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar3;
  long lVar4;
  long *in_FS_OFFSET;
  undefined4 local_6278 [2];
  long local_6270;
  undefined8 local_6268;
  undefined8 local_6260;
  undefined8 local_6028;
  undefined8 local_5028;
  undefined8 local_4028;
  undefined4 local_3150 [74];
  undefined8 local_3028;
  undefined8 local_2028;
  undefined8 local_1028;
  
  local_1028 = 0;
  local_2028 = 0;
  local_3028 = 0;
  local_4028 = 0;
  local_5028 = 0;
  local_6028 = 0;
  local_3150[0] = 2;
  lVar3 = *(long *)(param_1 + 8);
  lVar1 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_002ad71d:
    lVar4 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar3;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 002ad7e8 to 002ad7f6 has its CatchHandler @ 002ad893 */
      FUN_006bb7e0(lVar1,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_002ad71d;
    }
    lVar4 = 0;
  }
                    /* try { // try from 002ad733 to 002ad73a has its CatchHandler @ 002ad8ce */
  FUN_00258d00(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_3150,0x3128);
  local_6260 = extraout_RDX;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    bVar2 = true;
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002ad76d;
                    /* try { // try from 002ad81d to 002ad82b has its CatchHandler @ 002ad881 */
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    local_6260 = extraout_RDX_00;
  }
  in_FS_OFFSET[-0x19] = lVar4;
  bVar2 = false;
LAB_002ad76d:
  local_6270 = *(long *)(param_1 + 8);
  if (bVar2) {
    lVar3 = 0;
  }
  else {
    lVar3 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = local_6270;
  }
  local_6268 = 0;
  local_6278[0] = 1;
                    /* try { // try from 002ad7a3 to 002ad7aa has its CatchHandler @ 002ad8a5 */
  FUN_00258d00(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_6278,0x3128);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') {
      return;
    }
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar3;
  return;
}

