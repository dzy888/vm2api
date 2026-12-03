// FUN_004b8da0

void FUN_004b8da0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_2a0;
  ulong local_298;
  ulong *local_290;
  undefined1 *local_288;
  ulong *local_280;
  undefined1 *local_278;
  undefined4 local_270 [148];
  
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
    local_270[0] = 2;
                    /* try { // try from 004b8dee to 004b8e17 has its CatchHandler @ 004b8fa3 */
    FUN_004ec190(param_1 + 4,local_270);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x52] == 0) {
                    /* try { // try from 004b8f39 to 004b8f7f has its CatchHandler @ 004b8fa3 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x52] + 0x10))(param_1[0x53]);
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
          if (param_1[0x52] != 0) {
                    /* try { // try from 004b8e55 to 004b8e57 has its CatchHandler @ 004b8f82 */
            (**(code **)(param_1[0x52] + 0x18))(param_1[0x53]);
          }
          param_1[0x52] = 0;
        }
        goto LAB_004b8e63;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b8e63:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_2a0 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_298 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_2a0 << 6);
  UNLOCK();
  local_298 = local_298 >> 6;
  if (local_298 < local_2a0) {
    local_290 = &local_298;
    local_288 = &LAB_00659a30;
    local_280 = &local_2a0;
    local_278 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_290,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_298 == local_2a0) {
                    /* try { // try from 004b8e99 to 004b8ea0 has its CatchHandler @ 004b8f8f */
    FUN_00258080(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

