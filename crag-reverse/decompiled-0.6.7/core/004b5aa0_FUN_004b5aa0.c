// FUN_004b5aa0

void FUN_004b5aa0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long *in_FS_OFFSET;
  bool bVar8;
  ulong local_10a0;
  ulong local_1098;
  ulong *local_1090;
  undefined1 *local_1088;
  ulong *local_1080;
  undefined1 *local_1078;
  undefined4 local_1070 [20];
  undefined8 local_1020;
  
  local_1020 = 0;
  uVar2 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar8 = uVar2 == uVar1;
    if (bVar8) {
      *param_1 = uVar2 ^ 3;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar8);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar2 & 8) != 0) {
    if ((uVar2 & 0x10) != 0) {
      if (param_1[0x212] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
      }
                    /* try { // try from 004b5b87 to 004b5b89 has its CatchHandler @ 004b5da4 */
      (**(code **)(param_1[0x212] + 0x10))(param_1[0x213]);
      uVar2 = *param_1;
      do {
        LOCK();
        uVar1 = *param_1;
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *param_1 = uVar2 & 0xffffffffffffffef;
        }
        else {
          uVar2 = uVar1;
        }
        UNLOCK();
      } while (!bVar8);
      if ((uVar2 & 2) == 0) {
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
        uVar5 = 0x24;
        puVar6 = &DAT_0018e1c8;
      }
      else {
        if ((uVar2 & 0x10) != 0) {
          if ((uVar2 & 8) == 0) {
            if (param_1[0x212] != 0) {
                    /* try { // try from 004b5bc5 to 004b5bc7 has its CatchHandler @ 004b5d58 */
              (**(code **)(param_1[0x212] + 0x18))(param_1[0x213]);
            }
            param_1[0x212] = 0;
          }
          goto LAB_004b5bd3;
        }
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
        uVar5 = 0x2a;
        puVar6 = &DAT_0018e19e;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(puVar6,uVar5,ppuVar4);
    }
    goto LAB_004b5bd3;
  }
  local_1070[0] = 2;
  uVar2 = param_1[5];
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_004b5b1f:
    lVar7 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 004b5cb2 to 004b5cc0 has its CatchHandler @ 004b5d46 */
      FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_004b5b1f;
    }
    lVar7 = 0;
  }
                    /* try { // try from 004b5b35 to 004b5b3c has its CatchHandler @ 004b5d7c */
  FUN_00258ab0(param_1 + 6);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 6,local_1070,0x1050);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_004b5bd3;
                    /* try { // try from 004b5cd8 to 004b5d3b has its CatchHandler @ 004b5da4 */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar7;
LAB_004b5bd3:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_10a0 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_1098 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_10a0 << 6);
  UNLOCK();
  local_1098 = local_1098 >> 6;
  if (local_1098 < local_10a0) {
    local_1090 = &local_1098;
    local_1088 = &LAB_00659a30;
    local_1080 = &local_10a0;
    local_1078 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_1090,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_1098 == local_10a0) {
                    /* try { // try from 004b5c09 to 004b5c10 has its CatchHandler @ 004b5d68 */
    FUN_002568d0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

