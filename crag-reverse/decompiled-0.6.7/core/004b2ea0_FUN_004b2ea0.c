// FUN_004b2ea0

void FUN_004b2ea0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long *in_FS_OFFSET;
  bool bVar8;
  ulong local_70;
  ulong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulong *local_40;
  undefined1 *local_38;
  ulong *local_30;
  undefined1 *local_28;
  
  uVar2 = *param_1;
  do {
    LOCK();
    uVar1 = *param_1;
    bVar8 = uVar2 == uVar1;
    if (bVar8) {
      *param_1 = uVar2 ^ 3;
    }
    else {
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar8);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e17b,0x23,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124e8);
  }
  if ((uVar2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e156,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124d0);
  }
  if ((uVar2 & 8) != 0) {
    if ((uVar2 & 0x10) != 0) {
      if (param_1[0xc] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
      }
                    /* try { // try from 004b2f73 to 004b2f75 has its CatchHandler @ 004b3181 */
      (**(code **)(param_1[0xc] + 0x10))(param_1[0xd]);
      uVar2 = *param_1;
      do {
        LOCK();
        uVar1 = *param_1;
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *param_1 = uVar2 & 0xffffffffffffffef;
        }
        else {
          uVar2 = uVar1;
        }
        UNLOCK();
      } while (!bVar8);
      if ((uVar2 & 2) == 0) {
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712530;
        uVar5 = 0x24;
        puVar6 = &DAT_0018e1c8;
      }
      else {
        if ((uVar2 & 0x10) != 0) {
          if ((uVar2 & 8) == 0) {
            if (param_1[0xc] != 0) {
                    /* try { // try from 004b2faf to 004b2fb1 has its CatchHandler @ 004b3136 */
              (**(code **)(param_1[0xc] + 0x18))(param_1[0xd]);
            }
            param_1[0xc] = 0;
          }
          goto LAB_004b2fba;
        }
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
        uVar5 = 0x2a;
        puVar6 = &DAT_0018e19e;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(puVar6,uVar5,ppuVar4);
    }
    goto LAB_004b2fba;
  }
  local_60 = 2;
  uVar2 = param_1[5];
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_004b2f0f:
    lVar7 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 004b3093 to 004b30a1 has its CatchHandler @ 004b3127 */
      FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_004b2f0f;
    }
    lVar7 = 0;
  }
                    /* try { // try from 004b2f25 to 004b2f2c has its CatchHandler @ 004b3157 */
  FUN_00258540(param_1 + 6);
  *(undefined4 *)(param_1 + 8) = local_50;
  *(undefined4 *)((long)param_1 + 0x44) = uStack_4c;
  *(undefined4 *)(param_1 + 9) = uStack_48;
  *(undefined4 *)((long)param_1 + 0x4c) = uStack_44;
  *(undefined4 *)(param_1 + 6) = local_60;
  *(undefined4 *)((long)param_1 + 0x34) = uStack_5c;
  *(undefined4 *)(param_1 + 7) = uStack_58;
  *(undefined4 *)((long)param_1 + 0x3c) = uStack_54;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_004b2fba;
                    /* try { // try from 004b30b9 to 004b311c has its CatchHandler @ 004b3181 */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar7;
LAB_004b2fba:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_70 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_68 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_70 << 6);
  UNLOCK();
  local_68 = local_68 >> 6;
  if (local_68 < local_70) {
    local_40 = &local_68;
    local_38 = &LAB_00659a30;
    local_30 = &local_70;
    local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_40,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_68 == local_70) {
                    /* try { // try from 004b2ff0 to 004b2ff7 has its CatchHandler @ 004b3143 */
    FUN_002557e0(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  return;
}

