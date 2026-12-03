// FUN_006a0b90

void FUN_006a0b90(long *param_1,long *param_2,ulong *param_3,undefined8 param_4,long param_5,
                 ulong param_6)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  long lVar16;
  long in_R10;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong local_150;
  long local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulong local_c0;
  ulong *local_b8;
  ulong *local_b0;
  long *local_a8;
  ulong local_a0;
  long *local_98;
  ulong *local_90;
  ulong *local_88;
  long *local_80;
  ulong local_78;
  long local_70;
  ulong local_68;
  ulong *local_60;
  ulong *local_58;
  uint local_4c;
  ulong *local_48;
  undefined **local_40;
  undefined8 local_38;
  
  local_a8 = param_1;
  if (*param_2 == 0) {
    puVar4 = (ulong *)param_3[7];
    uVar18 = param_3[9];
    uVar5 = param_3[4];
    local_58 = (ulong *)param_3[5];
    local_88 = (ulong *)param_3[3];
    local_a0 = *param_3;
    local_98 = (long *)param_3[2];
    local_38 = CONCAT44(local_38._4_4_,(uint)(byte)param_3[10]);
    puVar15 = (ulong *)param_3[6];
    local_80 = param_2;
    local_60 = param_3;
    do {
      iVar2 = (int)local_80[2];
      puVar6 = (ulong *)local_80[3];
      puVar17 = (ulong *)local_80[4];
      puVar13 = puVar6;
      if (iVar2 == -1) {
        puVar12 = (ulong *)((ulong)puVar6 >> 0x20);
        iVar20 = -1;
        local_48._0_4_ = (int)puVar6;
        local_b8 = local_60;
        goto LAB_006a0df3;
      }
      puVar12 = (ulong *)local_80[1];
      uVar3 = *(uint *)((long)local_80 + 0x14);
      local_b8 = (ulong *)(ulong)uVar3;
      local_b0 = (ulong *)local_80[5];
      local_90 = puVar17;
      if (puVar12 != (ulong *)0x0) {
        local_78 = 0;
        local_70 = 8;
        local_68 = 0;
        uVar18 = puVar12[2];
        local_38 = puVar12[3];
        local_88 = (ulong *)*puVar12;
        local_58 = (ulong *)puVar12[1];
        lVar11 = 8;
        local_40 = &PTR_s__rust_deps_addr2line_0_25_1_src__00711030;
        local_b8 = puVar12;
        local_4c = uVar3;
        local_48 = puVar6;
        goto LAB_006a0f54;
      }
      param_1 = (long *)0x0;
      if (iVar2 != 2) {
        puVar12 = local_b8;
        puVar13 = puVar17;
        puVar17 = puVar6;
        iVar20 = 4;
        local_4c = uVar3;
        local_40 = (undefined **)local_b0;
        local_48._0_4_ = iVar2;
        goto LAB_006a0df3;
      }
      iVar20 = 3;
      puVar12 = local_b0;
      if (((local_38 & 1) != 0) || (puVar15 == puVar4)) goto LAB_006a0df3;
      puVar12 = puVar15;
      while( true ) {
        puVar15 = puVar12 + 4;
        local_b8 = local_88;
        if (uVar18 <= puVar12[3]) break;
        if ((uVar5 < puVar12[1]) && ((ulong *)*puVar12 < local_58)) {
          local_60[6] = (ulong)puVar15;
          param_1 = (long *)puVar12[2];
          if ((long *)local_88[3] <= param_1) {
                    /* try { // try from 006a1094 to 006a109f has its CatchHandler @ 006a10a4 */
                    /* WARNING: Subroutine does not return */
            FUN_006599f3(param_1,(long *)local_88[3],
                         &PTR_s__rust_deps_addr2line_0_25_1_src__00710b70);
          }
          local_78 = (long)param_1 * 0x230 + local_88[2];
          local_38 = (ulong)local_38._4_4_ << 0x20;
          puVar13 = &local_150;
          goto LAB_006a0d77;
        }
        puVar12 = puVar15;
        puVar13 = local_58;
        if (puVar15 == puVar4) goto LAB_006a0df3;
      }
      local_60[6] = (ulong)puVar15;
      *(undefined1 *)(local_60 + 10) = 1;
      local_38 = CONCAT44(local_38._4_4_,(int)CONCAT71((int7)((ulong)local_60 >> 8),1));
      puVar13 = &local_78;
      puVar12 = (ulong *)0x0;
LAB_006a0d77:
      *puVar13 = (ulong)puVar12;
      if (local_78 == 0) goto LAB_006a0df3;
                    /* try { // try from 006a0d83 to 006a0d9f has its CatchHandler @ 006a10a6 */
      param_1 = &uStack_140;
      FUN_006a0600(param_1,local_78,local_a0,local_98);
      local_80[0xc] = CONCAT44(uStack_dc,local_e0);
      local_80[10] = local_f0;
      local_80[0xb] = CONCAT44(uStack_e4,uStack_e8);
      local_80[8] = local_100;
      local_80[9] = uStack_f8;
      *(undefined4 *)(local_80 + 6) = (undefined4)local_110;
      *(undefined4 *)((long)local_80 + 0x34) = local_110._4_4_;
      *(undefined4 *)(local_80 + 7) = (undefined4)uStack_108;
      *(undefined4 *)((long)local_80 + 0x3c) = uStack_108._4_4_;
      *(undefined4 *)(local_80 + 4) = (undefined4)uStack_120;
      *(undefined4 *)((long)local_80 + 0x24) = uStack_120._4_4_;
      *(undefined4 *)(local_80 + 5) = (undefined4)local_118;
      *(undefined4 *)((long)local_80 + 0x2c) = local_118._4_4_;
      *(undefined4 *)(local_80 + 2) = (undefined4)uStack_130;
      *(undefined4 *)((long)local_80 + 0x14) = uStack_130._4_4_;
      *(undefined4 *)(local_80 + 3) = (undefined4)local_128;
      *(undefined4 *)((long)local_80 + 0x1c) = local_128._4_4_;
      *(undefined4 *)local_80 = (undefined4)uStack_140;
      *(undefined4 *)((long)local_80 + 4) = uStack_140._4_4_;
      *(undefined4 *)(local_80 + 1) = (undefined4)local_138;
      *(undefined4 *)((long)local_80 + 0xc) = local_138._4_4_;
      param_3 = local_60;
      param_2 = local_80;
    } while (*local_80 == 0);
  }
  lVar11 = *param_2;
  lVar16 = param_2[1];
  lVar8 = param_2[2];
  lVar9 = param_2[3];
  lVar10 = param_2[5];
  local_a8[4] = param_2[4];
  local_a8[5] = lVar10;
  local_a8[2] = lVar8;
  local_a8[3] = lVar9;
  *local_a8 = lVar11;
  local_a8[1] = lVar16;
  local_118 = param_2[0xc];
  local_148 = param_2[6];
  uStack_140 = param_2[7];
  local_138 = param_2[8];
  uStack_130 = param_2[9];
  local_128 = param_2[10];
  uStack_120 = param_2[0xb];
  local_110 = *param_3;
  uStack_108 = param_3[1];
  local_100 = param_3[2];
  uStack_f8 = param_3[3];
  local_f0 = param_3[4];
  uStack_e8 = (undefined4)param_3[5];
  uStack_e4 = *(undefined4 *)((long)param_3 + 0x2c);
  local_e0 = (undefined4)param_3[6];
  uStack_dc = *(undefined4 *)((long)param_3 + 0x34);
  uStack_d8 = (undefined4)param_3[7];
  uStack_d4 = *(undefined4 *)((long)param_3 + 0x3c);
  local_d0 = (undefined4)param_3[8];
  uStack_cc = *(undefined4 *)((long)param_3 + 0x44);
  uStack_c8 = (undefined4)param_3[9];
  uStack_c4 = *(undefined4 *)((long)param_3 + 0x4c);
  local_c0 = param_3[10];
  (*(code *)PTR_memcpy_00713ae8)(local_a8 + 6,&local_148,0x90);
  return;
