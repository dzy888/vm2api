// FUN_00517670

void FUN_00517670(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                 long *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined **ppuVar12;
  ulong *puVar13;
  ulong uVar14;
  undefined1 local_140 [8];
  long local_138;
  undefined8 uStack_130;
  long local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined1 *local_108;
  code *local_100;
  long *local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  ulong local_78;
  ulong *local_70;
  ulong local_68;
  ulong local_60;
  ulong *local_58;
  ulong local_50;
  ulong local_48;
  ulong *local_40;
  ulong local_38;
  
  local_e8 = param_6;
  local_98 = param_5;
  local_80 = param_4;
  if (*(char *)(param_1 + 0x1f9) != '\x01') {
    FUN_00515280(param_1,param_6);
    *(undefined1 *)(param_1 + 0x1f9) = 1;
    local_e0 = 0;
    local_d0 = 0;
    uVar10 = 4;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar4 == (undefined8 *)0x0) {
LAB_005184e7:
                    /* try { // try from 005184e7 to 005184f3 has its CatchHandler @ 0051870f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar10);
    }
    *(undefined4 *)puVar4 = 0x65707974;
    local_120 = 4;
    local_110 = 4;
    local_118 = puVar4;
    uStack_130 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
    uVar3 = s_content_block_start_0017147e._12_4_;
    uVar2 = s_content_block_start_0017147e._8_4_;
    uVar1 = s_content_block_start_0017147e._4_4_;
    if (uStack_130 == (char *)0x0) {
                    /* try { // try from 00518591 to 0051859f has its CatchHandler @ 00518635 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x13);
    }
    *(undefined4 *)uStack_130 = s_content_block_start_0017147e._0_4_;
    *(undefined4 *)(uStack_130 + 4) = uVar1;
    *(undefined4 *)(uStack_130 + 8) = uVar2;
    *(undefined4 *)(uStack_130 + 0xc) = uVar3;
    uStack_130[0xf] = 't';
    uStack_130[0x10] = 'a';
    uStack_130[0x11] = 'r';
    uStack_130[0x12] = 't';
    local_140[0] = 3;
    local_138 = 0x13;
    local_128 = 0x13;
                    /* try { // try from 0051774e to 00517766 has its CatchHandler @ 00518630 */
    FUN_00553560(&local_108,&local_e0,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 0051776e to 00517777 has its CatchHandler @ 0051870f */
      FUN_00281130(&local_108);
    }
    uVar10 = 5;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar4 == (undefined8 *)0x0) goto LAB_005184e7;
    *(undefined1 *)((long)puVar4 + 4) = 0x78;
    *(undefined4 *)puVar4 = 0x65646e69;
    local_120 = 5;
    local_110 = 5;
    uStack_130 = *(char **)(param_1 + 0x1e0);
    local_140[0] = 2;
    local_138 = 0;
                    /* try { // try from 005177cc to 005177e4 has its CatchHandler @ 0051862b */
    local_118 = puVar4;
    FUN_00553560(&local_108,&local_e0,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 005177ec to 005177f5 has its CatchHandler @ 0051870f */
      FUN_00281130(&local_108);
    }
    uVar10 = 0xd;
    local_a8 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xd);
    if (local_a8 == (undefined8 *)0x0) goto LAB_005184e7;
    *(undefined8 *)((long)local_a8 + 5) = 0x6b636f6c625f746e;
    *local_a8 = 0x5f746e65746e6f63;
    local_b0 = 0xd;
    local_a0 = 0xd;
    local_c8[0] = 0;
    local_b8 = 0;
    uVar10 = 4;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar4 == (undefined8 *)0x0) {
LAB_0051851d:
                    /* try { // try from 0051851d to 00518529 has its CatchHandler @ 005186be */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar10);
    }
    *(undefined4 *)puVar4 = 0x65707974;
    local_120 = 4;
    local_110 = 4;
    local_118 = puVar4;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(8);
    if (pcVar5 == (char *)0x0) {
                    /* try { // try from 005185a2 to 005185b0 has its CatchHandler @ 0051861a */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,8);
    }
    builtin_strncpy(pcVar5,"thinking",8);
    local_140[0] = 3;
    local_138 = 8;
    local_128 = 8;
                    /* try { // try from 005178db to 005178f6 has its CatchHandler @ 00518615 */
    uStack_130 = pcVar5;
    FUN_00553560(&local_108,local_c8,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 005178fe to 00517907 has its CatchHandler @ 005186be */
      FUN_00281130(&local_108);
    }
    uVar10 = 8;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar4 == (undefined8 *)0x0) goto LAB_0051851d;
    *puVar4 = 0x676e696b6e696874;
    local_120 = 8;
    local_110 = 8;
    local_140[0] = 3;
    local_138 = 0;
    uStack_130 = (char *)0x1;
    local_128 = 0;
                    /* try { // try from 00517965 to 00517980 has its CatchHandler @ 00518610 */
    local_118 = puVar4;
    FUN_00553560(&local_108,local_c8,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517988 to 00517991 has its CatchHandler @ 005186be */
      FUN_00281130(&local_108);
    }
    local_138 = local_c8[0];
    local_128 = local_b8;
    local_140[0] = 5;
                    /* try { // try from 005179b1 to 005179cf has its CatchHandler @ 0051860b */
    FUN_00553560(&local_108,&local_e0,&local_b0,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 005179d7 to 005179e0 has its CatchHandler @ 0051870f */
      FUN_00281130(&local_108);
    }
    local_138 = local_e0;
    uStack_130 = (char *)CONCAT44(uStack_d4,uStack_d8);
    local_128 = local_d0;
    local_140[0] = 5;
    local_100 = FUN_006883f0;
                    /* try { // try from 00517a13 to 00517a2b has its CatchHandler @ 00518603 */
    local_108 = local_140;
    local_88 = param_2;
    FUN_00651c70(&local_78,&DAT_001667a7,&local_108);
    uVar14 = local_68;
    local_90 = param_3;
    if (local_68 == local_78) {
      if (local_68 == 0) {
        ppuVar12 = &PTR_LAB_0070e640;
        local_70 = (ulong *)0x1;
        local_68 = 0;
        puVar11 = (ulong *)0x0;
        lVar6 = local_e8[2];
        puVar13 = local_70;
        uVar14 = local_68;
        if (lVar6 == *local_e8) goto LAB_00517b03;
      }
      else {
        puVar13 = local_70;
        if (((ulong)local_70 & 1) == 0) {
          puVar11 = (ulong *)((ulong)local_70 | 1);
          ppuVar12 = &PTR_LAB_0070ed68;
          lVar6 = local_e8[2];
          if (lVar6 == *local_e8) {
LAB_00517b03:
                    /* try { // try from 00517b03 to 00517b11 has its CatchHandler @ 005185b3 */
            FUN_00652a00(local_e8);
            local_70 = puVar13;
            local_68 = uVar14;
          }
        }
        else {
          ppuVar12 = &PTR_LAB_0070ed90;
          lVar6 = local_e8[2];
          puVar11 = local_70;
          if (lVar6 == *local_e8) goto LAB_00517b03;
        }
      }
    }
    else {
      puVar11 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar11 == (ulong *)0x0) {
                    /* try { // try from 005184af to 005184bd has its CatchHandler @ 0051873f */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar11 = (ulong)local_70;
      puVar11[1] = local_78;
      puVar11[2] = 1;
      ppuVar12 = &PTR_LAB_0070e730;
      lVar6 = local_e8[2];
      puVar13 = local_70;
      if (lVar6 == *local_e8) goto LAB_00517b03;
    }
    lVar8 = local_e8[1];
    lVar9 = lVar6 * 0x20;
    *(undefined ***)(lVar8 + lVar9) = ppuVar12;
    *(ulong **)(lVar8 + 8 + lVar9) = local_70;
    *(ulong *)(lVar8 + 0x10 + lVar9) = local_68;
    *(ulong **)(lVar8 + 0x18 + lVar9) = puVar11;
    local_e8[2] = lVar6 + 1;
    FUN_00281130(local_140);
    param_3 = local_90;
    param_2 = local_88;
  }
  if (param_3 != 0) {
    local_e0 = 0;
    local_d0 = 0;
    uVar10 = 4;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar4 == (undefined8 *)0x0) {
LAB_005184c3:
                    /* try { // try from 005184c3 to 005184cf has its CatchHandler @ 00518730 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar10);
    }
    *(undefined4 *)puVar4 = 0x65707974;
    local_120 = 4;
    local_110 = 4;
    local_118 = puVar4;
    uStack_130 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
    uVar3 = s_content_block_delta_00171491._12_4_;
    uVar2 = s_content_block_delta_00171491._8_4_;
    uVar1 = s_content_block_delta_00171491._4_4_;
    if (uStack_130 == (char *)0x0) {
                    /* try { // try from 0051852f to 0051853d has its CatchHandler @ 005186b0 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x13);
    }
    *(undefined4 *)uStack_130 = s_content_block_delta_00171491._0_4_;
    *(undefined4 *)(uStack_130 + 4) = uVar1;
    *(undefined4 *)(uStack_130 + 8) = uVar2;
    *(undefined4 *)(uStack_130 + 0xc) = uVar3;
    uStack_130[0xf] = 'e';
    uStack_130[0x10] = 'l';
    uStack_130[0x11] = 't';
    uStack_130[0x12] = 'a';
    local_140[0] = 3;
    local_138 = 0x13;
    local_128 = 0x13;
                    /* try { // try from 00517bf1 to 00517c09 has its CatchHandler @ 005186ab */
    FUN_00553560(&local_108,&local_e0,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517c11 to 00517c1a has its CatchHandler @ 00518730 */
      FUN_00281130(&local_108);
    }
    uVar10 = 5;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar4 == (undefined8 *)0x0) goto LAB_005184c3;
    *(undefined1 *)((long)puVar4 + 4) = 0x78;
    *(undefined4 *)puVar4 = 0x65646e69;
    local_120 = 5;
    local_110 = 5;
    uStack_130 = *(char **)(param_1 + 0x1e0);
    local_140[0] = 2;
    local_138 = 0;
                    /* try { // try from 00517c6f to 00517c87 has its CatchHandler @ 005186a6 */
    local_118 = puVar4;
    FUN_00553560(&local_108,&local_e0,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517c8f to 00517c98 has its CatchHandler @ 00518730 */
      FUN_00281130(&local_108);
    }
    uVar10 = 5;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
    if (puVar4 == (undefined8 *)0x0) goto LAB_005184c3;
    *(undefined1 *)((long)puVar4 + 4) = 0x61;
    *(undefined4 *)puVar4 = 0x746c6564;
    local_b0 = 5;
    local_a0 = 5;
    local_c8[0] = 0;
    local_b8 = 0;
    uVar10 = 4;
    local_a8 = puVar4;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar4 == (undefined8 *)0x0) {
LAB_005184f9:
                    /* try { // try from 005184f9 to 00518505 has its CatchHandler @ 005186f4 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar10);
    }
    *(undefined4 *)puVar4 = 0x65707974;
    local_120 = 4;
    local_110 = 4;
    local_118 = puVar4;
    pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0xe);
    if (pcVar5 == (char *)0x0) {
                    /* try { // try from 00518540 to 0051854e has its CatchHandler @ 00518698 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0xe);
    }
    builtin_strncpy(pcVar5,"thinking_delta",0xe);
    local_140[0] = 3;
    local_138 = 0xe;
    local_128 = 0xe;
                    /* try { // try from 00517d7b to 00517d96 has its CatchHandler @ 00518696 */
    uStack_130 = pcVar5;
    FUN_00553560(&local_108,local_c8,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517d9e to 00517da7 has its CatchHandler @ 005186f4 */
      FUN_00281130(&local_108);
    }
    uVar10 = 8;
    puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
    if (puVar4 == (undefined8 *)0x0) goto LAB_005184f9;
    *puVar4 = 0x676e696b6e696874;
    local_120 = 8;
    local_110 = 8;
    local_118 = puVar4;
    lVar6 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar6 == 0) {
                    /* try { // try from 00518551 to 0051855d has its CatchHandler @ 00518694 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,param_2,param_3);
    local_140[0] = 3;
                    /* try { // try from 00517e20 to 00517e3b has its CatchHandler @ 00518692 */
    local_138 = param_3;
    uStack_130 = (char *)lVar6;
    local_128 = param_3;
    FUN_00553560(&local_108,local_c8,&local_120,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517e43 to 00517e4c has its CatchHandler @ 005186f4 */
      FUN_00281130(&local_108);
    }
    local_138 = local_c8[0];
    local_128 = local_b8;
    local_140[0] = 5;
                    /* try { // try from 00517e6c to 00517e8a has its CatchHandler @ 0051868d */
    FUN_00553560(&local_108,&local_e0,&local_b0,local_140);
    if ((char)local_108 != -1) {
                    /* try { // try from 00517e92 to 00517e9b has its CatchHandler @ 00518730 */
      FUN_00281130(&local_108);
    }
    local_138 = local_e0;
    uStack_130 = (char *)CONCAT44(uStack_d4,uStack_d8);
    local_128 = local_d0;
    local_140[0] = 5;
    local_100 = FUN_006883f0;
                    /* try { // try from 00517ec6 to 00517ede has its CatchHandler @ 00518685 */
    local_108 = local_140;
    FUN_00651c70(&local_60,&DAT_00167606,&local_108);
    uVar14 = local_50;
    if (local_50 == local_60) {
      if (local_50 == 0) {
        ppuVar12 = &PTR_LAB_0070e640;
        local_58 = (ulong *)0x1;
        local_50 = 0;
        puVar11 = (ulong *)0x0;
        lVar6 = local_e8[2];
        puVar13 = local_58;
        uVar14 = local_50;
        if (lVar6 == *local_e8) goto LAB_00517fa8;
      }
      else {
        puVar13 = local_58;
        if (((ulong)local_58 & 1) == 0) {
          puVar11 = (ulong *)((ulong)local_58 | 1);
          ppuVar12 = &PTR_LAB_0070ed68;
          lVar6 = local_e8[2];
          if (lVar6 == *local_e8) {
LAB_00517fa8:
                    /* try { // try from 00517fa8 to 00517fb6 has its CatchHandler @ 005185e8 */
            FUN_00652a00(local_e8);
            local_58 = puVar13;
            local_50 = uVar14;
          }
        }
        else {
          ppuVar12 = &PTR_LAB_0070ed90;
          lVar6 = local_e8[2];
          puVar11 = local_58;
          if (lVar6 == *local_e8) goto LAB_00517fa8;
        }
      }
    }
    else {
      puVar11 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar11 == (ulong *)0x0) {
                    /* try { // try from 00518487 to 00518495 has its CatchHandler @ 00518783 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar11 = (ulong)local_58;
      puVar11[1] = local_60;
      puVar11[2] = 1;
      ppuVar12 = &PTR_LAB_0070e730;
      lVar6 = local_e8[2];
      puVar13 = local_58;
      if (lVar6 == *local_e8) goto LAB_00517fa8;
    }
    lVar8 = local_e8[1];
    lVar9 = lVar6 * 0x20;
    *(undefined ***)(lVar8 + lVar9) = ppuVar12;
    *(ulong **)(lVar8 + 8 + lVar9) = local_58;
    *(ulong *)(lVar8 + 0x10 + lVar9) = local_50;
    *(ulong **)(lVar8 + 0x18 + lVar9) = puVar11;
    local_e8[2] = lVar6 + 1;
    FUN_00281130(local_140);
  }
  lVar6 = local_98;
  if (local_98 == 0) {
    return;
  }
  local_e0 = 0;
  local_d0 = 0;
  uVar10 = 4;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar4 == (undefined8 *)0x0) {
LAB_005184d5:
                    /* try { // try from 005184d5 to 005184e1 has its CatchHandler @ 00518721 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar10);
  }
  *(undefined4 *)puVar4 = 0x65707974;
  local_120 = 4;
  local_110 = 4;
  local_118 = puVar4;
  uStack_130 = (char *)(*(code *)PTR_malloc_00713ae0)(0x13);
  uVar3 = s_content_block_delta_00171491._12_4_;
  uVar2 = s_content_block_delta_00171491._8_4_;
  uVar1 = s_content_block_delta_00171491._4_4_;
  if (uStack_130 == (char *)0x0) {
                    /* try { // try from 00518560 to 0051856e has its CatchHandler @ 00518674 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x13);
  }
  *(undefined4 *)uStack_130 = s_content_block_delta_00171491._0_4_;
  *(undefined4 *)(uStack_130 + 4) = uVar1;
  *(undefined4 *)(uStack_130 + 8) = uVar2;
  *(undefined4 *)(uStack_130 + 0xc) = uVar3;
  uStack_130[0xf] = 'e';
  uStack_130[0x10] = 'l';
  uStack_130[0x11] = 't';
  uStack_130[0x12] = 'a';
  local_140[0] = 3;
  local_138 = 0x13;
  local_128 = 0x13;
                    /* try { // try from 00518087 to 0051809f has its CatchHandler @ 0051866f */
  FUN_00553560(&local_108,&local_e0,&local_120,local_140);
  if ((char)local_108 != -1) {
                    /* try { // try from 005180a7 to 005180b0 has its CatchHandler @ 00518721 */
    FUN_00281130(&local_108);
  }
  uVar10 = 5;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar4 == (undefined8 *)0x0) goto LAB_005184d5;
  *(undefined1 *)((long)puVar4 + 4) = 0x78;
  *(undefined4 *)puVar4 = 0x65646e69;
  local_120 = 5;
  local_110 = 5;
  uStack_130 = *(char **)(param_1 + 0x1e0);
  local_140[0] = 2;
  local_138 = 0;
                    /* try { // try from 00518106 to 0051811e has its CatchHandler @ 0051866a */
  local_118 = puVar4;
  FUN_00553560(&local_108,&local_e0,&local_120,local_140);
  if ((char)local_108 != -1) {
                    /* try { // try from 00518126 to 0051812f has its CatchHandler @ 00518721 */
    FUN_00281130(&local_108);
  }
  uVar10 = 5;
  puVar7 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
  if (puVar7 == (undefined4 *)0x0) goto LAB_005184d5;
  *(undefined1 *)(puVar7 + 1) = 0x61;
  *puVar7 = 0x746c6564;
  local_b0 = 5;
  local_a0 = 5;
  local_c8[0] = 0;
  local_b8 = 0;
  uVar10 = 4;
  local_a8 = (undefined8 *)puVar7;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar4 == (undefined8 *)0x0) {
LAB_0051850b:
                    /* try { // try from 0051850b to 00518517 has its CatchHandler @ 005186d9 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,uVar10);
  }
  *(undefined4 *)puVar4 = 0x65707974;
  local_120 = 4;
  local_110 = 4;
  local_118 = puVar4;
  pcVar5 = (char *)(*(code *)PTR_malloc_00713ae0)(0xf);
  if (pcVar5 == (char *)0x0) {
                    /* try { // try from 00518571 to 0051857f has its CatchHandler @ 0051865c */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0xf);
  }
  builtin_strncpy(pcVar5,"signature_delta",0xf);
  local_140[0] = 3;
  local_138 = 0xf;
  local_128 = 0xf;
                    /* try { // try from 00518214 to 0051822f has its CatchHandler @ 0051865a */
  uStack_130 = pcVar5;
  FUN_00553560(&local_108,local_c8,&local_120,local_140);
  if ((char)local_108 != -1) {
                    /* try { // try from 00518237 to 00518240 has its CatchHandler @ 005186d9 */
    FUN_00281130(&local_108);
  }
  uVar10 = 9;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(9);
  if (puVar4 == (undefined8 *)0x0) goto LAB_0051850b;
  *puVar4 = 0x727574616e676973;
  *(undefined1 *)(puVar4 + 1) = 0x65;
  local_120 = 9;
  local_110 = 9;
  local_118 = puVar4;
  lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar6);
  if (lVar8 == 0) {
                    /* try { // try from 00518582 to 0051858e has its CatchHandler @ 00518658 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar6);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar8,local_80,lVar6);
  local_140[0] = 3;
                    /* try { // try from 005182b9 to 005182d4 has its CatchHandler @ 00518653 */
  local_138 = lVar6;
  uStack_130 = (char *)lVar8;
  local_128 = lVar6;
  FUN_00553560(&local_108,local_c8,&local_120,local_140);
  if ((char)local_108 != -1) {
                    /* try { // try from 005182dc to 005182e5 has its CatchHandler @ 005186d9 */
    FUN_00281130(&local_108);
  }
  local_138 = local_c8[0];
  local_128 = local_b8;
  local_140[0] = 5;
                    /* try { // try from 00518305 to 00518323 has its CatchHandler @ 0051864e */
  FUN_00553560(&local_108,&local_e0,&local_b0,local_140);
  if ((char)local_108 != -1) {
                    /* try { // try from 0051832b to 00518334 has its CatchHandler @ 00518721 */
    FUN_00281130(&local_108);
  }
  local_138 = local_e0;
  local_128 = local_d0;
  local_140[0] = 5;
  local_100 = FUN_006883f0;
                    /* try { // try from 0051835f to 00518377 has its CatchHandler @ 00518646 */
  local_108 = local_140;
  FUN_00651c70(&local_48,&DAT_00167606,&local_108);
  uVar14 = local_38;
  if (local_38 == local_48) {
    if (local_38 == 0) {
      ppuVar12 = &PTR_LAB_0070e640;
      local_40 = (ulong *)0x1;
      puVar11 = (ulong *)0x0;
      local_38 = 0;
      lVar6 = local_e8[2];
      uVar14 = local_38;
      puVar13 = local_40;
      if (lVar6 != *local_e8) goto LAB_00518446;
    }
    else {
      puVar13 = local_40;
      if (((ulong)local_40 & 1) == 0) {
        puVar11 = (ulong *)((ulong)local_40 | 1);
        ppuVar12 = &PTR_LAB_0070ed68;
        lVar6 = local_e8[2];
        if (lVar6 != *local_e8) goto LAB_00518446;
      }
      else {
        ppuVar12 = &PTR_LAB_0070ed90;
        lVar6 = local_e8[2];
        puVar11 = local_40;
        if (lVar6 != *local_e8) goto LAB_00518446;
      }
    }
  }
  else {
    puVar11 = (ulong *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (puVar11 == (ulong *)0x0) {
                    /* try { // try from 0051849b to 005184a9 has its CatchHandler @ 00518761 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *puVar11 = (ulong)local_40;
    puVar11[1] = local_48;
    puVar11[2] = 1;
    ppuVar12 = &PTR_LAB_0070e730;
    lVar6 = local_e8[2];
    puVar13 = local_40;
    if (lVar6 != *local_e8) goto LAB_00518446;
  }
                    /* try { // try from 00518437 to 00518445 has its CatchHandler @ 005185ce */
  FUN_00652a00(local_e8);
  local_38 = uVar14;
  local_40 = puVar13;
LAB_00518446:
  lVar8 = local_e8[1];
  lVar9 = lVar6 * 0x20;
  *(undefined ***)(lVar8 + lVar9) = ppuVar12;
  *(ulong **)(lVar8 + 8 + lVar9) = local_40;
  *(ulong *)(lVar8 + 0x10 + lVar9) = local_38;
  *(ulong **)(lVar8 + 0x18 + lVar9) = puVar11;
  local_e8[2] = lVar6 + 1;
  FUN_00281130(local_140);
  return;
}

