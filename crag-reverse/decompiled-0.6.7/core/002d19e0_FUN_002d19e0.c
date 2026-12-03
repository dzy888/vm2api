// FUN_002d19e0

void FUN_002d19e0(undefined1 *param_1,char *param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  long *plVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  ulong *local_138;
  ulong uStack_130;
  ulong local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  ulong local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 local_e0;
  ulong local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  ulong *local_a8;
  long lStack_a0;
  long local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  long local_48 [2];
  long local_38;
  
  if (*param_2 != '\x05') {
    if (*param_2 == '\x03') {
      local_e8 = *(long *)(param_2 + 0x18);
      local_f8 = *(ulong *)(param_2 + 8);
      uStack_f0 = *(undefined8 *)(param_2 + 0x10);
      local_e0 = CONCAT71(local_e0._1_7_,0xff);
      FUN_002f24b0(param_1,&local_f8);
      return;
    }
    FUN_00686ea0(&local_f8);
                    /* try { // try from 002d1d50 to 002d1d65 has its CatchHandler @ 002d1d87 */
    uVar9 = FUN_00683b80(&local_f8,&PTR_s_string_or_map_00705410,&DAT_00704090);
    *(undefined8 *)(param_1 + 8) = uVar9;
    *param_1 = 1;
    FUN_00281130(param_2);
    return;
  }
  local_e8 = *(long *)(param_2 + 8);
  local_e0 = *(undefined8 *)(param_2 + 0x10);
  local_b8 = 0;
  if (local_e8 != 0) {
    local_b8 = *(undefined8 *)(param_2 + 0x18);
  }
  local_f8 = (ulong)(local_e8 != 0);
  uStack_f0 = 0;
  local_d0 = 0;
                    /* try { // try from 002d1a8c to 002d1a9b has its CatchHandler @ 002d1dc0 */
  local_d8 = local_f8;
  local_c8 = local_e8;
  local_c0 = local_e0;
  FUN_00686a90(&local_138,&local_f8);
  if ((local_138 == (ulong *)0x0) ||
     (puVar5 = (ulong *)local_138[local_128 * 3 + 0x2d], puVar5 == (ulong *)0xffffffffffffffff)) {
    local_138 = (ulong *)CONCAT71(local_138._1_7_,0xb);
                    /* try { // try from 002d1c09 to 002d1c1e has its CatchHandler @ 002d1dc0 */
    uVar9 = FUN_00688280(&local_138,&PTR_s_map_with_a_single_key_007053c8,&DAT_00704090);
    *(undefined8 *)(param_1 + 8) = uVar9;
    *param_1 = 1;
LAB_002d1c29:
    puVar8 = PTR_free_00713af8;
    while( true ) {
      FUN_00686a90(&local_138,&local_f8);
      uVar6 = local_128;
      puVar5 = local_138;
      if (local_138 == (ulong *)0x0) break;
      local_a8 = &local_f8;
      if (local_138[local_128 * 3 + 0x2d] != 0) {
        (*(code *)puVar8)(local_138[local_128 * 3 + 0x2e]);
      }
                    /* try { // try from 002d1c40 to 002d1c4e has its CatchHandler @ 002d1deb */
      FUN_00281130(puVar5 + uVar6 * 4);
    }
    return;
  }
  uVar6 = local_138[local_128 * 3 + 0x2e];
  uVar7 = local_138[local_128 * 3 + 0x2f];
  puVar1 = local_138 + local_128 * 4;
  local_68 = (undefined4)*puVar1;
  uStack_64 = *(undefined4 *)((long)puVar1 + 4);
  uStack_60 = (undefined4)puVar1[1];
  uStack_5c = *(undefined4 *)((long)puVar1 + 0xc);
  local_138 = local_138 + local_128 * 4 + 2;
  local_58 = (undefined4)*local_138;
  uStack_54 = *(undefined4 *)((long)local_138 + 4);
  uStack_50 = (undefined4)local_138[1];
  uStack_4c = *(undefined4 *)((long)local_138 + 0xc);
                    /* try { // try from 002d1af1 to 002d1bdd has its CatchHandler @ 002d1da0 */
  FUN_00686a90(local_48,&local_f8);
  if (local_48[0] != 0) {
    local_128 = *(long *)(local_48[0] + 0x178 + local_38 * 0x18);
    plVar4 = (long *)(local_48[0] + 0x168 + local_38 * 0x18);
    local_138 = (ulong *)*plVar4;
    uStack_130 = plVar4[1];
    puVar2 = (undefined8 *)(local_48[0] + local_38 * 0x20);
    local_120 = *(undefined4 *)puVar2;
    uStack_11c = *(undefined4 *)((long)puVar2 + 4);
    local_90 = *puVar2;
    uStack_118 = *(undefined4 *)(puVar2 + 1);
    uStack_114 = *(undefined4 *)((long)puVar2 + 0xc);
    puVar3 = (undefined4 *)(local_48[0] + 0x10 + local_38 * 0x20);
    local_110 = *puVar3;
    uStack_10c = puVar3[1];
    uStack_108 = puVar3[2];
    uStack_104 = puVar3[3];
    local_78 = *(undefined8 *)(puVar3 + 2);
    local_a8 = local_138;
    lStack_a0 = uStack_130;
    local_98 = local_128;
    local_88 = uStack_118;
    uStack_84 = uStack_114;
    uStack_80 = local_110;
    uStack_7c = uStack_10c;
    if (local_138 != (ulong *)0xffffffffffffffff) {
      if (local_138 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(uStack_130);
      }
      FUN_00281130(&local_90);
      local_138 = (ulong *)CONCAT71(local_138._1_7_,0xb);
      uVar9 = FUN_00688280(&local_138,&PTR_s_map_with_a_single_key_007053c8,&DAT_00704090);
      *(undefined8 *)(param_1 + 8) = uVar9;
      *param_1 = 1;
                    /* try { // try from 002d1be8 to 002d1bf4 has its CatchHandler @ 002d1d99 */
      FUN_00281130(&local_68);
      if (puVar5 != (ulong *)0x0) {
        (*(code *)PTR_free_00713af8)(uVar6);
      }
      goto LAB_002d1c29;
    }
  }
  local_110 = local_58;
  uStack_10c = uStack_54;
  uStack_108 = uStack_50;
  uStack_104 = uStack_4c;
  local_120 = local_68;
  uStack_11c = uStack_64;
  uStack_118 = uStack_60;
  uStack_114 = uStack_5c;
  local_138 = puVar5;
  uStack_130 = uVar6;
  local_128 = uVar7;
                    /* try { // try from 002d1cc8 to 002d1ccf has its CatchHandler @ 002d1d9e */
  FUN_002f24b0(param_1,&local_138);
  puVar8 = PTR_free_00713af8;
  while( true ) {
    FUN_00686a90(&local_138,&local_f8);
    uVar6 = local_128;
    puVar5 = local_138;
    if (local_138 == (ulong *)0x0) break;
    local_a8 = &local_f8;
    if (local_138[local_128 * 3 + 0x2d] != 0) {
      (*(code *)puVar8)(local_138[local_128 * 3 + 0x2e]);
    }
                    /* try { // try from 002d1ce0 to 002d1cee has its CatchHandler @ 002d1dd4 */
    FUN_00281130(puVar5 + uVar6 * 4);
  }
  return;
}

