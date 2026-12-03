// FUN_005a93a0

void FUN_005a93a0(undefined8 *param_1,undefined8 param_2,long param_3,code *param_4,code param_5,
                 undefined4 param_6)

{
  long *plVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  undefined8 uVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  char *pcVar21;
  code *pcVar22;
  code *pcVar23;
  char *pcVar24;
  bool bVar25;
  undefined1 local_192;
  undefined1 local_191;
  char *local_190;
  char *local_188;
  char *local_180;
  char *local_178;
  ulong local_170;
  uint local_164;
  char *local_160;
  undefined8 *local_158;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  code *local_128;
  code *local_120;
  code *local_118;
  code *pcStack_110;
  code *local_108;
  code *local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined2 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  ulong local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *local_88;
  long local_80;
  long local_78;
  code *local_70;
  ulong local_68;
  code *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_191 = param_5;
  local_ac = param_6;
  local_60 = param_4;
  FUN_0021f320(&local_78,param_2,param_3,&DAT_00189957,2,&DAT_0018d314,1);
  if ((local_68 < 2) || (*(short *)(local_70 + (local_68 - 2)) != 0xa0a)) {
    if (param_3 < 0) {
      uVar17 = 0;
LAB_005a941e:
                    /* try { // try from 005a941e to 005a9425 has its CatchHandler @ 005aa40d */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar17,param_3);
    }
    if (param_3 == 0) {
      lVar10 = 1;
    }
    else {
      lVar10 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (lVar10 == 0) {
        uVar17 = 1;
        goto LAB_005a941e;
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar10,param_2,param_3);
    }
    param_1[3] = param_3;
    param_1[4] = lVar10;
    param_1[5] = param_3;
    *(undefined1 *)(param_1 + 6) = 0;
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    goto LAB_005a983e;
  }
  local_120 = (code *)(local_68 - 2);
  local_e0 = 0;
  local_d8 = 8;
  local_d0 = 0;
  local_128 = (code *)0x0;
  local_118 = local_70;
  local_108 = (code *)0x0;
  local_f8 = 0xa0000000a;
  local_f0 = 1;
  local_e8 = 1;
  lVar10 = 8;
  lVar18 = 0;
  local_158 = param_1;
  pcStack_110 = local_120;
  local_100 = local_120;
  local_c0 = param_2;
  local_b8 = param_3;
  do {
    pcVar22 = local_118;
                    /* try { // try from 005a9546 to 005a9646 has its CatchHandler @ 005aa37d */
    FUN_006367b0(&local_148,&local_118);
    if ((int)local_148 == 1) {
      uVar11 = (long)uStack_140 - (long)local_128;
      pcVar7 = local_138;
    }
    else {
      if (local_e8._1_1_ != '\0') break;
      local_e8 = CONCAT11(1,(byte)local_e8);
      uVar11 = (long)local_120 - (long)local_128;
      pcVar7 = local_128;
      pcVar22 = local_118;
      if ((uVar11 != 0 | (byte)local_e8) != 1) break;
    }
    if (4 < uVar11) {
      pcVar22 = pcVar22 + (long)local_128;
      if (pcVar22[4] == (code)0x3a && *(int *)pcVar22 == 0x61746164) {
        pcVar23 = pcVar22 + 5;
        lVar20 = uVar11 - 5;
        if (lVar20 == 0) {
          lVar20 = 0;
        }
        else if (*pcVar23 == (code)0x20) {
          lVar20 = uVar11 - 6;
          pcVar23 = pcVar22 + 6;
        }
        local_128 = pcVar7;
        if (lVar18 == local_e0) {
          FUN_004eaa90(&local_e0);
          lVar10 = local_d8;
        }
        *(code **)(lVar10 + lVar18 * 0x10) = pcVar23;
        *(long *)(lVar10 + 8 + lVar18 * 0x10) = lVar20;
        lVar18 = lVar18 + 1;
        pcVar7 = local_128;
        local_d0 = lVar18;
      }
    }
    local_128 = pcVar7;
  } while (local_e8._1_1_ == '\0');
  lVar20 = local_b8;
  lVar10 = local_d8;
  if (lVar18 != 0) {
                    /* try { // try from 005a965d to 005a967c has its CatchHandler @ 005aa3ef */
    FUN_00242f90(&local_128,local_d8,lVar18,&DAT_0018d314,1);
    local_100 = local_118;
    pcVar7 = local_120;
    pcVar22 = local_128;
    local_128 = local_120;
    local_120 = local_118;
    local_118 = (code *)0x0;
    pcStack_110 = (code *)0x0;
    local_108 = pcVar7;
                    /* try { // try from 005a96c0 to 005a96d1 has its CatchHandler @ 005aa366 */
    FUN_00235020(&local_148,&local_128);
    plVar1 = uStack_140;
    if (local_148._0_1_ != (code)0xff) {
      local_98 = (undefined4)local_138;
      uStack_94 = local_138._4_4_;
      uStack_90 = uStack_130;
      uStack_8c = uStack_12c;
      local_a8._0_4_ = (int)local_148;
      local_a8._4_4_ = local_148._4_4_;
      uStack_a0 = (undefined4)uStack_140;
      uStack_9c = uStack_140._4_4_;
      if (pcVar22 != (code *)0x0) {
        (*(code *)PTR_free_00713af8)(pcVar7);
      }
      pcVar12 = (char *)&local_a8;
      local_80 = lVar10;
      if ((local_a8._0_1_ == (code)0x5) &&
         (pcVar24 = (char *)CONCAT44(uStack_9c,uStack_a0), pcVar24 != (char *)0x0)) {
        local_188 = (char *)CONCAT44(uStack_94,local_98);
        local_190 = pcVar24;
        local_178 = local_188;
        do {
          local_170 = (ulong)*(ushort *)(pcVar24 + 0x272);
          lVar10 = (ulong)((uint)*(ushort *)(pcVar24 + 0x272) * 8) * 3;
          uVar11 = 0xffffffffffffffff;
          pcVar12 = pcVar24 + 0x168;
          local_180 = pcVar24;
          do {
            if (lVar10 == 0) {
              uVar11 = local_170;
              goto LAB_005a97eb;
            }
            uVar13 = *(ulong *)(pcVar12 + 0x10);
            lVar18 = uVar13 - 8;
            if (7 < uVar13) {
              uVar13 = 8;
            }
            iVar9 = (*(code *)PTR_memcmp_00713af0)
                              (&DAT_001596b0,*(undefined8 *)(pcVar12 + 8),uVar13);
            lVar18 = -lVar18;
            if (iVar9 != 0) {
              lVar18 = (long)iVar9;
            }
            uVar11 = uVar11 + 1;
            lVar10 = lVar10 + -0x18;
            pcVar12 = pcVar12 + 0x18;
          } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
          if (0 < lVar18 == lVar18 < 0) {
            pcVar12 = (char *)&local_a8;
            if (local_180[uVar11 * 0x20] == '\x05') {
              while( true ) {
                local_180 = (char *)(ulong)*(ushort *)(local_190 + 0x272);
                lVar10 = (ulong)((uint)*(ushort *)(local_190 + 0x272) * 8) * 3;
                pcVar24 = (char *)0xffffffffffffffff;
                pcVar12 = local_190 + 0x168;
                do {
                  if (lVar10 == 0) {
                    pcVar24 = local_180;
                    goto LAB_005a998b;
                  }
                  uVar11 = *(ulong *)(pcVar12 + 0x10);
                  lVar18 = uVar11 - 8;
                  if (7 < uVar11) {
                    uVar11 = 8;
                  }
                  iVar9 = (*(code *)PTR_memcmp_00713af0)
                                    (&DAT_001596b0,*(undefined8 *)(pcVar12 + 8),uVar11);
                  lVar18 = -lVar18;
                  if (iVar9 != 0) {
                    lVar18 = (long)iVar9;
                  }
                  pcVar24 = pcVar24 + 1;
                  lVar10 = lVar10 + -0x18;
                  pcVar12 = pcVar12 + 0x18;
                } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
                if (0 < lVar18 == lVar18 < 0) break;
LAB_005a998b:
                if (local_188 == (char *)0x0) {
                    /* try { // try from 005aa2e5 to 005aa2f0 has its CatchHandler @ 005aa35d */
                    /* WARNING: Subroutine does not return */
                  FUN_0065c8e0(&PTR_s_src_tools_rs_0070cf60);
                }
                local_190 = *(char **)(local_190 + (long)pcVar24 * 8 + 0x278);
                local_188 = local_188 + -1;
              }
              pcVar12 = local_190 + (long)pcVar24 * 0x20;
            }
            break;
          }
LAB_005a97eb:
          if (local_178 == (char *)0x0) goto LAB_005aa140;
          pcVar24 = *(char **)(local_180 + uVar11 * 8 + 0x278);
          local_178 = local_178 + -1;
        } while( true );
      }
      goto LAB_005a9a7b;
    }
    if (*uStack_140 == 1) {
      uVar11 = uStack_140[1];
      if ((1 < ((uint)uVar11 & 3) - 2) && ((uVar11 & 3) != 0)) {
                    /* try { // try from 005a99cb to 005a99cd has its CatchHandler @ 005aa34f */
        (**(code **)(uVar11 + 0x17))(uVar11 - 1);
      }
    }
    else if ((*uStack_140 == 0) && (uStack_140[2] != 0)) {
      (*(code *)PTR_free_00713af8)(uStack_140[1]);
    }
    (*(code *)PTR_free_00713af8)(plVar1);
    if (pcVar22 != (code *)0x0) {
      (*(code *)PTR_free_00713af8)(pcVar7);
    }
    lVar20 = local_b8;
    if (-1 < local_b8) {
      if (local_b8 == 0) goto LAB_005a9a38;
      lVar10 = FUN_0064f820(local_b8,1);
      uVar17 = 1;
      if (lVar10 == 0) goto LAB_005a99f4;
      goto LAB_005a9a1f;
    }
LAB_005a99f2:
    uVar17 = 0;
    lVar20 = local_b8;
LAB_005a99f4:
                    /* try { // try from 005a99f4 to 005a99fb has its CatchHandler @ 005aa3ef */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar17,lVar20);
  }
  if (local_b8 < 0) goto LAB_005a99f2;
  if (local_b8 == 0) {
LAB_005a9a38:
    lVar10 = 1;
    puVar15 = local_158;
    lVar20 = local_b8;
  }
  else {
    lVar10 = (*(code *)PTR_malloc_00713ae0)(local_b8);
    if (lVar10 == 0) {
      uVar17 = 1;
      goto LAB_005a99f4;
    }
LAB_005a9a1f:
    puVar15 = local_158;
    (*(code *)PTR_memcpy_00713ae8)(lVar10,local_c0,lVar20);
  }
  puVar15[3] = lVar20;
  puVar15[4] = lVar10;
  puVar15[5] = lVar20;
  *(undefined1 *)(puVar15 + 6) = 0;
  *puVar15 = 0;
  puVar15[1] = 8;
  puVar15[2] = 0;
  goto LAB_005aa1ed;
