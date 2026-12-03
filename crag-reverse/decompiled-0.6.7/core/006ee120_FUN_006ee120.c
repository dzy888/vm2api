// FUN_006ee120

void FUN_006ee120(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 local_70;
  ulong local_68;
  ulong *local_60;
  undefined1 *local_58;
  undefined8 *local_50;
  undefined1 *local_48;
  undefined4 local_40 [8];
  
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
    local_40[0] = 2;
                    /* try { // try from 006ee16e to 006ee191 has its CatchHandler @ 006ee2fd */
    FUN_006ee020(param_1 + 4,local_40);
  }
  else if ((uVar2 & 0x10) != 0) {
    if (param_1[0xd] == 0) {
                    /* try { // try from 006ee296 to 006ee2dc has its CatchHandler @ 006ee2fd */
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
    }
    (**(code **)(param_1[0xd] + 0x10))(param_1[0xe]);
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
          if (param_1[0xd] != 0) {
                    /* try { // try from 006ee1cf to 006ee1d1 has its CatchHandler @ 006ee2df */
            (**(code **)(param_1[0xd] + 0x18))(param_1[0xe]);
          }
          param_1[0xd] = 0;
        }
        goto LAB_006ee1da;
      }
      ppuVar3 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
      uVar4 = 0x2a;
      puVar5 = &DAT_0018e19e;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(puVar5,uVar4,ppuVar3);
  }
LAB_006ee1da:
  local_70 = 1;
  LOCK();
  local_68 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_68 = local_68 >> 6;
  if (local_68 == 0) {
    local_60 = &local_68;
    local_58 = &LAB_00659a30;
    local_50 = &local_70;
    local_48 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_60,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_68 == 1) {
                    /* try { // try from 006ee1fc to 006ee203 has its CatchHandler @ 006ee2e9 */
    FUN_006eb300(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

