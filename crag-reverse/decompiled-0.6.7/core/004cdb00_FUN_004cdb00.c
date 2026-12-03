// FUN_004cdb00

void FUN_004cdb00(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,long param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  long local_128;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 *local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (param_4 == 0) {
    local_e8 = 1;
    pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x24);
    uVar12 = s_aceholder_token_0000_00170f52._8_8_;
  }
  else {
    local_e8 = (*(code *)PTR_malloc_00713ae0)(param_4);
    if (local_e8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_e8,param_3,param_4);
    pcVar11 = (char *)(*(code *)PTR_malloc_00713ae0)(0x24);
    uVar12 = s_aceholder_token_0000_00170f52._8_8_;
  }
  s_aceholder_token_0000_00170f52._8_8_ = uVar12;
  if (pcVar11 == (char *)0x0) {
                    /* try { // try from 004cdc12 to 004cdc20 has its CatchHandler @ 004ce447 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x24);
  }
  *(undefined8 *)(pcVar11 + 0x10) = s_aceholder_token_0000_00170f52._0_8_;
  *(undefined8 *)(pcVar11 + 0x18) = uVar12;
  uVar10 = s_slot_internal_pl_00170f42._12_4_;
  uVar9 = s_slot_internal_pl_00170f42._8_4_;
  uVar8 = s_slot_internal_pl_00170f42._4_4_;
  *(undefined4 *)pcVar11 = s_slot_internal_pl_00170f42._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar8;
  *(undefined4 *)(pcVar11 + 8) = uVar9;
  *(undefined4 *)(pcVar11 + 0xc) = uVar10;
  pcVar11[0x20] = '0';
  pcVar11[0x21] = '0';
  pcVar11[0x22] = '0';
  pcVar11[0x23] = '0';
  if (param_6 < 0) {
    uVar12 = 0;
LAB_004cdb91:
                    /* try { // try from 004cdb91 to 004cdb9a has its CatchHandler @ 004ce45f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar12,param_6);
  }
  if (param_6 == 0) {
    local_118 = 1;
  }
  else {
    local_118 = (*(code *)PTR_malloc_00713ae0)(param_6);
    if (local_118 == 0) {
      uVar12 = 1;
      goto LAB_004cdb91;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_118,param_5,param_6);
  }
  if (param_8 < 0) {
    uVar12 = 0;
LAB_004cdbe5:
                    /* try { // try from 004cdbe5 to 004cdbee has its CatchHandler @ 004ce44c */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar12,param_8);
  }
  local_f8 = 1;
  local_f0 = 1;
  if (param_8 != 0) {
    local_f0 = (*(code *)PTR_malloc_00713ae0)(param_8);
    if (local_f0 == 0) {
      uVar12 = 1;
      goto LAB_004cdbe5;
    }
    (*(code *)PTR_memcpy_00713ae8)(local_f0,param_7,param_8);
  }
  lVar6 = param_2[0xf];
  if (lVar6 != 0) {
    uVar12 = param_2[0xe];
    local_f8 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (local_f8 == 0) {
                    /* try { // try from 004ce321 to 004ce32d has its CatchHandler @ 004ce363 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_f8,uVar12,lVar6);
  }
  local_48 = *param_2;
  uStack_40 = param_2[1];
  local_58 = param_2[2];
  uStack_50 = param_2[3];
  lVar7 = param_2[0x1e];
  uVar3 = *(uint *)(param_2 + 0x1f);
  local_68 = *(undefined4 *)(param_2 + 0x2b);
  uStack_64 = *(undefined4 *)((long)param_2 + 0x15c);
  uStack_60 = *(undefined4 *)(param_2 + 0x2c);
  uStack_5c = *(undefined4 *)((long)param_2 + 0x164);
  local_a0 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  local_98 = lVar6;
  if (local_a0 == (undefined4 *)0x0) {
                    /* try { // try from 004ce2fe to 004ce30c has its CatchHandler @ 004ce40c */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
  *local_a0 = 0x746f6c73;
                    /* try { // try from 004cdd22 to 004cdd37 has its CatchHandler @ 004ce3f9 */
  local_70 = lVar7;
  FUN_00624d00(&local_d8,&DAT_00176527,0x15);
  uVar12 = local_c8;
  local_a8 = local_d8;
  local_b0 = uStack_d0;
                    /* try { // try from 004cdd57 to 004cdd6c has its CatchHandler @ 004ce3db */
  FUN_00624d00(&local_d8,&DAT_001765ae,0x12);
  local_78 = uVar12;
  local_b8 = local_d8;
  local_c0 = uStack_d0;
  local_90 = local_c8;
  local_88 = param_2[0x2d];
  local_80 = param_2[0x2e];
  lVar6 = param_2[0x20];
  uVar4 = *(uint *)(param_2 + 0x21);
  if (param_2[0x16] == -1) {
    lVar7 = param_2[0x19];
    local_110 = -1;
  }
  else {
    local_110 = param_2[0x18];
    if (local_110 == 0) {
      local_100 = 1;
      lVar7 = param_2[0x19];
      local_110 = 0;
    }
    else {
      uVar12 = param_2[0x17];
      local_100 = (*(code *)PTR_malloc_00713ae0)(local_110);
      if (local_100 == 0) {
                    /* try { // try from 004ce330 to 004ce33c has its CatchHandler @ 004ce353 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_110);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_100,uVar12,local_110);
      lVar7 = param_2[0x19];
    }
  }
  if (lVar7 == -1) {
    local_128 = -1;
  }
  else {
    local_128 = param_2[0x1b];
    if (local_128 == 0) {
      local_108 = 1;
      local_128 = 0;
    }
    else {
      uVar12 = param_2[0x1a];
      local_108 = (*(code *)PTR_malloc_00713ae0)();
      if (local_108 == 0) {
                    /* try { // try from 004ce33f to 004ce34b has its CatchHandler @ 004ce34e */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_128);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_108,uVar12,local_128);
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0x2f);
  uVar2 = *(undefined1 *)((long)param_2 + 0x179);
                    /* try { // try from 004cdef7 to 004cdf00 has its CatchHandler @ 004ce36b */
  FUN_00647d50(&local_d8,param_2[0x11],param_2[0x12]);
  uVar5 = *(uint *)(param_2 + 0x1d);
  lVar7 = param_2[0x1c];
  param_1[0x28] = param_4;
  param_1[0x29] = local_e8;
  param_1[0x2a] = param_4;
  param_1[0x2b] = 0x24;
  param_1[0x2c] = pcVar11;
  param_1[0x2d] = 0x24;
  param_1[0x46] = 0xffffffffffffffff;
  param_1[0x2e] = param_6;
  param_1[0x2f] = local_118;
  param_1[0x30] = param_6;
  param_1[0x31] = param_8;
  param_1[0x32] = local_f0;
  param_1[0x33] = param_8;
  param_1[0x34] = local_98;
  param_1[0x35] = local_f8;
  param_1[0x36] = local_98;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  param_1[2] = local_58;
  param_1[3] = uStack_50;
  param_1[4] = 1;
  param_1[5] = local_70 * 1000 + (ulong)uVar3 / 1000000;
  *(undefined4 *)(param_1 + 0x58) = uStack_60;
  *(undefined4 *)((long)param_1 + 0x2c4) = uStack_5c;
  *(undefined4 *)(param_1 + 0x59) = local_68;
  *(undefined4 *)((long)param_1 + 0x2cc) = uStack_64;
  param_1[0x37] = 4;
  param_1[0x38] = local_a0;
  param_1[0x39] = 4;
  param_1[0x3a] = local_a8;
  param_1[0x3b] = local_b0;
  param_1[0x3c] = local_78;
  param_1[0x3d] = local_b8;
  param_1[0x3e] = local_c0;
  param_1[0x3f] = local_90;
  param_1[0x49] = 0xffffffffffffffff;
  param_1[6] = 1;
  param_1[7] = local_88;
  param_1[8] = 1;
  param_1[9] = local_80;
  param_1[10] = 1;
  param_1[0xb] = lVar6 * 1000 + (ulong)uVar4 / 1000000;
  param_1[0x4c] = 0xffffffffffffffff;
  param_1[0x4f] = 0xffffffffffffffff;
  param_1[0x52] = local_110;
  param_1[0x53] = local_100;
  param_1[0x54] = local_110;
  param_1[0x55] = local_128;
  param_1[0x56] = local_108;
  param_1[0x57] = local_128;
  *(undefined1 *)(param_1 + 0x5a) = uVar1;
  *(undefined1 *)((long)param_1 + 0x2d1) = uVar2;
  param_1[0x42] = local_c8;
  uVar1 = *(undefined1 *)((long)param_2 + 0x17a);
  param_1[0x40] = local_d8;
  param_1[0x41] = uStack_d0;
  *(undefined1 *)((long)param_1 + 0x2d2) = uVar1;
  param_1[0xc] = 1;
  param_1[0xd] = (ulong)uVar5 / 1000000 + lVar7 * 1000;
  uVar12 = param_2[0x2a];
  param_1[0xe] = 1;
  param_1[0xf] = uVar12;
  uVar12 = param_2[0x26];
  param_1[0x10] = 1;
  param_1[0x11] = uVar12;
  uVar1 = *(undefined1 *)((long)param_2 + 0x17b);
  uVar2 = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)((long)param_1 + 0x2d3) = 1;
  *(undefined1 *)((long)param_1 + 0x2d4) = uVar1;
  *(undefined1 *)((long)param_1 + 0x2d5) = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)((long)param_1 + 0x2d6) = 0;
  *(undefined1 *)(param_1 + 0x5b) = uVar2;
  uVar12 = param_2[0x22];
  param_1[0x16] = 1;
  param_1[0x17] = uVar12;
  *(undefined1 *)((long)param_1 + 0x2d9) = *(undefined1 *)((long)param_2 + 0x141);
  uVar12 = param_2[0x23];
  param_1[0x18] = 1;
  param_1[0x19] = uVar12;
  *(undefined1 *)((long)param_1 + 0x2d7) = *(undefined1 *)((long)param_2 + 0x142);
  uVar12 = param_2[0x24];
  param_1[0x1a] = 1;
  param_1[0x1b] = uVar12;
  uVar12 = param_2[0x25];
  param_1[0x1c] = 1;
  param_1[0x1d] = uVar12;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 8;
  param_1[0x45] = 0;
  return;
}

