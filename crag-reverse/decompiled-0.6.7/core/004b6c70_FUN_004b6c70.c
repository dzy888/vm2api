// FUN_004b6c70

void FUN_004b6c70(ulong *param_1)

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
  ulong local_3178;
  ulong local_3170;
  ulong *local_3168;
  undefined1 *local_3160;
  undefined1 *local_3158;
  undefined1 *local_3150;
  undefined4 local_3148 [74];
  undefined8 local_3020;
  undefined8 local_2020;
  undefined8 local_1020;
  
  local_1020 = 0;
  local_2020 = 0;
  local_3020 = 0;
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
      if (param_1[0x62d] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018def2,0x1b,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711fb8);
      }
                    /* try { // try from 004b6d77 to 004b6d79 has its CatchHandler @ 004b6f82 */
      (**(code **)(param_1[0x62d] + 0x10))(param_1[0x62e]);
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
            if (param_1[0x62d] != 0) {
                    /* try { // try from 004b6db5 to 004b6db7 has its CatchHandler @ 004b6f36 */
              (**(code **)(param_1[0x62d] + 0x18))(param_1[0x62e]);
            }
            param_1[0x62d] = 0;
          }
          goto LAB_004b6dc3;
        }
        ppuVar4 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712518;
        uVar5 = 0x2a;
        puVar6 = &DAT_0018e19e;
      }
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(puVar6,uVar5,ppuVar4);
    }
    goto LAB_004b6dc3;
  }
  local_3148[0] = 2;
  uVar2 = param_1[5];
  lVar3 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_004b6d0f:
    lVar7 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar2;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 004b6e90 to 004b6e9e has its CatchHandler @ 004b6f24 */
      FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_004b6d0f;
    }
    lVar7 = 0;
  }
                    /* try { // try from 004b6d25 to 004b6d2c has its CatchHandler @ 004b6f5a */
  FUN_00258d00(param_1 + 6);
  (*(code *)PTR_memcpy_00713ae8)(param_1 + 6,local_3148,0x3128);
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_004b6dc3;
                    /* try { // try from 004b6eb6 to 004b6f19 has its CatchHandler @ 004b6f82 */
    FUN_006bb7e0(lVar3 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar7;
LAB_004b6dc3:
  lVar3 = FUN_006f6f10(param_1[4],param_1);
  local_3178 = 2 - (ulong)(lVar3 == 0);
  LOCK();
  local_3170 = *param_1;
  *param_1 = *param_1 - (ulong)(uint)((int)local_3178 << 6);
  UNLOCK();
  local_3170 = local_3170 >> 6;
  if (local_3170 < local_3178) {
    local_3168 = &local_3170;
    local_3160 = &LAB_00659a30;
    local_3150 = &LAB_00659a30;
    local_3158 = (undefined1 *)&local_3178;
                    /* WARNING: Subroutine does not return */
    FUN_00658950(&DAT_001622d9,&local_3168,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712500);
  }
  if (local_3170 == local_3178) {
                    /* try { // try from 004b6df7 to 004b6dfe has its CatchHandler @ 004b6f46 */
    FUN_00257120(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
  }
  return;
}

