// FUN_006f49d0

void FUN_006f49d0(long param_1)

{
  char cVar1;
  int *piVar2;
  long *in_FS_OFFSET;
  long local_10;
  
  LOCK();
  cVar1 = *(char *)(param_1 + 0x1d8);
  *(char *)(param_1 + 0x1d8) = '\x01';
  UNLOCK();
  if (cVar1 == '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
      cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
    }
    else {
      if ((char)in_FS_OFFSET[-0x16] != '\x01') {
        if (*(int *)(param_1 + 0x284) != -1) {
          local_10 = FUN_0067d2d0(param_1 + 0x284);
          if (local_10 != 0) {
                    /* try { // try from 006f4b72 to 006f4b95 has its CatchHandler @ 006f4bad */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_0018e393,0x19,&local_10,&PTR_LAB_00712150,
                         &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
          }
          return;
        }
        goto LAB_006f4b98;
      }
      FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      cVar1 = *(char *)((long)in_FS_OFFSET + -0xb2);
    }
    if (cVar1 == '\x02') {
      if (*(int *)(param_1 + 0x284) == -1) {
LAB_006f4b98:
        FUN_006e2840(*(long *)(param_1 + 0x240) + 0x10);
        return;
      }
      local_10 = FUN_0067d2d0(param_1 + 0x284);
      if (local_10 != 0) {
                    /* try { // try from 006f4a26 to 006f4a49 has its CatchHandler @ 006f4c29 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0(&DAT_0018e393,0x19,&local_10,&PTR_LAB_00712150,
                     &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
      }
    }
    else {
      piVar2 = (int *)in_FS_OFFSET[-0x1a];
      if (piVar2 == (int *)0x0) {
        if (*(int *)(param_1 + 0x284) == -1) goto LAB_006f4b98;
        local_10 = FUN_0067d2d0(param_1 + 0x284);
        if (local_10 != 0) {
                    /* try { // try from 006f4b29 to 006f4b4c has its CatchHandler @ 006f4bd9 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_0018e393,0x19,&local_10,&PTR_LAB_00712150,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
        }
      }
      else if ((*piVar2 == 1) || (param_1 != *(long *)(piVar2 + 2))) {
        if (*(int *)(param_1 + 0x284) == -1) goto LAB_006f4b98;
        local_10 = FUN_0067d2d0(param_1 + 0x284);
        if (local_10 != 0) {
                    /* try { // try from 006f4ad9 to 006f4afc has its CatchHandler @ 006f4c01 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0(&DAT_0018e393,0x19,&local_10,&PTR_LAB_00712150,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
        }
      }
    }
  }
  return;
}

