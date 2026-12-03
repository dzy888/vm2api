// FUN_005cead0

void FUN_005cead0(long *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  int *piVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  char *pcVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined4 **ppuVar19;
  long *plVar20;
  ulong uVar21;
  char *pcVar22;
  char *pcVar23;
  long lVar24;
  undefined8 uVar25;
  long *plVar26;
  long *plVar27;
  undefined4 *puVar28;
  bool bVar29;
  long local_160;
  undefined4 *local_130;
  long *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100;
  uint local_f4;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  ulong local_d8;
  long *local_d0;
  long local_c8;
  undefined4 *local_c0;
  long local_b8;
  undefined8 local_b0;
  long *local_a8;
  long *local_a0;
  undefined4 *local_98;
  long *local_90;
  long *local_88;
  char local_80;
  undefined7 uStack_7f;
  long *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long *local_50;
  undefined4 *local_48;
  long *local_40;
  undefined4 *local_38;
  
  lVar11 = *param_1;
  if (lVar11 == 0) {
    return;
  }
  local_160 = param_1[1];
  while( true ) {
    uVar1 = *(ushort *)(lVar11 + 0x272);
    lVar24 = (ulong)((uint)uVar1 * 8) * 3;
    uVar21 = 0xffffffffffffffff;
    lVar13 = lVar11 + 0x168;
    do {
      if (lVar24 == 0) {
        uVar21 = (ulong)uVar1;
        goto LAB_005ceba5;
      }
      uVar16 = *(ulong *)(lVar13 + 0x10);
      lVar18 = uVar16 - 8;
      if (7 < uVar16) {
        uVar16 = 8;
      }
      iVar10 = (*(code *)PTR_memcmp_00713af0)("required",*(undefined8 *)(lVar13 + 8),uVar16);
      ppuVar19 = (undefined4 **)-lVar18;
      if (iVar10 != 0) {
        ppuVar19 = (undefined4 **)(long)iVar10;
      }
      uVar21 = uVar21 + 1;
      lVar24 = lVar24 + -0x18;
      lVar13 = lVar13 + 0x18;
    } while ((char)((0 < (long)ppuVar19) - ((long)ppuVar19 < 0)) == '\x01');
    if (0 < (long)ppuVar19 == (long)ppuVar19 < 0) break;
LAB_005ceba5:
    bVar29 = local_160 == 0;
    local_160 = local_160 + -1;
    if (bVar29) {
      return;
    }
    lVar11 = *(long *)(lVar11 + 0x278 + uVar21 * 8);
  }
  if (*(char *)(lVar11 + uVar21 * 0x20) != '\x04') {
    return;
  }
  lVar11 = lVar11 + uVar21 * 0x20;
  pcVar15 = *(char **)(lVar11 + 0x18);
  if (pcVar15 == (char *)0x0) {
    return;
  }
  pcVar22 = *(char **)(lVar11 + 0x10);
  lVar11 = (long)pcVar15 * 0x20;
  pcVar23 = pcVar22 + 0x20;
  if (*pcVar22 != '\x03') goto LAB_005cec17;
  lVar24 = *(long *)(pcVar22 + 0x18);
  pcVar15 = pcVar22;
  pcVar22 = pcVar22 + lVar11;
  while (lVar24 < 0) {
    lVar11 = FUN_006517d0();
LAB_005cec17:
    if (pcVar15 == (char *)0x1) {
      return;
    }
    lVar24 = lVar11 + -0x20;
    while (*pcVar23 != '\x03') {
      pcVar23 = pcVar23 + 0x20;
      lVar24 = lVar24 + -0x20;
      if (lVar24 == 0) {
        return;
      }
    }
    pcVar22 = pcVar22 + lVar11;
    lVar24 = *(long *)(pcVar23 + 0x18);
    pcVar15 = pcVar23;
    pcVar23 = pcVar23 + 0x20;
  }
  if (lVar24 == 0) {
    lVar11 = 1;
  }
  else {
    ppuVar19 = *(undefined4 ***)(pcVar15 + 0x10);
    lVar11 = (*(code *)PTR_malloc_00713ae0)(lVar24);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar24);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar11,ppuVar19,lVar24);
  }
  plVar12 = (long *)(*(code *)PTR_malloc_00713ae0)(0x60);
  if (plVar12 == (long *)0x0) {
                    /* try { // try from 005cf40e to 005cf41c has its CatchHandler @ 005cf471 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x60);
  }
  *plVar12 = lVar24;
  plVar12[1] = lVar11;
  plVar12[2] = lVar24;
  local_130 = (undefined4 *)&DAT_00000004;
  local_120 = (undefined4 *)0x1;
  local_128 = plVar12;
  if (pcVar23 != pcVar22) {
    ppuVar19 = &local_130;
    do {
      puVar8 = local_120;
      pcVar15 = pcVar23 + 0x20;
      if (*pcVar23 == '\x03') {
        lVar11 = *(long *)(pcVar23 + 0x18);
        pcVar9 = pcVar15;
        pcVar15 = pcVar23;
      }
      else {
        while( true ) {
          if (pcVar15 == pcVar22) goto LAB_005cedd3;
          if (*pcVar15 == '\x03') break;
          pcVar15 = pcVar15 + 0x20;
        }
        lVar11 = *(long *)(pcVar15 + 0x18);
        pcVar9 = pcVar15 + 0x20;
      }
      pcVar23 = pcVar9;
      if (lVar11 < 0) {
        uVar25 = 0;
LAB_005cef4f:
                    /* try { // try from 005cef4f to 005cef59 has its CatchHandler @ 005cf4b5 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(uVar25,lVar11);
      }
      if (lVar11 == 0) {
        lVar24 = 1;
      }
      else {
        uVar2 = *(undefined8 *)(pcVar15 + 0x10);
        uVar25 = 1;
        lVar24 = FUN_0064f820(lVar11,1);
        if (lVar24 == 0) goto LAB_005cef4f;
        (*(code *)PTR_memcpy_00713ae8)(lVar24,uVar2,lVar11);
      }
      if (puVar8 == local_130) {
                    /* try { // try from 005ced7d to 005ced94 has its CatchHandler @ 005cf44e */
        FUN_002ca600(ppuVar19,puVar8,1,8,0x18);
        plVar12 = local_128;
      }
      plVar12[(long)puVar8 * 3] = lVar11;
      plVar12[(long)puVar8 * 3 + 1] = lVar24;
      plVar12[(long)puVar8 * 3 + 2] = lVar11;
      local_120 = (undefined4 *)((long)puVar8 + 1);
    } while (pcVar23 != pcVar22);
  }
