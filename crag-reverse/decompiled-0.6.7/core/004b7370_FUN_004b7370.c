// FUN_004b7370

void FUN_004b7370(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_388;
  ulong local_380;
  ulong *local_378;
  undefined1 *local_370;
  undefined1 *local_368;
  undefined1 *local_360;
  undefined4 local_358 [206];
  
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
    local_358[0] = 2;
                    /* try { // try from 004b73be to 004b73e7 has its CatchHandler @ 004b7561 */
    FUN_004eba60(param_1 + 4,local_358);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x6f] == 0) {
                    /* try { // try from 004b74f7 to 004b753d has its CatchHandler @ 004b7561 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x6f] + 0x10))(param_1[0x70]);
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
          if (param_1[0x6f] != 0) {
                    /* try { // try from 004b7425 to 004b7427 has its CatchHandler @ 004b7540 */
            (**(code **)(param_1[0x6f] + 0x18))(param_1[0x70]);
          }
          param_1[0x6f] = 0;
        }
        goto LAB_004b7433;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b7433:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_368 = (undefined1 *)&local_388;
  local_388 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_380 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_388 << 6);
  UNLOCK();
  local_380 = local_380 >> 6;
  if (local_380 < local_388) {
    local_378 = &local_380;
    local_370 = &LAB_00659a30;
    local_360 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_378,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_380 == local_388) {
                    /* try { // try from 004b7467 to 004b746e has its CatchHandler @ 004b754d */
    FUN_002572c0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