LAB_006a0f54:
  uVar5 = local_68;
  if (local_38 == 1) {
    uVar19 = 0;
  }
  else {
    if (local_38 == 0) goto LAB_006a1000;
    uVar19 = 0;
    uVar14 = local_38;
    do {
      uVar1 = (uVar14 >> 1) + uVar19;
      lVar16 = uVar1 * 0x20;
      uVar7 = *(ulong *)(uVar18 + 0x10 + lVar16);
      if ((uVar7 <= local_68) && ((uVar7 < local_68 || (*(ulong *)(uVar18 + lVar16) <= local_a0))))
      {
        uVar19 = uVar1;
      }
      uVar14 = uVar14 - (uVar14 >> 1);
    } while (1 < uVar14);
  }
  if (((*(ulong *)(uVar18 + 0x10 + uVar19 * 0x20) != local_68) ||
      (puVar15 = (ulong *)(uVar19 * 0x20 + uVar18), local_a0 < *puVar15)) ||
     (puVar15[1] <= local_a0)) {
LAB_006a1000:
    local_40 = (undefined **)local_60[1];
    param_1 = (long *)(*local_98 + 0x10);
    in_R10 = local_70 + local_68 * 8;
    puVar12 = (ulong *)((ulong)local_48 >> 0x20);
    puVar13 = local_b0;
    param_5 = local_70;
    param_6 = local_78;
    puVar17 = local_90;
    iVar20 = iVar2;
LAB_006a0df3:
    uStack_140 = CONCAT44(local_4c,iVar20);
    local_138 = CONCAT44((int)puVar12,(int)local_48);
    local_a8[10] = in_R10;
    local_a8[8] = param_5;
    local_a8[9] = param_6;
    local_a8[6] = (long)local_b8;
    local_a8[7] = param_5;
    local_a8[4] = (long)local_40;
    local_a8[5] = (long)param_1;
    local_a8[2] = (long)puVar17;
    local_a8[3] = (long)puVar13;
    *local_a8 = uStack_140;
    local_a8[1] = local_138;
    *(undefined1 *)(local_a8 + 0x17) = 2;
    return;
  }
  uVar14 = uVar19;
  if (local_38 <= uVar19) goto LAB_006a1082;
  uVar14 = puVar15[3];
  if (local_58 <= uVar14) {
    local_38 = (ulong)local_58;
    local_40 = &PTR_s__rust_deps_addr2line_0_25_1_src__00711048;
LAB_006a1082:
                    /* try { // try from 006a1082 to 006a1091 has its CatchHandler @ 006a10ab */
                    /* WARNING: Subroutine does not return */
    FUN_006599f3(uVar14,local_38,local_40);
  }
  if (local_68 == local_78) {
                    /* try { // try from 006a0ff2 to 006a0ffa has its CatchHandler @ 006a10a2 */
    FUN_006c2580(&local_78);
    lVar11 = local_70;
  }
  *(ulong *)(lVar11 + uVar5 * 8) = uVar14 * 0x30 + (long)local_88;
  local_68 = uVar5 + 1;
  local_38 = local_38 - (uVar19 + 1);
  uVar18 = uVar18 + (uVar19 + 1) * 0x20;
  goto LAB_006a0f54;
}

