// FUN_004b8650

void FUN_004b8650(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_1220;
  ulong local_1218;
  ulong *local_1210;
  undefined1 *local_1208;
  ulong *local_1200;
  undefined1 *local_11f8;
  undefined4 local_11f0 [116];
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
    local_11f0[0] = 2;
                    /* try { // try from 004b86ae to 004b86d7 has its CatchHandler @ 004b8855 */
    FUN_004ec020(param_1 + 4,local_11f0);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x242] == 0) {
                    /* try { // try from 004b87eb to 004b8831 has its CatchHandler @ 004b8855 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x242] + 0x10))(param_1[0x243]);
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
          if (param_1[0x242] != 0) {
                    /* try { // try from 004b8715 to 004b8717 has its CatchHandler @ 004b8834 */
            (**(code **)(param_1[0x242] + 0x18))(param_1[0x243]);
          }
          param_1[0x242] = 0;
        }
        goto LAB_004b8723;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b8723:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_1220 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_1218 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_1220 << 6);
  UNLOCK();
  local_1218 = local_1218 >> 6;
  if (local_1218 < local_1220) {
    local_1210 = &local_1218;
    local_1208 = &LAB_00659a30;
    local_1200 = &local_1220;
    local_11f8 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_1210,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_1218 == local_1220) {
                    /* try { // try from 004b8759 to 004b8760 has its CatchHandler @ 004b8841 */
    FUN_00257cc0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

