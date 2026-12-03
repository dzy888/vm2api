// FUN_004b7f20

void FUN_004b7f20(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_2080;
  ulong local_2078;
  ulong *local_2070;
  undefined1 *local_2068;
  ulong *local_2060;
  undefined1 *local_2058;
  undefined4 local_2050 [12];
  undefined8 local_2020;
  undefined8 local_1020;
  
  local_1020 = 0;
  local_2020 = 0;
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
    local_2050[0] = 2;
                    /* try { // try from 004b7f7e to 004b7fa7 has its CatchHandler @ 004b8125 */
    FUN_004ebd40(param_1 + 4,local_2050);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x40e] == 0) {
                    /* try { // try from 004b80bb to 004b8101 has its CatchHandler @ 004b8125 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x40e] + 0x10))(param_1[0x40f]);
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
          if (param_1[0x40e] != 0) {
                    /* try { // try from 004b7fe5 to 004b7fe7 has its CatchHandler @ 004b8104 */
            (**(code **)(param_1[0x40e] + 0x18))(param_1[0x40f]);
          }
          param_1[0x40e] = 0;
        }
        goto LAB_004b7ff3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b7ff3:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_2080 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_2078 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_2080 << 6);
  UNLOCK();
  local_2078 = local_2078 >> 6;
  if (local_2078 < local_2080) {
    local_2070 = &local_2078;
    local_2068 = &LAB_00659a30;
    local_2060 = &local_2080;
    local_2058 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_2070,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_2078 == local_2080) {
                    /* try { // try from 004b8029 to 004b8030 has its CatchHandler @ 004b8111 */
    FUN_00257900(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

