// FUN_004a5230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5230(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  code *pcVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  long local_158;
  undefined8 *local_150;
  long local_148;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  long local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0 [2];
  undefined8 local_b0;
  undefined4 *local_a8;
  long local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined3 uStack_88;
  undefined4 uStack_85;
  uint uStack_81;
  undefined4 uStack_7d;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined8 local_48;
  undefined1 *local_40;
  undefined4 *local_38;
  
  lVar8 = *(long *)(param_2 + 0x28);
  local_60 = param_2;
  local_40 = param_1;
  if (lVar8 == 0) {
    local_110 = 0;
    local_108 = 8;
  }
  else {
    lVar7 = *(long *)(param_2 + 0x20);
    local_108 = (*(code *)PTR_malloc_00713ae0)(lVar8 << 5);
    if (local_108 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar8 << 5);
    }
    local_100 = 0;
    puVar9 = (undefined4 *)(local_108 + 1);
    plVar14 = (long *)(lVar7 + 0x28);
    lVar7 = 0;
    pcVar11 = (code *)PTR_malloc_00713ae0;
    local_110 = lVar8;
    local_a0 = lVar8;
    do {
      local_c0[0] = 0;
      local_b0 = 0;
      local_118 = lVar7;
      puVar5 = (undefined4 *)(*pcVar11)(3);
      if (puVar5 == (undefined4 *)0x0) {
                    /* try { // try from 004a5d99 to 004a5da7 has its CatchHandler @ 004a5e99 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,3);
      }
      *(undefined1 *)((long)puVar5 + 2) = 0x62;
      *(undefined2 *)puVar5 = 0x6577;
      local_58 = 3;
      local_48 = 3;
      local_d8 = (undefined8 *)0x0;
      local_c8 = 0;
      uVar13 = 3;
      local_a8 = puVar5;
      local_50 = puVar5;
      puVar6 = (undefined8 *)(*pcVar11)(3);
      if (puVar6 == (undefined8 *)0x0) {
LAB_004a5d7b:
                    /* try { // try from 004a5d7b to 004a5d87 has its CatchHandler @ 004a5f2d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar13);
      }
      *(undefined1 *)((long)puVar6 + 2) = 0x69;
      *(undefined2 *)puVar6 = 0x7275;
      local_158 = 3;
      local_148 = 3;
      lVar8 = plVar14[-3];
      local_150 = puVar6;
      if (lVar8 == 0) {
        lVar7 = 1;
      }
      else {
        lVar10 = plVar14[-4];
        lVar7 = (*pcVar11)(lVar8);
        if (lVar7 == 0) {
                    /* try { // try from 004a5db9 to 004a5dc5 has its CatchHandler @ 004a5e4c */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,lVar10,lVar8);
      }
      local_178 = CONCAT31(local_178._1_3_,3);
                    /* try { // try from 004a5409 to 004a5420 has its CatchHandler @ 004a5e94 */
      uStack_170 = lVar8;
      local_168 = lVar7;
      uStack_160 = lVar8;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      puVar4 = PTR_malloc_00713ae0;
      if ((char)local_138 != -1) {
                    /* try { // try from 004a542f to 004a5436 has its CatchHandler @ 004a5e47 */
        FUN_00281130(&local_138);
      }
      uVar13 = 5;
      puVar6 = (undefined8 *)(*(code *)puVar4)(5);
      if (puVar6 == (undefined8 *)0x0) goto LAB_004a5d7b;
      *(undefined1 *)((long)puVar6 + 4) = 0x65;
      *(undefined4 *)puVar6 = 0x6c746974;
      local_158 = 5;
      local_148 = 5;
      lVar8 = *plVar14;
      local_150 = puVar6;
      if (lVar8 == 0) {
        lVar7 = 1;
      }
      else {
        lVar10 = plVar14[-1];
        lVar7 = (*(code *)puVar4)(lVar8);
        if (lVar7 == 0) {
                    /* try { // try from 004a5daa to 004a5db6 has its CatchHandler @ 004a5e5b */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,lVar10,lVar8);
      }
      local_178 = CONCAT31(local_178._1_3_,3);
                    /* try { // try from 004a54c9 to 004a54e0 has its CatchHandler @ 004a5e8f */
      uStack_170 = lVar8;
      local_168 = lVar7;
      uStack_160 = lVar8;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      lVar8 = local_a0;
      pcVar11 = (code *)PTR_malloc_00713ae0;
      if ((char)local_138 != -1) {
                    /* try { // try from 004a54f7 to 004a54fe has its CatchHandler @ 004a5e56 */
        FUN_00281130(&local_138);
      }
      local_e0 = local_c8;
      local_f0 = local_d8;
      uStack_e8 = CONCAT44(uStack_cc,uStack_d0);
      local_f8 = CONCAT71(local_f8._1_7_,5);
                    /* try { // try from 004a5526 to 004a5545 has its CatchHandler @ 004a5e8d */
      FUN_00553560(&local_178,local_c0,&local_58,&local_f8);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a5550 to 004a5557 has its CatchHandler @ 004a5e54 */
        FUN_00281130(&local_178);
      }
      uStack_81 = (uint)local_b0;
      uStack_7d = (undefined4)((ulong)local_b0 >> 0x20);
      uStack_94._3_1_ = (undefined1)local_c0[0];
      uStack_90 = (undefined4)((ulong)local_c0[0] >> 8);
      uStack_8c._0_3_ = (undefined3)((ulong)local_c0[0] >> 0x28);
      uStack_8c._3_1_ = (undefined1)local_c0[1];
      uStack_88 = (undefined3)((ulong)local_c0[1] >> 8);
      uStack_85 = (undefined4)((ulong)local_c0[1] >> 0x20);
      *(undefined1 *)((long)puVar9 + -1) = 5;
      *puVar9 = local_98;
      puVar9[1] = uStack_94;
      puVar9[2] = uStack_90;
      puVar9[3] = uStack_8c;
      *(int *)((long)puVar9 + 0xf) = (int)local_c0[1];
      *(undefined4 *)((long)puVar9 + 0x13) = uStack_85;
      *(uint *)((long)puVar9 + 0x17) = uStack_81;
      *(undefined4 *)((long)puVar9 + 0x1b) = uStack_7d;
      lVar7 = local_118 + 1;
      puVar9 = puVar9 + 8;
      plVar14 = plVar14 + 6;
    } while (lVar8 != lVar7);
  }
  local_78 = local_110;
  local_70 = local_108;
  lVar7 = *(long *)(local_60 + 0x40);
  local_68 = lVar8;
  if (lVar7 == 0) {
    local_110 = 0;
    local_108 = 8;
  }
  else {
    local_118 = *(long *)(local_60 + 0x38);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar7 << 5);
    if (lVar8 == 0) {
                    /* try { // try from 004a5df3 to 004a5dff has its CatchHandler @ 004a5e02 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar7 << 5);
    }
    local_100 = 0;
    local_a8 = (undefined4 *)(lVar8 + 1);
    lVar10 = 0;
    lVar15 = 0;
    pcVar11 = (code *)PTR_malloc_00713ae0;
    local_110 = lVar7;
    local_108 = lVar8;
    local_a0 = lVar7;
    do {
      local_c0[0] = 0;
      local_b0 = 0;
      uVar13 = 7;
      puVar9 = (undefined4 *)(*pcVar11)(7);
      if (puVar9 == (undefined4 *)0x0) {
LAB_004a5d8a:
                    /* try { // try from 004a5d8a to 004a5d96 has its CatchHandler @ 004a5f25 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar13);
      }
      *(undefined4 *)((long)puVar9 + 3) = 0x746e656d;
      *puVar9 = 0x6d676573;
      local_58 = 7;
      local_48 = 7;
      local_d8 = (undefined8 *)0x0;
      local_c8 = 0;
      uVar13 = 10;
      local_50 = puVar9;
      local_38 = puVar9;
      puVar6 = (undefined8 *)(*pcVar11)(10);
      lVar8 = local_118;
      if (puVar6 == (undefined8 *)0x0) {
LAB_004a5d69:
                    /* try { // try from 004a5d69 to 004a5d75 has its CatchHandler @ 004a5f76 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar13);
      }
      *puVar6 = 0x646e497472617473;
      *(undefined2 *)(puVar6 + 1) = 0x7865;
      local_158 = 10;
      local_148 = 10;
      local_168 = *(long *)(local_118 + 0x30 + lVar10 * 2);
      local_178 = CONCAT31(local_178._1_3_,2);
      uStack_170 = 0;
                    /* try { // try from 004a572e to 004a5747 has its CatchHandler @ 004a5e88 */
      local_150 = puVar6;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      if ((char)local_138 != -1) {
                    /* try { // try from 004a574f to 004a5758 has its CatchHandler @ 004a5ea1 */
        FUN_00281130(&local_138);
      }
      uVar13 = 8;
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
      if (puVar6 == (undefined8 *)0x0) goto LAB_004a5d69;
      *puVar6 = 0x7865646e49646e65;
      local_158 = 8;
      local_148 = 8;
      local_168 = *(long *)(lVar8 + 0x38 + lVar10 * 2);
      local_178 = CONCAT31(local_178._1_3_,2);
      uStack_170 = 0;
                    /* try { // try from 004a57ad to 004a57c6 has its CatchHandler @ 004a5e71 */
      local_150 = puVar6;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      if ((char)local_138 != -1) {
                    /* try { // try from 004a57ce to 004a57d7 has its CatchHandler @ 004a5ea1 */
        FUN_00281130(&local_138);
      }
      uVar13 = 4;
      puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar6 == (undefined8 *)0x0) goto LAB_004a5d69;
      *(undefined4 *)puVar6 = 0x74786574;
      local_158 = 4;
      local_148 = 4;
      lVar7 = *(long *)(lVar8 + 0x10 + lVar10 * 2);
      local_150 = puVar6;
      if (lVar7 == 0) {
        lVar8 = 1;
      }
      else {
        uVar13 = *(undefined8 *)(lVar8 + 8 + lVar10 * 2);
        lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar7);
        if (lVar8 == 0) {
                    /* try { // try from 004a5dc8 to 004a5dd4 has its CatchHandler @ 004a5e29 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar7);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar13,lVar7);
      }
      local_178 = CONCAT31(local_178._1_3_,3);
                    /* try { // try from 004a5869 to 004a5882 has its CatchHandler @ 004a5e83 */
      uStack_170 = lVar7;
      local_168 = lVar8;
      uStack_160 = lVar7;
      FUN_00553560(&local_138,&local_d8,&local_158,&local_178);
      lVar7 = local_a0;
      pcVar11 = (code *)PTR_malloc_00713ae0;
      if ((char)local_138 != -1) {
                    /* try { // try from 004a5899 to 004a58a2 has its CatchHandler @ 004a5e3d */
        FUN_00281130(&local_138);
      }
      local_e0 = local_c8;
      local_f0 = local_d8;
      uStack_e8 = CONCAT44(uStack_cc,uStack_d0);
      local_f8 = CONCAT71(local_f8._1_7_,5);
                    /* try { // try from 004a58ca to 004a58e9 has its CatchHandler @ 004a5e7e */
      FUN_00553560(&local_178,local_c0,&local_58,&local_f8);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a58f0 to 004a58f7 has its CatchHandler @ 004a5e42 */
        FUN_00281130(&local_178);
      }
      uVar13 = 0x15;
      puVar6 = (undefined8 *)(*pcVar11)(0x15);
      uVar3 = _UNK_0016cc11;
      uVar2 = _UNK_0016cc0d;
      uVar1 = _UNK_0016cc09;
      if (puVar6 == (undefined8 *)0x0) goto LAB_004a5d8a;
      *(undefined4 *)puVar6 = _DAT_0016cc05;
      *(undefined4 *)((long)puVar6 + 4) = uVar1;
      *(undefined4 *)(puVar6 + 1) = uVar2;
      *(undefined4 *)((long)puVar6 + 0xc) = uVar3;
      *(undefined8 *)((long)puVar6 + 0xd) = 0x73656369646e496b;
      local_f8 = 0x15;
      uStack_e8 = 0x15;
      local_f0 = puVar6;
                    /* try { // try from 004a5958 to 004a595f has its CatchHandler @ 004a5e76 */
      FUN_002424a0(&local_178,*(undefined8 *)(local_118 + 0x20 + lVar10 * 2),
                   *(undefined8 *)(local_118 + 0x28 + lVar10 * 2));
      if ((char)local_178 == -1) {
        local_138 = uStack_170;
                    /* try { // try from 004a5ca7 to 004a5cca has its CatchHandler @ 004a5ff1 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488
                     ,&PTR_s_src_tools_rs_00707640);
      }
      local_128 = (undefined4)local_168;
      uStack_124 = local_168._4_4_;
      uStack_120 = (undefined4)uStack_160;
      uStack_11c = uStack_160._4_4_;
      local_138 = CONCAT44(uStack_174,local_178);
      uStack_130 = (undefined4)uStack_170;
      uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a597d to 004a5999 has its CatchHandler @ 004a5e6c */
      FUN_00553560(&local_178,local_c0,&local_f8,&local_138);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a59a4 to 004a59ab has its CatchHandler @ 004a5e24 */
        FUN_00281130(&local_178);
      }
      uStack_81 = (uint)local_b0;
      uStack_7d = (undefined4)((ulong)local_b0 >> 0x20);
      uStack_94._3_1_ = (undefined1)local_c0[0];
      uStack_90 = (undefined4)((ulong)local_c0[0] >> 8);
      uStack_8c._0_3_ = (undefined3)((ulong)local_c0[0] >> 0x28);
      uStack_8c._3_1_ = (undefined1)local_c0[1];
      uStack_88 = (undefined3)((ulong)local_c0[1] >> 8);
      uStack_85 = (undefined4)((ulong)local_c0[1] >> 0x20);
      *(undefined1 *)((long)local_a8 + lVar10 + -1) = 5;
      puVar9 = (undefined4 *)((long)local_a8 + lVar10);
      *puVar9 = local_98;
      puVar9[1] = uStack_94;
      puVar9[2] = uStack_90;
      puVar9[3] = uStack_8c;
      puVar9 = (undefined4 *)((long)local_a8 + lVar10 + 0xf);
      *puVar9 = (int)local_c0[1];
      puVar9[1] = uStack_85;
      puVar9[2] = uStack_81;
      puVar9[3] = uStack_7d;
      lVar15 = lVar15 + 1;
      lVar10 = lVar10 + 0x20;
    } while (lVar7 != lVar15);
  }
  local_158 = local_110;
  local_150 = (undefined8 *)local_108;
  local_98 = 0;
  uStack_94 = 0;
  uStack_88 = 0;
  uStack_85 = 0;
  uStack_81 = uStack_81 & 0xffffff00;
  uVar13 = 0x10;
  local_148 = lVar7;
  puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x10);
  uVar3 = _UNK_0015380c;
  uVar2 = _UNK_00153808;
  uVar1 = _UNK_00153804;
  if (puVar6 != (undefined8 *)0x0) {
    *(undefined4 *)puVar6 = _DAT_00153800;
    *(undefined4 *)((long)puVar6 + 4) = uVar1;
    *(undefined4 *)(puVar6 + 1) = uVar2;
    *(undefined4 *)((long)puVar6 + 0xc) = uVar3;
    local_f8 = 0x10;
    uStack_e8 = 0x10;
    local_f0 = puVar6;
                    /* try { // try from 004a5a4a to 004a5a51 has its CatchHandler @ 004a5e14 */
    FUN_002f3b30(&local_178,*(undefined8 *)(local_60 + 8),*(undefined8 *)(local_60 + 0x10));
    if ((char)local_178 == -1) {
      local_138 = uStack_170;
                    /* try { // try from 004a5cda to 004a5cfd has its CatchHandler @ 004a5fbd */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488,
                   &PTR_s_src_tools_rs_0070a780);
    }
    local_128 = (undefined4)local_168;
    uStack_124 = local_168._4_4_;
    uStack_120 = (undefined4)uStack_160;
    uStack_11c = uStack_160._4_4_;
    local_138 = CONCAT44(uStack_174,local_178);
    uStack_130 = (undefined4)uStack_170;
    uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a5a6f to 004a5a8b has its CatchHandler @ 004a5e12 */
    FUN_00553560(&local_178,&local_98,&local_f8,&local_138);
    if ((char)local_178 != -1) {
                    /* try { // try from 004a5a92 to 004a5a99 has its CatchHandler @ 004a5e1c */
      FUN_00281130(&local_178);
    }
    uVar13 = 0xf;
    puVar6 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xf);
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined8 *)((long)puVar6 + 7) = 0x736b6e756843676e;
      *puVar6 = 0x6e69646e756f7267;
      local_f8 = 0xf;
      uStack_e8 = 0xf;
                    /* try { // try from 004a5af1 to 004a5b00 has its CatchHandler @ 004a5e10 */
      local_f0 = puVar6;
      FUN_0032c370(&local_178,&local_78);
      if ((char)local_178 == -1) {
        local_138 = uStack_170;
                    /* try { // try from 004a5d0d to 004a5d30 has its CatchHandler @ 004a5fa9 */
                    /* WARNING: Subroutine does not return */
        FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,&PTR_FUN_0070a488
                     ,&PTR_s_src_tools_rs_0070a780);
      }
      local_128 = (undefined4)local_168;
      uStack_124 = local_168._4_4_;
      uStack_120 = (undefined4)uStack_160;
      uStack_11c = uStack_160._4_4_;
      local_138 = CONCAT44(uStack_174,local_178);
      uStack_130 = (undefined4)uStack_170;
      uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a5b1e to 004a5b3a has its CatchHandler @ 004a5e0e */
      FUN_00553560(&local_178,&local_98,&local_f8,&local_138);
      if ((char)local_178 != -1) {
                    /* try { // try from 004a5b41 to 004a5b48 has its CatchHandler @ 004a5e1c */
        FUN_00281130(&local_178);
      }
      uVar13 = 0x11;
      puVar9 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x11);
      uVar3 = _UNK_0017080d;
      uVar2 = _UNK_00170809;
      uVar1 = _UNK_00170805;
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = _DAT_00170801;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar3;
        *(undefined1 *)(puVar9 + 4) = 0x73;
        local_f8 = 0x11;
        uStack_e8 = 0x11;
                    /* try { // try from 004a5b93 to 004a5b9f has its CatchHandler @ 004a5e0c */
        local_f0 = (undefined8 *)puVar9;
        FUN_0032c370(&local_178,&local_158);
        if ((char)local_178 == -1) {
          local_138 = uStack_170;
                    /* try { // try from 004a5d40 to 004a5d63 has its CatchHandler @ 004a5f95 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_138,
                       &PTR_FUN_0070a488,&PTR_s_src_tools_rs_0070a780);
        }
        local_128 = (undefined4)local_168;
        uStack_124 = local_168._4_4_;
        uStack_120 = (undefined4)uStack_160;
        uStack_11c = uStack_160._4_4_;
        local_138 = CONCAT44(uStack_174,local_178);
        uStack_130 = (undefined4)uStack_170;
        uStack_12c = uStack_170._4_4_;
                    /* try { // try from 004a5bbd to 004a5bd9 has its CatchHandler @ 004a5e0a */
        FUN_00553560(&local_178,&local_98,&local_f8,&local_138);
        if ((char)local_178 != -1) {
                    /* try { // try from 004a5be0 to 004a5be7 has its CatchHandler @ 004a5e1c */
          FUN_00281130(&local_178);
        }
        puVar6 = local_150;
        *(ulong *)(local_40 + 0x18) = CONCAT17((undefined1)uStack_81,CONCAT43(uStack_85,uStack_88));
        *(undefined4 *)(local_40 + 8) = local_98;
        *(undefined4 *)(local_40 + 0xc) = uStack_94;
        *(undefined4 *)(local_40 + 0x10) = uStack_90;
        *(undefined4 *)(local_40 + 0x14) = uStack_8c;
        *local_40 = 5;
        puVar12 = local_150;
        for (lVar8 = local_148 + 1; lVar8 != 1; lVar8 = lVar8 + -1) {
                    /* try { // try from 004a5c2d to 004a5c31 has its CatchHandler @ 004a5eeb */
          FUN_00281130(puVar12);
          puVar12 = (undefined8 *)((long)puVar12 + 0x20);
        }
        if (local_158 != 0) {
          (*(code *)PTR_free_00713af8)(puVar6);
        }
        lVar8 = local_70;
        lVar7 = local_70;
        for (lVar10 = local_68 + 1; lVar10 != 1; lVar10 = lVar10 + -1) {
                    /* try { // try from 004a5c6d to 004a5c71 has its CatchHandler @ 004a5ea6 */
          FUN_00281130(lVar7);
          lVar7 = lVar7 + 0x20;
        }
        if (local_78 != 0) {
          (*(code *)PTR_free_00713af8)(lVar8);
        }
        return;
      }
    }
  }
                    /* try { // try from 004a5dd7 to 004a5de3 has its CatchHandler @ 004a5e1c */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar13);
}

