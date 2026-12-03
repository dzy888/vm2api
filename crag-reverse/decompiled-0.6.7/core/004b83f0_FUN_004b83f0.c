// FUN_004b83f0

void FUN_004b83f0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_870;
  ulong local_868;
  ulong *local_860;
  undefined1 *local_858;
  ulong *local_850;
  undefined1 *local_848;
  undefined4 local_840 [520];
  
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
    local_840[0] = 2;
                    /* try { // try from 004b843e to 004b8467 has its CatchHandler @ 004b85e5 */
    FUN_004ebeb0(param_1 + 4,local_840);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x10c] == 0) {
                    /* try { // try from 004b857b to 004b85c1 has its CatchHandler @ 004b85e5 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x10c] + 0x10))(param_1[0x10d]);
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
          if (param_1[0x10c] != 0) {
                    /* try { // try from 004b84a5 to 004b84a7 has its CatchHandler @ 004b85c4 */
            (**(code **)(param_1[0x10c] + 0x18))(param_1[0x10d]);
          }
          param_1[0x10c] = 0;
        }
        goto LAB_004b84b3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b84b3:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_870 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_868 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_870 << 6);
  UNLOCK();
  local_868 = local_868 >> 6;
  if (local_868 < local_870) {
    local_860 = &local_868;
    local_858 = &LAB_00659a30;
    local_850 = &local_870;
    local_848 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_860,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_868 == local_870) {
                    /* try { // try from 004b84e9 to 004b84f0 has its CatchHandler @ 004b85d1 */
    FUN_00257b80(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

