// FUN_004b9260

void FUN_004b9260(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_198;
  ulong local_190;
  ulong *local_188;
  undefined1 *local_180;
  undefined1 *local_178;
  undefined1 *local_170;
  undefined4 local_168 [82];
  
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
    local_168[0] = 2;
                    /* try { // try from 004b92ae to 004b92d7 has its CatchHandler @ 004b9451 */
    FUN_004ec300(param_1 + 4,local_168);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x31] == 0) {
                    /* try { // try from 004b93e7 to 004b942d has its CatchHandler @ 004b9451 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x31] + 0x10))(param_1[0x32]);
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
          if (param_1[0x31] != 0) {
                    /* try { // try from 004b9315 to 004b9317 has its CatchHandler @ 004b9430 */
            (**(code **)(param_1[0x31] + 0x18))(param_1[0x32]);
          }
          param_1[0x31] = 0;
        }
        goto LAB_004b9323;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b9323:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_178 = (undefined1 *)&local_198;
  local_198 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_190 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_198 << 6);
  UNLOCK();
  local_190 = local_190 >> 6;
  if (local_190 < local_198) {
    local_188 = &local_190;
    local_180 = &LAB_00659a30;
    local_170 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_188,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_190 == local_198) {
                    /* try { // try from 004b9357 to 004b935e has its CatchHandler @ 004b943d */
    FUN_00258300(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

