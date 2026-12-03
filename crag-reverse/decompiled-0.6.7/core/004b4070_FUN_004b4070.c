// FUN_004b4070

void FUN_004b4070(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 local_80;
  ulong local_78;
  ulong *local_70;
  undefined1 *local_68;
  undefined8 *local_60;
  undefined1 *local_58;
  undefined4 local_50 [12];
  
  uVar2 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar6 = uVar2 == uVar1;
    if (bVar6) {
      *param_1 = uVar2 ^ 3;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar6);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar2 & 8) == 0) {
    local_50[0] = 2;
                    /* try { // try from 004b40be to 004b40e4 has its CatchHandler @ 004b4250 */
    FUN_004eaec0(param_1 + 4,local_50);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0xf] == 0) {
                    /* try { // try from 004b41e9 to 004b422f has its CatchHandler @ 004b4250 */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0xf] + 0x10))(param_1[0x10]);
    uVar2 = *param_1;
    do {
      LOCK();
      uVar1 = *param_1;
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *param_1 = uVar2 & 0xffffffffffffffef;
      }
      else {
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar6);
    if ((uVar2 & 2) == 0) {
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
      uVar4 = 0x24;
      puVar5 = &DAT_0018e1c8;
    }
    else {
      if ((uVar2 & 0x10) != 0) {
        if ((uVar2 & 8) == 0) {
          if (param_1[0xf] != 0) {
                    /* try { // try from 004b4122 to 004b4124 has its CatchHandler @ 004b4232 */
            (**(code **)(param_1[0xf] + 0x18))(param_1[0x10]);
          }
          param_1[0xf] = 0;
        }
        goto LAB_004b412d;
      }
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar4 = 0x2a;
      puVar5 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar5,uVar4,ppuVar3);
  }
LAB_004b412d:
  local_80 = 1;
  LOCK();
  local_78 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_78 = local_78 >> 6;
  if (local_78 == 0) {
    local_70 = &local_78;
    local_68 = &LAB_00659a30;
    local_60 = &local_80;
    local_58 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_70,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_78 == 1) {
                    /* try { // try from 004b414f to 004b4156 has its CatchHandler @ 004b423c */
    FUN_00255d40(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

