// FUN_004b4500

void FUN_004b4500(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long *in_FS_OFFSET;
  bool bVar8;
  undefined8 local_b8;
  ulong local_b0;
  ulong *local_a8;
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  
  uVar3 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar8 = uVar3 == uVar1;
    if (bVar8) {
      *param_1 = uVar3 ^ 3;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar8);
  if ((uVar3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar3 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar3 & 8) != 0) {
    if ((uVar3 & 0x10) != 0) {
      if (param_1[0x16] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
      }
                    /* try { // try from 004b4619 to 004b461b has its CatchHandler @ 004b485d */
      (**(code **)(param_1[0x16] + 0x10))(param_1[0x17]);
      uVar3 = *param_1;
      do {
        LOCK();
        uVar1 = *param_1;
        bVar8 = uVar3 == uVar1;
        if (bVar8) {
          *param_1 = uVar3 & 0xffffffffffffffef;
        }
        else {
          uVar3 = uVar1;
        }
        UNLOCK();
      } while (!bVar8);
      if ((uVar3 & 2) == 0) {
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
        uVar5 = 0x24;
        puVar6 = &DAT_0018e1c8;
      }
      else {
        if ((uVar3 & 0x10) != 0) {
          if ((uVar3 & 8) == 0) {
            if (param_1[0x16] != 0) {
                    /* try { // try from 004b4655 to 004b4657 has its CatchHandler @ 004b47d3 */
              (**(code **)(param_1[0x16] + 0x18))(param_1[0x17]);
            }
            param_1[0x16] = 0;
          }
          goto LAB_004b4663;
        }
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
        uVar5 = 0x2a;
        puVar6 = &DAT_0018e19e;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(puVar6,uVar5,ppuVar4);
    }
    goto LAB_004b4663;
  }
  local_88 = 2;
  uVar3 = param_1[6];
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_004b4573:
    lVar7 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar3;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 004b472a to 004b4738 has its CatchHandler @ 004b47be */
      FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_004b4573;
    }
    lVar7 = 0;
  }
                    /* try { // try from 004b4589 to 004b4590 has its CatchHandler @ 004b47f7 */
  FUN_00258800(param_1 + 7);
  param_1[0x13] = local_28;
  param_1[0x11] = local_38;
  param_1[0x12] = uStack_30;
  param_1[0xf] = local_48;
  param_1[0x10] = uStack_40;
  *(undefined4 *)(param_1 + 0xd) = local_58;
  *(undefined4 *)((long)param_1 + 0x6c) = uStack_54;
  *(undefined4 *)(param_1 + 0xe) = uStack_50;
  *(undefined4 *)((long)param_1 + 0x74) = uStack_4c;
  *(undefined4 *)(param_1 + 0xb) = local_68;
  *(undefined4 *)((long)param_1 + 0x5c) = uStack_64;
  *(undefined4 *)(param_1 + 0xc) = uStack_60;
  *(undefined4 *)((long)param_1 + 100) = uStack_5c;
  *(undefined4 *)(param_1 + 9) = local_78;
  *(undefined4 *)((long)param_1 + 0x4c) = uStack_74;
  *(undefined4 *)(param_1 + 10) = uStack_70;
  *(undefined4 *)((long)param_1 + 0x54) = uStack_6c;
  *(undefined4 *)(param_1 + 7) = local_88;
  *(undefined4 *)((long)param_1 + 0x3c) = uStack_84;
  *(undefined4 *)(param_1 + 8) = uStack_80;
  *(undefined4 *)((long)param_1 + 0x44) = uStack_7c;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_004b4663;
                    /* try { // try from 004b4750 to 004b47b3 has its CatchHandler @ 004b485d */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar7;
LAB_004b4663:
  local_98 = (undefined1 *)&local_b8;
  local_b8 = 1;
  LOCK();
  local_b0 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  local_b0 = local_b0 >> 6;
  if (local_b0 == 0) {
    local_a8 = &local_b0;
    local_a0 = &LAB_00659a30;
    local_90 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_a8,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_b0 == 1) {
                    /* try { // try from 004b4683 to 004b468a has its CatchHandler @ 004b47e3 */
    FUN_00255fa0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

