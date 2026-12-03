// FUN_00630e50

void FUN_00630e50(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 uVar16;
  undefined1 *extraout_RDX;
  undefined1 *puVar17;
  undefined8 extraout_RDX_00;
  undefined1 *puVar18;
  ulong uVar19;
  undefined1 (*pauVar20) [16];
  undefined1 *puVar21;
  ulong uVar22;
  long *plVar23;
  undefined1 (*pauVar24) [16];
  long lVar25;
  undefined8 uVar26;
  undefined1 *puVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  undefined1 *puVar32;
  uint uVar33;
  long lVar34;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined1 auVar35 [16];
  undefined8 extraout_XMM0_Qb_04;
  undefined1 *local_270;
  undefined1 *local_260;
  undefined1 *local_258;
  undefined1 *local_250;
  long local_220;
  long local_218;
  long local_210;
  ulong local_200;
  long local_1f8;
  long local_1f0;
  undefined1 *local_1e8;
  long local_1e0;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b0;
  long local_1a8;
  ulong local_1a0;
  undefined1 *local_198;
  ulong uStack_190;
  undefined1 local_188 [16];
  undefined1 *local_178;
  long lStack_170;
  long local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 *local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long *local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  undefined1 *local_a8;
  long lStack_a0;
  long local_98;
  undefined1 *puStack_90;
  long local_80;
  long lStack_78;
  long local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  long local_48;
  long lStack_40;
  
  lVar31 = *(long *)(param_2 + 0x10);
  if (lVar31 == 0) {
    local_1b0 = 1;
    if (*(long *)(param_2 + 0x110) != -1) goto LAB_00630ebe;
LAB_00630f74:
    lVar34 = -1;
    lVar4 = *(long *)(param_2 + 0x128);
joined_r0x00630f06:
    local_130 = lVar31;
    if (lVar4 != -1) goto LAB_00630f08;
LAB_00630f85:
    lVar31 = -1;
  }
  else {
    uVar26 = *(undefined8 *)(param_2 + 8);
    local_1b0 = (*(code *)PTR_malloc_00713ae0)(lVar31);
    if (local_1b0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar31);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1b0,uVar26,lVar31);
    if (*(long *)(param_2 + 0x110) == -1) goto LAB_00630f74;
LAB_00630ebe:
    lVar34 = *(long *)(param_2 + 0x120);
    local_130 = lVar31;
    if (lVar34 != 0) {
      uVar26 = *(undefined8 *)(param_2 + 0x118);
      local_1c8 = (*(code *)PTR_malloc_00713ae0)(lVar34);
      if (local_1c8 == 0) {
                    /* try { // try from 0063273a to 00632756 has its CatchHandler @ 006328d6 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar34);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1c8,uVar26,lVar34);
      lVar4 = *(long *)(param_2 + 0x128);
      lVar31 = local_130;
      goto joined_r0x00630f06;
    }
    local_1c8 = 1;
    lVar34 = 0;
    if (*(long *)(param_2 + 0x128) == -1) goto LAB_00630f85;
LAB_00630f08:
    lVar31 = *(long *)(param_2 + 0x138);
    if (lVar31 == 0) {
      local_1d0 = 1;
      lVar31 = 0;
    }
    else {
      uVar26 = *(undefined8 *)(param_2 + 0x130);
      local_1d0 = (*(code *)PTR_malloc_00713ae0)(lVar31);
      if (local_1d0 == 0) {
                    /* try { // try from 0063275c to 00632768 has its CatchHandler @ 006328ce */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar31);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1d0,uVar26,lVar31);
    }
  }
  lVar4 = *(long *)(param_2 + 0x28);
  local_1f8 = 1;
  local_1f0 = 1;
  if (lVar4 != 0) {
    uVar26 = *(undefined8 *)(param_2 + 0x20);
    local_1f0 = (*(code *)PTR_malloc_00713ae0)();
    if (local_1f0 == 0) {
                    /* try { // try from 006326b0 to 006326bc has its CatchHandler @ 00632945 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1f0,uVar26,lVar4);
  }
  lVar25 = *(long *)(param_2 + 0x40);
  if (lVar25 != 0) {
    uVar26 = *(undefined8 *)(param_2 + 0x38);
    local_1f8 = (*(code *)PTR_malloc_00713ae0)(lVar25);
    if (local_1f8 == 0) {
                    /* try { // try from 006326c2 to 006326ce has its CatchHandler @ 00632927 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar25);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1f8,uVar26,lVar25);
  }
  local_138 = lVar25;
  local_100 = lVar4;
  if (*(long *)(param_2 + 0x140) == -1) {
    local_1e0 = -1;
  }
  else {
    local_1e0 = *(long *)(param_2 + 0x150);
    if (local_1e0 == 0) {
      local_118 = 1;
      local_1e0 = 0;
    }
    else {
      uVar26 = *(undefined8 *)(param_2 + 0x148);
      local_118 = (*(code *)PTR_malloc_00713ae0)(local_1e0);
      if (local_118 == 0) {
                    /* try { // try from 0063276e to 0063277a has its CatchHandler @ 006328c1 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_1e0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_118,uVar26,local_1e0);
    }
  }
  lVar4 = *(long *)(param_2 + 0x58);
  local_1a8 = 1;
  if (lVar4 != 0) {
    uVar26 = *(undefined8 *)(param_2 + 0x50);
    local_1a8 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (local_1a8 == 0) {
                    /* try { // try from 006326d4 to 006326e0 has its CatchHandler @ 0063291a */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1a8,uVar26,lVar4);
  }
  lVar9 = 1;
  lVar25 = *(long *)(param_2 + 0x70);
  local_e0 = param_1;
  if (lVar25 != 0) {
    uVar26 = *(undefined8 *)(param_2 + 0x68);
    lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar25);
    if (lVar9 == 0) {
                    /* try { // try from 006326e6 to 006326f2 has its CatchHandler @ 00632905 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar25);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar26,lVar25);
  }
  local_48 = *(long *)(param_2 + 0x260);
  lStack_40 = *(long *)(param_2 + 0x268);
  uVar1 = *(undefined1 *)(param_2 + 0x27a);
  local_110 = *(long *)(param_2 + 0x270);
  lVar5 = *(long *)(param_2 + 0x88);
  local_270 = (undefined1 *)param_2;
  local_140 = lVar9;
  local_f0 = lVar25;
  if (lVar5 == 0) {
    local_1c0 = 1;
  }
  else {
    uVar26 = *(undefined8 *)(param_2 + 0x80);
    local_1c0 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (local_1c0 == 0) {
                    /* try { // try from 006326f8 to 00632704 has its CatchHandler @ 006328f0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1c0,uVar26,lVar5);
  }
                    /* try { // try from 00631211 to 0063121d has its CatchHandler @ 0063295c */
  FUN_00647d50(&local_d8,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
                    /* try { // try from 0063122c to 00631240 has its CatchHandler @ 00632952 */
  local_108 = lVar34;
  FUN_00647d50(&local_c0,*(undefined8 *)(param_2 + 0xb0),*(undefined8 *)(param_2 + 0xb8));
  auVar35 = *(undefined1 (*) [16])(param_2 + 0x250);
  local_200 = *(ulong *)(param_2 + 0x238);
  local_58 = auVar35;
  if (local_200 == 0) {
    local_200 = 0;
    local_148 = 0;
    lVar34 = 0;
    local_1e8 = &DAT_00152dd0;
    puVar12 = *(undefined1 **)(param_2 + 0xd0);
    uVar16 = 0;
    puVar17 = puVar12;
    if (puVar12 == (undefined1 *)0x0) goto LAB_006317cd;
LAB_006312f6:
    lVar25 = *(long *)(param_2 + 200);
    local_1a0 = (*(code *)PTR_malloc_00713ae0)();
    auVar35._8_8_ = extraout_XMM0_Qb;
    auVar35._0_8_ = extraout_XMM0_Qa;
    if (local_1a0 == 0) {
                    /* try { // try from 00632726 to 00632734 has its CatchHandler @ 006328e1 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,(long)puVar12 * 0x48);
    }
    lVar9 = 0;
    local_250 = (undefined1 *)0x0;
    puVar17 = extraout_RDX;
    local_198 = puVar12;
    uStack_190 = local_1a0;
    do {
      if ((long)puVar12 * 0x48 == lVar9) break;
      lVar30 = *(long *)(lVar25 + 0x10);
      local_270 = (undefined1 *)0x1;
      lVar10 = 1;
      if (lVar30 != 0) {
        uVar26 = *(undefined8 *)(lVar25 + 8);
        lVar10 = (*(code *)PTR_malloc_00713ae0)(lVar30);
        if (lVar10 == 0) {
                    /* try { // try from 00632623 to 0063262f has its CatchHandler @ 006329ea */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar30);
        }
        auVar35._0_8_ = (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar26,lVar30);
        auVar35._8_8_ = extraout_XMM0_Qb_00;
      }
      puVar18 = *(undefined1 **)(lVar25 + 0x28);
      if (puVar18 != (undefined1 *)0x0) {
        local_258 = *(undefined1 **)(lVar25 + 0x20);
        local_270 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)();
        if (local_270 == (undefined1 *)0x0) {
                    /* try { // try from 006325ff to 0063260b has its CatchHandler @ 00632a0b */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar18);
        }
        auVar35._0_8_ = (*(code *)PTR_memcpy_00713ae8)(local_270,local_258,puVar18);
        auVar35._8_8_ = extraout_XMM0_Qb_01;
      }
      lVar15 = *(long *)(lVar25 + 0x40);
      if (lVar15 == 0) {
        lVar28 = 1;
      }
      else {
        uVar26 = *(undefined8 *)(lVar25 + 0x38);
        lVar28 = (*(code *)PTR_malloc_00713ae0)(lVar15);
        if (lVar28 == 0) {
                    /* try { // try from 00632611 to 0063261d has its CatchHandler @ 006329f1 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar15);
        }
        auVar35._0_8_ = (*(code *)PTR_memcpy_00713ae8)(lVar28,uVar26,lVar15);
        auVar35._8_8_ = extraout_XMM0_Qb_02;
        local_258 = puVar18;
      }
      lVar25 = lVar25 + 0x48;
      puVar17 = local_250 + 1;
      *(long *)(local_1a0 + lVar9) = lVar30;
      *(long *)(local_1a0 + 8 + lVar9) = lVar10;
      *(long *)(local_1a0 + 0x10 + lVar9) = lVar30;
      *(undefined1 **)(local_1a0 + 0x18 + lVar9) = puVar18;
      *(undefined1 **)(local_1a0 + 0x20 + lVar9) = local_270;
      *(undefined1 **)(local_1a0 + 0x28 + lVar9) = puVar18;
      *(long *)(local_1a0 + 0x30 + lVar9) = lVar15;
      *(long *)(local_1a0 + 0x38 + lVar9) = lVar28;
      *(long *)(local_1a0 + 0x40 + lVar9) = lVar15;
      lVar9 = lVar9 + 0x48;
      local_250 = puVar17;
    } while (puVar12 != puVar17);
    uVar16 = SUB81(puVar17,0);
    puVar17 = puVar12;
    if (*(long *)(param_2 + 0x158) == -1) goto LAB_006317eb;
LAB_006314c9:
    local_220 = *(long *)(param_2 + 0x168);
    local_218 = 1;
    local_210 = 1;
    if (local_220 != 0) {
      uVar26 = *(undefined8 *)(param_2 + 0x160);
      local_210 = (*(code *)PTR_malloc_00713ae0)(local_220);
      if (local_210 == 0) {
                    /* try { // try from 0063278c to 00632798 has its CatchHandler @ 006328a5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_220);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_210,uVar26,local_220);
    }
    lVar25 = *(long *)(param_2 + 0x180);
    if (lVar25 != 0) {
      uVar26 = *(undefined8 *)(param_2 + 0x178);
      local_218 = (*(code *)PTR_malloc_00713ae0)(lVar25);
      if (local_218 == 0) {
                    /* try { // try from 0063279b to 006327a7 has its CatchHandler @ 0063288a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar25);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_218,uVar26,lVar25);
    }
    lVar9 = *(long *)(param_2 + 0x198);
    local_120 = lVar25;
    local_f8 = lVar9;
    if (lVar9 == 0) {
      local_128 = 1;
    }
    else {
      uVar26 = *(undefined8 *)(param_2 + 400);
      local_128 = (*(code *)PTR_malloc_00713ae0)(lVar9);
      if (local_128 == 0) {
                    /* try { // try from 006327aa to 006327b6 has its CatchHandler @ 0063286d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar9);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_128,uVar26,lVar9);
    }
    auVar35 = *(undefined1 (*) [16])(param_2 + 0x1a0);
    local_270 = *(undefined1 **)(param_2 + 0x1b0);
    uVar16 = *(undefined1 *)(param_2 + 0x1b8);
  }
  else {
    uVar22 = local_200 + 1;
    if (uVar22 >> 0x3b != 0) {
LAB_00631297:
                    /* try { // try from 00631297 to 006312ae has its CatchHandler @ 00632a3f */
                    /* WARNING: Subroutine does not return */
      FUN_00658950("Hash table capacity overflow",0x39,
                   &PTR_s__rust_deps_hashbrown_0_17_1_src__0070ed50);
    }
    uVar29 = uVar22 * 0x20;
    uVar11 = local_200 + 0x11;
    uVar19 = uVar29 + uVar11;
    local_270 = (undefined1 *)
                CONCAT71(0x7fffffffffffff,0x7ffffffffffffff0 < uVar19 || CARRY8(uVar29,uVar11));
    if (0x7ffffffffffffff0 < uVar19 || CARRY8(uVar29,uVar11)) goto LAB_00631297;
    if (uVar19 == 0) {
      local_1e8 = (undefined1 *)0x10;
    }
    else {
      if (uVar19 < 0x10) {
        local_198 = (undefined1 *)0x0;
        iVar8 = (*(code *)PTR_posix_memalign_00713b28)(&local_198,0x10,uVar19);
        if (iVar8 != 0) goto LAB_0063277d;
        local_1e8 = local_198;
      }
      else {
        local_1e8 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(uVar19);
      }
      if (local_1e8 == (undefined1 *)0x0) {
LAB_0063277d:
                    /* try { // try from 0063277d to 00632789 has its CatchHandler @ 00632a3f */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(0x10,uVar19);
      }
    }
    local_1e8 = local_1e8 + uVar29;
    local_188._0_8_ = (uVar22 & 0xfffffffffffffff8) - (uVar22 >> 3);
    if (local_200 < 8) {
      local_188._0_8_ = local_200;
    }
    local_188._8_8_ = 0;
    pauVar6 = *(undefined1 (**) [16])(param_2 + 0x230);
    local_198 = local_1e8;
    uStack_190 = local_200;
    auVar35._0_8_ = (*(code *)PTR_memcpy_00713ae8)(local_1e8,pauVar6,uVar11);
    auVar35._8_8_ = extraout_XMM0_Qb_03;
    lVar34 = *(long *)(param_2 + 0x248);
    uVar26 = extraout_RDX_00;
    if (lVar34 != 0) {
      auVar35 = *pauVar6;
      uVar33 = ~(uint)(ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar35[0xf] >> 7) << 0xf);
      pauVar20 = pauVar6 + 1;
      pauVar24 = pauVar6;
      lVar25 = lVar34;
      do {
        if ((short)uVar33 == 0) {
          do {
            auVar35 = *pauVar20;
            pauVar24 = pauVar24 + -0x20;
            pauVar20 = pauVar20 + 1;
            uVar33 = (ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) ^ 0xffff;
          } while (uVar33 == 0);
        }
        iVar8 = 0;
        for (uVar7 = uVar33; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          iVar8 = iVar8 + 1;
        }
        lVar30 = (long)pauVar24 - (ulong)(uint)(iVar8 << 5);
        lVar9 = *(long *)(lVar30 + -0x10);
        if (lVar9 == 0) {
          lVar10 = 1;
        }
        else {
          uVar26 = *(undefined8 *)(lVar30 + -0x18);
          lVar10 = (*(code *)PTR_malloc_00713ae0)();
          if (lVar10 == 0) {
                    /* try { // try from 00632635 to 00632643 has its CatchHandler @ 006329c3 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar9);
          }
          auVar35._0_8_ = (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar26,lVar9);
          auVar35._8_8_ = extraout_XMM0_Qb_04;
        }
        uVar33 = uVar33 - 1 & uVar33;
        local_270 = (undefined1 *)((long)local_1e8 - ((long)pauVar6 - lVar30));
        uVar26 = *(undefined8 *)(lVar30 + -8);
        *(long *)((long)local_270 + -0x20) = lVar9;
        *(long *)((long)local_270 + -0x18) = lVar10;
        *(long *)((long)local_270 + -0x10) = lVar9;
        *(undefined8 *)((long)local_270 + -8) = uVar26;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    uVar16 = (undefined1)uVar26;
    local_148 = *(long *)(param_2 + 0x240);
    puVar12 = *(undefined1 **)(param_2 + 0xd0);
    puVar17 = puVar12;
    if (puVar12 != (undefined1 *)0x0) goto LAB_006312f6;
LAB_006317cd:
    puVar12 = (undefined1 *)0x0;
    local_1a0 = 8;
    if (*(long *)(param_2 + 0x158) != -1) goto LAB_006314c9;
LAB_006317eb:
    local_220 = -1;
  }
  puVar18 = *(undefined1 **)(param_2 + 0xf0);
  lVar25 = (long)puVar18 * 0x18;
  if ((undefined1 *)0x555555555555555 < puVar18) {
    uVar26 = 0;
LAB_00631818:
                    /* try { // try from 00631818 to 0063182b has its CatchHandler @ 00632a49 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar26,lVar25);
  }
  local_158 = puVar12;
  local_e8 = (long)local_270;
  local_68 = auVar35;
  if (lVar25 == 0) {
    lVar9 = 8;
    puVar12 = (undefined1 *)0x0;
  }
  else {
    lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar25);
    puVar12 = puVar18;
    if (lVar9 == 0) {
      uVar26 = 8;
      goto LAB_00631818;
    }
  }
  local_188 = (undefined1  [16])0x0;
  if (puVar18 == (undefined1 *)0x0) {
    puVar32 = (undefined1 *)0x0;
    puVar21 = (undefined1 *)0x0;
LAB_006318db:
    lVar25 = 0;
  }
  else {
    puVar21 = *(undefined1 **)(param_2 + 0xd8);
    puVar32 = (undefined1 *)0x0;
    if (puVar21 <= *(undefined1 **)(param_2 + 0xe8)) {
      puVar32 = puVar21;
    }
    puVar32 = *(undefined1 **)(param_2 + 0xe8) + -(long)puVar32;
    lVar25 = (long)puVar18 - (long)(puVar21 + -(long)puVar32);
    if (puVar18 < puVar21 + -(long)puVar32 || lVar25 == 0) {
      puVar21 = puVar18 + (long)puVar32;
      goto LAB_006318db;
    }
  }
  local_260 = *(undefined1 **)(param_2 + 0xe0);
  local_150 = (long)puVar21 * 0x18;
  local_270 = (undefined1 *)((ulong)(local_150 + (long)puVar32 * -0x18) / 0x18);
  puVar18 = local_270 + lVar25;
  local_198 = puVar12;
  uStack_190 = lVar9;
  if (puVar12 < puVar18) {
                    /* try { // try from 00631948 to 00631961 has its CatchHandler @ 00632863 */
    FUN_002ca600(&local_198,0,puVar18,8,0x18);
    puVar27 = local_198;
    uVar22 = local_188._0_8_;
    lVar9 = local_188._8_8_;
    if ((ulong)((long)puVar12 - local_188._8_8_) < (ulong)local_188._0_8_) {
      uVar11 = (long)puVar12 - local_188._0_8_;
      uVar19 = local_188._8_8_ - uVar11;
      if ((ulong)((long)local_198 - (long)puVar12) < uVar19 || uVar11 <= uVar19) {
        uVar22 = (long)local_198 - uVar11;
        (*(code *)PTR_memmove_00713b20)
                  (uStack_190 + uVar22 * 0x18,uStack_190 + local_188._0_8_ * 0x18,uVar11 * 0x18);
        local_188._0_8_ = uVar22;
        puVar12 = puVar27;
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(uStack_190 + (long)puVar12 * 0x18,uStack_190,uVar19 * 0x18);
        puVar12 = puVar27;
      }
    }
    else {
      puVar12 = puVar27;
    }
  }
  else {
    uVar22 = 0;
    lVar9 = 0;
  }
  puVar27 = local_260 + (long)puVar32 * 0x18;
  puVar14 = (undefined1 *)0x0;
  if (puVar12 <= (undefined1 *)(uVar22 + lVar9)) {
    puVar14 = puVar12;
  }
  lVar30 = (long)(uVar22 + lVar9) - (long)puVar14;
  puVar14 = puVar12 + -lVar30;
  if (puVar14 < puVar18) {
    local_270 = puVar14;
    puVar18 = local_260;
    if (puVar14 == (undefined1 *)0x0) {
      puVar21 = local_260 + local_150;
      if (puVar27 != puVar21) goto LAB_00631cef;
    }
    else {
      plVar23 = (long *)(uStack_190 + lVar30 * 0x18 + 0x10);
      lVar30 = lVar30 - (long)puVar12;
      lVar28 = (long)puVar32 * -0x18;
      lVar10 = -local_150;
      lVar15 = 0;
      do {
        if (lVar10 == lVar28) {
          local_150 = lVar25 * -0x18;
          puVar18 = (undefined1 *)0x0;
          lVar10 = 0;
          puVar12 = local_260;
          goto LAB_00631e57;
        }
        lVar13 = *(long *)(puVar27 + 0x10);
        if (lVar13 == 0) {
          puVar12 = (undefined1 *)0x1;
        }
        else {
          uVar26 = *(undefined8 *)(puVar27 + 8);
          puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(lVar13);
          if (puVar12 == (undefined1 *)0x0) {
                    /* try { // try from 00632691 to 0063269d has its CatchHandler @ 0063296c */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,lVar13);
          }
          (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar26,lVar13);
          local_258 = puVar27;
        }
        puVar27 = puVar27 + 0x18;
        plVar23[-2] = lVar13;
        plVar23[-1] = (long)puVar12;
        *plVar23 = lVar13;
        lVar15 = lVar15 + 1;
        plVar23 = plVar23 + 3;
        lVar28 = lVar28 + -0x18;
      } while (lVar30 + lVar15 != 0);
      puVar27 = local_260 + -lVar28;
      puVar21 = local_260 + local_150;
      if (puVar27 != puVar21) {
LAB_00631cef:
        uVar11 = uStack_190;
        uVar22 = (ulong)((long)puVar21 - (long)puVar27) / 0x18;
        lVar30 = 0x10;
        uVar19 = uVar22;
        do {
          lVar10 = *(long *)(puVar27 + lVar30);
          if (lVar10 == 0) {
            lVar15 = 1;
          }
          else {
            uVar26 = *(undefined8 *)(puVar27 + lVar30 + -8);
            lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar10);
            if (lVar15 == 0) {
                    /* try { // try from 0063267f to 0063268b has its CatchHandler @ 0063296e */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar10);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar26,lVar10);
          }
          *(long *)(uVar11 + -0x10 + lVar30) = lVar10;
          *(long *)(uVar11 + -8 + lVar30) = lVar15;
          *(long *)(uVar11 + lVar30) = lVar10;
          lVar30 = lVar30 + 0x18;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
        puVar12 = (undefined1 *)0x0;
        local_270 = puVar14 + uVar22;
        local_258 = puVar27;
        goto LAB_00631f1d;
      }
    }
    uVar22 = 0;
    goto LAB_00631f1d;
  }
  if (puVar32 != puVar21) {
    lVar10 = lVar30 * 0x18 + uStack_190;
    lVar15 = 0x10;
    puVar21 = (undefined1 *)0x0;
    do {
      lVar28 = *(long *)(puVar27 + lVar15);
      if (lVar28 == 0) {
        lVar13 = 1;
      }
      else {
        puVar12 = *(undefined1 **)(puVar27 + lVar15 + -8);
        lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar28);
        if (lVar13 == 0) {
                    /* try { // try from 0063266d to 00632679 has its CatchHandler @ 00632970 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar28);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,puVar12,lVar28);
      }
      *(long *)(lVar10 + -0x10 + lVar15) = lVar28;
      *(long *)(lVar10 + -8 + lVar15) = lVar13;
      *(long *)(lVar10 + lVar15) = lVar28;
      puVar21 = puVar21 + 1;
      lVar15 = lVar15 + 0x18;
      local_258 = puVar27;
    } while (local_270 != puVar21);
  }
  if (lVar25 != 0) {
    lVar30 = lVar30 * 0x18 + (long)local_270 * 0x18 + uStack_190;
    lVar10 = 0x10;
    do {
      lVar15 = *(long *)(local_260 + lVar10);
      if (lVar15 == 0) {
        lVar28 = 1;
      }
      else {
        puVar12 = *(undefined1 **)(local_260 + lVar10 + -8);
        lVar28 = (*(code *)PTR_malloc_00713ae0)(lVar15);
        if (lVar28 == 0) {
                    /* try { // try from 00632649 to 00632655 has its CatchHandler @ 00632979 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar15);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar28,puVar12,lVar15);
      }
      *(long *)(lVar30 + -0x10 + lVar10) = lVar15;
      *(long *)(lVar30 + -8 + lVar10) = lVar28;
      *(long *)(lVar30 + lVar10) = lVar15;
      lVar10 = lVar10 + 0x18;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    local_270 = puVar18;
  }
  goto LAB_00632005;
  while( true ) {
    lVar28 = *(long *)(puVar12 + 0x10);
    if (lVar28 == 0) {
      lVar13 = 1;
    }
    else {
      uVar26 = *(undefined8 *)(puVar12 + 8);
      lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar28);
      if (lVar13 == 0) {
                    /* try { // try from 0063270a to 00632720 has its CatchHandler @ 006328eb */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar28);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar13,uVar26,lVar28);
      local_258 = puVar18;
    }
    puVar12 = puVar12 + 0x18;
    plVar23[-2] = lVar28;
    plVar23[-1] = lVar13;
    *plVar23 = lVar28;
    lVar10 = lVar10 + -0x18;
    plVar23 = plVar23 + 3;
    puVar21 = puVar18 + lVar30 + lVar15;
    puVar18 = puVar18 + 1;
    if (puVar21 == (undefined1 *)0xffffffffffffffff) break;
LAB_00631e57:
    if (local_150 == lVar10) {
      local_270 = puVar18 + lVar15;
      goto LAB_00632005;
    }
  }
  puVar18 = local_260 + -lVar10;
  uVar22 = 0;
