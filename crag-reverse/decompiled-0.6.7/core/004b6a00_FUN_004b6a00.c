// FUN_004b6a00

void FUN_004b6a00(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_1bd0;
  ulong local_1bc8;
  ulong *local_1bc0;
  undefined1 *local_1bb8;
  ulong *local_1bb0;
  undefined1 *local_1ba8;
  undefined4 local_1ba0 [736];
  undefined8 local_1020;
  
  local_1020 = 0;
  uVar2 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar7 = uVar2 == uVar1;
    if (bVar7) {
      *param_1 = uVar2 ^ 3;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar7);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar2 & 8) == 0) {
    local_1ba0[0] = 2;
                    /* try { // try from 004b6a5e to 004b6a87 has its CatchHandler @ 004b6c05 */
    FUN_004eb8f0(param_1 + 4,local_1ba0);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x378] == 0) {
                    /* try { // try from 004b6b9b to 004b6be1 has its CatchHandler @ 004b6c05 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x378] + 0x10))(param_1[0x379]);
    uVar2 = *param_1;
    do {
      LOCK();
      uVar1 = *param_1;
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *param_1 = uVar2 & 0xffffffffffffffef;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar7);
    if ((uVar2 & 2) == 0) {
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
      uVar5 = 0x24;
      puVar6 = &DAT_0018e1c8;
    }
    else {
      if ((uVar2 & 0x10) != 0) {
        if ((uVar2 & 8) == 0) {
          if (param_1[0x378] != 0) {
                    /* try { // try from 004b6ac5 to 004b6ac7 has its CatchHandler @ 004b6be4 */
            (**(code **)(param_1[0x378] + 0x18))(param_1[0x379]);
          }
          param_1[0x378] = 0;
        }
        goto LAB_004b6ad3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b6ad3:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_1bd0 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_1bc8 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_1bd0 << 6);
  UNLOCK();
  local_1bc8 = local_1bc8 >> 6;
  if (local_1bc8 < local_1bd0) {
    local_1bc0 = &local_1bc8;
    local_1bb8 = &LAB_00659a30;
    local_1bb0 = &local_1bd0;
    local_1ba8 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_1bc0,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_1bc8 == local_1bd0) {
                    /* try { // try from 004b6b09 to 004b6b10 has its CatchHandler @ 004b6bf1 */
    FUN_00256fe0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

