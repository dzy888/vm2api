// FUN_0051c130

void FUN_0051c130(long *param_1,char *param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  ulong uVar11;
  undefined *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  long lVar17;
  code *pcVar18;
  undefined *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  char *pcVar22;
  bool bVar23;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_131;
  undefined4 *local_130;
  undefined4 *puStack_128;
  undefined8 local_120;
  undefined1 *local_118;
  undefined **ppuStack_110;
  undefined **ppuStack_108;
  undefined **ppuStack_100;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined8 uStack_90;
  undefined *local_88;
  undefined8 *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  char *local_58;
  undefined *local_50;
  undefined4 local_44;
  undefined8 local_40;
  long *local_38;
  
  local_c8 = 0;
  puStack_c0 = (undefined8 *)&DAT_00000008;
  local_b8 = 0;
  local_44 = param_3;
  local_38 = param_1;
  if (*param_2 == '\x03') {
                    /* try { // try from 0051c1b9 to 0051c1c5 has its CatchHandler @ 0051e04e */
    FUN_005617a0(&local_118,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
    local_130 = (undefined4 *)0x0;
    local_120 = 0;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar7 == (undefined8 *)0x0) {
LAB_0051ddde:
                    /* try { // try from 0051ddde to 0051ddec has its CatchHandler @ 0051e091 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *(undefined4 *)puVar7 = 0x65707974;
    local_e8 = 4;
    uStack_d8 = 4;
    uStack_e0 = puVar7;
    local_148 = (undefined **)(*(code *)PTR_malloc_00713ae0)(4);
    if (local_148 == (undefined **)0x0) {
                    /* try { // try from 0051de1a to 0051de28 has its CatchHandler @ 0051e040 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *(undefined4 *)local_148 = 0x74786574;
    local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
    uStack_150 = (undefined **)&DAT_00000004;
    uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051c244 to 0051c25d has its CatchHandler @ 0051e03e */
    FUN_00553560(&local_a8,&local_130,&local_e8,&local_158);
    if ((char)local_a8 != -1) {
                    /* try { // try from 0051c268 to 0051c274 has its CatchHandler @ 0051e091 */
      FUN_00281130(&local_a8);
    }
    puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    ppuVar8 = ppuStack_108;
    ppuVar9 = ppuStack_110;
    if (puVar15 == (undefined4 *)0x0) goto LAB_0051ddde;
    *puVar15 = 0x74786574;
    local_e8 = 4;
    uStack_d8 = 4;
    uStack_e0 = (undefined8 *)puVar15;
    if (ppuStack_108 == (undefined **)0x0) {
      lVar17 = 1;
    }
    else {
      lVar17 = (*(code *)PTR_malloc_00713ae0)(ppuStack_108);
      if (lVar17 == 0) {
                    /* try { // try from 0051de42 to 0051de4e has its CatchHandler @ 0051dfea */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,ppuVar8);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar17,ppuVar9,ppuVar8);
    }
    local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
    uStack_150 = ppuVar8;
    uStack_140 = ppuVar8;
                    /* try { // try from 0051c498 to 0051c4b1 has its CatchHandler @ 0051e03c */
    local_148 = (undefined **)lVar17;
    FUN_00553560(&local_a8,&local_130,&local_e8,&local_158);
    if ((char)local_a8 != -1) {
                    /* try { // try from 0051c4bc to 0051c4c8 has its CatchHandler @ 0051e091 */
      FUN_00281130(&local_a8);
    }
    uStack_150 = (undefined **)local_130;
    local_148 = (undefined **)puStack_128;
    uStack_140 = (undefined **)local_120;
    local_158 = (undefined **)CONCAT71(local_158._1_7_,5);
                    /* try { // try from 0051c4e1 to 0051c4ed has its CatchHandler @ 0051e027 */
    FUN_00685770(&local_c8);
  }
  else {
    if (*param_2 == '\x04') {
      if (*(long *)(param_2 + 0x18) != 0) {
        pcVar16 = *(char **)(param_2 + 0x10);
        pcVar22 = pcVar16 + *(long *)(param_2 + 0x18) * 0x20;
        pcVar18 = (code *)PTR_malloc_00713ae0;
        local_58 = pcVar22;
LAB_0051c5dd:
        if (*pcVar16 == '\x03') {
                    /* try { // try from 0051c70a to 0051c713 has its CatchHandler @ 0051e14b */
          FUN_005617a0(&local_118,*(undefined8 *)(pcVar16 + 0x10),*(undefined8 *)(pcVar16 + 0x18));
          local_80 = (undefined8 *)0x0;
          local_70 = 0;
          puVar15 = (undefined4 *)(*pcVar18)(4);
          if (puVar15 == (undefined4 *)0x0) {
LAB_0051dd30:
                    /* try { // try from 0051dd30 to 0051dd3e has its CatchHandler @ 0051e17d */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *puVar15 = 0x65707974;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          ppuVar9 = (undefined **)(*pcVar18)(4);
          if (ppuVar9 == (undefined **)0x0) {
                    /* try { // try from 0051dd6c to 0051dd7a has its CatchHandler @ 0051e13b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *(undefined4 *)ppuVar9 = 0x74786574;
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = (undefined **)&DAT_00000004;
          uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051c78f to 0051c7ab has its CatchHandler @ 0051e149 */
          local_148 = ppuVar9;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051c7b6 to 0051c7c2 has its CatchHandler @ 0051e157 */
            FUN_00281130(&local_a8);
          }
          puVar15 = (undefined4 *)(*pcVar18)(4);
          ppuVar8 = ppuStack_108;
          ppuVar9 = ppuStack_110;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0051dd30;
          *puVar15 = 0x74786574;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          if (ppuStack_108 == (undefined **)0x0) {
            ppuVar6 = (undefined **)0x1;
          }
          else {
            ppuVar6 = (undefined **)(*pcVar18)(ppuStack_108);
            if (ppuVar6 == (undefined **)0x0) {
                    /* try { // try from 0051dda8 to 0051ddb4 has its CatchHandler @ 0051e0e4 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,ppuVar8);
            }
            (*(code *)PTR_memcpy_00713ae8)(ppuVar6,ppuVar9,ppuVar8);
          }
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = ppuVar8;
          uStack_140 = ppuVar8;
                    /* try { // try from 0051caef to 0051cb0b has its CatchHandler @ 0051e139 */
          local_148 = ppuVar6;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          pcVar18 = (code *)PTR_malloc_00713ae0;
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051cb1d to 0051cb29 has its CatchHandler @ 0051e157 */
            FUN_00281130(&local_a8);
          }
          lVar17 = local_b8;
          uStack_d0 = local_70;
          uStack_e0 = local_80;
          uStack_d8 = CONCAT44(uStack_74,uStack_78);
          local_e8 = CONCAT71(local_e8._1_7_,5);
          if (local_b8 == local_c8) {
                    /* try { // try from 0051cb61 to 0051cb6d has its CatchHandler @ 0051e0ba */
            FUN_00685770(&local_c8);
          }
        }
        else if (*pcVar16 == '\x05') {
          ppuVar9 = *(undefined ***)(pcVar16 + 8);
          local_b0 = ppuVar9;
          if (ppuVar9 != (undefined **)0x0) {
            puVar19 = *(undefined **)(pcVar16 + 0x10);
            local_88 = puVar19;
            local_60 = pcVar16;
            while( true ) {
              local_f0 = (undefined4 *)(ulong)*(ushort *)((long)ppuVar9 + 0x272);
              lVar17 = (ulong)((uint)*(ushort *)((long)ppuVar9 + 0x272) * 8) * 3;
              puVar15 = (undefined4 *)0xffffffffffffffff;
              ppuVar8 = ppuVar9 + 0x2d;
              do {
                puVar3 = local_f0;
                if (lVar17 == 0) goto joined_r0x0051c6e9;
                puVar10 = ppuVar8[2];
                puVar12 = puVar10 + -4;
                if ((undefined *)0x3 < puVar10) {
                  puVar10 = (undefined *)0x4;
                }
                iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,ppuVar8[1],puVar10);
                lVar13 = -(long)puVar12;
                if (iVar5 != 0) {
                  lVar13 = (long)iVar5;
                }
                puVar15 = (undefined4 *)((long)puVar15 + 1);
                lVar17 = lVar17 + -0x18;
                ppuVar8 = ppuVar8 + 3;
              } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
              puVar3 = puVar15;
              if (0 < lVar13 == lVar13 < 0) break;
joined_r0x0051c6e9:
              pcVar16 = local_60;
              pcVar22 = local_58;
              if (puVar19 == (undefined *)0x0) goto LAB_0051cc40;
              puVar19 = puVar19 + -1;
              ppuVar9 = (undefined **)ppuVar9[(long)((long)puVar3 + 0x4f)];
            }
            pcVar16 = local_60;
            pcVar22 = local_58;
            if (*(char *)(ppuVar9 + (long)puVar15 * 4) == '\x03') {
              piVar2 = (int *)ppuVar9[(long)puVar15 * 4 + 2];
              if (ppuVar9[(long)puVar15 * 4 + 3] == (undefined *)0x5) {
                ppuVar9 = local_b0;
                puVar19 = local_88;
                if ((char)piVar2[1] == 'e' && *piVar2 == 0x67616d69) goto LAB_0051cec2;
              }
              else if ((ppuVar9[(long)puVar15 * 4 + 3] == (undefined *)0x4) &&
                      (*piVar2 == 0x74786574)) {
                ppuVar9 = local_b0;
                pcVar18 = (code *)PTR_malloc_00713ae0;
                goto LAB_0051ca0f;
              }
            }
          }
LAB_0051cc40:
          local_158 = (undefined **)0x0;
          uStack_150 = (undefined **)0x1;
          local_148 = (undefined **)0x0;
          ppuStack_108 = (undefined **)0x60000020;
          ppuStack_110 = &PTR_LAB_0070d540;
                    /* try { // try from 0051cc77 to 0051cc83 has its CatchHandler @ 0051e109 */
          local_118 = (undefined1 *)&local_158;
          cVar4 = FUN_006883f0(pcVar16,&local_118);
          uVar21 = uStack_150;
          lVar17 = (long)local_158;
          puVar19 = PTR_malloc_00713ae0;
          if (cVar4 != '\0') {
                    /* try { // try from 0051dc4e to 0051dc71 has its CatchHandler @ 0051e1ec */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_0018c456,0x37,&local_131,&DAT_0070a508,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
          }
                    /* try { // try from 0051cca1 to 0051ccad has its CatchHandler @ 0051e107 */
          FUN_005617a0(&local_118,uStack_150,local_148);
          if (lVar17 != 0) {
            (*(code *)PTR_free_00713af8)(uVar21);
          }
          local_80 = (undefined8 *)0x0;
          local_70 = 0;
          puVar15 = (undefined4 *)(*(code *)puVar19)(4);
          if (puVar15 == (undefined4 *)0x0) {
LAB_0051dd58:
                    /* try { // try from 0051dd58 to 0051dd66 has its CatchHandler @ 0051e159 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *puVar15 = 0x65707974;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          puVar15 = (undefined4 *)(*(code *)puVar19)(4);
          if (puVar15 == (undefined4 *)0x0) {
                    /* try { // try from 0051dd94 to 0051dda2 has its CatchHandler @ 0051e0f9 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *puVar15 = 0x74786574;
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = (undefined **)0x4;
          uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051cd37 to 0051cd53 has its CatchHandler @ 0051e0f7 */
          local_148 = (undefined **)puVar15;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051cd5e to 0051cd6a has its CatchHandler @ 0051e153 */
            FUN_00281130(&local_a8);
          }
          puVar15 = (undefined4 *)(*(code *)puVar19)(4);
          ppuVar8 = ppuStack_108;
          ppuVar9 = ppuStack_110;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0051dd58;
          *puVar15 = 0x74786574;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          if (ppuStack_108 == (undefined **)0x0) {
            ppuVar6 = (undefined **)0x1;
          }
          else {
            ppuVar6 = (undefined **)(*(code *)puVar19)(ppuStack_108);
            if (ppuVar6 == (undefined **)0x0) {
                    /* try { // try from 0051ddcc to 0051ddd8 has its CatchHandler @ 0051e0d1 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,ppuVar8);
            }
            (*(code *)PTR_memcpy_00713ae8)(ppuVar6,ppuVar9,ppuVar8);
          }
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = ppuVar8;
          uStack_140 = ppuVar8;
                    /* try { // try from 0051cde7 to 0051ce03 has its CatchHandler @ 0051e0f5 */
          local_148 = ppuVar6;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          pcVar18 = (code *)PTR_malloc_00713ae0;
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051ce15 to 0051ce21 has its CatchHandler @ 0051e153 */
            FUN_00281130(&local_a8);
          }
          lVar17 = local_b8;
          uStack_d0 = local_70;
          uStack_e0 = local_80;
          uStack_d8 = CONCAT44(uStack_74,uStack_78);
          local_e8 = CONCAT71(local_e8._1_7_,5);
          if (local_b8 == local_c8) {
                    /* try { // try from 0051ce55 to 0051ce61 has its CatchHandler @ 0051e068 */
            FUN_00685770(&local_c8);
          }
        }
        else {
          local_158 = (undefined **)0x0;
          uStack_150 = (undefined **)0x1;
          local_148 = (undefined **)0x0;
          ppuStack_108 = (undefined **)0x60000020;
          ppuStack_110 = &PTR_LAB_0070d540;
                    /* try { // try from 0051c867 to 0051c873 has its CatchHandler @ 0051e134 */
          local_118 = (undefined1 *)&local_158;
          cVar4 = FUN_006883f0(pcVar16,&local_118);
          uVar21 = uStack_150;
          lVar17 = (long)local_158;
          if (cVar4 != '\0') {
                    /* try { // try from 0051dc25 to 0051dc48 has its CatchHandler @ 0051e1ee */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_0018c456,0x37,&local_131,&DAT_0070a508,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
          }
                    /* try { // try from 0051c88a to 0051c896 has its CatchHandler @ 0051e120 */
          FUN_005617a0(&local_118,uStack_150,local_148);
          if (lVar17 != 0) {
            (*(code *)PTR_free_00713af8)(uVar21);
          }
          local_80 = (undefined8 *)0x0;
          local_70 = 0;
          puVar15 = (undefined4 *)(*pcVar18)(4);
          if (puVar15 == (undefined4 *)0x0) {
LAB_0051dd44:
                    /* try { // try from 0051dd44 to 0051dd52 has its CatchHandler @ 0051e16b */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *puVar15 = 0x65707974;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          puVar15 = (undefined4 *)(*pcVar18)(4);
          if (puVar15 == (undefined4 *)0x0) {
                    /* try { // try from 0051dd80 to 0051dd8e has its CatchHandler @ 0051e112 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,4);
          }
          *puVar15 = 0x74786574;
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = (undefined **)0x4;
          uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051c920 to 0051c93c has its CatchHandler @ 0051e110 */
          local_148 = (undefined **)puVar15;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051c947 to 0051c953 has its CatchHandler @ 0051e155 */
            FUN_00281130(&local_a8);
          }
          puVar15 = (undefined4 *)(*pcVar18)(4);
          ppuVar8 = ppuStack_108;
          ppuVar9 = ppuStack_110;
          if (puVar15 == (undefined4 *)0x0) goto LAB_0051dd44;
          *puVar15 = 0x74786574;
          local_130 = (undefined4 *)&DAT_00000004;
          local_120 = 4;
          puStack_128 = puVar15;
          if (ppuStack_108 == (undefined **)0x0) {
            ppuVar6 = (undefined **)0x1;
          }
          else {
            ppuVar6 = (undefined **)(*pcVar18)(ppuStack_108);
            if (ppuVar6 == (undefined **)0x0) {
                    /* try { // try from 0051ddba to 0051ddc6 has its CatchHandler @ 0051e0d3 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,ppuVar8);
            }
            (*(code *)PTR_memcpy_00713ae8)(ppuVar6,ppuVar9,ppuVar8);
          }
          local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
          uStack_150 = ppuVar8;
          uStack_140 = ppuVar8;
                    /* try { // try from 0051cb8c to 0051cba8 has its CatchHandler @ 0051e10e */
          local_148 = ppuVar6;
          FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
          pcVar18 = (code *)PTR_malloc_00713ae0;
          if ((char)local_a8 != -1) {
                    /* try { // try from 0051cbba to 0051cbc6 has its CatchHandler @ 0051e155 */
            FUN_00281130(&local_a8);
          }
          lVar17 = local_b8;
          uStack_d0 = local_70;
          uStack_e0 = local_80;
          uStack_d8 = CONCAT44(uStack_74,uStack_78);
          local_e8 = CONCAT71(local_e8._1_7_,5);
          if (local_b8 == local_c8) {
                    /* try { // try from 0051cbfe to 0051cc0a has its CatchHandler @ 0051e0a3 */
            FUN_00685770(&local_c8);
          }
        }
        puVar7 = puStack_c0 + lVar17 * 4 + 2;
        *(undefined4 *)puVar7 = (undefined4)uStack_d8;
        *(undefined4 *)((long)puVar7 + 4) = uStack_d8._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_d0;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_d0._4_4_;
        puVar7 = puStack_c0 + lVar17 * 4;
        *(undefined4 *)puVar7 = (undefined4)local_e8;
        *(undefined4 *)((long)puVar7 + 4) = local_e8._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_e0;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_e0._4_4_;
        local_b8 = lVar17 + 1;
        if (local_118 != (undefined1 *)0x0) {
          (*(code *)PTR_free_00713af8)(ppuVar9);
        }
        goto LAB_0051c5d0;
      }
      goto LAB_0051da5f;
    }
    local_158 = (undefined **)0x0;
    uStack_150 = (undefined **)0x1;
    local_148 = (undefined **)0x0;
    ppuStack_108 = (undefined **)0x60000020;
    ppuStack_110 = &PTR_LAB_0070d540;
                    /* try { // try from 0051c31f to 0051c32e has its CatchHandler @ 0051e1ea */
    local_118 = (undefined1 *)&local_158;
    cVar4 = FUN_006883f0(param_2,&local_118);
    uVar21 = uStack_150;
    lVar17 = (long)local_158;
    if (cVar4 != '\0') {
                    /* try { // try from 0051dc77 to 0051dc9a has its CatchHandler @ 0051e1ea */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018c456,0x37,&local_131,&DAT_0070a508,
                   &PTR_s__rustc_48a229ceaefd4985c50990b14_007103e0);
    }
                    /* try { // try from 0051c345 to 0051c351 has its CatchHandler @ 0051e022 */
    FUN_005617a0(&local_118,uStack_150,local_148);
    if (lVar17 != 0) {
      (*(code *)PTR_free_00713af8)(uVar21);
    }
    local_130 = (undefined4 *)0x0;
    local_120 = 0;
    puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar7 == (undefined8 *)0x0) {
LAB_0051ddf2:
                    /* try { // try from 0051ddf2 to 0051de00 has its CatchHandler @ 0051e07f */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *(undefined4 *)puVar7 = 0x65707974;
    local_e8 = 4;
    uStack_d8 = 4;
    uStack_e0 = puVar7;
    puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar15 == (undefined4 *)0x0) {
                    /* try { // try from 0051de2e to 0051de3c has its CatchHandler @ 0051e014 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *puVar15 = 0x74786574;
    local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
    uStack_150 = (undefined **)0x4;
    uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051c3de to 0051c3f7 has its CatchHandler @ 0051e012 */
    local_148 = (undefined **)puVar15;
    FUN_00553560(&local_a8,&local_130,&local_e8,&local_158);
    if ((char)local_a8 != -1) {
                    /* try { // try from 0051c402 to 0051c40e has its CatchHandler @ 0051e07f */
      FUN_00281130(&local_a8);
    }
    puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    ppuVar8 = ppuStack_108;
    ppuVar9 = ppuStack_110;
    if (puVar15 == (undefined4 *)0x0) goto LAB_0051ddf2;
    *puVar15 = 0x74786574;
    local_e8 = 4;
    uStack_d8 = 4;
    uStack_e0 = (undefined8 *)puVar15;
    if (ppuStack_108 == (undefined **)0x0) {
      lVar17 = 1;
    }
    else {
      lVar17 = (*(code *)PTR_malloc_00713ae0)(ppuStack_108);
      if (lVar17 == 0) {
                    /* try { // try from 0051de54 to 0051de60 has its CatchHandler @ 0051dfd9 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,ppuVar8);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar17,ppuVar9,ppuVar8);
    }
    local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
    uStack_150 = ppuVar8;
    uStack_140 = ppuVar8;
                    /* try { // try from 0051c509 to 0051c522 has its CatchHandler @ 0051e010 */
    local_148 = (undefined **)lVar17;
    FUN_00553560(&local_a8,&local_130,&local_e8,&local_158);
    if ((char)local_a8 != -1) {
                    /* try { // try from 0051c52d to 0051c539 has its CatchHandler @ 0051e07f */
      FUN_00281130(&local_a8);
    }
    uStack_150 = (undefined **)local_130;
    local_148 = (undefined **)puStack_128;
    uStack_140 = (undefined **)local_120;
    local_158 = (undefined **)CONCAT71(local_158._1_7_,5);
                    /* try { // try from 0051c552 to 0051c55e has its CatchHandler @ 0051dffb */
    FUN_00685770(&local_c8);
  }
  *(undefined4 *)(puStack_c0 + 2) = (undefined4)local_148;
  *(undefined4 *)((long)puStack_c0 + 0x14) = local_148._4_4_;
  *(undefined4 *)(puStack_c0 + 3) = (undefined4)uStack_140;
  *(undefined4 *)((long)puStack_c0 + 0x1c) = uStack_140._4_4_;
  *(undefined4 *)puStack_c0 = (undefined4)local_158;
  *(undefined4 *)((long)puStack_c0 + 4) = local_158._4_4_;
  *(undefined4 *)(puStack_c0 + 1) = (undefined4)uStack_150;
  *(undefined4 *)((long)puStack_c0 + 0xc) = uStack_150._4_4_;
  local_b8 = 1;
  if (local_118 != (undefined1 *)0x0) {
    (*(code *)PTR_free_00713af8)(ppuVar9);
  }
LAB_0051dbea:
  local_38[2] = local_b8;
  *local_38 = local_c8;
  local_38[1] = (long)puStack_c0;
  *(char *)(local_38 + 3) = (char)local_44;
  return;
LAB_0051cec2:
  local_f0 = (undefined4 *)(ulong)*(ushort *)((long)ppuVar9 + 0x272);
  lVar17 = (ulong)((uint)*(ushort *)((long)ppuVar9 + 0x272) * 8) * 3;
  puVar15 = (undefined4 *)0xffffffffffffffff;
  ppuVar8 = ppuVar9 + 0x2d;
  do {
    if (lVar17 == 0) {
      puVar15 = local_f0;
      goto LAB_0051cf55;
    }
    puVar10 = ppuVar8[2];
    puVar12 = puVar10 + -6;
    if ((undefined *)0x5 < puVar10) {
      puVar10 = (undefined *)0x6;
    }
    iVar5 = (*(code *)PTR_memcmp_00713af0)
                      ("sourceresource_link / tool_reference blocks in tool_result are not supported"
                       ,ppuVar8[1],puVar10);
    lVar13 = -(long)puVar12;
    if (iVar5 != 0) {
      lVar13 = (long)iVar5;
    }
    puVar15 = (undefined4 *)((long)puVar15 + 1);
    lVar17 = lVar17 + -0x18;
    ppuVar8 = ppuVar8 + 3;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  if (0 < lVar13 == lVar13 < 0) {
    local_f0 = (undefined4 *)local_88;
    ppuVar8 = local_b0;
    if ((*(char *)(ppuVar9 + (long)puVar15 * 4) != '\x05') ||
       (puVar19 = ppuVar9[(long)puVar15 * 4 + 1], puVar19 == (undefined *)0x0)) goto LAB_0051d600;
    puVar10 = ppuVar9[(long)puVar15 * 4 + 2];
    local_f0 = (undefined4 *)puVar10;
    local_50 = puVar19;
    goto LAB_0051d108;
  }
LAB_0051cf55:
  bVar23 = puVar19 == (undefined *)0x0;
  puVar19 = puVar19 + -1;
  if (bVar23) goto LAB_0051cf5f;
  ppuVar9 = (undefined **)ppuVar9[(long)puVar15 + 0x4f];
  goto LAB_0051cec2;
LAB_0051d108:
  local_68 = (undefined **)(ulong)*(ushort *)(puVar19 + 0x272);
  lVar17 = (ulong)((uint)*(ushort *)(puVar19 + 0x272) * 8) * 3;
  ppuVar9 = (undefined **)0xffffffffffffffff;
  puVar12 = puVar19 + 0x168;
  do {
    if (lVar17 == 0) {
      ppuVar9 = local_68;
      goto LAB_0051d1a4;
    }
    uVar20 = *(ulong *)(puVar12 + 0x10);
    lVar13 = uVar20 - 10;
    if (9 < uVar20) {
      uVar20 = 10;
    }
    iVar5 = (*(code *)PTR_memcmp_00713af0)("media_type",*(undefined8 *)(puVar12 + 8),uVar20);
    lVar13 = -lVar13;
    if (iVar5 != 0) {
      lVar13 = (long)iVar5;
    }
    ppuVar9 = (undefined **)((long)ppuVar9 + 1);
    lVar17 = lVar17 + -0x18;
    puVar12 = puVar12 + 0x18;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  if (0 < lVar13 != lVar13 < 0) {
LAB_0051d1a4:
    bVar23 = puVar10 == (undefined *)0x0;
    puVar10 = puVar10 + -1;
    if (bVar23) goto LAB_0051d2c0;
    puVar19 = *(undefined **)(puVar19 + (long)ppuVar9 * 8 + 0x278);
    goto LAB_0051d108;
  }
  lVar17 = (long)ppuVar9 * 0x20;
  if (puVar19[lVar17] == '\x03') {
    local_68 = *(undefined ***)(puVar19 + lVar17 + 0x10);
    local_40 = *(undefined8 *)(puVar19 + lVar17 + 0x18);
    goto LAB_0051d2cc;
  }
LAB_0051d2c0:
  local_68 = (undefined **)0x0;
LAB_0051d2cc:
  puVar19 = local_50;
  do {
    uVar1 = *(ushort *)(puVar19 + 0x272);
    lVar17 = (ulong)((uint)uVar1 * 8) * 3;
    uVar20 = 0xffffffffffffffff;
    puVar10 = puVar19 + 0x168;
    do {
      if (lVar17 == 0) {
        uVar20 = (ulong)uVar1;
        goto LAB_0051d35f;
      }
      uVar11 = *(ulong *)(puVar10 + 0x10);
      lVar13 = uVar11 - 4;
      if (3 < uVar11) {
        uVar11 = 4;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,*(undefined8 *)(puVar10 + 8),uVar11);
      pcVar18 = (code *)PTR_malloc_00713ae0;
      lVar13 = -lVar13;
      if (iVar5 != 0) {
        lVar13 = (long)iVar5;
      }
      uVar20 = uVar20 + 1;
      lVar17 = lVar17 + -0x18;
      puVar10 = puVar10 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) {
      local_f0 = (undefined4 *)local_88;
      ppuVar8 = local_b0;
      if ((local_68 == (undefined **)0x0) || (lVar17 = uVar20 * 0x20, puVar19[lVar17] != '\x03'))
      goto LAB_0051d600;
      local_f0 = *(undefined4 **)(puVar19 + lVar17 + 0x10);
      uVar21 = *(undefined8 *)(puVar19 + lVar17 + 0x18);
      local_130 = (undefined4 *)0x0;
      local_120 = 0;
      uVar14 = 4;
      puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
      pcVar22 = local_58;
      pcVar16 = local_60;
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)puVar7 = 0x65707974;
        local_e8 = 4;
        uStack_d8 = 4;
                    /* try { // try from 0051d431 to 0051d446 has its CatchHandler @ 0051deff */
        uStack_e0 = puVar7;
        FUN_00242c10(&local_118,"image",5);
        if ((char)local_118 == -1) {
          local_158 = ppuStack_110;
                    /* try { // try from 0051dca9 to 0051dcca has its CatchHandler @ 0051e1c0 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,
                       &PTR_FUN_0070a488,&PTR_s_src_mcp_rs_0070bf38);
        }
        local_148 = ppuStack_108;
        uStack_140 = ppuStack_100;
        local_158 = (undefined **)local_118;
        uStack_150 = ppuStack_110;
                    /* try { // try from 0051d465 to 0051d47b has its CatchHandler @ 0051defd */
        FUN_00553560(&local_118,&local_130,&local_e8,&local_158);
        if ((char)local_118 != -1) {
                    /* try { // try from 0051d483 to 0051d48c has its CatchHandler @ 0051df3c */
          FUN_00281130(&local_118);
        }
        uVar14 = 8;
        puVar7 = (undefined8 *)(*pcVar18)(8);
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0x65707954656d696d;
          local_e8 = 8;
          uStack_d8 = 8;
                    /* try { // try from 0051d4ce to 0051d4e7 has its CatchHandler @ 0051defb */
          uStack_e0 = puVar7;
          FUN_00242c10(&local_118,local_68,local_40);
          if ((char)local_118 == -1) {
            local_158 = ppuStack_110;
                    /* try { // try from 0051dcd9 to 0051dcfa has its CatchHandler @ 0051e1ae */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,
                         &PTR_FUN_0070a488,&PTR_s_src_mcp_rs_0070bf38);
          }
          local_148 = ppuStack_108;
          uStack_140 = ppuStack_100;
          local_158 = (undefined **)local_118;
          uStack_150 = ppuStack_110;
                    /* try { // try from 0051d506 to 0051d51c has its CatchHandler @ 0051def9 */
          FUN_00553560(&local_118,&local_130,&local_e8,&local_158);
          if ((char)local_118 != -1) {
                    /* try { // try from 0051d524 to 0051d52d has its CatchHandler @ 0051df3c */
            FUN_00281130(&local_118);
          }
          uVar14 = 4;
          puVar7 = (undefined8 *)(*pcVar18)(4);
          if (puVar7 != (undefined8 *)0x0) {
            *(undefined4 *)puVar7 = 0x61746164;
            local_e8 = 4;
            uStack_d8 = 4;
                    /* try { // try from 0051d567 to 0051d578 has its CatchHandler @ 0051def7 */
            uStack_e0 = puVar7;
            FUN_00242c10(&local_118,local_f0,uVar21);
            if ((char)local_118 == -1) {
              local_158 = ppuStack_110;
                    /* try { // try from 0051dd09 to 0051dd2a has its CatchHandler @ 0051e19c */
                    /* WARNING: Subroutine does not return */
              FUN_0065c9e0("called `Result::unwrap()` on an `Err` value",0x2b,&local_158,
                           &PTR_FUN_0070a488,&PTR_s_src_mcp_rs_0070bf38);
            }
            local_148 = ppuStack_108;
            uStack_140 = ppuStack_100;
            local_158 = (undefined **)local_118;
            uStack_150 = ppuStack_110;
                    /* try { // try from 0051d597 to 0051d5ad has its CatchHandler @ 0051def5 */
            FUN_00553560(&local_118,&local_130,&local_e8,&local_158);
            if ((char)local_118 != -1) {
                    /* try { // try from 0051d5b5 to 0051d5be has its CatchHandler @ 0051df3c */
              FUN_00281130(&local_118);
            }
            uStack_90 = local_120;
            uStack_a0 = local_130;
            puStack_98 = puStack_128;
            local_a8 = CONCAT71(local_a8._1_7_,5);
                    /* try { // try from 0051d5e0 to 0051d5f4 has its CatchHandler @ 0051e14b */
            FUN_00502700(&local_c8,&local_a8);
            goto LAB_0051c5d0;
          }
        }
      }
                    /* try { // try from 0051dea8 to 0051deb4 has its CatchHandler @ 0051df62 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar14);
    }
LAB_0051d35f:
    bVar23 = local_f0 == (undefined4 *)0x0;
    local_f0 = (undefined4 *)((long)local_f0 + -1);
    if (bVar23) break;
    puVar19 = *(undefined **)(puVar19 + uVar20 * 8 + 0x278);
  } while( true );
LAB_0051cf5f:
  local_f0 = (undefined4 *)local_88;
  ppuVar8 = local_b0;
LAB_0051d600:
  do {
    uVar1 = *(ushort *)((long)ppuVar8 + 0x272);
    lVar17 = (ulong)((uint)uVar1 * 8) * 3;
    uVar20 = 0xffffffffffffffff;
    ppuVar9 = ppuVar8 + 0x2d;
    do {
      if (lVar17 == 0) {
        uVar20 = (ulong)uVar1;
        goto LAB_0051d68f;
      }
      puVar19 = ppuVar9[2];
      puVar10 = puVar19 + -8;
      if ((undefined *)0x7 < puVar19) {
        puVar19 = (undefined *)0x8;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_001594f0,ppuVar9[1],puVar19);
      lVar13 = -(long)puVar10;
      if (iVar5 != 0) {
        lVar13 = (long)iVar5;
      }
      uVar20 = uVar20 + 1;
      lVar17 = lVar17 + -0x18;
      ppuVar9 = ppuVar9 + 3;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) {
      if (*(char *)(ppuVar8 + uVar20 * 4) == '\x03') {
        local_f0 = (undefined4 *)ppuVar8[uVar20 * 4 + 2];
        local_68 = (undefined **)ppuVar8[uVar20 * 4 + 3];
      }
      else {
        local_f0 = (undefined4 *)0x0;
      }
      goto LAB_0051d6e1;
    }
LAB_0051d68f:
    if (local_f0 == (undefined4 *)0x0) goto LAB_0051da3a;
    local_f0 = (undefined4 *)((long)local_f0 + -1);
    ppuVar8 = (undefined **)ppuVar8[uVar20 + 0x4f];
  } while( true );
LAB_0051ca0f:
  uVar1 = *(ushort *)((long)ppuVar9 + 0x272);
  lVar17 = (ulong)((uint)uVar1 * 8) * 3;
  uVar20 = 0xffffffffffffffff;
  ppuVar8 = ppuVar9 + 0x2d;
  do {
    if (lVar17 == 0) {
      uVar20 = (ulong)uVar1;
      goto LAB_0051caba;
    }
    puVar19 = ppuVar8[2];
    puVar10 = puVar19 + -4;
    if ((undefined *)0x3 < puVar19) {
      puVar19 = (undefined *)0x4;
    }
    iVar5 = (*(code *)PTR_memcmp_00713af0)("text",ppuVar8[1],puVar19);
    pcVar22 = local_58;
    pcVar16 = local_60;
    pcVar18 = (code *)PTR_malloc_00713ae0;
    lVar13 = -(long)puVar10;
    if (iVar5 != 0) {
      lVar13 = (long)iVar5;
    }
    uVar20 = uVar20 + 1;
    lVar17 = lVar17 + -0x18;
    ppuVar8 = ppuVar8 + 3;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  if (0 < lVar13 == lVar13 < 0) {
    if (*(char *)(ppuVar9 + uVar20 * 4) != '\x03') goto LAB_0051c5d0;
                    /* try { // try from 0051cf8f to 0051cf98 has its CatchHandler @ 0051e14b */
    FUN_005617a0(&local_118,ppuVar9[uVar20 * 4 + 2],ppuVar9[uVar20 * 4 + 3]);
    local_80 = (undefined8 *)0x0;
    local_70 = 0;
    puVar15 = (undefined4 *)(*pcVar18)(4);
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0x65707974;
      local_130 = (undefined4 *)&DAT_00000004;
      local_120 = 4;
      puStack_128 = puVar15;
      ppuVar9 = (undefined **)(*pcVar18)(4);
      if (ppuVar9 == (undefined **)0x0) {
                    /* try { // try from 0051de97 to 0051dea5 has its CatchHandler @ 0051df6a */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,4);
      }
      *(undefined4 *)ppuVar9 = 0x74786574;
      local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
      uStack_150 = (undefined **)&DAT_00000004;
      uStack_140 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051d014 to 0051d030 has its CatchHandler @ 0051df7a */
      local_148 = ppuVar9;
      FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
      if ((char)local_a8 != -1) {
                    /* try { // try from 0051d03b to 0051d047 has its CatchHandler @ 0051df7c */
        FUN_00281130(&local_a8);
      }
      puVar15 = (undefined4 *)(*pcVar18)(4);
      ppuVar8 = ppuStack_108;
      ppuVar9 = ppuStack_110;
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = 0x74786574;
        local_130 = (undefined4 *)&DAT_00000004;
        local_120 = 4;
        puStack_128 = puVar15;
        if (ppuStack_108 == (undefined **)0x0) {
          ppuVar6 = (undefined **)0x1;
        }
        else {
          local_f0 = puVar15;
          ppuVar6 = (undefined **)(*pcVar18)(ppuStack_108);
          if (ppuVar6 == (undefined **)0x0) {
                    /* try { // try from 0051dec8 to 0051ded4 has its CatchHandler @ 0051df3e */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,ppuVar8);
          }
          (*(code *)PTR_memcpy_00713ae8)(ppuVar6,ppuVar9,ppuVar8);
        }
        local_158 = (undefined **)CONCAT71(local_158._1_7_,3);
        uStack_150 = ppuVar8;
        uStack_140 = ppuVar8;
                    /* try { // try from 0051d202 to 0051d21e has its CatchHandler @ 0051df78 */
        local_148 = ppuVar6;
        FUN_00553560(&local_a8,&local_80,&local_130,&local_158);
        if ((char)local_a8 != -1) {
                    /* try { // try from 0051d229 to 0051d235 has its CatchHandler @ 0051df7c */
          FUN_00281130(&local_a8);
        }
        lVar17 = local_b8;
        uStack_d0 = local_70;
        uStack_e0 = local_80;
        uStack_d8 = CONCAT44(uStack_74,uStack_78);
        local_e8 = CONCAT71(local_e8._1_7_,5);
        if (local_b8 == local_c8) {
                    /* try { // try from 0051d269 to 0051d275 has its CatchHandler @ 0051df21 */
          FUN_00685770(&local_c8);
        }
        puVar7 = puStack_c0 + lVar17 * 4 + 2;
        *(undefined4 *)puVar7 = (undefined4)uStack_d8;
        *(undefined4 *)((long)puVar7 + 4) = uStack_d8._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_d0;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_d0._4_4_;
        puVar7 = puStack_c0 + lVar17 * 4;
        *(undefined4 *)puVar7 = (undefined4)local_e8;
        *(undefined4 *)((long)puVar7 + 4) = local_e8._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_e0;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_e0._4_4_;
        local_b8 = lVar17 + 1;
        if (local_118 != (undefined1 *)0x0) {
          (*(code *)PTR_free_00713af8)(ppuVar9);
        }
        goto LAB_0051c5d0;
      }
    }
                    /* try { // try from 0051de86 to 0051de94 has its CatchHandler @ 0051df97 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,4);
  }
LAB_0051caba:
  bVar23 = local_88 == (undefined *)0x0;
  local_88 = local_88 + -1;
  pcVar16 = local_60;
  pcVar22 = local_58;
  if (bVar23) goto LAB_0051c5d0;
  ppuVar9 = (undefined **)ppuVar9[uVar20 + 0x4f];
  goto LAB_0051ca0f;
LAB_0051da3a:
  local_f0 = (undefined4 *)0x0;
LAB_0051d6e1:
  ppuVar9 = local_b0;
  pcVar18 = (code *)PTR_malloc_00713ae0;
  while( true ) {
    uVar1 = *(ushort *)((long)ppuVar9 + 0x272);
    lVar17 = (ulong)((uint)uVar1 * 8) * 3;
    uVar20 = 0xffffffffffffffff;
    ppuVar8 = ppuVar9 + 0x2d;
    do {
      if (lVar17 == 0) {
        uVar20 = (ulong)uVar1;
        goto LAB_0051d796;
      }
      puVar19 = ppuVar8[2];
      puVar10 = puVar19 + -4;
      if ((undefined *)0x3 < puVar19) {
        puVar19 = (undefined *)0x4;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b60,ppuVar8[1],puVar19);
      pcVar22 = local_58;
      pcVar16 = local_60;
      pcVar18 = (code *)PTR_malloc_00713ae0;
      lVar13 = -(long)puVar10;
      if (iVar5 != 0) {
        lVar13 = (long)iVar5;
      }
      uVar20 = uVar20 + 1;
      lVar17 = lVar17 + -0x18;
      ppuVar8 = ppuVar8 + 3;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    if (0 < lVar13 == lVar13 < 0) break;
LAB_0051d796:
    bVar23 = local_88 == (undefined *)0x0;
    local_88 = local_88 + -1;
    pcVar16 = local_60;
    pcVar22 = local_58;
    if (bVar23) goto LAB_0051c5d0;
    ppuVar9 = (undefined **)ppuVar9[uVar20 + 0x4f];
  }
  if ((local_f0 == (undefined4 *)0x0) || (*(char *)(ppuVar9 + uVar20 * 4) != '\x03')) {
LAB_0051c5d0:
    pcVar16 = pcVar16 + 0x20;
    if (pcVar16 == pcVar22) goto LAB_0051da50;
    goto LAB_0051c5dd;
  }
  local_88 = ppuVar9[uVar20 * 4 + 2];
  local_b0 = (undefined **)ppuVar9[uVar20 * 4 + 3];
  local_130 = (undefined4 *)0x0;
  local_120 = 0;
  uVar21 = 4;
  puVar7 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(4);
  ppuVar9 = local_68;
  if (puVar7 != (undefined8 *)0x0) {
    *(undefined4 *)puVar7 = 0x65707974;
    local_e8 = 4;
    uStack_d8 = 4;
    uStack_e0 = puVar7;
    ppuVar8 = (undefined **)(*pcVar18)(5);
    if (ppuVar8 == (undefined **)0x0) {
                    /* try { // try from 0051deb7 to 0051dec5 has its CatchHandler @ 0051df4e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,5);
    }
    *(undefined1 *)((long)ppuVar8 + 4) = 0x65;
    *(undefined4 *)ppuVar8 = 0x67616d69;
    local_118 = (undefined1 *)CONCAT71(local_118._1_7_,3);
    ppuStack_110 = (undefined **)&DAT_00000005;
    ppuStack_100 = (undefined **)&DAT_00000005;
                    /* try { // try from 0051d874 to 0051d88a has its CatchHandler @ 0051df60 */
    ppuStack_108 = ppuVar8;
    FUN_00553560(&local_158,&local_130,&local_e8,&local_118);
    if ((char)local_158 != -1) {
                    /* try { // try from 0051d891 to 0051d898 has its CatchHandler @ 0051df7e */
      FUN_00281130(&local_158);
    }
    uVar21 = 8;
    puVar7 = (undefined8 *)(*pcVar18)(8);
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0x65707954656d696d;
      local_e8 = 8;
      uStack_d8 = 8;
      uStack_e0 = puVar7;
      if (ppuVar9 == (undefined **)0x0) {
        ppuVar8 = (undefined **)0x1;
      }
      else {
        ppuVar8 = (undefined **)(*pcVar18)(ppuVar9);
        if (ppuVar8 == (undefined **)0x0) {
                    /* try { // try from 0051ded7 to 0051dee3 has its CatchHandler @ 0051df3a */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,ppuVar9);
        }
        (*(code *)PTR_memcpy_00713ae8)(ppuVar8,local_f0,ppuVar9);
      }
      local_118 = (undefined1 *)CONCAT71(local_118._1_7_,3);
      ppuStack_110 = ppuVar9;
      ppuStack_100 = ppuVar9;
                    /* try { // try from 0051d91e to 0051d934 has its CatchHandler @ 0051df5e */
      ppuStack_108 = ppuVar8;
      FUN_00553560(&local_158,&local_130,&local_e8,&local_118);
      if ((char)local_158 != -1) {
                    /* try { // try from 0051d93b to 0051d942 has its CatchHandler @ 0051df7e */
        FUN_00281130(&local_158);
      }
      uVar21 = 4;
      puVar7 = (undefined8 *)(*pcVar18)(4);
      ppuVar9 = local_b0;
      if (puVar7 != (undefined8 *)0x0) {
        *(undefined4 *)puVar7 = 0x61746164;
        local_e8 = 4;
        uStack_d8 = 4;
        uStack_e0 = puVar7;
        if (local_b0 == (undefined **)0x0) {
          ppuVar8 = (undefined **)0x1;
        }
        else {
          ppuVar8 = (undefined **)(*pcVar18)(local_b0);
          if (ppuVar8 == (undefined **)0x0) {
                    /* try { // try from 0051dee6 to 0051def2 has its CatchHandler @ 0051df38 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,ppuVar9);
          }
          (*(code *)PTR_memcpy_00713ae8)(ppuVar8,local_88,ppuVar9);
        }
        local_118 = (undefined1 *)CONCAT71(local_118._1_7_,3);
        ppuStack_110 = ppuVar9;
        ppuStack_100 = ppuVar9;
                    /* try { // try from 0051d9cc to 0051d9e2 has its CatchHandler @ 0051df5c */
        ppuStack_108 = ppuVar8;
        FUN_00553560(&local_158,&local_130,&local_e8,&local_118);
        if ((char)local_158 != -1) {
                    /* try { // try from 0051d9e9 to 0051d9f0 has its CatchHandler @ 0051df7e */
          FUN_00281130(&local_158);
        }
        lVar17 = local_b8;
        uStack_90 = local_120;
        uStack_a0 = local_130;
        puStack_98 = puStack_128;
        local_a8 = CONCAT71(local_a8._1_7_,5);
        if (local_b8 == local_c8) {
                    /* try { // try from 0051da28 to 0051da34 has its CatchHandler @ 0051df07 */
          FUN_00685770(&local_c8);
        }
        puStack_c0[lVar17 * 4 + 2] = puStack_98;
        (puStack_c0 + lVar17 * 4 + 2)[1] = uStack_90;
        puVar7 = puStack_c0 + lVar17 * 4;
        *(undefined4 *)puVar7 = (undefined4)local_a8;
        *(undefined4 *)((long)puVar7 + 4) = local_a8._4_4_;
        *(undefined4 *)(puVar7 + 1) = (undefined4)uStack_a0;
        *(undefined4 *)((long)puVar7 + 0xc) = uStack_a0._4_4_;
        local_b8 = lVar17 + 1;
        goto LAB_0051c5d0;
      }
    }
  }
                    /* try { // try from 0051de77 to 0051de83 has its CatchHandler @ 0051dfac */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar21);
LAB_0051da50:
  if (local_b8 != 0) goto LAB_0051dbea;
LAB_0051da5f:
  local_e8 = 0;
  uStack_d8 = 0;
  puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar15 != (undefined4 *)0x0) {
    *puVar15 = 0x65707974;
    local_a8 = 4;
    puStack_98 = (undefined4 *)&DAT_00000004;
    uStack_a0 = puVar15;
    ppuVar9 = (undefined **)(*(code *)PTR_malloc_00713ae0)(4);
    if (ppuVar9 == (undefined **)0x0) {
                    /* try { // try from 0051de66 to 0051de74 has its CatchHandler @ 0051dfc8 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *(undefined4 *)ppuVar9 = 0x74786574;
    local_118 = (undefined1 *)CONCAT71(local_118._1_7_,3);
    ppuStack_110 = (undefined **)&DAT_00000004;
    ppuStack_100 = (undefined **)&DAT_00000004;
                    /* try { // try from 0051dae7 to 0051db00 has its CatchHandler @ 0051dfc3 */
    ppuStack_108 = ppuVar9;
    FUN_00553560(&local_158,&local_e8,&local_a8,&local_118);
    if ((char)local_158 != -1) {
                    /* try { // try from 0051db07 to 0051db0e has its CatchHandler @ 0051e056 */
      FUN_00281130(&local_158);
    }
    puVar15 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar15 != (undefined4 *)0x0) {
      *puVar15 = 0x74786574;
      local_a8 = 4;
      puStack_98 = (undefined4 *)0x4;
      local_118 = (undefined1 *)CONCAT71(local_118._1_7_,3);
      ppuStack_110 = (undefined **)0x0;
      ppuStack_108 = (undefined **)0x1;
      ppuStack_100 = (undefined **)0x0;
                    /* try { // try from 0051db69 to 0051db82 has its CatchHandler @ 0051dfbe */
      uStack_a0 = puVar15;
      FUN_00553560(&local_158,&local_e8,&local_a8,&local_118);
      if ((char)local_158 != -1) {
                    /* try { // try from 0051db89 to 0051db90 has its CatchHandler @ 0051e056 */
        FUN_00281130(&local_158);
      }
      ppuStack_110 = (undefined **)local_e8;
      ppuStack_108 = (undefined **)uStack_e0;
      ppuStack_100 = (undefined **)uStack_d8;
      local_118 = (undefined1 *)CONCAT71(local_118._1_7_,5);
      if (local_c8 == 0) {
                    /* try { // try from 0051dbb8 to 0051dbc4 has its CatchHandler @ 0051df80 */
        FUN_00685770(&local_c8);
      }
      puStack_c0[2] = ppuStack_108;
      puStack_c0[3] = ppuStack_100;
      *puStack_c0 = local_118;
      puStack_c0[1] = ppuStack_110;
      local_b8 = 1;
      goto LAB_0051dbea;
    }
  }
                    /* try { // try from 0051de06 to 0051de14 has its CatchHandler @ 0051e056 */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,4);
}

