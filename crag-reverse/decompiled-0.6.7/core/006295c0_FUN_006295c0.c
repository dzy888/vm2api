// FUN_006295c0

void FUN_006295c0(undefined8 *param_1,long param_2,undefined8 param_3,ulong *param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined **ppuVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  ulong local_78;
  ulong local_70;
  long local_68;
  long local_60;
  long local_58;
  ulong *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  ulong *local_38;
  undefined1 *local_30;
  
  puVar3 = *(ulong **)(param_2 + 0xa0);
  if (puVar3 == (ulong *)0x0) {
    auVar7 = FUN_00537f90(param_2,param_3);
    puVar3 = auVar7._8_8_;
    if (auVar7._0_8_ == 0) {
      if (puVar3 < param_4) {
        param_4 = puVar3;
      }
      FUN_006570f0(&local_68,param_2 + 0x98,param_4);
      if (((ulong)local_50 & 1) != 0) {
        uVar6 = (ulong)local_50 >> 5;
        puVar3 = (ulong *)(local_68 - uVar6);
        uVar4 = local_60 + uVar6;
        if (local_60 == local_58) {
          if (uVar4 == 0) {
            ppuVar5 = &PTR_LAB_0070e640;
            puVar3 = (ulong *)0x1;
            local_50 = (ulong *)0x0;
            uVar4 = 0;
          }
          else if (((ulong)puVar3 & 1) == 0) {
            ppuVar5 = &PTR_LAB_0070ed68;
            local_50 = (ulong *)((ulong)puVar3 | 1);
          }
          else {
            ppuVar5 = &PTR_LAB_0070ed90;
            local_50 = puVar3;
          }
        }
        else {
          local_50 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
          if (local_50 == (ulong *)0x0) {
                    /* try { // try from 0062988f to 0062989d has its CatchHandler @ 006298a0 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x18);
          }
          *local_50 = (ulong)puVar3;
          local_50[1] = local_58 + uVar6;
          local_50[2] = 1;
          ppuVar5 = &PTR_LAB_0070e730;
        }
        local_48 = (undefined1 *)&local_78;
        local_60 = uVar4 - uVar6;
        if (uVar4 < uVar6) {
          local_40 = &LAB_00633290;
          local_38 = &local_70;
          local_30 = &LAB_00633290;
                    /* try { // try from 0062981f to 00629836 has its CatchHandler @ 006298a2 */
          local_78 = uVar6;
          local_70 = uVar4;
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_00165659,&local_48,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
        }
        goto LAB_0062976a;
      }
      goto LAB_00629605;
    }
    uVar2 = 1;
    if (auVar7._0_8_ == 2) goto LAB_00629787;
    param_1[1] = 0;
    lVar1 = 0x10;
  }
  else {
    if (puVar3 < param_4) {
      param_4 = puVar3;
    }
    FUN_006570f0(&local_68,param_2 + 0x98,param_4);
    if (((ulong)local_50 & 1) == 0) {
LAB_00629605:
      ppuVar5 = &PTR_FUN_0070f3a0;
    }
    else {
      uVar6 = (ulong)local_50 >> 5;
      puVar3 = (ulong *)(local_68 - uVar6);
      uVar4 = local_60 + uVar6;
      if (local_60 == local_58) {
        if (uVar4 == 0) {
          ppuVar5 = &PTR_LAB_0070e640;
          puVar3 = (ulong *)0x1;
          local_50 = (ulong *)0x0;
          uVar4 = 0;
        }
        else if (((ulong)puVar3 & 1) == 0) {
          ppuVar5 = &PTR_LAB_0070ed68;
          local_50 = (ulong *)((ulong)puVar3 | 1);
        }
        else {
          ppuVar5 = &PTR_LAB_0070ed90;
          local_50 = puVar3;
        }
      }
      else {
        local_50 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
        if (local_50 == (ulong *)0x0) {
                    /* try { // try from 0062987e to 0062988c has its CatchHandler @ 006298b9 */
                    /* WARNING: Subroutine does not return */
          FUN_006517b2(8,0x18);
        }
        *local_50 = (ulong)puVar3;
        local_50[1] = local_58 + uVar6;
        local_50[2] = 1;
        ppuVar5 = &PTR_LAB_0070e730;
      }
      local_48 = (undefined1 *)&local_78;
      local_60 = uVar4 - uVar6;
      if (uVar4 < uVar6) {
        local_40 = &LAB_00633290;
        local_38 = &local_70;
        local_30 = &LAB_00633290;
                    /* try { // try from 00629864 to 0062987b has its CatchHandler @ 006298d2 */
        local_78 = uVar6;
        local_70 = uVar4;
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_00165659,&local_48,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
      }
LAB_0062976a:
      local_68 = (long)puVar3 + uVar6;
    }
    param_1[1] = ppuVar5;
    param_1[2] = local_68;
    param_1[3] = local_60;
    lVar1 = 0x20;
    puVar3 = local_50;
  }
  *(ulong **)((long)param_1 + lVar1) = puVar3;
  uVar2 = 0;
LAB_00629787:
  *param_1 = uVar2;
  return;
}

