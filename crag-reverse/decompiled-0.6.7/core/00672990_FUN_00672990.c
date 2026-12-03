// FUN_00672990

undefined8 * FUN_00672990(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined1 local_d8 [12];
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined5 local_b8;
  undefined3 uStack_b3;
  undefined5 uStack_b0;
  undefined3 uStack_ab;
  undefined5 uStack_a8;
  undefined3 uStack_a3;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  undefined1 *local_88;
  int local_80;
  undefined1 local_40 [12];
  
  if (*(char *)(param_1 + 8) == '\0') {
    uStack_b0 = 0;
    uStack_ab = 0;
    uStack_a8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b3 = 0;
    local_d8 = FUN_006bd480(0);
    iVar3 = local_d8._8_4_;
    lVar2 = local_d8._0_8_;
    local_a0 = 0;
    local_98 = 0;
    local_40 = local_d8;
    FUN_006bd370(&local_90,local_40,&local_a0);
    puVar1 = local_90;
    local_c8 = 0;
    local_a0 = FUN_0066e800(lVar2,iVar3);
    local_88 = &LAB_0066ec00;
    local_90 = &local_a0;
    FUN_00658980(local_d8,&DAT_0070f298,&DAT_00164205,&local_90);
    if (SCARRY8(lVar2,1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018dab6,0x2d,&PTR_s__work_vendor_hyper_1_12_0_src_co_0070f2c8);
    }
    if (puVar1 != (undefined8 *)0x0) {
      local_80 = 0;
    }
    iVar3 = iVar3 - local_80;
    lVar4 = lVar2 + 1;
    if (iVar3 < 0) {
      if (SBORROW8(lVar2 + 1,1)) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c9a0(&DAT_0018daf2,0x34,&PTR_s__work_vendor_hyper_1_12_0_src_co_0070f2c8);
      }
      iVar3 = iVar3 + 1000000000;
      lVar4 = lVar2;
    }
    *param_1 = 0;
    param_1[1] = lVar4;
    *(int *)(param_1 + 2) = iVar3;
    *(undefined4 *)((long)param_1 + 0x14) = local_cc;
    param_1[3] = local_c8;
    param_1[4] = uStack_c0;
    param_1[5] = CONCAT35(uStack_b3,local_b8);
    param_1[6] = CONCAT35(uStack_ab,uStack_b0);
    param_1[7] = CONCAT35(uStack_a3,uStack_a8);
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return param_1;
}

