// FUN_0032c1d0

void FUN_0032c1d0(long param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_c8;
  undefined8 uStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  long local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  long lStack_70;
  long local_68;
  undefined8 uStack_60;
  char local_50;
  undefined7 uStack_4f;
  long local_40;
  
  while( true ) {
                    /* try { // try from 0032c200 to 0032c2b3 has its CatchHandler @ 0032c34c */
    FUN_00686a90(&local_50,param_1);
    puVar4 = PTR_free_00713af8;
    lVar3 = CONCAT71(uStack_4f,local_50);
    lVar5 = local_c8;
    lVar6 = local_b8;
    lVar7 = lStack_b0;
    lVar8 = local_a8;
    lVar2 = lStack_a0;
    if (lVar3 == 0) break;
    local_c8 = *(long *)(lVar3 + 0x168 + local_40 * 0x18);
    plVar1 = (long *)(lVar3 + 0x170 + local_40 * 0x18);
    local_88 = *plVar1;
    local_b8 = plVar1[1];
    plVar1 = (long *)(lVar3 + local_40 * 0x20);
    lStack_b0 = *plVar1;
    local_a8 = plVar1[1];
    plVar1 = (long *)(lVar3 + 0x10 + local_40 * 0x20);
    lStack_a0 = *plVar1;
    lVar2 = plVar1[1];
    uStack_c0._0_4_ = (undefined4)local_b8;
    uStack_c0._4_4_ = (undefined4)((ulong)local_b8 >> 0x20);
    uStack_80 = (undefined4)uStack_c0;
    uStack_7c = uStack_c0._4_4_;
    lVar5 = local_88;
    uStack_c0 = local_b8;
    lVar6 = lStack_b0;
    lVar7 = local_a8;
    lVar8 = lStack_a0;
    local_78 = lStack_b0;
    lStack_70 = local_a8;
    local_68 = lStack_a0;
    uStack_60 = lVar2;
    if (local_c8 == -1) break;
    uStack_60._0_4_ = (undefined4)lVar2;
    uStack_60._4_4_ = (undefined4)((ulong)lVar2 >> 0x20);
    uStack_98 = (undefined4)uStack_60;
    uStack_94 = uStack_60._4_4_;
    uStack_c0 = local_88;
    FUN_00553560(&local_50,param_2,&local_c8,&lStack_b0);
    if (local_50 != -1) {
      FUN_00281130(&local_50);
    }
  }
  while (lStack_a0 = lVar2, local_a8 = lVar8, lStack_b0 = lVar7, local_b8 = lVar6, local_c8 = lVar5,
        FUN_00686a90(&local_c8,param_1), lVar3 = local_b8, lVar2 = local_c8, local_c8 != 0) {
    local_88 = param_1;
    if (*(long *)(local_c8 + 0x168 + local_b8 * 0x18) != 0) {
      (*(code *)puVar4)(*(undefined8 *)(local_c8 + local_b8 * 0x18 + 0x170));
    }
                    /* try { // try from 0032c2d0 to 0032c2de has its CatchHandler @ 0032c338 */
    FUN_00281130(lVar2 + lVar3 * 0x20);
    lVar5 = local_c8;
    lVar6 = local_b8;
    lVar7 = lStack_b0;
    lVar8 = local_a8;
    lVar2 = lStack_a0;
  }
  return;
}

