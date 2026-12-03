// FUN_004b62f0

void FUN_004b62f0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_2f8;
  ulong local_2f0;
  ulong *local_2e8;
  undefined1 *local_2e0;
  undefined1 *local_2d8;
  undefined1 *local_2d0;
  undefined4 local_2c8 [170];
  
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
    local_2c8[0] = 2;
                    /* try { // try from 004b633e to 004b6367 has its CatchHandler @ 004b64e1 */
    FUN_004eb780(param_1 + 4,local_2c8);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x5d] == 0) {
                    /* try { // try from 004b6477 to 004b64bd has its CatchHandler @ 004b64e1 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x5d] + 0x10))(param_1[0x5e]);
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
          if (param_1[0x5d] != 0) {
                    /* try { // try from 004b63a5 to 004b63a7 has its CatchHandler @ 004b64c0 */
            (**(code **)(param_1[0x5d] + 0x18))(param_1[0x5e]);
          }
          param_1[0x5d] = 0;
        }
        goto LAB_004b63b3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b63b3:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_2d8 = (undefined1 *)&local_2f8;
  local_2f8 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_2f0 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_2f8 << 6);
  UNLOCK();
  local_2f0 = local_2f0 >> 6;
  if (local_2f0 < local_2f8) {
    local_2e8 = &local_2f0;
    local_2e0 = &LAB_00659a30;
    local_2d0 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_2e8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_2f0 == local_2f8) {
                    /* try { // try from 004b63e7 to 004b63ee has its CatchHandler @ 004b64cd */
    FUN_00256c20(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

