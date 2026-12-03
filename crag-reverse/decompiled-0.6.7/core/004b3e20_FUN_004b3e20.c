// FUN_004b3e20

void FUN_004b3e20(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 local_108;
  ulong local_100;
  ulong *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined4 local_d8 [46];
  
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
    local_d8[0] = 2;
                    /* try { // try from 004b3e6e to 004b3e97 has its CatchHandler @ 004b400b */
    FUN_004ead20(param_1 + 4,local_d8);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x20] == 0) {
                    /* try { // try from 004b3fa1 to 004b3fe7 has its CatchHandler @ 004b400b */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x20] + 0x10))(param_1[0x21]);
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
          if (param_1[0x20] != 0) {
                    /* try { // try from 004b3ed5 to 004b3ed7 has its CatchHandler @ 004b3fea */
            (**(code **)(param_1[0x20] + 0x18))(param_1[0x21]);
          }
          param_1[0x20] = 0;
        }
        goto LAB_004b3ee3;
      }
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar4 = 0x2a;
      puVar5 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar5,uVar4,ppuVar3);
  }
LAB_004b3ee3:
  local_e8 = (undefined1 *)&local_108;
  local_108 = 1;
  LOCK();
  local_100 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_100 = local_100 >> 6;
  if (local_100 == 0) {
    local_f8 = &local_100;
    local_f0 = &LAB_00659a30;
    local_e0 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_f8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_100 == 1) {
                    /* try { // try from 004b3f03 to 004b3f0a has its CatchHandler @ 004b3ff7 */
    FUN_00255bd0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

