// FUN_005b8d90

void FUN_005b8d90(undefined8 *param_1,undefined *param_2,undefined8 **param_3,long param_4,
                 undefined8 param_5)

{
  undefined8 **ppuVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined1 *puVar5;
  long extraout_RDX;
  undefined *puVar6;
  undefined8 **ppuVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 **local_78;
  undefined1 *local_70;
  undefined8 **local_68;
  long local_60;
  undefined8 **local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  ppuVar1 = DAT_007153a0;
  cVar2 = DAT_007153bc;
  if (DAT_007153c0 != 0) {
    FUN_0021a45a();
    ppuVar1 = DAT_007153a0;
    cVar2 = DAT_007153bc;
  }
  DAT_007153a0 = ppuVar1;
  DAT_007153bc = cVar2;
  if ((undefined8 **)0x400000 < param_3) {
    param_1[1] = param_3;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_50._0_8_ = param_2;
  local_50._8_8_ = param_3;
  if (param_4 == 0) {
LAB_005b8e61:
    if (param_3 == (undefined8 **)0x0) {
      lVar4 = 1;
    }
    else {
      lVar4 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar4,param_2,param_3);
    }
    local_68 = param_3;
    local_60 = lVar4;
    local_58 = param_3;
    if (param_3 <= ppuVar1) {
LAB_005b8f54:
      param_1[2] = local_58;
      *param_1 = local_68;
      param_1[1] = local_60;
      param_1[3] = 0xffffffffffffffff;
      param_1[6] = 0;
      return;
    }
    ppuVar7 = param_3;
    if (param_4 != 0) goto LAB_005b8ee5;
  }
  else {
    auVar9 = FUN_00212ad0(param_4,param_5);
    if ((auVar9._0_8_ == 0) || (auVar9._8_8_ == 0)) goto LAB_005b8e61;
    local_40 = auVar9;
    FUN_00212ad0(param_2,param_3);
    local_88 = (undefined8 **)local_40;
    if (extraout_RDX == 0) {
      puVar6 = &DAT_00163343;
    }
    else {
      local_78 = (undefined8 **)local_50;
      local_70 = &LAB_0062ad60;
      puVar6 = &DAT_00165900;
    }
    uStack_80 = &LAB_0062ad60;
    FUN_00651c70(&local_68,puVar6,&local_88);
    if (local_58 <= ppuVar1) goto LAB_005b8f54;
LAB_005b8ee5:
    ppuVar7 = local_58;
    auVar9 = FUN_00212ad0(param_4,param_5);
    if ((auVar9._0_8_ != 0) && (auVar9._8_8_ != 0)) {
      local_50 = auVar9;
      cVar3 = FUN_005658b0(param_2,param_3);
      ppuVar7 = (undefined8 **)&DAT_00000031;
      if (cVar3 != '\0') {
        ppuVar7 = param_3;
      }
      puVar6 = &DAT_001741ca;
      if (cVar3 != '\0') {
        puVar6 = param_2;
      }
      if (ppuVar1 < ppuVar7) {
        if (cVar2 != '\0') {
          param_1[1] = ppuVar7;
          *param_1 = 0xffffffffffffffff;
          goto LAB_005b90ad;
        }
        FUN_00565a10(&local_88,puVar6,ppuVar7,ppuVar1);
        ppuVar7 = local_78;
        puVar5 = uStack_80;
        puVar8 = local_70;
      }
      else {
        if (ppuVar7 == (undefined8 **)0x0) {
          puVar5 = (undefined1 *)0x1;
        }
        else {
          puVar5 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(ppuVar7);
          if (puVar5 == (undefined1 *)0x0) {
                    /* try { // try from 005b90dc to 005b90e8 has its CatchHandler @ 005b90fe */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,ppuVar7);
          }
          (*(code *)PTR_memcpy_00713ae8)(puVar5,puVar6,ppuVar7);
        }
        puVar8 = (undefined1 *)0x0;
        local_88 = ppuVar7;
      }
      ppuVar1 = local_88;
      local_40._0_8_ = local_50;
      local_40._8_8_ = &LAB_0062ad60;
                    /* try { // try from 005b9076 to 005b908b has its CatchHandler @ 005b90eb */
      FUN_00651c70(&local_88,&DAT_00163343,local_40);
      param_1[5] = local_78;
      *(undefined4 *)(param_1 + 3) = (undefined4)local_88;
      *(undefined4 *)((long)param_1 + 0x1c) = local_88._4_4_;
      *(undefined4 *)(param_1 + 4) = (undefined4)uStack_80;
      *(undefined4 *)((long)param_1 + 0x24) = uStack_80._4_4_;
      *param_1 = ppuVar1;
      param_1[1] = puVar5;
      param_1[2] = ppuVar7;
      param_1[6] = puVar8;
      goto LAB_005b90ad;
    }
  }
  cVar3 = FUN_005658b0(param_2,param_3);
  auVar9._8_8_ = local_50._8_8_;
  auVar9._0_8_ = local_50._0_8_;
  if (cVar3 == '\0') {
    param_1[1] = ppuVar7;
    *param_1 = 0xffffffffffffffff;
  }
  else if (cVar2 == '\0') {
                    /* try { // try from 005b8fe8 to 005b9038 has its CatchHandler @ 005b90fe */
    FUN_00565a10(&local_88,param_2,param_3,ppuVar1);
    param_1[2] = local_78;
    *(undefined4 *)param_1 = (undefined4)local_88;
    *(undefined4 *)((long)param_1 + 4) = local_88._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_80;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_80._4_4_;
    param_1[3] = 0xffffffffffffffff;
    param_1[6] = local_70;
  }
  else {
    param_1[1] = param_3;
    *param_1 = 0xffffffffffffffff;
    local_50 = auVar9;
  }
LAB_005b90ad:
  if (local_68 != (undefined8 **)0x0) {
    (*(code *)PTR_free_00713af8)(local_60);
  }
  return;
}

