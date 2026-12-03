// FUN_0051e2a0

void FUN_0051e2a0(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long extraout_RDX;
  long extraout_RDX_00;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  long local_148;
  long local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 local_100;
  long local_f8;
  long local_f0;
  undefined1 *local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  long local_b0;
  long local_a8;
  int local_a0;
  undefined4 uStack_9c;
  long local_98;
  undefined4 *local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_68;
  undefined8 local_60;
  long local_50;
  char *local_40;
  ulong local_38;
  
  if (param_2 == 0) {
    lVar17 = 0;
  }
  else {
    auVar21 = FUN_00212ad0(param_2,param_3);
    param_3 = auVar21._8_8_;
    lVar17 = auVar21._0_8_;
  }
  if (param_5 != 0 || param_3 != 0 && lVar17 != 0) {
    local_148 = param_1[2];
    lVar12 = lVar17;
    local_a8 = param_4;
    if (local_148 == 1) {
      pcVar1 = (char *)param_1[1];
      local_148 = 1;
      if ((*pcVar1 == '\x05') && (lVar9 = *(long *)(pcVar1 + 8), lVar9 != 0)) {
        local_138 = *(long *)(pcVar1 + 0x10);
        local_f8 = param_3;
        local_f0 = lVar17;
        local_b0 = param_5;
        local_40 = pcVar1;
        while( true ) {
          local_38 = (ulong)*(ushort *)(lVar9 + 0x272);
          lVar16 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
          uVar15 = 0xffffffffffffffff;
          lVar8 = lVar9 + 0x168;
          do {
            if (lVar16 == 0) {
              uVar15 = local_38;
              goto LAB_0051e418;
            }
            uVar14 = *(ulong *)(lVar8 + 0x10);
            lVar19 = uVar14 - 4;
            if (3 < uVar14) {
              uVar14 = 4;
            }
            iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar8 + 8),uVar14);
            pcVar1 = local_40;
            param_4 = local_a8;
            param_5 = local_b0;
            lVar12 = local_f0;
            lVar19 = -lVar19;
            if (iVar7 != 0) {
              lVar19 = (long)iVar7;
            }
            uVar15 = uVar15 + 1;
            lVar16 = lVar16 + -0x18;
            lVar8 = lVar8 + 0x18;
          } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
          if (0 < lVar19 == lVar19 < 0) break;
LAB_0051e418:
          bVar20 = local_138 == 0;
          local_138 = local_138 + -1;
          lVar12 = local_f0;
          param_5 = local_b0;
          if (bVar20) goto joined_r0x0051e4d9;
          lVar9 = *(long *)(lVar9 + 0x278 + uVar15 * 8);
        }
        if (*(char *)(lVar9 + uVar15 * 0x20) == '\x03') {
          lVar9 = lVar9 + uVar15 * 0x20;
          if ((*(long *)(lVar9 + 0x18) == 4) && (**(int **)(lVar9 + 0x10) == 0x74786574)) {
            pcVar10 = (char *)FUN_0068b710("text",4,local_40);
            if ((pcVar10 != (char *)0x0) &&
               ((*pcVar10 == '\x03' && (*(long *)(pcVar10 + 0x18) == 0)))) {
              param_1[2] = 0;
              FUN_00284a40(pcVar1,1);
              local_148 = 0;
            }
          }
        }
      }
    }
