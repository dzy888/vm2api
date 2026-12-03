// FUN_002ad410

/* WARNING: Removing unreachable block (ram,0x002ad5b8) */

void FUN_002ad410(long param_1)

{
  long lVar1;
  bool bVar2;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar3;
  long lVar4;
  long *in_FS_OFFSET;
  undefined4 local_20c8 [2];
  long local_20c0;
  undefined8 local_20b8;
  undefined8 local_20b0;
  undefined8 local_2028;
  undefined4 local_1078 [20];
  undefined8 local_1028;
  
  local_1028 = 0;
  local_2028 = 0;
  local_1078[0] = 2;
  lVar3 = *(long *)(param_1 + 8);
  lVar1 = *in_FS_OFFSET + -0xf8;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_002ad471:
    lVar4 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = lVar3;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 002ad53c to 002ad54a has its CatchHandler @ 002ad5e7 */
      FUN_006bb7e0(lVar1,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_002ad471;
    }
    lVar4 = 0;
  }
                    /* try { // try from 002ad487 to 002ad48e has its CatchHandler @ 002ad622 */
  FUN_00258ab0(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_1078,0x1050);
  local_20b0 = extraout_RDX;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    bVar2 = true;
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002ad4c1;
                    /* try { // try from 002ad571 to 002ad57f has its CatchHandler @ 002ad5d5 */
    FUN_006bb7e0(lVar1,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    local_20b0 = extraout_RDX_00;
  }
  in_FS_OFFSET[-0x19] = lVar4;
  bVar2 = false;
LAB_002ad4c1:
  local_20c0 = *(long *)(param_1 + 8);
  if (bVar2) {
    lVar3 = 0;
  }
  else {
    lVar3 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = local_20c0;
  }
  local_20b8 = 0;
  local_20c8[0] = 1;
                    /* try { // try from 002ad4f7 to 002ad4fe has its CatchHandler @ 002ad5f9 */
  FUN_00258ab0(param_1 + 0x10);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 0x10,local_20c8,0x1050);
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

