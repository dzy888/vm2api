// FUN_004b3be0

void FUN_004b3be0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 local_78;
  ulong local_70;
  ulong *local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined4 local_48 [10];
  
  uVar2 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar6 = uVar2 == uVar1;
    if (bVar6) {
      *param_1 = uVar2 ^ 3;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar6);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar2 & 8) == 0) {
    local_48[0] = 2;
                    /* try { // try from 004b3c2e to 004b3c51 has its CatchHandler @ 004b3db9 */
    FUN_004eabe0(param_1 + 4,local_48);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0xe] == 0) {
                    /* try { // try from 004b3d52 to 004b3d98 has its CatchHandler @ 004b3db9 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0xe] + 0x10))(param_1[0xf]);
    uVar2 = *param_1;
    do {
      LOCK();
      uVar1 = *param_1;
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *param_1 = uVar2 & 0xffffffffffffffef;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar6);
    if ((uVar2 & 2) == 0) {
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
      uVar4 = 0x24;
      puVar5 = &DAT_0018e1c8;
    }
    else {
      if ((uVar2 & 0x10) != 0) {
        if ((uVar2 & 8) == 0) {
          if (param_1[0xe] != 0) {
                    /* try { // try from 004b3c8f to 004b3c91 has its CatchHandler @ 004b3d9b */
            (**(code **)(param_1[0xe] + 0x18))(param_1[0xf]);
          }
          param_1[0xe] = 0;
        }
        goto LAB_004b3c9a;
      }
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar4 = 0x2a;
      puVar5 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar5,uVar4,ppuVar3);
  }
LAB_004b3c9a:
  local_58 = (undefined1 *)&local_78;
  local_78 = 1;
  LOCK();
  local_70 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_70 = local_70 >> 6;
  if (local_70 == 0) {
    local_68 = &local_70;
    local_60 = &LAB_00659a30;
    local_50 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_70 == 1) {
                    /* try { // try from 004b3cba to 004b3cc1 has its CatchHandler @ 004b3da5 */
    FUN_00255ae0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