joined_r0x0051e4d9:
    if (!(param_3 == 0 || lVar17 == 0)) {
      FUN_005617a0(&local_a0,lVar12);
      uStack_c8 = &LAB_0064aec0;
                    /* try { // try from 0051e51e to 0051e536 has its CatchHandler @ 0051ebd8 */
      local_d0 = &local_a0;
      FUN_00651c70(&local_130,&DAT_00164028,&local_d0);
      puVar13 = uStack_120;
      puVar6 = (undefined1 *)uStack_128;
      lVar17 = CONCAT44(uStack_12c,local_130);
      local_e8 = (undefined1 *)0x0;
      local_d8 = 0;
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined8 *)0x0) {
LAB_0051eb5f:
                    /* try { // try from 0051eb5f to 0051eb6d has its CatchHandler @ 0051ebdd */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      *(undefined4 *)puVar11 = 0x65707974;
      local_110 = 4;
      local_100 = 4;
      local_108 = puVar11;
      uStack_120 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (uStack_120 == (undefined4 *)0x0) {
                    /* try { // try from 0051eb70 to 0051eb7e has its CatchHandler @ 0051ebca */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      *uStack_120 = 0x74786574;
      local_130 = CONCAT31(local_130._1_3_,3);
      uStack_128 = (undefined4 *)0x4;
      uStack_118 = (undefined4 *)0x4;
                    /* try { // try from 0051e5d4 to 0051e5ef has its CatchHandler @ 0051ebc8 */
      FUN_00553560(&local_d0,&local_e8,&local_110,&local_130);
      if ((char)local_d0 != -1) {
                    /* try { // try from 0051e5fa to 0051e606 has its CatchHandler @ 0051ebdd */
        FUN_00281130(&local_d0);
      }
      puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar11 == (undefined8 *)0x0) goto LAB_0051eb5f;
      *(undefined4 *)puVar11 = 0x74786574;
      local_110 = 4;
      local_100 = 4;
      local_108 = puVar11;
      if (puVar13 == (undefined4 *)0x0) {
        lVar12 = 1;
      }
      else {
        lVar12 = (*(code *)PTR_malloc_00713ae0)(puVar13);
        if (lVar12 == 0) {
                    /* try { // try from 0051eb81 to 0051eb8d has its CatchHandler @ 0051ebb8 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,puVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar12,puVar6,puVar13);
      }
      local_130 = CONCAT31(local_130._1_3_,3);
      uStack_128 = puVar13;
      uStack_118 = puVar13;
                    /* try { // try from 0051e686 to 0051e6a1 has its CatchHandler @ 0051ebc6 */
      uStack_120 = (undefined4 *)lVar12;
      FUN_00553560(&local_d0,&local_e8,&local_110,&local_130);
      if ((char)local_d0 != -1) {
                    /* try { // try from 0051e6ac to 0051e6b8 has its CatchHandler @ 0051ebdd */
        FUN_00281130(&local_d0);
      }
      uStack_128 = (undefined4 *)local_e8;
      uStack_120._0_4_ = uStack_e0;
      uStack_120._4_4_ = uStack_dc;
      uStack_118 = (undefined4 *)local_d8;
      local_130 = CONCAT31(local_130._1_3_,5);
      if (local_148 == *param_1) {
                    /* try { // try from 0051e6df to 0051e6e6 has its CatchHandler @ 0051eb90 */
        FUN_00685770(param_1);
      }
      lVar12 = param_1[1];
      puVar13 = (undefined4 *)(lVar12 + 0x10 + local_148 * 0x20);
      *puVar13 = (undefined4)uStack_120;
      puVar13[1] = uStack_120._4_4_;
      puVar13[2] = (undefined4)uStack_118;
      puVar13[3] = uStack_118._4_4_;
      puVar13 = (undefined4 *)(lVar12 + local_148 * 0x20);
      *puVar13 = local_130;
      puVar13[1] = uStack_12c;
      puVar13[2] = (undefined4)uStack_128;
      puVar13[3] = uStack_128._4_4_;
      local_148 = local_148 + 1;
      param_1[2] = local_148;
      if (lVar17 != 0) {
        (*(code *)PTR_free_00713af8)(puVar6);
      }
      if (CONCAT44(uStack_9c,local_a0) != 0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
    }
    if (param_5 != 0) {
      lVar17 = 0;
      do {
        uVar2 = *(undefined8 *)(param_4 + 8 + lVar17);
        uVar3 = *(undefined8 *)(param_4 + 0x10 + lVar17);
        FUN_00212ad0(uVar2,uVar3);
        if (extraout_RDX != 0) {
          uVar4 = *(undefined8 *)(param_4 + 0x20 + lVar17);
          uVar5 = *(undefined8 *)(param_4 + 0x28 + lVar17);
          FUN_00212ad0(uVar4);
          if (extraout_RDX_00 != 0) {
            local_e8 = (undefined1 *)0x0;
            local_d8 = 0;
            uVar18 = 4;
            puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
            if (puVar11 == (undefined8 *)0x0) {
LAB_0051eb21:
                    /* try { // try from 0051eb21 to 0051eb2d has its CatchHandler @ 0051ec52 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,uVar18);
            }
            *(undefined4 *)puVar11 = 0x65707974;
            local_110 = 4;
            local_100 = 4;
            local_108 = puVar11;
            puVar13 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
            if (puVar13 == (undefined4 *)0x0) {
                    /* try { // try from 0051eb30 to 0051eb3e has its CatchHandler @ 0051ec3e */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,5);
            }
            *(undefined1 *)(puVar13 + 1) = 0x65;
            *puVar13 = 0x67616d69;
            local_a0 = CONCAT31(local_a0._1_3_,3);
            local_98 = 5;
            local_88 = 5;
                    /* try { // try from 0051e88f to 0051e8aa has its CatchHandler @ 0051ec4c */
            local_90 = puVar13;
            FUN_00553560(&local_130,&local_e8,&local_110,&local_a0);
            if ((char)local_130 != -1) {
                    /* try { // try from 0051e8b2 to 0051e8bb has its CatchHandler @ 0051ec50 */
              FUN_00281130(&local_130);
            }
            uVar18 = 8;
            puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
            if (puVar11 == (undefined8 *)0x0) goto LAB_0051eb21;
            *puVar11 = 0x65707954656d696d;
            local_110 = 8;
            local_100 = 8;
            local_108 = puVar11;
            auVar21 = FUN_00212ad0(uVar2,uVar3);
            lVar12 = auVar21._8_8_;
            if (lVar12 == 0) {
              puVar13 = (undefined4 *)0x1;
            }
            else {
              puVar13 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar12);
              if (puVar13 == (undefined4 *)0x0) {
                    /* try { // try from 0051eb50 to 0051eb5c has its CatchHandler @ 0051ec38 */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar12);
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar13,auVar21._0_8_,lVar12);
            }
            local_a0 = CONCAT31(local_a0._1_3_,3);
                    /* try { // try from 0051e95f to 0051e97a has its CatchHandler @ 0051ec3c */
            local_98 = lVar12;
            local_90 = puVar13;
            local_88 = lVar12;
            FUN_00553560(&local_130,&local_e8,&local_110,&local_a0);
            if ((char)local_130 != -1) {
                    /* try { // try from 0051e982 to 0051e98b has its CatchHandler @ 0051ec50 */
              FUN_00281130(&local_130);
            }
            uVar18 = 4;
            puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
            if (puVar11 == (undefined8 *)0x0) goto LAB_0051eb21;
            *(undefined4 *)puVar11 = 0x61746164;
            local_110 = 4;
            local_100 = 4;
            local_108 = puVar11;
            auVar21 = FUN_00212ad0(uVar4,uVar5);
            lVar12 = auVar21._8_8_;
            if (lVar12 == 0) {
              puVar13 = (undefined4 *)0x1;
            }
            else {
              puVar13 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(lVar12);
              if (puVar13 == (undefined4 *)0x0) {
                    /* try { // try from 0051eb41 to 0051eb4d has its CatchHandler @ 0051ec3a */
                    /* WARNING: Subroutine does not return */
                FUN_006516ab(1,lVar12);
              }
              (*(code *)PTR_memcpy_00713ae8)(puVar13,auVar21._0_8_,lVar12);
            }
            local_a0 = CONCAT31(local_a0._1_3_,3);
                    /* try { // try from 0051ea2a to 0051ea45 has its CatchHandler @ 0051ec4e */
            local_98 = lVar12;
            local_90 = puVar13;
            local_88 = lVar12;
            FUN_00553560(&local_130,&local_e8,&local_110,&local_a0);
            param_4 = local_a8;
            if ((char)local_130 != -1) {
                    /* try { // try from 0051ea55 to 0051ea5e has its CatchHandler @ 0051ec50 */
              FUN_00281130(&local_130);
            }
            uStack_b8 = local_d8;
            uStack_c8 = local_e8;
            uStack_c0 = uStack_e0;
            uStack_bc = uStack_dc;
            local_d0 = (int *)CONCAT71(local_d0._1_7_,5);
            if (local_148 == *param_1) {
                    /* try { // try from 0051ea96 to 0051ea9d has its CatchHandler @ 0051ec21 */
              FUN_00685770(param_1);
            }
            lVar12 = param_1[1];
            puVar11 = (undefined8 *)(lVar12 + 0x10 + local_148 * 0x20);
            *puVar11 = CONCAT44(uStack_bc,uStack_c0);
            puVar11[1] = uStack_b8;
            puVar13 = (undefined4 *)(lVar12 + local_148 * 0x20);
            *puVar13 = (undefined4)local_d0;
            puVar13[1] = local_d0._4_4_;
            puVar13[2] = (undefined4)uStack_c8;
            puVar13[3] = uStack_c8._4_4_;
            local_148 = local_148 + 1;
            param_1[2] = local_148;
          }
        }
        lVar17 = lVar17 + 0x30;
      } while (param_5 * 0x30 != lVar17);
    }
    FUN_0058c210(&local_a0,param_1,0);
    if (local_a0 != 2) {
      if (0 < local_80) {
        (*(code *)PTR_free_00713af8)(local_78);
      }
      if (0 < local_68) {
        (*(code *)PTR_free_00713af8)(local_60);
      }
      if (local_50 != 0) {
                    /* try { // try from 0051eafe to 0051eb05 has its CatchHandler @ 0051eba4 */
        FUN_00280a50(local_50);
        (*(code *)PTR_free_00713af8)(local_50);
      }
    }
  }
  return;
}