LAB_005cedd3:
  puVar28 = local_120;
  plVar12 = local_128;
  puVar8 = local_130;
  local_48 = local_130;
  local_40 = local_128;
  local_38 = local_120;
  lVar11 = *param_1;
  uVar21 = CONCAT71((int7)((ulong)ppuVar19 >> 8),1);
  if (lVar11 != 0) {
    local_160 = param_1[1];
LAB_005cee33:
    uVar1 = *(ushort *)(lVar11 + 0x272);
    lVar24 = (ulong)((uint)uVar1 * 8) * 3;
    uVar16 = 0xffffffffffffffff;
    lVar13 = lVar11 + 0x168;
    do {
      if (lVar24 == 0) {
        uVar16 = (ulong)uVar1;
        goto LAB_005ceeb8;
      }
      uVar21 = *(ulong *)(lVar13 + 0x10);
      lVar18 = uVar21 - 4;
      if (3 < uVar21) {
        uVar21 = 4;
      }
      iVar10 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar13 + 8),uVar21);
      puVar7 = PTR_free_00713af8;
      uVar21 = -lVar18;
      if (iVar10 != 0) {
        uVar21 = (long)iVar10;
      }
      uVar16 = uVar16 + 1;
      lVar24 = lVar24 + -0x18;
      lVar13 = lVar13 + 0x18;
    } while ((char)((0 < (long)uVar21) - ((long)uVar21 < 0)) == '\x01');
    if (0 < (long)uVar21 == (long)uVar21 < 0) {
      uVar21 = CONCAT71((int7)(uVar21 >> 8),1);
      if (*(char *)(lVar11 + uVar16 * 0x20) == '\x03') {
        lVar11 = lVar11 + uVar16 * 0x20;
        if ((*(long *)(lVar11 + 0x18) != 6) ||
           (piVar3 = *(int **)(lVar11 + 0x10), (short)piVar3[1] != 0x7463 || *piVar3 != 0x656a626f))
        {
          plVar20 = plVar12 + 1;
          do {
            if (plVar20[-1] != 0) {
              (*(code *)puVar7)(*plVar20);
            }
            plVar20 = plVar20 + 3;
            puVar28 = (undefined4 *)((long)puVar28 + -1);
          } while (puVar28 != (undefined4 *)0x0);
          goto LAB_005cf3d8;
        }
        uVar21 = 0;
      }
    }
    else {
LAB_005ceeb8:
      bVar29 = local_160 != 0;
      local_160 = local_160 + -1;
      if (bVar29) goto code_r0x005ceecc;
      uVar21 = CONCAT71((int7)(uVar21 >> 8),1);
    }
  }
                    /* try { // try from 005cef6f to 005cf00c has its CatchHandler @ 005cf47e */
  FUN_002120f0(&local_80,param_1,&DAT_0016cf68,10);
  if ((undefined4 *)CONCAT71(uStack_7f,local_80) == (undefined4 *)0xffffffffffffffff) {
    local_78 = local_78 + CONCAT44(uStack_64,uStack_68) * 4;
  }
  else {
    local_100 = local_50;
    local_110 = CONCAT44(uStack_5c,local_60);
    uStack_108 = CONCAT44(uStack_54,uStack_58);
    local_120 = (undefined4 *)CONCAT44(uStack_6c,local_70);
    uStack_118 = (long *)CONCAT44(uStack_64,uStack_68);
    local_a0 = (long *)0x0;
    local_90 = (long *)0x0;
    local_a8 = (long *)CONCAT71(local_a8._1_7_,5);
    local_128 = local_78;
    local_130 = (undefined4 *)CONCAT71(uStack_7f,local_80);
    FUN_004ec470(&local_c8,&local_130,&local_a8);
    local_78 = (long *)(local_b8 * 0x20 + local_c8);
  }
  bVar29 = true;
  if ((char)*local_78 == '\x05') {
    local_f4 = (uint)uVar21;
    local_e8 = local_78 + 1;
    local_f0 = plVar12 + (long)puVar28 * 3;
    local_a8 = plVar12;
    local_98 = puVar8;
    uVar21 = (long)puVar28 * 0x18;
    plVar20 = plVar12 + 4;
    plVar27 = plVar12;
    local_90 = local_f0;
    local_88 = local_78;
    do {
      uVar21 = uVar21 - 0x18;
      local_a0 = plVar27 + 3;
      puVar14 = (undefined4 *)*plVar27;
      if (puVar14 == (undefined4 *)0xffffffffffffffff) {
        if (local_f0 != local_a0) {
          uVar21 = uVar21 / 0x18;
          do {
            if (plVar20[-1] != 0) {
              (*(code *)PTR_free_00713af8)(*plVar20);
            }
            plVar20 = plVar20 + 3;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
        break;
      }
      plVar4 = (long *)plVar27[1];
      puVar5 = (undefined4 *)plVar27[2];
      lVar11 = *local_e8;
      local_e0 = local_a0;
      local_d8 = uVar21;
      local_d0 = plVar20;
      if (lVar11 != 0) {
        local_160 = local_88[2];
        do {
          uVar1 = *(ushort *)(lVar11 + 0x272);
          lVar24 = (ulong)((uint)uVar1 * 8) * 3;
          plVar27 = (long *)0xffffffffffffffff;
          lVar13 = lVar11 + 0x168;
          do {
            if (lVar24 == 0) {
              plVar27 = (long *)(ulong)uVar1;
              goto LAB_005cf1a4;
            }
            puVar6 = *(undefined4 **)(lVar13 + 0x10);
            puVar17 = puVar6;
            if (puVar5 < puVar6) {
              puVar17 = puVar5;
            }
            iVar10 = (*(code *)PTR_memcmp_00713af0)(plVar4,*(undefined8 *)(lVar13 + 8),puVar17);
            plVar20 = local_d0;
            uVar21 = local_d8;
            plVar26 = local_e0;
            lVar18 = (long)puVar5 - (long)puVar6;
            if (iVar10 != 0) {
              lVar18 = (long)iVar10;
            }
            plVar27 = (long *)((long)plVar27 + 1);
            lVar24 = lVar24 + -0x18;
            lVar13 = lVar13 + 0x18;
          } while ((char)((0 < lVar18) - (lVar18 < 0)) == '\x01');
          if (0 < lVar18 == lVar18 < 0) {
            if (puVar14 != (undefined4 *)0x0) {
              (*(code *)PTR_free_00713af8)(plVar4);
            }
            goto LAB_005cf0a0;
          }
LAB_005cf1a4:
          bVar29 = local_160 == 0;
          local_160 = local_160 + -1;
          if (bVar29) goto LAB_005cf1fa;
          lVar11 = *(long *)(lVar11 + 0x278 + (long)plVar27 * 8);
        } while( true );
      }
      lVar11 = 0;
LAB_005cf1fa:
      uStack_118 = local_e8;
      uStack_108 = 0;
      local_c0 = (undefined4 *)0x0;
      local_b0 = 0;
      local_c8 = CONCAT71(local_c8._1_7_,5);
                    /* try { // try from 005cf24e to 005cf267 has its CatchHandler @ 005cf49d */
      local_130 = puVar14;
      local_128 = plVar4;
      local_120 = puVar5;
      local_110 = lVar11;
      local_100 = plVar27;
      FUN_004ec470(&local_80,&local_130,&local_c8);
      plVar20 = local_d0;
      uVar21 = local_d8;
      plVar26 = local_e0;
LAB_005cf0a0:
      plVar20 = plVar20 + 3;
      plVar27 = plVar26;
    } while (plVar26 != local_f0);
    if (puVar8 != (undefined4 *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar12);
    }
    bVar29 = false;
    uVar21 = (ulong)local_f4;
  }
  if ((char)uVar21 != '\0') {
    puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 005cf42c to 005cf43a has its CatchHandler @ 005cf47e */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *puVar14 = 0x65707974;
    local_c8 = 4;
    local_b8 = 4;
    local_c0 = puVar14;
    puVar14 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar14 == (undefined4 *)0x0) {
                    /* try { // try from 005cf43d to 005cf44b has its CatchHandler @ 005cf461 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar14 + 1) = 0x7463;
    *puVar14 = 0x656a626f;
    local_130 = (undefined4 *)CONCAT71(local_130._1_7_,3);
    local_128 = (long *)&DAT_00000006;
    uStack_118 = (long *)&DAT_00000006;
                    /* try { // try from 005cf369 to 005cf387 has its CatchHandler @ 005cf46f */
    local_120 = puVar14;
    FUN_00553560(&local_80,param_1,&local_c8,&local_130);
    if (local_80 != -1) {
                    /* try { // try from 005cf397 to 005cf3a3 has its CatchHandler @ 005cf47e */
      FUN_00281130(&local_80);
    }
  }
  puVar7 = PTR_free_00713af8;
  if (bVar29) {
    plVar20 = plVar12 + 1;
    do {
      if (plVar20[-1] != 0) {
        (*(code *)puVar7)(*plVar20);
      }
      plVar20 = plVar20 + 3;
      puVar28 = (undefined4 *)((long)puVar28 + -1);
    } while (puVar28 != (undefined4 *)0x0);
LAB_005cf3d8:
    if (puVar8 != (undefined4 *)0x0) {
      (*(code *)PTR_free_00713af8)(plVar12);
      return;
    }
  }
  return;
code_r0x005ceecc:
  lVar11 = *(long *)(lVar11 + 0x278 + uVar16 * 8);
  goto LAB_005cee33;
}

