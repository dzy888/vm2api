// FUN_00649ef0

/* WARNING: Type propagation algorithm not settling */

void FUN_00649ef0(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long local_210;
  long local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1a8;
  long local_1a0;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar4 = param_2[4];
  local_1c0 = 1;
  local_1b8 = 1;
  if (lVar4 != 0) {
    uVar5 = param_2[3];
    local_1b8 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (local_1b8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1b8,uVar5,lVar4);
  }
  lVar6 = param_2[7];
  if (lVar6 != 0) {
    uVar5 = param_2[6];
    local_1c0 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (local_1c0 == 0) {
                    /* try { // try from 0064a7eb to 0064a7f7 has its CatchHandler @ 0064a95b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1c0,uVar5,lVar6);
  }
  lVar7 = param_2[10];
  local_1d0 = 1;
  local_1c8 = 1;
  if (lVar7 != 0) {
    uVar5 = param_2[9];
    local_1c8 = (*(code *)PTR_malloc_00713ae0)(lVar7);
    if (local_1c8 == 0) {
                    /* try { // try from 0064a7fd to 0064a809 has its CatchHandler @ 0064a953 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar7);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1c8,uVar5,lVar7);
  }
  lVar8 = param_2[0xd];
  if (lVar8 != 0) {
    uVar5 = param_2[0xc];
    local_1d0 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (local_1d0 == 0) {
                    /* try { // try from 0064a80f to 0064a81b has its CatchHandler @ 0064a94b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar8);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1d0,uVar5,lVar8);
  }
  lVar9 = param_2[0x10];
  local_1e0 = 1;
  local_1d8 = 1;
  if (lVar9 != 0) {
    uVar5 = param_2[0xf];
    local_1d8 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    if (local_1d8 == 0) {
                    /* try { // try from 0064a821 to 0064a82d has its CatchHandler @ 0064a943 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar9);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1d8,uVar5,lVar9);
  }
  lVar10 = param_2[0x13];
  if (lVar10 != 0) {
    uVar5 = param_2[0x12];
    local_1e0 = (*(code *)PTR_malloc_00713ae0)(lVar10);
    if (local_1e0 == 0) {
                    /* try { // try from 0064a830 to 0064a83c has its CatchHandler @ 0064a93b */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar10);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_1e0,uVar5,lVar10);
  }
                    /* try { // try from 0064a0b2 to 0064a0c6 has its CatchHandler @ 0064aa51 */
  FUN_006481b0(&local_128,param_2[0x15],param_2[0x16]);
  if (param_2[0x1a] == -1) {
    local_1a0 = -1;
    lVar16 = param_2[0x1d];
  }
  else {
    local_1a0 = param_2[0x1c];
    if (local_1a0 == 0) {
      local_1e8 = 1;
      local_1a0 = 0;
      lVar16 = param_2[0x1d];
    }
    else {
      uVar5 = param_2[0x1b];
      local_1e8 = (*(code *)PTR_malloc_00713ae0)(local_1a0);
      if (local_1e8 == 0) {
                    /* try { // try from 0064a83f to 0064a84b has its CatchHandler @ 0064a917 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_1a0);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1e8,uVar5,local_1a0);
      lVar16 = param_2[0x1d];
    }
  }
  if (lVar16 == -1) {
    local_f8 = 0xffffffffffffffff;
    uVar1 = *(undefined1 *)(param_2 + 0x3e);
    lVar16 = param_2[0x29];
  }
  else {
                    /* try { // try from 0064a147 to 0064a15b has its CatchHandler @ 0064a936 */
    FUN_00649b60(&local_90,param_2 + 0x1d);
    local_f8 = CONCAT44(uStack_8c,local_90);
    uVar1 = *(undefined1 *)(param_2 + 0x3e);
    lVar16 = param_2[0x29];
    uStack_f0 = uStack_88;
    uStack_ec = uStack_84;
    local_e8 = local_80;
    uStack_e0 = uStack_78;
    local_d8 = local_70;
    uStack_d0 = uStack_68;
    local_c8 = local_60;
    uStack_c0 = uStack_58;
    local_b8 = local_50;
    uStack_b0 = uStack_48;
    local_a8 = local_40;
    uStack_a0 = uStack_38;
  }
  if (lVar16 == -1) {
    lVar16 = -1;
  }
  else {
    lVar16 = param_2[0x2b];
    if (lVar16 == 0) {
      local_1f0 = 1;
      lVar16 = 0;
    }
    else {
      uVar5 = param_2[0x2a];
      local_1f0 = (*(code *)PTR_malloc_00713ae0)(lVar16);
      if (local_1f0 == 0) {
                    /* try { // try from 0064a84e to 0064a85a has its CatchHandler @ 0064a912 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar16);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1f0,uVar5,lVar16);
    }
  }
  uVar2 = *(undefined1 *)((long)param_2 + 0x1f1);
                    /* try { // try from 0064a292 to 0064a29e has its CatchHandler @ 0064a963 */
  FUN_00647d50(&local_110,param_2[0x18],param_2[0x19]);
  uVar5 = param_2[0x3b];
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  uVar11 = *param_2;
  uVar12 = param_2[1];
  uVar13 = param_2[0x3d];
  if (param_2[0x2c] == -1) {
    local_168 = 0xffffffffffffffff;
    lVar17 = param_2[0x2f];
  }
  else {
                    /* try { // try from 0064a303 to 0064a30f has its CatchHandler @ 0064a91f */
    FUN_00647d50(&local_90,param_2[0x2d],param_2[0x2e]);
    local_168 = CONCAT44(uStack_8c,local_90);
    lVar17 = param_2[0x2f];
    local_158 = local_80;
    uStack_15c = uStack_84;
    uStack_160 = uStack_88;
  }
  if (lVar17 == -1) {
    local_1a8 = -1;
    lVar17 = param_2[0x32];
  }
  else {
    local_1a8 = param_2[0x31];
    if (local_1a8 == 0) {
      local_1f8 = 1;
      local_1a8 = 0;
      lVar17 = param_2[0x32];
    }
    else {
      uVar14 = param_2[0x30];
      local_1f8 = (*(code *)PTR_malloc_00713ae0)(local_1a8);
      if (local_1f8 == 0) {
                    /* try { // try from 0064a85d to 0064a86e has its CatchHandler @ 0064a900 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,local_1a8);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_1f8,uVar14,local_1a8);
      lVar17 = param_2[0x32];
    }
  }
  if (lVar17 == -1) {
    local_210 = -1;
    lVar17 = param_2[0x35];
    lVar15 = local_1a8;
  }
  else {
    lVar15 = param_2[0x34];
    if (lVar15 == 0) {
      local_200 = 1;
      local_210 = 0;
      lVar17 = param_2[0x35];
    }
    else {
      uVar14 = param_2[0x33];
      local_200 = (*(code *)PTR_malloc_00713ae0)(lVar15);
      if (local_200 == 0) {
                    /* try { // try from 0064a871 to 0064a882 has its CatchHandler @ 0064a8df */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar15);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_200,uVar14,lVar15);
      lVar17 = param_2[0x35];
      local_210 = lVar15;
    }
  }
  if (lVar17 == -1) {
    lVar17 = -1;
    lVar18 = param_2[0x38];
  }
  else {
    lVar17 = param_2[0x37];
    if (lVar17 == 0) {
      local_208 = 1;
      lVar17 = 0;
      lVar18 = param_2[0x38];
    }
    else {
      lVar15 = param_2[0x36];
      local_208 = (*(code *)PTR_malloc_00713ae0)(lVar17);
      if (local_208 == 0) {
                    /* try { // try from 0064a885 to 0064a896 has its CatchHandler @ 0064a8c1 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar17);
      }
      (*(code *)PTR_memcpy_00713ae8)(local_208,lVar15,lVar17);
      lVar18 = param_2[0x38];
    }
  }
  if (lVar18 == -1) {
    lVar18 = -1;
  }
  else {
    lVar18 = param_2[0x3a];
    if (lVar18 == 0) {
      lVar15 = 1;
      lVar18 = 0;
    }
    else {
      uVar14 = param_2[0x39];
      lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar18);
      if (lVar15 == 0) {
                    /* try { // try from 0064a899 to 0064a8a5 has its CatchHandler @ 0064a8a8 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar18);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar15,uVar14,lVar18);
    }
  }
  param_1[2] = lVar4;
  param_1[3] = local_1b8;
  param_1[4] = lVar4;
  param_1[5] = lVar6;
  param_1[6] = local_1c0;
  param_1[7] = lVar6;
  param_1[8] = lVar7;
  param_1[9] = local_1c8;
  param_1[10] = lVar7;
  param_1[0xb] = lVar8;
  param_1[0xc] = local_1d0;
  param_1[0xd] = lVar8;
  param_1[0xe] = lVar9;
  param_1[0xf] = local_1d8;
  param_1[0x10] = lVar9;
  param_1[0x11] = lVar10;
  param_1[0x12] = local_1e0;
  param_1[0x13] = lVar10;
  param_1[0x16] = local_118;
  param_1[0x14] = local_128;
  param_1[0x15] = uStack_120;
  param_1[0x1a] = local_1a0;
  param_1[0x1b] = local_1e8;
  param_1[0x1c] = local_1a0;
  param_1[0x1d] = local_f8;
  param_1[0x1e] = CONCAT44(uStack_ec,uStack_f0);
  param_1[0x1f] = local_e8;
  param_1[0x20] = uStack_e0;
  param_1[0x21] = local_d8;
  param_1[0x22] = uStack_d0;
  param_1[0x23] = local_c8;
  param_1[0x24] = uStack_c0;
  param_1[0x25] = local_b8;
  param_1[0x26] = uStack_b0;
  param_1[0x27] = local_a8;
  param_1[0x28] = uStack_a0;
  *(undefined1 *)(param_1 + 0x3e) = uVar1;
  param_1[0x29] = lVar16;
  param_1[0x2a] = local_1f0;
  param_1[0x2b] = lVar16;
  *(undefined1 *)((long)param_1 + 0x1f1) = uVar2;
  param_1[0x19] = local_100;
  param_1[0x17] = local_110;
  param_1[0x18] = uStack_108;
  param_1[0x3b] = uVar5;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *param_1 = uVar11;
  param_1[1] = uVar12;
  param_1[0x3d] = uVar13;
  param_1[0x2e] = local_158;
  param_1[0x2c] = local_168;
  param_1[0x2d] = CONCAT44(uStack_15c,uStack_160);
  param_1[0x2f] = local_1a8;
  param_1[0x30] = local_1f8;
  param_1[0x31] = local_1a8;
  param_1[0x32] = local_210;
  param_1[0x33] = local_200;
  param_1[0x34] = local_210;
  param_1[0x35] = lVar17;
  param_1[0x36] = local_208;
  param_1[0x37] = lVar17;
  param_1[0x38] = lVar18;
  param_1[0x39] = lVar15;
  param_1[0x3a] = lVar18;
  *(undefined2 *)((long)param_1 + 0x1f2) = *(undefined2 *)((long)param_2 + 0x1f2);
  return;
}

