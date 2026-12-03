// FUN_002957f0

void FUN_002957f0(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *in_FS_OFFSET;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = *param_1;
  do {
    uVar3 = uVar4;
    if ((uVar3 & 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018de2e,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711f10);
    }
    uVar5 = 0xfffffffffffffff7;
    if ((uVar3 & 2) == 0) {
      uVar5 = 0xffffffffffffffe5;
    }
    LOCK();
    uVar1 = *param_1;
    if (uVar3 == uVar1) {
      *param_1 = uVar5 & uVar3;
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar1;
    }
    UNLOCK();
  } while (uVar3 != uVar1);
  if ((uVar3 & 2) == 0) goto LAB_002958b4;
  uVar4 = param_1[5];
  lVar2 = *in_FS_OFFSET;
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
LAB_00295868:
    lVar6 = in_FS_OFFSET[-0x19];
    in_FS_OFFSET[-0x19] = uVar4;
  }
  else {
    if ((char)in_FS_OFFSET[-0x16] == '\x01') {
                    /* try { // try from 0029594e to 0029595c has its CatchHandler @ 0029599e */
      FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      goto LAB_00295868;
    }
    lVar6 = 0;
  }
                    /* try { // try from 0029587e to 00295885 has its CatchHandler @ 002959d2 */
  FUN_002585c0(param_1 + 6);
  *(undefined4 *)(param_1 + 8) = local_38;
  *(undefined4 *)((long)param_1 + 0x44) = uStack_34;
  *(undefined4 *)(param_1 + 9) = uStack_30;
  *(undefined4 *)((long)param_1 + 0x4c) = uStack_2c;
  *(undefined4 *)(param_1 + 6) = 2;
  *(undefined4 *)((long)param_1 + 0x34) = uStack_44;
  *(undefined4 *)(param_1 + 7) = uStack_40;
  *(undefined4 *)((long)param_1 + 0x3c) = uStack_3c;
  if ((char)in_FS_OFFSET[-0x16] != '\0') {
    if ((char)in_FS_OFFSET[-0x16] == '\x02') goto LAB_002958b4;
                    /* try { // try from 00295974 to 00295982 has its CatchHandler @ 00295999 */
    FUN_006bb7e0(lVar2 + -0xf8,&LAB_006d6cd0);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
  }
  in_FS_OFFSET[-0x19] = lVar6;
LAB_002958b4:
  if ((uVar5 & uVar3 & 0x10) == 0) {
    if (param_1[0xc] != 0) {
                    /* try { // try from 002958c7 to 002958c9 has its CatchHandler @ 002959ab */
      (**(code **)(param_1[0xc] + 0x18))(param_1[0xd]);
    }
    param_1[0xc] = 0;
  }
  LOCK();
  uVar4 = *param_1;
  *param_1 = *param_1 - 0x40;
  UNLOCK();
  if (uVar4 >> 6 == 1) {
                    /* try { // try from 002958fb to 00295902 has its CatchHandler @ 002959be */
    FUN_00255a20(param_1);
    (*(code *)PTR_free_00713af8)(param_1);
    return;
  }
  if (uVar4 >> 6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
  }
  return;
}

