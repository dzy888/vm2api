// FUN_006f8430

void FUN_006f8430(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 local_90;
  ulong local_88;
  ulong *local_80;
  undefined1 *local_78;
  undefined8 *local_70;
  undefined1 *local_68;
  undefined4 local_60 [16];
  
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
    local_60[0] = 2;
                    /* try { // try from 006f847e to 006f84a7 has its CatchHandler @ 006f8619 */
    FUN_006f82b0(param_1 + 4,local_60);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x11] == 0) {
                    /* try { // try from 006f85af to 006f85f5 has its CatchHandler @ 006f8619 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x11] + 0x10))(param_1[0x12]);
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
          if (param_1[0x11] != 0) {
                    /* try { // try from 006f84e5 to 006f84e7 has its CatchHandler @ 006f85f8 */
            (**(code **)(param_1[0x11] + 0x18))(param_1[0x12]);
          }
          param_1[0x11] = 0;
        }
        goto LAB_006f84f3;
      }
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar4 = 0x2a;
      puVar5 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar5,uVar4,ppuVar3);
  }
LAB_006f84f3:
  local_90 = 1;
  LOCK();
  local_88 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_88 = local_88 >> 6;
  if (local_88 == 0) {
    local_80 = &local_88;
    local_78 = &LAB_00659a30;
    local_70 = &local_90;
    local_68 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_80,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_88 == 1) {
                    /* try { // try from 006f8515 to 006f851c has its CatchHandler @ 006f8605 */
    FUN_006f75c0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

