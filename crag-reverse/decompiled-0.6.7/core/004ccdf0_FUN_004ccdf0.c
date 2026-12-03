// FUN_004ccdf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ccdf0(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long in_FS_OFFSET;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long local_1d0;
  long local_1c0;
  int local_1b4;
  undefined8 local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  ulong local_190;
  long *plStack_188;
  undefined8 local_180;
  undefined5 uStack_178;
  undefined3 uStack_173;
  undefined5 uStack_170;
  undefined3 uStack_16b;
  undefined5 uStack_168;
  undefined3 uStack_163;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 local_158 [16];
  uint local_144;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  ulong local_118;
  long *plStack_110;
  ulong local_108;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  uint3 uStack_9b;
  undefined5 local_98;
  undefined3 uStack_93;
  undefined5 uStack_90;
  undefined3 uStack_8b;
  undefined5 local_88;
  undefined3 uStack_83;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  FUN_00558a20(&local_190);
  plVar10 = plStack_188;
  uVar9 = local_190;
  if (local_190 == 0xffffffffffffffff) {
    param_1[1] = plStack_188;
    *param_1 = 2;
    return;
  }
  local_a8 = CONCAT44(local_180._4_4_,(uint)local_180);
  lVar20 = param_2[0x2a];
  lVar18 = 1;
  if (lVar20 != 0) {
    uVar17 = param_2[0x29];
    lVar18 = (*(code *)PTR_malloc_00713ae0)(lVar20);
    if (lVar18 == 0) {
                    /* try { // try from 004cd8a7 to 004cd8b8 has its CatchHandler @ 004cd9cc */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar18,uVar17,lVar20);
  }
  lVar12 = 1;
  lVar13 = param_2[0x2d];
  local_120 = lVar20;
  local_b0 = param_1;
  if (lVar13 != 0) {
    uVar17 = param_2[0x2c];
    lVar12 = (*(code *)PTR_malloc_00713ae0)(lVar13);
    if (lVar12 == 0) {
                    /* try { // try from 004cd8bb to 004cd8cc has its CatchHandler @ 004cd9be */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar13);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar12,uVar17,lVar13);
  }
  lVar20 = param_2[0x33];
  local_140 = lVar12;
  local_130 = lVar20;
  local_128 = lVar13;
  if (lVar20 == 0) {
    local_198 = 1;
  }
  else {
    uVar17 = param_2[0x32];
    local_198 = (*(code *)PTR_malloc_00713ae0)(lVar20);
    if (local_198 == 0) {
                    /* try { // try from 004cd8cf to 004cd8e0 has its CatchHandler @ 004cd9b0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_198,uVar17,lVar20);
  }
  lVar20 = param_2[0x36];
  local_138 = lVar20;
  if (lVar20 == 0) {
    uVar1 = *(undefined1 *)(param_2 + 0x5a);
    uVar2 = *(undefined1 *)((long)param_2 + 0x2d1);
    local_190 = 0;
    plStack_188 = (long *)&DAT_00000008;
    local_180._0_4_ = 0;
    local_108 = 0;
    local_1a0 = 1;
    uVar19 = 0;
    lVar20 = param_2[0x42];
    plVar16 = plStack_188;
  }
  else {
    uVar17 = param_2[0x35];
    local_1a0 = (*(code *)PTR_malloc_00713ae0)(lVar20);
    if (local_1a0 == 0) {
                    /* try { // try from 004cd8e3 to 004cd8f4 has its CatchHandler @ 004cd9a2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1a0,uVar17,lVar20);
    uVar1 = *(undefined1 *)(param_2 + 0x5a);
    uVar2 = *(undefined1 *)((long)param_2 + 0x2d1);
    local_190 = 0;
    plStack_188 = (long *)&DAT_00000008;
    local_180._0_4_ = 0;
    local_180._4_4_ = 0;
    lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar20);
    if (lVar13 == 0) {
                    /* try { // try from 004cd8f7 to 004cd903 has its CatchHandler @ 004cd97e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar20);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar17,lVar20);
                    /* try { // try from 004ccfed to 004ccff6 has its CatchHandler @ 004cd970 */
    FUN_006b2570(&local_190);
    *plStack_188 = lVar20;
    plStack_188[1] = lVar13;
    plStack_188[2] = lVar20;
    local_180._0_4_ = 1;
    local_108 = 1;
    uVar19 = 1;
    lVar20 = param_2[0x42];
    plVar16 = plStack_188;
  }
  plStack_188 = plVar16;
  if (lVar20 != 0) {
    local_180 = (ulong)(uint)local_180;
    lVar13 = param_2[0x41];
    lVar20 = lVar13 + lVar20 * 0x18;
    do {
      lVar12 = *(long *)(lVar13 + 0x10);
      if (uVar19 != 0) {
        lVar15 = 0;
        do {
          if (*(long *)((long)plVar16 + lVar15 + 0x10) == lVar12) {
            iVar11 = (*(code *)PTR_bcmp_00713b08)
                               (*(undefined8 *)((long)plVar16 + lVar15 + 8),
                                *(undefined8 *)(lVar13 + 8),lVar12);
            if (iVar11 == 0) goto LAB_004cd0e0;
          }
          lVar15 = lVar15 + 0x18;
        } while (uVar19 * 0x18 != lVar15);
      }
      if (lVar12 == 0) {
        lVar15 = 1;
      }
      else {
        uVar17 = *(undefined8 *)(lVar13 + 8);
        lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar12);
        if (lVar15 == 0) {
                    /* try { // try from 004cd898 to 004cd8a4 has its CatchHandler @ 004cd9ed */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar12);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar17,lVar12);
      }
      if (uVar19 == local_190) {
                    /* try { // try from 004cd0b0 to 004cd0b9 has its CatchHandler @ 004cd9d7 */
        FUN_006b2570(&local_190);
        plVar16 = plStack_188;
      }
      plVar16[uVar19 * 3] = lVar12;
      plVar16[uVar19 * 3 + 1] = lVar15;
      plVar16[uVar19 * 3 + 2] = lVar12;
      uVar19 = uVar19 + 1;
      local_180 = uVar19;
LAB_004cd0e0:
      lVar13 = lVar13 + 0x18;
      local_108 = local_180;
    } while (lVar13 != lVar20);
  }
  local_118 = local_190;
  plStack_110 = plStack_188;
  if (*(int *)(param_2 + 0xc) == 1) {
    uVar19 = (ulong)param_2[0xd] / 1000;
    local_1b4 = ((int)param_2[0xd] + (int)uVar19 * -1000) * 1000000;
    cVar3 = *(char *)(param_2 + 0xe);
  }
  else {
    local_1b4 = 0;
    uVar19 = 0x1e;
    cVar3 = *(char *)(param_2 + 0xe);
  }
  uVar17 = 0x20;
  if (cVar3 != '\0') {
    uVar17 = param_2[0xf];
  }
  uVar4 = *(undefined1 *)((long)param_2 + 0x2d2);
  local_180 = local_108;
  if (param_2[0x52] == -1) {
    lVar20 = -1;
    lVar13 = param_2[0x55];
  }
  else {
    lVar20 = param_2[0x54];
    if (lVar20 == 0) {
      local_1c0 = 1;
      lVar20 = 0;
      lVar13 = param_2[0x55];
    }
    else {
      uVar8 = param_2[0x53];
      local_1c0 = (*(code *)PTR_malloc_00713ae0)(lVar20);
      if (local_1c0 == 0) {
                    /* try { // try from 004cd906 to 004cd912 has its CatchHandler @ 004cd958 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar20);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1c0,uVar8,lVar20);
      lVar13 = param_2[0x55];
    }
  }
  local_b8 = uVar19;
  if (lVar13 == -1) {
    local_1d0 = -1;
  }
  else {
    local_1d0 = param_2[0x57];
    if (local_1d0 == 0) {
      local_1a8 = 1;
      local_1d0 = 0;
    }
    else {
      uVar8 = param_2[0x56];
      local_1a8 = (*(code *)PTR_malloc_00713ae0)(local_1d0);
      if (local_1a8 == 0) {
                    /* try { // try from 004cd915 to 004cd924 has its CatchHandler @ 004cd93e */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_1d0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1a8,uVar8,local_1d0);
    }
  }
  local_c8 = param_2[0x59] + (ulong)(param_2[0x59] == 0);
  uVar19 = 10000;
  if (*(char *)(param_2 + 4) != '\0') {
    uVar19 = param_2[5];
  }
  local_d0 = 0x400000;
  if (*(char *)(param_2 + 6) != '\0') {
    local_d0 = param_2[7];
  }
  local_d8 = 0x1000000;
  if (*(char *)(param_2 + 8) != '\0') {
    local_d8 = param_2[9];
  }
  uVar21 = 300000;
  if (*(char *)(param_2 + 10) != '\0') {
    uVar21 = param_2[0xb];
  }
  local_e0 = 0x32;
  if (*(char *)(param_2 + 0x16) != '\0') {
    local_e0 = param_2[0x17];
  }
  local_144 = 1;
  if (*(byte *)((long)param_2 + 0x2d9) != 2) {
    local_144 = (uint)*(byte *)((long)param_2 + 0x2d9);
  }
  local_1b0 = 0xe10;
  if (*(char *)(param_2 + 0x18) == '\0') {
    cVar3 = *(char *)(param_2 + 0x1a);
  }
  else {
    local_1b0 = param_2[0x19];
    cVar3 = *(char *)(param_2 + 0x1a);
  }
  if (cVar3 == '\0') {
    local_f0 = 3;
    cVar3 = *(char *)(param_2 + 0x14);
  }
  else {
    local_f0 = param_2[0x1b];
    cVar3 = *(char *)(param_2 + 0x14);
  }
  local_e8 = 0x708;
  if (cVar3 != '\0') {
    local_e8 = param_2[0x15];
  }
  local_58 = param_2[0x10];
  uStack_50 = param_2[0x11];
  local_48 = param_2[0x1c];
  uStack_40 = param_2[0x1d];
  uVar5 = *(undefined1 *)((long)param_2 + 0x2d4);
  local_f8 = param_2[0x58];
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_78 = param_2[2];
  uStack_70 = param_2[3];
  uVar6 = *(undefined1 *)(param_2 + 0x5b);
  uVar7 = *(undefined1 *)((long)param_2 + 0x2d7);
  local_c0 = uVar17;
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_158 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
                    /* try { // try from 004cd87c to 004cd880 has its CatchHandler @ 004cd927 */
    local_158 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_158._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_158._0_8_ + 1;
  local_88 = (undefined5)_DAT_00711c68;
  uStack_83 = (undefined3)((ulong)_DAT_00711c68 >> 0x28);
  uStack_80 = (undefined4)DAT_00711c70;
  uStack_7c = (undefined4)((ulong)DAT_00711c70 >> 0x20);
  local_98 = SUB85(PTR_DAT_00711c58,0);
  uStack_93 = (undefined3)((ulong)PTR_DAT_00711c58 >> 0x28);
  uStack_90 = (undefined5)_DAT_00711c60;
  uStack_8b = (undefined3)((ulong)_DAT_00711c60 >> 0x28);
  local_190 = 1;
  plStack_188 = (long *)0x1;
  local_180._0_4_ = 0;
  local_180._4_4_ = (uint)uStack_9b << 8;
  uStack_178 = local_98;
  uStack_173 = uStack_93;
  uStack_170 = uStack_90;
  uStack_16b = uStack_8b;
  uStack_168 = local_88;
  uStack_163 = uStack_83;
  uStack_160 = uStack_80;
  uStack_15c = uStack_7c;
  puVar14 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x48);
  if (puVar14 == (ulong *)0x0) {
                    /* try { // try from 004cd863 to 004cd876 has its CatchHandler @ 004cda04 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x48);
  }
  local_b0[7] = local_128;
  local_b0[8] = local_140;
  local_b0[9] = local_128;
  local_b0[10] = local_130;
  local_b0[0xb] = local_198;
  local_b0[0xc] = local_130;
  local_b0[0xd] = local_138;
  local_b0[0xe] = local_1a0;
  local_b0[0xf] = local_138;
  local_b0[0x12] = local_108;
  local_b0[0x10] = local_118;
  local_b0[0x11] = plStack_110;
  *local_b0 = local_68;
  local_b0[1] = uStack_60;
  local_b0[2] = local_78;
  local_b0[3] = uStack_70;
  local_b0[4] = local_120;
  local_b0[5] = lVar18;
  local_b0[6] = local_120;
  local_b0[0x13] = uVar9;
  local_b0[0x14] = plVar10;
  local_b0[0x15] = local_a8;
  local_b0[0x16] = lVar20;
  local_b0[0x17] = local_1c0;
  local_b0[0x18] = lVar20;
  local_b0[0x19] = local_1d0;
  local_b0[0x1a] = local_1a8;
  local_b0[0x1b] = local_1d0;
  local_b0[0x1c] = local_b8;
  *(int *)(local_b0 + 0x1d) = local_1b4;
  local_b0[0x1e] = uVar19 / 1000;
  *(int *)(local_b0 + 0x1f) = ((int)uVar19 + (int)(uVar19 / 1000) * -1000) * 1000000;
  local_b0[0x20] = uVar21 / 1000;
  *(int *)(local_b0 + 0x21) = ((int)uVar21 + (int)(uVar21 / 1000) * -1000) * 1000000;
  local_b0[0x22] = local_e0;
  local_b0[0x23] = local_1b0;
  local_b0[0x24] = local_f0;
  uVar22 = ((int)local_48 << 0x1f) >> 0x1f;
  uVar23 = ((int)local_48 << 0x1f) >> 0x1f;
  uVar25 = ((int)local_58 << 0x1f) >> 0x1f;
  uVar27 = ((int)local_58 << 0x1f) >> 0x1f;
  uVar24 = ~uVar23 & _UNK_001535d4;
  uVar26 = ~uVar25 & _UNK_001535d8;
  uVar28 = ~uVar27 & _UNK_001535dc;
  *(uint *)(local_b0 + 0x25) = ~uVar22 & (uint)s_0u_001535d0 | (uint)uStack_40 & uVar22;
  *(uint *)((long)local_b0 + 300) = uVar24 | uStack_40._4_4_ & uVar23;
  *(uint *)(local_b0 + 0x26) = uVar26 | (uint)uStack_50 & uVar25;
  *(uint *)((long)local_b0 + 0x134) = uVar28 | uStack_50._4_4_ & uVar27;
  local_b0[0x27] = local_e8;
  *(undefined1 *)(local_b0 + 0x28) = uVar6;
  *(char *)((long)local_b0 + 0x141) = (char)local_144;
  *(undefined1 *)((long)local_b0 + 0x142) = uVar7;
  local_b0[0x29] = puVar14;
  local_b0[0x2a] = local_c0;
  local_b0[0x2b] = local_c8;
  local_b0[0x2c] = local_f8;
  local_b0[0x2d] = local_d0;
  local_b0[0x2e] = local_d8;
  *(undefined1 *)(local_b0 + 0x2f) = uVar1;
  *(undefined1 *)((long)local_b0 + 0x179) = uVar2;
  *(undefined1 *)((long)local_b0 + 0x17a) = uVar4;
  *(undefined1 *)((long)local_b0 + 0x17b) = uVar5;
  puVar14[8] = local_158._8_8_;
  puVar14[6] = CONCAT44(uStack_15c,uStack_160);
  puVar14[7] = local_158._0_8_;
  puVar14[4] = CONCAT35(uStack_16b,uStack_170);
  puVar14[5] = CONCAT35(uStack_163,uStack_168);
  puVar14[2] = CONCAT44(local_180._4_4_,(uint)local_180);
  puVar14[3] = CONCAT35(uStack_173,uStack_178);
  *puVar14 = local_190;
  puVar14[1] = (ulong)plStack_188;
  return;
}