LAB_005aa140:
  pcVar12 = (char *)&local_a8;
LAB_005a9a7b:
  local_192 = (code)0x0;
  local_148 = 0;
  uStack_140 = (long *)&DAT_00000008;
  local_138 = (code *)0x0;
  if ((*pcVar12 == '\x05') && (pcVar24 = *(char **)(pcVar12 + 8), pcVar24 != (char *)0x0)) {
    local_178 = *(char **)(pcVar12 + 0x10);
    local_188 = pcVar12;
    local_180 = pcVar24;
    do {
      local_170 = (ulong)*(ushort *)(pcVar24 + 0x272);
      lVar10 = (ulong)((uint)*(ushort *)(pcVar24 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      pcVar12 = pcVar24 + 0x168;
      local_190 = pcVar24;
      do {
        if (lVar10 == 0) {
          uVar11 = local_170;
          goto LAB_005a9b58;
        }
        uVar13 = *(ulong *)(pcVar12 + 0x10);
        lVar18 = uVar13 - 0xd;
        if (0xc < uVar13) {
          uVar13 = 0xd;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_001707cf,*(undefined8 *)(pcVar12 + 8),uVar13);
        lVar18 = -lVar18;
        if (iVar9 != 0) {
          lVar18 = (long)iVar9;
        }
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + -0x18;
        pcVar12 = pcVar12 + 0x18;
      } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
      if (0 < lVar18 == lVar18 < 0) {
        local_14c = 0;
        goto joined_r0x005aa160;
      }
LAB_005a9b58:
      bVar25 = local_178 == (char *)0x0;
      local_178 = local_178 + -1;
      if (bVar25) goto LAB_005aa14d;
      pcVar24 = *(char **)(local_190 + uVar11 * 8 + 0x278);
    } while( true );
  }
  goto LAB_005aa166;
LAB_005a9cc9:
  pcVar24 = local_180 + 0x20;
  local_178 = local_180;
  if (*local_180 == '\x05') {
    pcVar19 = *(char **)(local_180 + 8);
    if (pcVar19 != (char *)0x0) {
      lVar10 = *(long *)(local_180 + 0x10);
      local_190 = pcVar19;
      while( true ) {
        local_180 = pcVar24;
        local_188 = (char *)(ulong)*(ushort *)(pcVar19 + 0x272);
        lVar18 = (ulong)((uint)*(ushort *)(pcVar19 + 0x272) * 8) * 3;
        pcVar24 = (char *)0xffffffffffffffff;
        pcVar12 = pcVar19 + 0x168;
        do {
          if (lVar18 == 0) {
            pcVar24 = local_188;
            goto LAB_005a9d81;
          }
          uVar11 = *(ulong *)(pcVar12 + 0x10);
          lVar20 = uVar11 - 0x11;
          if (0x10 < uVar11) {
            uVar11 = 0x11;
          }
          iVar9 = (*(code *)PTR_memcmp_00713af0)
                            ("groundingMetadata",*(undefined8 *)(pcVar12 + 8),uVar11);
          lVar20 = -lVar20;
          if (iVar9 != 0) {
            lVar20 = (long)iVar9;
          }
          pcVar24 = pcVar24 + 1;
          lVar18 = lVar18 + -0x18;
          pcVar12 = pcVar12 + 0x18;
        } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
        if (0 < lVar20 == lVar20 < 0) break;
LAB_005a9d81:
        bVar25 = lVar10 == 0;
        lVar10 = lVar10 + -1;
        if (bVar25) goto LAB_005a9d9e;
        pcVar19 = *(char **)(pcVar19 + (long)pcVar24 * 8 + 0x278);
        pcVar24 = local_180;
      }
      local_c8 = 1;
LAB_005a9d9e:
      if (local_190 != (char *)0x0) {
        lVar10 = *(long *)(local_178 + 0x10);
        while( true ) {
          uVar11 = (ulong)*(ushort *)(local_190 + 0x272);
          lVar18 = (ulong)((uint)*(ushort *)(local_190 + 0x272) * 8) * 3;
          uVar13 = 0xffffffffffffffff;
          pcVar12 = local_190 + 0x168;
          do {
            if (lVar18 == 0) goto LAB_005a9e3f;
            uVar14 = *(ulong *)(pcVar12 + 0x10);
            lVar20 = uVar14 - 7;
            if (6 < uVar14) {
              uVar14 = 7;
            }
            iVar9 = (*(code *)PTR_memcmp_00713af0)("content",*(undefined8 *)(pcVar12 + 8),uVar14);
            lVar20 = -lVar20;
            if (iVar9 != 0) {
              lVar20 = (long)iVar9;
            }
            uVar13 = uVar13 + 1;
            lVar18 = lVar18 + -0x18;
            pcVar12 = pcVar12 + 0x18;
          } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
          uVar11 = uVar13;
          if (0 < lVar20 == lVar20 < 0) break;
LAB_005a9e3f:
          bVar25 = lVar10 == 0;
          lVar10 = lVar10 + -1;
          if (bVar25) goto LAB_005a9ffb;
          local_190 = *(char **)(local_190 + uVar11 * 8 + 0x278);
        }
        lVar10 = uVar13 * 0x20;
        if ((local_190[lVar10] == '\x05') &&
           (pcVar12 = *(char **)(local_190 + lVar10 + 8), pcVar12 != (char *)0x0)) {
          lVar10 = *(long *)(local_190 + lVar10 + 0x10);
          goto LAB_005a9e83;
        }
      }
LAB_005a9ffb:
      pcVar12 = local_160;
      pcVar24 = local_180;
    }
  }
  goto LAB_005aa000;
LAB_005a9e83:
  uVar11 = (ulong)*(ushort *)(pcVar12 + 0x272);
  lVar18 = (ulong)((uint)*(ushort *)(pcVar12 + 0x272) * 8) * 3;
  uVar13 = 0xffffffffffffffff;
  pcVar24 = pcVar12 + 0x168;
  local_188 = pcVar12;
  do {
    if (lVar18 == 0) goto LAB_005a9f0f;
    uVar14 = *(ulong *)(pcVar24 + 0x10);
    lVar20 = uVar14 - 5;
    if (4 < uVar14) {
      uVar14 = 5;
    }
    iVar9 = (*(code *)PTR_memcmp_00713af0)("parts",*(undefined8 *)(pcVar24 + 8),uVar14);
    lVar20 = -lVar20;
    if (iVar9 != 0) {
      lVar20 = (long)iVar9;
    }
    uVar13 = uVar13 + 1;
    lVar18 = lVar18 + -0x18;
    pcVar24 = pcVar24 + 0x18;
  } while ((char)((0 < lVar20) - (lVar20 < 0)) == '\x01');
  uVar11 = uVar13;
  if (0 < lVar20 == lVar20 < 0) {
    if (local_188[uVar13 * 0x20] == '\x04') {
      pcVar12 = local_188 + uVar13 * 0x20;
      local_190 = *(char **)(pcVar12 + 0x18);
      local_128 = local_60;
      local_120 = (code *)&local_192;
      local_118 = (code *)&local_148;
      pcStack_110 = (code *)&local_191;
      if (local_190 != (char *)0x0) {
        pcVar24 = *(char **)(pcVar12 + 0x10);
        pcVar16 = (char *)0x1;
        pcVar19 = (char *)0x0;
        pcVar21 = pcVar24;
        local_88 = pcVar24;
        goto LAB_005a9f9f;
      }
    }
    goto LAB_005a9ffb;
  }
LAB_005a9f0f:
  bVar25 = lVar10 == 0;
  lVar10 = lVar10 + -1;
  if (bVar25) goto LAB_005a9ffb;
  pcVar12 = *(char **)(local_188 + uVar11 * 8 + 0x278);
  goto LAB_005a9e83;
LAB_005a9f9f:
                    /* try { // try from 005a9f9f to 005a9fae has its CatchHandler @ 005aa364 */
  pcVar21 = pcVar21 + 0x20;
  cVar8 = FUN_003327f0(&local_128,pcVar24);
  pcVar2 = pcVar19 + 1;
  if (cVar8 != '\0') goto code_r0x005a9fbc;
  local_188 = pcVar12;
                    /* try { // try from 005aa089 to 005aa095 has its CatchHandler @ 005aa2fd */
  FUN_00281130(pcVar24);
  pcVar12 = local_88;
  if (pcVar2 < local_190) {
    do {
                    /* try { // try from 005aa0de to 005aa0ed has its CatchHandler @ 005aa30d */
      cVar8 = FUN_003327f0(&local_128,pcVar21);
      if (cVar8 == '\0') {
                    /* try { // try from 005aa0f2 to 005aa0f9 has its CatchHandler @ 005aa305 */
        FUN_00281130(pcVar21);
      }
      else {
        uVar3 = *(undefined4 *)pcVar21;
        uVar4 = *(undefined4 *)(pcVar21 + 4);
        uVar5 = *(undefined4 *)(pcVar21 + 8);
        uVar6 = *(undefined4 *)(pcVar21 + 0xc);
        uVar17 = *(undefined8 *)(pcVar21 + 0x18);
        *(undefined8 *)(pcVar12 + (long)pcVar19 * 0x20 + 0x10) = *(undefined8 *)(pcVar21 + 0x10);
        *(undefined8 *)(pcVar12 + (long)pcVar19 * 0x20 + 0x10 + 8) = uVar17;
        pcVar24 = pcVar12 + (long)pcVar19 * 0x20;
        *(undefined4 *)pcVar24 = uVar3;
        *(undefined4 *)(pcVar24 + 4) = uVar4;
        *(undefined4 *)(pcVar24 + 8) = uVar5;
        *(undefined4 *)(pcVar24 + 0xc) = uVar6;
        pcVar19 = pcVar19 + 1;
      }
      pcVar16 = pcVar16 + 1;
      pcVar21 = pcVar21 + 0x20;
    } while (pcVar16 < local_190);
  }
  *(char **)(local_188 + 0x18) = pcVar19;
  goto LAB_005a9fd5;
code_r0x005a9fbc:
  pcVar24 = pcVar24 + 0x20;
  pcVar16 = pcVar16 + 1;
  pcVar19 = pcVar2;
  if (local_190 == pcVar2) goto code_r0x005a9fd1;
  goto LAB_005a9f9f;
code_r0x005a9fd1:
  pcVar19 = *(char **)(pcVar12 + 0x18);
LAB_005a9fd5:
  local_164 = local_164 & 0xff;
  if (pcVar19 != (char *)0x0) {
    local_164 = 1;
  }
  uVar11 = CONCAT71((int7)((ulong)pcVar12 >> 8),1);
  pcVar12 = local_160;
  pcVar24 = local_180;
  if (local_190 <= pcVar19) {
LAB_005aa000:
    local_180 = pcVar24;
    if (local_192 == (code)0x0) {
      uVar11 = local_170 & 0xffffffff;
      if (((byte)local_191 & (byte)local_ac) == 0) goto LAB_005a9cb8;
    }
    else {
      uVar11 = local_170 & 0xffffffff;
    }
  }
  if (*local_178 == '\x05') {
                    /* try { // try from 005aa03b to 005aa06e has its CatchHandler @ 005aa362 */
    FUN_0022fca0(&local_128,local_178 + 8,&DAT_001707e6,0xc);
    if ((char)local_128 != -1) {
      uVar17 = FUN_00281130();
      local_170 = CONCAT71((int7)((ulong)uVar17 >> 8),1);
      if (local_180 == pcVar12) goto LAB_005aa103;
      goto LAB_005a9cc9;
    }
  }
  local_170 = uVar11 & 0xffffffff;
LAB_005a9cb8:
  if (local_180 == pcVar12) {
    if ((local_170 & 1) == 0) goto LAB_005aa166;
    goto LAB_005aa103;
  }
  goto LAB_005a9cc9;
LAB_005aa103:
  lVar10 = local_80;
  puVar15 = local_158;
  if ((char)local_14c == '\0') {
    if ((((local_164 & 1) != 0) || ((local_c8 & 1) != 0)) ||
       (uVar17 = 0xffffffffffffffff, local_192 == (code)0x0)) goto LAB_005aa23b;
  }
  else if (((local_164 & 1) != 0) || (uVar17 = 0xffffffffffffffff, (local_c8 & 1) != 0)) {
LAB_005aa23b:
    local_128 = (code *)&local_a8;
    local_120 = FUN_006883f0;
                    /* try { // try from 005aa25a to 005aa275 has its CatchHandler @ 005aa37f */
    FUN_00651c70(&local_48,&DAT_00161b02,&local_128);
    local_58 = local_40;
    uStack_50 = uStack_38;
    uVar17 = local_48;
  }
  puVar15[2] = local_138;
  *puVar15 = local_148;
  puVar15[1] = uStack_140;
  puVar15[3] = uVar17;
  *(undefined4 *)(puVar15 + 4) = (undefined4)local_58;
  *(undefined4 *)((long)puVar15 + 0x24) = local_58._4_4_;
  *(undefined4 *)(puVar15 + 5) = (undefined4)uStack_50;
  *(undefined4 *)((long)puVar15 + 0x2c) = uStack_50._4_4_;
  *(code *)(puVar15 + 6) = local_192;
                    /* try { // try from 005aa2b7 to 005aa2c3 has its CatchHandler @ 005aa3ef */
  FUN_00281130(&local_a8);
  if (local_e0 == 0) goto LAB_005a983e;
  goto LAB_005aa204;
LAB_005aa14d:
  local_14c = 0xffffff01;
  local_178 = (char *)0x0;
joined_r0x005aa160:
  if (local_180 != (char *)0x0) {
    local_178 = *(char **)(local_188 + 0x10);
    while( true ) {
      local_190 = (char *)(ulong)*(ushort *)(local_180 + 0x272);
      lVar10 = (ulong)((uint)*(ushort *)(local_180 + 0x272) * 8) * 3;
      pcVar24 = (char *)0xffffffffffffffff;
      pcVar12 = local_180 + 0x168;
      do {
        if (lVar10 == 0) {
          pcVar24 = local_190;
          goto LAB_005a9c38;
        }
        uVar11 = *(ulong *)(pcVar12 + 0x10);
        lVar18 = uVar11 - 10;
        if (9 < uVar11) {
          uVar11 = 10;
        }
        iVar9 = (*(code *)PTR_memcmp_00713af0)(&DAT_001707dc,*(undefined8 *)(pcVar12 + 8),uVar11);
        lVar18 = -lVar18;
        if (iVar9 != 0) {
          lVar18 = (long)iVar9;
        }
        pcVar24 = pcVar24 + 1;
        lVar10 = lVar10 + -0x18;
        pcVar12 = pcVar12 + 0x18;
      } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
      if (0 < lVar18 == lVar18 < 0) break;
LAB_005a9c38:
      if (local_178 == (char *)0x0) goto LAB_005aa166;
      local_180 = *(char **)(local_180 + (long)pcVar24 * 8 + 0x278);
      local_178 = local_178 + -1;
    }
    lVar10 = (long)pcVar24 * 0x20;
    if ((local_180[lVar10] == '\x04') &&
       (plVar1 = (long *)(local_180 + lVar10 + 0x18), *plVar1 != 0)) {
      local_180 = *(char **)(local_180 + lVar10 + 0x10);
      pcVar12 = local_180 + *plVar1 * 0x20;
      local_c8 = 0;
      local_164 = 0;
      local_170 = 0;
      local_160 = pcVar12;
      goto LAB_005a9cc9;
    }
  }
LAB_005aa166:
  lVar10 = local_b8;
  if (local_b8 < 0) {
    uVar17 = 0;
LAB_005aa175:
                    /* try { // try from 005aa175 to 005aa17c has its CatchHandler @ 005aa37f */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar17,lVar10);
  }
  if (local_b8 == 0) {
    lVar18 = 1;
    puVar15 = local_158;
  }
  else {
    lVar18 = (*(code *)PTR_malloc_00713ae0)(local_b8);
    puVar15 = local_158;
    if (lVar18 == 0) {
      uVar17 = 1;
      goto LAB_005aa175;
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar18,local_c0,lVar10);
  }
  puVar15[2] = local_138;
  *(int *)puVar15 = (int)local_148;
  *(undefined4 *)((long)puVar15 + 4) = local_148._4_4_;
  *(undefined4 *)(puVar15 + 1) = (undefined4)uStack_140;
  *(undefined4 *)((long)puVar15 + 0xc) = uStack_140._4_4_;
  puVar15[3] = lVar10;
  puVar15[4] = lVar18;
  puVar15[5] = lVar10;
  *(undefined1 *)(puVar15 + 6) = 0;
                    /* try { // try from 005aa1e0 to 005aa1ec has its CatchHandler @ 005aa3ef */
  FUN_00281130(&local_a8);
LAB_005aa1ed:
  if (local_e0 != 0) {
    lVar10 = local_d8;
LAB_005aa204:
    (*(code *)PTR_free_00713af8)(lVar10);
  }
LAB_005a983e:
  if (local_78 != 0) {
    (*(code *)PTR_free_00713af8)(local_70);
  }
  return;
}