LAB_00631f1d:
  if (puVar18 != local_260 + lVar25 * 0x18) {
    uVar11 = (ulong)((long)(local_260 + lVar25 * 0x18) - (long)puVar18) / 0x18;
    local_260 = (undefined1 *)(uVar22 * 0x18 + uStack_190);
    local_270 = local_270 + uVar11;
    lVar25 = 0x10;
    do {
      lVar30 = *(long *)(puVar18 + lVar25);
      if (lVar30 == 0) {
        puVar12 = (undefined1 *)0x1;
      }
      else {
        uVar26 = *(undefined8 *)(puVar18 + lVar25 + -8);
        puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(lVar30);
        if (puVar12 == (undefined1 *)0x0) {
                    /* try { // try from 0063265b to 00632667 has its CatchHandler @ 00632972 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar30);
        }
        (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar26,lVar30);
      }
      *(long *)(local_260 + lVar25 + -0x10) = lVar30;
      *(undefined1 **)(local_260 + lVar25 + -8) = puVar12;
      *(long *)(local_260 + lVar25) = lVar30;
      lVar25 = lVar25 + 0x18;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    local_258 = puVar18;
  }
LAB_00632005:
  puStack_90 = local_270 + lVar9;
  local_188._8_8_ = puStack_90;
  local_a8 = local_198;
  lStack_a0 = uStack_190;
  local_98 = local_188._0_8_;
                    /* try { // try from 00632050 to 0063205c has its CatchHandler @ 006328af */
  FUN_00647f90(&local_80,*(undefined8 *)(param_2 + 0x100),*(undefined8 *)(param_2 + 0x108));
  if (*(long *)(param_2 + 0x1c0) == -1) {
    lVar25 = -1;
  }
  else {
    lVar25 = *(long *)(param_2 + 0x1d0);
    if (lVar25 == 0) {
      local_260 = (undefined1 *)0x1;
      lVar25 = 0;
    }
    else {
      uVar26 = *(undefined8 *)(param_2 + 0x1c8);
      local_260 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(lVar25);
      if (local_260 == (undefined1 *)0x0) {
                    /* try { // try from 006327b9 to 006327c5 has its CatchHandler @ 00632844 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar25);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_260,uVar26,lVar25);
    }
  }
  uVar2 = *(undefined1 *)(param_2 + 0x278);
  uVar3 = *(undefined1 *)(param_2 + 0x279);
  if (*(long *)(param_2 + 0x1d8) == -1) {
    local_198 = (undefined1 *)0xffffffffffffffff;
    lVar9 = *(long *)(param_2 + 0x218);
    goto joined_r0x006321a9;
  }
  if (*(long *)(param_2 + 0x1f0) == -1) {
    lVar30 = -1;
    puVar12 = *(undefined1 **)(param_2 + 0x1e8);
joined_r0x006321cc:
    if (puVar12 != (undefined1 *)0x0) goto LAB_00632158;
LAB_006321ce:
    lVar10 = 1;
  }
  else {
    lVar30 = *(long *)(param_2 + 0x200);
    if (lVar30 == 0) {
      local_258 = (undefined1 *)0x1;
      lVar30 = 0;
      puVar12 = *(undefined1 **)(param_2 + 0x1e8);
      goto joined_r0x006321cc;
    }
    uVar26 = *(undefined8 *)(param_2 + 0x1f8);
    local_258 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(lVar30);
    if (local_258 == (undefined1 *)0x0) {
                    /* try { // try from 006327e6 to 006327f2 has its CatchHandler @ 006327f5 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar30);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_258,uVar26,lVar30);
    puVar12 = *(undefined1 **)(param_2 + 0x1e8);
    if (puVar12 == (undefined1 *)0x0) goto LAB_006321ce;
LAB_00632158:
    uVar26 = *(undefined8 *)(param_2 + 0x1e0);
    lVar10 = (*(code *)PTR_malloc_00713ae0)(puVar12);
    if (lVar10 == 0) {
                    /* try { // try from 006327c8 to 006327d4 has its CatchHandler @ 00632810 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,puVar12);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar26,puVar12);
  }
  uStack_160 = *(undefined4 *)(param_2 + 0x210);
  local_168 = *(long *)(param_2 + 0x208);
  local_188._8_8_ = lVar30;
  local_188._0_8_ = puVar12;
  uStack_15c = CONCAT31(uStack_15c._1_3_,*(undefined1 *)(param_2 + 0x214));
  lVar9 = *(long *)(param_2 + 0x218);
  local_198 = puVar12;
  uStack_190 = lVar10;
  local_178 = local_258;
  lStack_170 = lVar30;
joined_r0x006321a9:
  if (lVar9 == -1) {
    lVar9 = -1;
  }
  else {
    lVar9 = *(long *)(param_2 + 0x228);
    if (lVar9 == 0) {
      puVar12 = (undefined1 *)0x1;
      lVar9 = 0;
    }
    else {
      uVar26 = *(undefined8 *)(param_2 + 0x220);
      puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(lVar9);
      if (puVar12 == (undefined1 *)0x0) {
                    /* try { // try from 006327d7 to 006327e3 has its CatchHandler @ 006327fc */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar9);
      }
      (*(code *)PTR_memcpy_00713ae8)(puVar12,uVar26,lVar9);
    }
  }
  *local_e0 = local_130;
  local_e0[1] = local_1b0;
  local_e0[2] = local_130;
  local_e0[0x22] = local_108;
  local_e0[0x23] = local_1c8;
  local_e0[0x24] = local_108;
  local_e0[0x25] = lVar31;
  local_e0[0x26] = local_1d0;
  local_e0[0x27] = lVar31;
  local_e0[3] = local_100;
  local_e0[4] = local_1f0;
  local_e0[5] = local_100;
  local_e0[6] = local_138;
  local_e0[7] = local_1f8;
  local_e0[8] = local_138;
  local_e0[0x28] = local_1e0;
  local_e0[0x29] = local_118;
  local_e0[0x2a] = local_1e0;
  local_e0[9] = lVar4;
  local_e0[10] = local_1a8;
  local_e0[0xb] = lVar4;
  local_e0[0xc] = local_f0;
  local_e0[0xd] = local_140;
  local_e0[0xe] = local_f0;
  local_e0[0x4c] = local_48;
  local_e0[0x4d] = lStack_40;
  *(undefined1 *)((long)local_e0 + 0x27a) = uVar1;
  local_e0[0x4e] = local_110;
  local_e0[0xf] = lVar5;
  local_e0[0x10] = local_1c0;
  local_e0[0x11] = lVar5;
  local_e0[0x14] = local_c8;
  local_e0[0x12] = local_d8;
  local_e0[0x13] = lStack_d0;
  local_e0[0x17] = local_b0;
  local_e0[0x15] = local_c0;
  local_e0[0x16] = lStack_b8;
  local_e0[0x46] = (long)local_1e8;
  local_e0[0x47] = local_200;
  local_e0[0x48] = local_148;
  local_e0[0x49] = lVar34;
  local_e0[0x4a] = local_58._0_8_;
  local_e0[0x4b] = local_58._8_8_;
  local_e0[0x18] = (long)local_158;
  local_e0[0x19] = local_1a0;
  local_e0[0x1a] = (long)puVar17;
  local_e0[0x2b] = local_220;
  local_e0[0x2c] = local_210;
  local_e0[0x2d] = local_220;
  local_e0[0x2e] = local_120;
  local_e0[0x2f] = local_218;
  local_e0[0x30] = local_120;
  local_e0[0x31] = local_f8;
  local_e0[0x32] = local_128;
  local_e0[0x33] = local_f8;
  local_e0[0x34] = local_68._0_8_;
  local_e0[0x35] = local_68._8_8_;
  local_e0[0x36] = local_e8;
  *(undefined1 *)(local_e0 + 0x37) = uVar16;
  local_e0[0x1d] = local_98;
  local_e0[0x1e] = (long)puStack_90;
  local_e0[0x1b] = (long)local_a8;
  local_e0[0x1c] = lStack_a0;
  local_e0[0x21] = local_70;
  local_e0[0x1f] = local_80;
  local_e0[0x20] = lStack_78;
  local_e0[0x38] = lVar25;
  local_e0[0x39] = (long)local_260;
  local_e0[0x3a] = lVar25;
  *(undefined1 *)(local_e0 + 0x4f) = uVar2;
  *(undefined1 *)((long)local_e0 + 0x279) = uVar3;
  local_e0[0x41] = local_168;
  local_e0[0x42] = CONCAT44(uStack_15c,uStack_160);
  local_e0[0x3f] = (long)local_178;
  local_e0[0x40] = lStack_170;
  local_e0[0x3d] = local_188._0_8_;
  local_e0[0x3e] = local_188._8_8_;
  local_e0[0x3b] = (long)local_198;
  local_e0[0x3c] = uStack_190;
  local_e0[0x43] = lVar9;
  local_e0[0x44] = (long)puVar12;
  local_e0[0x45] = lVar9;
  return;
}

