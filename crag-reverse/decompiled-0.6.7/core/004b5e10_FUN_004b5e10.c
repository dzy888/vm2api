// FUN_004b5e10

void FUN_004b5e10(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_150;
  ulong local_148;
  ulong *local_140;
  undefined1 *local_138;
  ulong *local_130;
  undefined1 *local_128;
  undefined4 local_120 [64];
  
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
    local_120[0] = 2;
                    /* try { // try from 004b5e5e to 004b5e87 has its CatchHandler @ 004b6013 */
    FUN_004eb610(param_1 + 4,local_120);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x28] == 0) {
                    /* try { // try from 004b5fa9 to 004b5fef has its CatchHandler @ 004b6013 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x28] + 0x10))(param_1[0x29]);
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
          if (param_1[0x28] != 0) {
                    /* try { // try from 004b5ec5 to 004b5ec7 has its CatchHandler @ 004b5ff2 */
            (**(code **)(param_1[0x28] + 0x18))(param_1[0x29]);
          }
          param_1[0x28] = 0;
        }
        goto LAB_004b5ed3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b5ed3:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_150 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_148 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_150 << 6);
  UNLOCK();
  local_148 = local_148 >> 6;
  if (local_148 < local_150) {
    local_140 = &local_148;
    local_138 = &LAB_00659a30;
    local_130 = &local_150;
    local_128 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_140,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_148 == local_150) {
                    /* try { // try from 004b5f09 to 004b5f10 has its CatchHandler @ 004b5fff */
    FUN_002569a0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

