// FUN_004b5010

void FUN_004b5010(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_1f0;
  ulong local_1e8;
  ulong *local_1e0;
  undefined1 *local_1d8;
  ulong *local_1d0;
  undefined1 *local_1c8;
  undefined4 local_1c0 [104];
  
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
    local_1c0[0] = 2;
                    /* try { // try from 004b505e to 004b5087 has its CatchHandler @ 004b5205 */
    FUN_004eb330(param_1 + 4,local_1c0);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x3c] == 0) {
                    /* try { // try from 004b519b to 004b51e1 has its CatchHandler @ 004b5205 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x3c] + 0x10))(param_1[0x3d]);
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
          if (param_1[0x3c] != 0) {
                    /* try { // try from 004b50c5 to 004b50c7 has its CatchHandler @ 004b51e4 */
            (**(code **)(param_1[0x3c] + 0x18))(param_1[0x3d]);
          }
          param_1[0x3c] = 0;
        }
        goto LAB_004b50d3;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b50d3:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_1f0 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_1e8 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_1f0 << 6);
  UNLOCK();
  local_1e8 = local_1e8 >> 6;
  if (local_1e8 < local_1f0) {
    local_1e0 = &local_1e8;
    local_1d8 = &LAB_00659a30;
    local_1d0 = &local_1f0;
    local_1c8 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_1e0,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_1e8 == local_1f0) {
                    /* try { // try from 004b5109 to 004b5110 has its CatchHandler @ 004b51f1 */
    FUN_00256440(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

