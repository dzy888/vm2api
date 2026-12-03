// FUN_0062d260

/* WARNING: Type propagation algorithm not settling */

void FUN_0062d260(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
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
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d0;
  long local_60;
  long lStack_58;
  long local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar6 = *(long *)(param_2 + 0x10);
  lVar17 = 1;
  lVar22 = 1;
  if (lVar6 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 8);
    lVar22 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar22,uVar7,lVar6);
  }
  lVar8 = *(long *)(param_2 + 0x28);
  if (lVar8 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    lVar17 = (*(code *)PTR_malloc_00713ae0)();
    if (lVar17 == 0) {
                    /* try { // try from 0062df49 to 0062df55 has its CatchHandler @ 0062e1ff */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar17,uVar7,lVar8);
  }
  lVar9 = *(long *)(param_2 + 0x40);
  lVar18 = 1;
  if (lVar9 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x38);
    lVar18 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (lVar18 == 0) {
                    /* try { // try from 0062df5b to 0062df67 has its CatchHandler @ 0062e1f7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar18,uVar7,lVar9);
  }
  lVar10 = *(long *)(param_2 + 0x58);
  lVar19 = 1;
  if (lVar10 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x50);
    lVar19 = (*(code *)PTR_malloc_00713ae0)(lVar10);
    if (lVar19 == 0) {
                    /* try { // try from 0062df6d to 0062df79 has its CatchHandler @ 0062e1ef */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar19,uVar7,lVar10);
  }
  if (*(long *)(param_2 + 0xa8) == -1) {
    lVar23 = -1;
  }
  else {
    lVar23 = *(long *)(param_2 + 0xb8);
    if (lVar23 == 0) {
      local_108 = 1;
      lVar23 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0xb0);
      local_108 = (*(code *)PTR_malloc_00713ae0)(lVar23);
      if (local_108 == 0) {
                    /* try { // try from 0062dfa3 to 0062dfaf has its CatchHandler @ 0062e1d7 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar23);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_108,uVar7,lVar23);
    }
  }
  lVar11 = *(long *)(param_2 + 0x70);
  lVar14 = 1;
  local_f8 = 1;
  if (lVar11 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x68);
    lVar14 = (*(code *)PTR_malloc_00713ae0)(lVar11);
    if (lVar14 == 0) {
                    /* try { // try from 0062df7f to 0062df8b has its CatchHandler @ 0062e1e7 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar11);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar14,uVar7,lVar11);
  }
  lVar12 = *(long *)(param_2 + 0x88);
  if (lVar12 != 0) {
    uVar7 = *(undefined8 *)(param_2 + 0x80);
    local_f8 = (*(code *)PTR_malloc_00713ae0)(lVar12);
    if (local_f8 == 0) {
                    /* try { // try from 0062df91 to 0062df9d has its CatchHandler @ 0062e1df */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar12);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_f8,uVar7,lVar12);
  }
  if (*(long *)(param_2 + 0xc0) == -1) {
    lVar20 = -1;
  }
  else {
    lVar20 = *(long *)(param_2 + 0xd0);
    if (lVar20 == 0) {
      local_110 = 1;
      lVar20 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 200);
      local_110 = (*(code *)PTR_malloc_00713ae0)(lVar20);
      if (local_110 == 0) {
                    /* try { // try from 0062dfb5 to 0062dfc1 has its CatchHandler @ 0062e1cf */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar20);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_110,uVar7,lVar20);
    }
  }
  local_178 = -1;
  uVar1 = *(undefined1 *)(param_2 + 0x228);
  local_48 = *(undefined4 *)(param_2 + 0x210);
  uStack_44 = *(undefined4 *)(param_2 + 0x214);
  uStack_40 = *(undefined4 *)(param_2 + 0x218);
  uStack_3c = *(undefined4 *)(param_2 + 0x21c);
  lVar13 = *(long *)(param_2 + 0x220);
  if (*(long *)(param_2 + 0xd8) == -1) {
    lVar21 = *(long *)(param_2 + 0xf0);
  }
  else {
    local_178 = *(long *)(param_2 + 0xe8);
    if (local_178 == 0) {
      local_118 = 1;
      local_178 = 0;
      lVar21 = *(long *)(param_2 + 0xf0);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0xe0);
      local_118 = (*(code *)PTR_malloc_00713ae0)(local_178);
      if (local_118 == 0) {
                    /* try { // try from 0062dfc7 to 0062dfd3 has its CatchHandler @ 0062e1c7 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_178);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_118,uVar7,local_178);
      lVar21 = *(long *)(param_2 + 0xf0);
    }
  }
  if (lVar21 == -1) {
    local_d0 = -1;
    lVar21 = *(long *)(param_2 + 0x108);
  }
  else {
    local_d0 = *(long *)(param_2 + 0x100);
    if (local_d0 == 0) {
      local_120 = 1;
      local_d0 = 0;
      lVar21 = *(long *)(param_2 + 0x108);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0xf8);
      local_120 = (*(code *)PTR_malloc_00713ae0)(local_d0);
      if (local_120 == 0) {
                    /* try { // try from 0062dfd9 to 0062dfe5 has its CatchHandler @ 0062e1c2 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_d0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_120,uVar7,local_d0);
      lVar21 = *(long *)(param_2 + 0x108);
    }
  }
  if (lVar21 == -1) {
    local_180 = -1;
  }
  else {
    local_180 = *(long *)(param_2 + 0x118);
    if (local_180 == 0) {
      local_128 = 1;
      local_180 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x110);
      local_128 = (*(code *)PTR_malloc_00713ae0)(local_180);
      if (local_128 == 0) {
                    /* try { // try from 0062dfeb to 0062dff7 has its CatchHandler @ 0062e1bd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_180);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_128,uVar7,local_180);
    }
  }
                    /* try { // try from 0062d6d1 to 0062d6dd has its CatchHandler @ 0062e207 */
  FUN_00647d50(&local_60,*(undefined8 *)(param_2 + 0x98),*(undefined8 *)(param_2 + 0xa0));
  if (*(long *)(param_2 + 0x120) == -1) {
    lVar21 = -1;
  }
  else {
    lVar21 = *(long *)(param_2 + 0x130);
    if (lVar21 == 0) {
      local_130 = 1;
      lVar21 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x128);
      local_130 = (*(code *)PTR_malloc_00713ae0)(lVar21);
      if (local_130 == 0) {
                    /* try { // try from 0062dffd to 0062e009 has its CatchHandler @ 0062e1b8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar21);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_130,uVar7,lVar21);
    }
  }
  local_188 = -1;
  uVar2 = *(undefined1 *)(param_2 + 0x229);
  uVar3 = *(undefined1 *)(param_2 + 0x22a);
  if (*(long *)(param_2 + 0x138) == -1) {
    lVar15 = *(long *)(param_2 + 0x150);
  }
  else {
    local_188 = *(long *)(param_2 + 0x148);
    if (local_188 == 0) {
      local_138 = 1;
      local_188 = 0;
      lVar15 = *(long *)(param_2 + 0x150);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x140);
      local_138 = (*(code *)PTR_malloc_00713ae0)(local_188);
      if (local_138 == 0) {
                    /* try { // try from 0062e00f to 0062e01b has its CatchHandler @ 0062e18a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_188);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_138,uVar7,local_188);
      lVar15 = *(long *)(param_2 + 0x150);
    }
  }
  if (lVar15 == -1) {
    local_e0 = -1;
    lVar15 = *(long *)(param_2 + 0x168);
  }
  else {
    local_e0 = *(long *)(param_2 + 0x160);
    if (local_e0 == 0) {
      local_140 = 1;
      local_e0 = 0;
      lVar15 = *(long *)(param_2 + 0x168);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x158);
      local_140 = (*(code *)PTR_malloc_00713ae0)(local_e0);
      if (local_140 == 0) {
                    /* try { // try from 0062e01e to 0062e02a has its CatchHandler @ 0062e16c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_e0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_140,uVar7,local_e0);
      lVar15 = *(long *)(param_2 + 0x168);
    }
  }
  if (lVar15 == -1) {
    local_190 = -1;
  }
  else {
    local_190 = *(long *)(param_2 + 0x178);
    if (local_190 == 0) {
      local_148 = 1;
      local_190 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x170);
      local_148 = (*(code *)PTR_malloc_00713ae0)(local_190);
      if (local_148 == 0) {
                    /* try { // try from 0062e02d to 0062e039 has its CatchHandler @ 0062e14b */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_190);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_148,uVar7,local_190);
    }
  }
  uVar4 = *(undefined1 *)(param_2 + 0x22b);
  uVar5 = *(undefined1 *)(param_2 + 0x22c);
  if (*(long *)(param_2 + 0x180) == -1) {
    local_e8 = -1;
    lVar15 = *(long *)(param_2 + 0x198);
  }
  else {
    local_e8 = *(long *)(param_2 + 400);
    if (local_e8 == 0) {
      local_150 = 1;
      local_e8 = 0;
      lVar15 = *(long *)(param_2 + 0x198);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x188);
      local_150 = (*(code *)PTR_malloc_00713ae0)(local_e8);
      if (local_150 == 0) {
                    /* try { // try from 0062e03c to 0062e048 has its CatchHandler @ 0062e12d */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_e8);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_150,uVar7,local_e8);
      lVar15 = *(long *)(param_2 + 0x198);
    }
  }
  if (lVar15 == -1) {
    local_198 = -1;
    lVar15 = *(long *)(param_2 + 0x1b0);
  }
  else {
    local_198 = *(long *)(param_2 + 0x1a8);
    if (local_198 == 0) {
      local_158 = 1;
      local_198 = 0;
      lVar15 = *(long *)(param_2 + 0x1b0);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x1a0);
      local_158 = (*(code *)PTR_malloc_00713ae0)(local_198);
      if (local_158 == 0) {
                    /* try { // try from 0062e04b to 0062e057 has its CatchHandler @ 0062e10c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_198);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_158,uVar7,local_198);
      lVar15 = *(long *)(param_2 + 0x1b0);
    }
  }
  if (lVar15 == -1) {
    local_f0 = -1;
    lVar15 = *(long *)(param_2 + 0x1c8);
  }
  else {
    local_f0 = *(long *)(param_2 + 0x1c0);
    if (local_f0 == 0) {
      local_160 = 1;
      local_f0 = 0;
      lVar15 = *(long *)(param_2 + 0x1c8);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x1b8);
      local_160 = (*(code *)PTR_malloc_00713ae0)(local_f0);
      if (local_160 == 0) {
                    /* try { // try from 0062e05a to 0062e066 has its CatchHandler @ 0062e0ee */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_f0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_160,uVar7,local_f0);
      lVar15 = *(long *)(param_2 + 0x1c8);
    }
  }
  if (lVar15 == -1) {
    local_1a0 = -1;
    lVar16 = *(long *)(param_2 + 0x1e0);
    lVar15 = local_f0;
  }
  else {
    lVar15 = *(long *)(param_2 + 0x1d8);
    if (lVar15 == 0) {
      local_168 = 1;
      local_1a0 = 0;
      lVar16 = *(long *)(param_2 + 0x1e0);
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x1d0);
      local_168 = (*(code *)PTR_malloc_00713ae0)(lVar15);
      if (local_168 == 0) {
                    /* try { // try from 0062e069 to 0062e075 has its CatchHandler @ 0062e0cd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_168,uVar7,lVar15);
      lVar16 = *(long *)(param_2 + 0x1e0);
      local_1a0 = lVar15;
    }
  }
  if (lVar16 == -1) {
    lVar16 = -1;
    lVar24 = *(long *)(param_2 + 0x1f8);
  }
  else {
    lVar16 = *(long *)(param_2 + 0x1f0);
    if (lVar16 == 0) {
      local_170 = 1;
      lVar16 = 0;
      lVar24 = *(long *)(param_2 + 0x1f8);
    }
    else {
      lVar15 = *(long *)(param_2 + 0x1e8);
      local_170 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (local_170 == 0) {
                    /* try { // try from 0062e078 to 0062e084 has its CatchHandler @ 0062e0af */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_170,lVar15,lVar16);
      lVar24 = *(long *)(param_2 + 0x1f8);
    }
  }
  if (lVar24 == -1) {
    lVar24 = -1;
  }
  else {
    lVar24 = *(long *)(param_2 + 0x208);
    if (lVar24 == 0) {
      lVar15 = 1;
      lVar24 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x200);
      lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar24);
      if (lVar15 == 0) {
                    /* try { // try from 0062e087 to 0062e093 has its CatchHandler @ 0062e096 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar24);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar7,lVar24);
    }
  }
  *param_1 = lVar6;
  param_1[1] = lVar22;
  param_1[2] = lVar6;
  param_1[3] = lVar8;
  param_1[4] = lVar17;
  param_1[5] = lVar8;
  param_1[6] = lVar9;
  param_1[7] = lVar18;
  param_1[8] = lVar9;
  param_1[9] = lVar10;
  param_1[10] = lVar19;
  param_1[0xb] = lVar10;
  param_1[0x15] = lVar23;
  param_1[0x16] = local_108;
  param_1[0x17] = lVar23;
  param_1[0xc] = lVar11;
  param_1[0xd] = lVar14;
  param_1[0xe] = lVar11;
  param_1[0xf] = lVar12;
  param_1[0x10] = local_f8;
  param_1[0x11] = lVar12;
  param_1[0x18] = lVar20;
  param_1[0x19] = local_110;
  param_1[0x1a] = lVar20;
  *(undefined1 *)(param_1 + 0x45) = uVar1;
  param_1[0x42] = CONCAT44(uStack_44,local_48);
  param_1[0x43] = CONCAT44(uStack_3c,uStack_40);
  param_1[0x44] = lVar13;
  param_1[0x1b] = local_178;
  param_1[0x1c] = local_118;
  param_1[0x1d] = local_178;
  param_1[0x1e] = local_d0;
  param_1[0x1f] = local_120;
  param_1[0x20] = local_d0;
  param_1[0x21] = local_180;
  param_1[0x22] = local_128;
  param_1[0x23] = local_180;
  param_1[0x14] = local_50;
  param_1[0x12] = local_60;
  param_1[0x13] = lStack_58;
  param_1[0x24] = lVar21;
  param_1[0x25] = local_130;
  param_1[0x26] = lVar21;
  *(undefined1 *)((long)param_1 + 0x229) = uVar2;
  *(undefined1 *)((long)param_1 + 0x22a) = uVar3;
  param_1[0x27] = local_188;
  param_1[0x28] = local_138;
  param_1[0x29] = local_188;
  param_1[0x2a] = local_e0;
  param_1[0x2b] = local_140;
  param_1[0x2c] = local_e0;
  param_1[0x2d] = local_190;
  param_1[0x2e] = local_148;
  param_1[0x2f] = local_190;
  *(undefined1 *)((long)param_1 + 0x22b) = uVar4;
  *(undefined1 *)((long)param_1 + 0x22c) = uVar5;
  param_1[0x30] = local_e8;
  param_1[0x31] = local_150;
  param_1[0x32] = local_e8;
  param_1[0x33] = local_198;
  param_1[0x34] = local_158;
  param_1[0x35] = local_198;
  param_1[0x36] = local_f0;
  param_1[0x37] = local_160;
  param_1[0x38] = local_f0;
  param_1[0x39] = local_1a0;
  param_1[0x3a] = local_168;
  param_1[0x3b] = local_1a0;
  param_1[0x3c] = lVar16;
  param_1[0x3d] = local_170;
  param_1[0x3e] = lVar16;
  param_1[0x3f] = lVar24;
  param_1[0x40] = lVar15;
  param_1[0x41] = lVar24;
  *(undefined1 *)((long)param_1 + 0x22d) = *(undefined1 *)(param_2 + 0x22d);
  return;
}

