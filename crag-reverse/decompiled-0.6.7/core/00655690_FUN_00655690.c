// FUN_00655690

void FUN_00655690(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long *unaff_R12;
  undefined **ppuVar2;
  long lVar3;
  undefined1 local_101;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  undefined8 local_a0;
  undefined2 uStack_98;
  undefined1 uStack_96;
  undefined5 uStack_95;
  undefined8 *local_90;
  undefined **ppuStack_88;
  undefined **local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  char local_38;
  
  lVar1 = *param_2;
  if (lVar1 == -1) {
    lVar3 = param_2[2];
    if (lVar3 == 0) {
      ppuVar2 = (undefined **)0x0;
      local_90 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
    }
    else {
      param_2 = (long *)param_2[1];
      ppuVar2 = &PTR_LAB_0070e480;
      unaff_R12 = (long *)0x0;
      local_90 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
    }
    goto joined_r0x00655708;
  }
  lVar3 = param_2[2];
  if (lVar3 == lVar1) {
    if (lVar1 != 0) {
      param_2 = (long *)param_2[1];
      if (((ulong)param_2 & 1) == 0) {
        ppuVar2 = &PTR_LAB_0070ed68;
        unaff_R12 = (long *)((ulong)param_2 | 1);
      }
      else {
        ppuVar2 = &PTR_LAB_0070ed90;
        unaff_R12 = param_2;
      }
      local_90 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
      lVar3 = lVar1;
      goto joined_r0x00655708;
    }
    param_2 = (long *)0x1;
    ppuVar2 = &PTR_LAB_0070e640;
    unaff_R12 = (long *)0x0;
LAB_0065577f:
    lVar3 = 0;
    (*(code *)ppuVar2[4])(unaff_R12,param_2,0);
    ppuVar2 = (undefined **)0x0;
  }
  else {
    unaff_R12 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (unaff_R12 == (long *)0x0) {
                    /* try { // try from 0065595f to 0065596d has its CatchHandler @ 00655972 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    param_2 = (long *)param_2[1];
    *unaff_R12 = (long)param_2;
    unaff_R12[1] = lVar1;
    unaff_R12[2] = 1;
    ppuVar2 = &PTR_LAB_0070e730;
    if (lVar3 == 0) goto LAB_0065577f;
  }
  local_90 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x20);
joined_r0x00655708:
  if (local_90 == (undefined8 *)0x0) {
                    /* try { // try from 0065570e to 0065571c has its CatchHandler @ 006559a0 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x20);
  }
  *local_90 = ppuVar2;
  local_90[1] = param_2;
  local_90[2] = lVar3;
  local_90[3] = unaff_R12;
  uStack_d8 = 0;
  uStack_d0 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_e0 = 8;
  uStack_c8 = 8;
  local_c0 = 0;
  uStack_b8 = 2;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 200;
  uStack_96 = 2;
  ppuStack_88 = &PTR_LAB_0070e450;
  local_80 = &PTR_LAB_0070e480;
  local_78 = "text/plain; charset=utf-8";
  local_70 = 0x19;
  local_68 = 0;
  local_60 = 0;
                    /* try { // try from 00655869 to 00655882 has its CatchHandler @ 0065598c */
  FUN_006549a0(&local_58,&local_100,&local_80);
  if (local_38 == -1) {
                    /* try { // try from 00655939 to 0065595c has its CatchHandler @ 0065598c */
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_00189d13,0x17,&local_101,&DAT_0070f1d8,
                 &PTR_s__work_vendor_http_1_5_0_src_head_0070e4c0);
  }
  if (local_38 != '\x02') {
                    /* try { // try from 006558b7 to 006558b9 has its CatchHandler @ 00655970 */
    (**(code **)(local_58 + 0x20))(local_40,local_50,local_48);
  }
  param_1[0xe] = local_90;
  param_1[0xf] = ppuStack_88;
  param_1[0xc] = local_a0;
  param_1[0xd] = CONCAT53(uStack_95,CONCAT12(uStack_96,uStack_98));
  param_1[10] = local_b0;
  param_1[0xb] = CONCAT62(uStack_a6,uStack_a8);
  param_1[8] = local_c0;
  param_1[9] = uStack_b8;
  param_1[6] = uStack_d0;
  param_1[7] = uStack_c8;
  param_1[4] = local_e0;
  param_1[5] = uStack_d8;
  param_1[2] = local_f0;
  param_1[3] = uStack_e8;
  *param_1 = local_100;
  param_1[1] = uStack_f8;
  return;
}

