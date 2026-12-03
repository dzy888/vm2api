// FUN_004b5270

void FUN_004b5270(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  ulong local_f8;
  ulong local_f0;
  ulong *local_e8;
  undefined1 *local_e0;
  undefined1 *local_d8;
  undefined1 *local_d0;
  undefined4 local_c8 [42];
  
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
    local_c8[0] = 2;
                    /* try { // try from 004b52be to 004b52e7 has its CatchHandler @ 004b546f */
    FUN_004eb4a0(param_1 + 4,local_c8);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0x1d] == 0) {
                    /* try { // try from 004b5405 to 004b544b has its CatchHandler @ 004b546f */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0x1d] + 0x10))(param_1[0x1e]);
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
          if (param_1[0x1d] != 0) {
                    /* try { // try from 004b5325 to 004b5327 has its CatchHandler @ 004b544e */
            (**(code **)(param_1[0x1d] + 0x18))(param_1[0x1e]);
          }
          param_1[0x1d] = 0;
        }
        goto LAB_004b5333;
      }
      ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar5 = 0x2a;
      puVar6 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar6,uVar5,ppuVar4);
  }
LAB_004b5333:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_d8 = (undefined1 *)&local_f8;
  local_f8 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_f0 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_f8 << 6);
  UNLOCK();
  local_f0 = local_f0 >> 6;
  if (local_f0 < local_f8) {
    local_e8 = &local_f0;
    local_e0 = &LAB_00659a30;
    local_d0 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_e8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_f0 == local_f8) {
                    /* try { // try from 004b5367 to 004b536e has its CatchHandler @ 004b545b */
    FUN_00256580(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

