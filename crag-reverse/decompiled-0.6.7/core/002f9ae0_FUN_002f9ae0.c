// FUN_002f9ae0

void FUN_002f9ae0(ulong *param_1,char *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  char cVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  char *pcVar12;
  undefined1 local_e1;
  char *local_e0;
  ulong local_d8;
  ulong local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong *local_b0;
  char *local_a8;
  long local_a0;
  char *local_98;
  char *local_90;
  long local_88;
  char *local_80;
  ulong local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  undefined8 local_58;
  char local_50;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined3 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*param_2 != '\x14') {
    uVar4 = FUN_004cc4b0(param_2,&local_e1,&DAT_007054f8);
    param_1[1] = uVar4;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  local_a0 = *(long *)(param_2 + 8);
  pcVar5 = *(char **)(param_2 + 0x10);
  uVar4 = *(ulong *)(param_2 + 0x18);
  pcVar6 = (char *)(uVar4 * 0x20) + (long)pcVar5;
  local_78 = 0;
  uVar11 = 0xaaaa;
  if (uVar4 < 0xaaaa) {
    uVar11 = uVar4;
  }
  local_b0 = param_1;
  local_a8 = pcVar5;
  local_98 = pcVar5;
  local_90 = pcVar5;
  local_88 = local_a0;
  local_80 = pcVar6;
  if (uVar4 == 0) {
    local_c8 = 0;
    local_c0 = 8;
    local_b8 = 0;
  }
  else {
    lVar7 = (ulong)(uint)((int)uVar11 * 8) * 3;
    local_e0 = (char *)(uVar4 * 0x20);
    uVar4 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (uVar4 == 0) {
                    /* try { // try from 002f9ee7 to 002f9ef3 has its CatchHandler @ 002f9f0b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar7);
    }
    local_b8 = 0;
    pcVar12 = pcVar5 + 0x20;
    cVar8 = *pcVar5;
    local_c8 = uVar11;
    local_c0 = uVar4;
    if (cVar8 != -1) {
      pcVar5 = local_e0 + -0x20;
      local_70 = ((ulong)pcVar5 >> 5) + 1;
      lVar7 = 0x10;
LAB_002f9bd0:
      uVar9 = local_b8;
      uStack_4f = *(undefined4 *)(pcVar12 + -0x1f);
      uStack_4b = *(undefined4 *)(pcVar12 + -0x1b);
      uStack_47 = *(undefined4 *)(pcVar12 + -0x17);
      uStack_43 = *(undefined4 *)(pcVar12 + -0x13);
      uStack_3c = *(undefined4 *)(pcVar12 + -0xc);
      uStack_38 = *(undefined4 *)(pcVar12 + -8);
      uStack_34 = *(undefined4 *)(pcVar12 + -4);
      uStack_3f = (undefined3)((uint)*(undefined4 *)(pcVar12 + -0x10) >> 8);
      local_d0 = local_b8 + 1;
                    /* try { // try from 002f9c03 to 002f9c17 has its CatchHandler @ 002f9f34 */
      local_e0 = pcVar5;
      local_50 = cVar8;
      FUN_003230a0(&local_68,&local_50);
      uVar3 = local_58;
      lVar2 = local_68;
      uVar11 = local_c0;
      local_d8 = local_60;
      if (local_68 == -1) {
        local_78 = uVar9 + 1;
        local_b0[1] = local_60;
        *local_b0 = 0xffffffffffffffff;
        puVar1 = PTR_free_00713af8;
        local_90 = pcVar12;
        if (uVar9 != 0) {
          puVar10 = (undefined8 *)(local_c0 + 8);
          do {
            if (puVar10[-1] != 0) {
              (*(code *)puVar1)(*puVar10);
            }
            puVar10 = puVar10 + 3;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        if (local_c8 != 0) {
          (*(code *)PTR_free_00713af8)(uVar11);
        }
        goto LAB_002f9e4a;
      }
      if (uVar9 == local_c8) {
                    /* try { // try from 002f9c49 to 002f9c52 has its CatchHandler @ 002f9f10 */
        FUN_006b2570(&local_c8);
        uVar4 = local_c0;
      }
      *(long *)((uVar4 - 0x10) + lVar7) = lVar2;
      *(ulong *)((uVar4 - 8) + lVar7) = local_d8;
      *(undefined8 *)(uVar4 + lVar7) = uVar3;
      local_b8 = local_d0;
      if (local_e0 != (char *)0x0) goto code_r0x002f9c83;
      uVar11 = local_70;
      pcVar12 = pcVar6;
      goto LAB_002f9d4a;
    }
    uVar11 = 0;
LAB_002f9d4a:
    local_90 = pcVar12;
    local_78 = uVar11;
  }
  pcVar5 = local_90;
  *local_b0 = local_c8;
  local_b0[1] = local_c0;
  local_b0[2] = local_b8;
  uVar4 = *local_b0;
  pcVar12 = local_90;
  if (uVar4 == 0xffffffffffffffff) {
LAB_002f9e4a:
    pcVar5 = local_a8;
    lVar7 = ((ulong)((long)pcVar6 - (long)pcVar12) >> 5) + 1;
    for (; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 002f9e6d to 002f9e74 has its CatchHandler @ 002f9f61 */
      FUN_00283980(pcVar12);
      pcVar12 = pcVar12 + 0x20;
    }
    if (local_a0 == 0) {
      return;
    }
  }
  else {
    local_e0 = (char *)local_b0[1];
    local_d8 = local_b0[2];
    uVar11 = (ulong)((long)pcVar6 - (long)local_90) >> 5;
    local_d0 = local_78;
    for (lVar7 = uVar11 + 1; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 002f9dcd to 002f9dd1 has its CatchHandler @ 002f9fac */
      FUN_00283980(pcVar12);
      pcVar12 = pcVar12 + 0x20;
    }
    if (local_a0 != 0) {
      (*(code *)PTR_free_00713af8)(local_a8);
    }
    if (pcVar6 == pcVar5) {
      return;
    }
    local_50 = (char)local_d0;
    uStack_4f = (undefined4)(local_d0 >> 8);
    uStack_4b._0_3_ = (undefined3)(local_d0 >> 0x28);
                    /* try { // try from 002f9e03 to 002f9e19 has its CatchHandler @ 002f9ef6 */
    uVar11 = FUN_0064ece0(uVar11 + local_d0,&local_50,&DAT_0070b928);
    local_b0[1] = uVar11;
    *local_b0 = 0xffffffffffffffff;
    puVar1 = PTR_free_00713af8;
    if (local_d8 != 0) {
      pcVar6 = local_e0 + 8;
      uVar11 = local_d8;
      do {
        if (*(long *)(pcVar6 + -8) != 0) {
          (*(code *)puVar1)(*(undefined8 *)pcVar6);
        }
        pcVar6 = pcVar6 + 0x18;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if (uVar4 == 0) {
      return;
    }
    pcVar5 = local_e0;
  }
  (*(code *)PTR_free_00713af8)(pcVar5);
  return;
code_r0x002f9c83:
  cVar8 = *pcVar12;
  pcVar12 = pcVar12 + 0x20;
  lVar7 = lVar7 + 0x18;
  pcVar5 = local_e0 + -0x20;
  uVar11 = local_d0;
  if (cVar8 == -1) goto LAB_002f9d4a;
  goto LAB_002f9bd0;
}

