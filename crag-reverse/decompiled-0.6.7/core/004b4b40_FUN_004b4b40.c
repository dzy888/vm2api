// FUN_004b4b40

void FUN_004b4b40(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_1650;
  ulong local_1648;
  ulong *local_1640;
  undefined1 *local_1638;
  ulong *local_1630;
  undefined1 *local_1628;
  undefined4 local_1620 [384];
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
    local_1620[0] = 2;
                    /* try { // try from 004b4b9e to 004b4bc7 has its CatchHandler @ 004b4d45 */
    FUN_004eb1c0(param_1 + 4,local_1620);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x2c8] == 0) {
                    /* try { // try from 004b4cdb to 004b4d21 has its CatchHandler @ 004b4d45 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x2c8] + 0x10))(param_1[0x2c9]);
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
          if (param_1[0x2c8] != 0) {
                    /* try { // try from 004b4c05 to 004b4c07 has its CatchHandler @ 004b4d24 */
            (**(code **)(param_1[0x2c8] + 0x18))(param_1[0x2c9]);
          }
          param_1[0x2c8] = 0;
        }
        goto LAB_004b4c13;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b4c13:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_1650 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_1648 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_1650 << 6);
  UNLOCK();
  local_1648 = local_1648 >> 6;
  if (local_1648 < local_1650) {
    local_1640 = &local_1648;
    local_1638 = &LAB_00659a30;
    local_1630 = &local_1650;
    local_1628 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_1640,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_1648 == local_1650) {
                    /* try { // try from 004b4c49 to 004b4c50 has its CatchHandler @ 004b4d31 */
    FUN_002561c0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

