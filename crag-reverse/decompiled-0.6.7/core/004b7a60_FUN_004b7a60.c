// FUN_004b7a60

void FUN_004b7a60(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_218;
  ulong local_210;
  ulong *local_208;
  undefined1 *local_200;
  undefined1 *local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8 [114];
  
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
    local_1e8[0] = 2;
                    /* try { // try from 004b7aae to 004b7ad7 has its CatchHandler @ 004b7c51 */
    FUN_004ebbd0(param_1 + 4,local_1e8);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x41] == 0) {
                    /* try { // try from 004b7be7 to 004b7c2d has its CatchHandler @ 004b7c51 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x41] + 0x10))(param_1[0x42]);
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
          if (param_1[0x41] != 0) {
                    /* try { // try from 004b7b15 to 004b7b17 has its CatchHandler @ 004b7c30 */
            (**(code **)(param_1[0x41] + 0x18))(param_1[0x42]);
          }
          param_1[0x41] = 0;
        }
        goto LAB_004b7b23;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b7b23:
  lVar3 = FUN_006f87f0(param_1[4],param_1);
  local_1f8 = (undefined1 *)&local_218;
  local_218 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_210 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_218 << 6);
  UNLOCK();
  local_210 = local_210 >> 6;
  if (local_210 < local_218) {
    local_208 = &local_210;
    local_200 = &LAB_00659a30;
    local_1f0 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_208,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_210 == local_218) {
                    /* try { // try from 004b7b57 to 004b7b5e has its CatchHandler @ 004b7c3d */
    FUN_00257680(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

