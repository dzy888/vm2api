// FUN_0059e790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059e790(undefined1 *param_1,char *param_2)

{
  ushort uVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  long *plVar19;
  bool bVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  long local_170;
  long local_168;
  undefined1 (*local_158) [16];
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  long local_138;
  undefined1 local_130 [16];
  undefined8 local_120;
  undefined1 local_118 [2] [16];
  undefined8 local_f8;
  ulong local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 local_c8 [2];
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined1 *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  long local_60 [3];
  long local_48 [3];
  
  local_b0 = param_1;
  puVar8 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(0x24);
  uVar17 = _UNK_00173750;
  auVar22._8_8_ = local_130._8_8_;
  auVar22._0_8_ = local_130._0_8_;
  if (puVar8 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x24);
  }
  *(undefined8 *)(puVar8 + 4) = _DAT_00173748;
  *(undefined8 *)(puVar8 + 6) = uVar17;
  uVar6 = _UNK_00173744;
  uVar5 = _UNK_00173740;
  uVar4 = _UNK_0017373c;
  *puVar8 = _DAT_00173738;
  puVar8[1] = uVar4;
  puVar8[2] = uVar5;
  puVar8[3] = uVar6;
  puVar8[8] = 0x2e6c6f6f;
  if ((param_2 != (char *)0x0) && (local_130 = auVar22, *param_2 == '\x05')) {
    lVar14 = *(long *)(param_2 + 8);
    local_170 = *(long *)(param_2 + 0x10);
    local_e8 = local_170;
    if (lVar14 != 0) {
      local_138 = lVar14;
      do {
        local_f0 = (ulong)*(ushort *)(lVar14 + 0x272);
        lVar15 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
        uVar18 = 0xffffffffffffffff;
        lVar9 = lVar14 + 0x168;
        do {
          if (lVar15 == 0) {
            uVar18 = local_f0;
            goto LAB_0059e8cb;
          }
          uVar13 = *(ulong *)(lVar9 + 0x10);
          lVar16 = uVar13 - 6;
          if (5 < uVar13) {
            uVar13 = 6;
          }
          iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017375c,*(undefined8 *)(lVar9 + 8),uVar13);
          lVar16 = -lVar16;
          if (iVar7 != 0) {
            lVar16 = (long)iVar7;
          }
          uVar18 = uVar18 + 1;
          lVar15 = lVar15 + -0x18;
          lVar9 = lVar9 + 0x18;
        } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
        if (0 < lVar16 == lVar16 < 0) {
          if (*(char *)(lVar14 + uVar18 * 0x20) == '\x03') {
            lVar14 = lVar14 + uVar18 * 0x20;
            auVar22 = FUN_00212ad0(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar14 + 0x18));
          }
          else {
            auVar22 = ZEXT816(1);
          }
          goto LAB_0059e94b;
        }
LAB_0059e8cb:
        bVar20 = local_170 == 0;
        local_170 = local_170 + -1;
        if (bVar20) goto LAB_0059f114;
        lVar14 = *(long *)(lVar14 + 0x278 + uVar18 * 8);
      } while( true );
    }
    local_f8 = 1;
    local_168 = 0;
    goto LAB_0059ea7b;
  }
  goto LAB_0059ebb4;
LAB_0059f126:
  auVar23 = ZEXT816(1);
  goto LAB_0059eb9c;
LAB_0059f114:
  auVar22 = ZEXT816(1);
LAB_0059e94b:
  local_168 = auVar22._8_8_;
  local_f8 = auVar22._0_8_;
  local_170 = local_e8;
  lVar14 = local_138;
  while( true ) {
    local_f0 = (ulong)*(ushort *)(lVar14 + 0x272);
    lVar15 = (ulong)((uint)*(ushort *)(lVar14 + 0x272) * 8) * 3;
    uVar18 = 0xffffffffffffffff;
    lVar9 = lVar14 + 0x168;
    do {
      if (lVar15 == 0) {
        uVar18 = local_f0;
        goto LAB_0059e9fb;
      }
      uVar13 = *(ulong *)(lVar9 + 0x10);
      lVar16 = uVar13 - 10;
      if (9 < uVar13) {
        uVar13 = 10;
      }
      iVar7 = (*(code *)PTR_memcmp_00713af0)(&DAT_00173762,*(undefined8 *)(lVar9 + 8),uVar13);
      lVar16 = -lVar16;
      if (iVar7 != 0) {
        lVar16 = (long)iVar7;
      }
      uVar18 = uVar18 + 1;
      lVar15 = lVar15 + -0x18;
      lVar9 = lVar9 + 0x18;
    } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
    if (0 < lVar16 == lVar16 < 0) break;
LAB_0059e9fb:
    bVar20 = local_170 == 0;
    local_170 = local_170 + -1;
    if (bVar20) goto LAB_0059ea6d;
    lVar14 = *(long *)(lVar14 + 0x278 + uVar18 * 8);
  }
  if (*(char *)(lVar14 + uVar18 * 0x20) == '\x03') {
    lVar14 = lVar14 + uVar18 * 0x20;
    local_130 = FUN_00212ad0(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar14 + 0x18));
    bVar20 = local_130._8_8_ == 0;
    pcVar2 = (code *)PTR_memcmp_00713af0;
    lVar14 = local_138;
    goto joined_r0x0059ea64;
  }
LAB_0059ea6d:
  lVar14 = local_138;
LAB_0059ea7b:
  local_130 = ZEXT816(1);
  bVar20 = true;
  pcVar2 = (code *)PTR_memcmp_00713af0;
joined_r0x0059ea64:
  PTR_memcmp_00713af0 = pcVar2;
  if (lVar14 != 0) {
    do {
      uVar1 = *(ushort *)(lVar14 + 0x272);
      lVar15 = (ulong)((uint)uVar1 * 8) * 3;
      uVar18 = 0xffffffffffffffff;
      lVar9 = lVar14 + 0x168;
      local_138 = lVar14;
      do {
        if (lVar15 == 0) {
          uVar18 = (ulong)uVar1;
          goto LAB_0059eb3e;
        }
        uVar13 = *(ulong *)(lVar9 + 0x10);
        lVar14 = uVar13 - 4;
        if (3 < uVar13) {
          uVar13 = 4;
        }
        iVar7 = (*pcVar2)(&DAT_00158b48,*(undefined8 *)(lVar9 + 8),uVar13);
        lVar14 = -lVar14;
        if (iVar7 != 0) {
          lVar14 = (long)iVar7;
        }
        uVar18 = uVar18 + 1;
        lVar15 = lVar15 + -0x18;
        lVar9 = lVar9 + 0x18;
      } while ((char)((0 < lVar14) - (lVar14 < 0)) == '\x01');
      if (0 < lVar14 == lVar14 < 0) {
        if (*(char *)(local_138 + uVar18 * 0x20) == '\x03') {
          lVar14 = local_138 + uVar18 * 0x20;
          auVar23 = FUN_00212ad0(*(undefined8 *)(lVar14 + 0x10),*(undefined8 *)(lVar14 + 0x18));
        }
        else {
          auVar23 = ZEXT816(1);
        }
        goto LAB_0059eb9c;
      }
LAB_0059eb3e:
      bVar21 = local_e8 == 0;
      local_e8 = local_e8 + -1;
      if (bVar21) goto LAB_0059f126;
      lVar14 = *(long *)(local_138 + 0x278 + uVar18 * 8);
    } while( true );
  }
  auVar23 = ZEXT816(1);
LAB_0059eb9c:
  auVar3._8_8_ = local_168;
  auVar3._0_8_ = local_f8;
  if ((bool)(local_168 == 0 & bVar20)) {
LAB_0059ebb4:
    lVar14 = 0x24;
    bVar20 = false;
  }
  else {
    if (auVar23._8_8_ == 0) {
      auVar23._8_8_ = 6;
      auVar23._0_8_ = &DAT_0016c820;
    }
    if (local_168 != 0) {
      auVar23 = auVar3;
    }
    local_158 = local_118;
    local_118[0] = auVar23;
    if (bVar20) {
      local_150 = &LAB_0062ad60;
                    /* try { // try from 0059f0a1 to 0059f0f3 has its CatchHandler @ 0059f1cd */
      plVar19 = local_48;
      FUN_00651c70(plVar19,&DAT_00161bae,&local_158);
    }
    else {
      local_150 = &LAB_0062ad60;
      uStack_148 = (undefined4 *)local_130;
      local_140 = &LAB_0062ad60;
      plVar19 = local_60;
      FUN_00651c70(plVar19,&DAT_001655b3,&local_158);
    }
    (*(code *)PTR_free_00713af8)(puVar8);
    puVar8 = (undefined4 *)plVar19[1];
    lVar14 = plVar19[2];
    bVar20 = *plVar19 == 0;
  }
  local_e0 = 0;
  local_d0 = 0;
  uVar17 = 4;
  puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0x65707974;
    local_130._0_8_ = 4;
    local_120 = 4;
    local_130._8_8_ = puVar10;
    puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 0059f17a to 0059f188 has its CatchHandler @ 0059f1fc */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,6);
    }
    *(undefined2 *)(puVar10 + 1) = 0x7463;
    *puVar10 = 0x656a626f;
    local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,3);
    local_150 = (undefined1 *)0x6;
    local_140 = (undefined1 *)0x6;
                    /* try { // try from 0059ec49 to 0059ec64 has its CatchHandler @ 0059f1fa */
    uStack_148 = puVar10;
    FUN_00553560(local_118,&local_e0,local_130,&local_158);
    if (local_118[0][0] != -1) {
                    /* try { // try from 0059ec6c to 0059ec75 has its CatchHandler @ 0059f22b */
      FUN_00281130(local_118);
    }
    uVar17 = 10;
    puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0x69747265706f7270;
      *(undefined2 *)(puVar11 + 1) = 0x7365;
      local_90 = 10;
      local_80 = 10;
      local_a8 = (undefined1 *)0x0;
      local_98 = (undefined1 *)0x0;
      local_88 = puVar11;
      local_70 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
      if (local_70 == (undefined4 *)0x0) {
                    /* try { // try from 0059f18b to 0059f199 has its CatchHandler @ 0059f1fe */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,5);
      }
      *(undefined1 *)(local_70 + 1) = 0x74;
      *local_70 = 0x75706e69;
      local_78 = 5;
      local_68 = 5;
      local_c8[0] = 0;
      local_b8 = 0;
      uVar17 = 4;
      puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0x65707974;
        local_130._0_8_ = 4;
        local_120 = 4;
        local_130._8_8_ = puVar10;
        puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(6);
        if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 0059f19c to 0059f1aa has its CatchHandler @ 0059f1ec */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,6);
        }
        *(undefined2 *)(puVar10 + 1) = 0x676e;
        *puVar10 = 0x69727473;
        local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,3);
        local_150 = (undefined1 *)0x6;
        local_140 = (undefined1 *)0x6;
                    /* try { // try from 0059edae to 0059edc9 has its CatchHandler @ 0059f1ea */
        uStack_148 = puVar10;
        FUN_00553560(local_118,local_c8,local_130,&local_158);
        if (local_118[0][0] != -1) {
                    /* try { // try from 0059edd1 to 0059edda has its CatchHandler @ 0059f203 */
          FUN_00281130(local_118);
        }
        uVar17 = 0xb;
        puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0xb);
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0x7470697263736564;
          *(undefined4 *)((long)puVar11 + 7) = 0x6e6f6974;
          local_130._0_8_ = 0xb;
          local_120 = 0xb;
          local_130._8_8_ = puVar11;
          if (lVar14 == 0) {
            lVar15 = 1;
          }
          else {
            lVar15 = (*(code *)PTR_malloc_00713ae0)(lVar14);
            if (lVar15 == 0) {
                    /* try { // try from 0059f1be to 0059f1ca has its CatchHandler @ 0059f1d2 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,lVar14);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar15,puVar8,lVar14);
          }
          local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,3);
                    /* try { // try from 0059ee68 to 0059ee83 has its CatchHandler @ 0059f1e8 */
          local_150 = (undefined1 *)lVar14;
          uStack_148 = (undefined4 *)lVar15;
          local_140 = (undefined1 *)lVar14;
          FUN_00553560(local_118,local_c8,local_130,&local_158);
          if (local_118[0][0] != -1) {
                    /* try { // try from 0059ee8b to 0059ee94 has its CatchHandler @ 0059f203 */
            FUN_00281130(local_118);
          }
          local_150 = (undefined1 *)local_c8[0];
          local_140 = (undefined1 *)local_b8;
          local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,5);
                    /* try { // try from 0059eeb4 to 0059eed2 has its CatchHandler @ 0059f1e6 */
          FUN_00553560(local_118,&local_a8,&local_78,&local_158);
          if (local_118[0][0] != -1) {
                    /* try { // try from 0059eeda to 0059eee3 has its CatchHandler @ 0059f1fe */
            FUN_00281130(local_118);
          }
          local_150 = local_a8;
          uStack_148 = (undefined4 *)CONCAT44(uStack_9c,uStack_a0);
          local_140 = local_98;
          local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,5);
                    /* try { // try from 0059ef03 to 0059ef21 has its CatchHandler @ 0059f1e4 */
          FUN_00553560(local_118,&local_e0,&local_90,&local_158);
          if (local_118[0][0] != -1) {
                    /* try { // try from 0059ef29 to 0059ef32 has its CatchHandler @ 0059f22b */
            FUN_00281130(local_118);
          }
          uVar17 = 8;
          puVar11 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(8);
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0x6465726975716572;
            local_130._0_8_ = 8;
            local_120 = 8;
            local_130._8_8_ = puVar11;
            puVar12 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x20);
            if (puVar12 == (undefined1 *)0x0) {
                    /* try { // try from 0059f13c to 0059f14a has its CatchHandler @ 0059f230 */
                    /* WARNING: Subroutine does not return */
              FUN_006517b2(8,0x20);
            }
            puVar10 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(5);
            if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 0059f1ad to 0059f1bb has its CatchHandler @ 0059f1d6 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,5);
            }
            *(undefined1 *)(puVar10 + 1) = 0x74;
            *puVar10 = 0x75706e69;
            *puVar12 = 3;
            *(undefined8 *)(puVar12 + 8) = 5;
            *(undefined4 **)(puVar12 + 0x10) = puVar10;
            *(undefined8 *)(puVar12 + 0x18) = 5;
            local_150 = (undefined1 *)0x1;
            local_140 = (undefined1 *)0x1;
            local_158 = (undefined1 (*) [16])CONCAT71(local_158._1_7_,4);
                    /* try { // try from 0059efe1 to 0059effc has its CatchHandler @ 0059f1d4 */
            uStack_148 = (undefined4 *)puVar12;
            FUN_00553560(local_118,&local_e0,local_130,&local_158);
            if (local_118[0][0] != -1) {
                    /* try { // try from 0059f004 to 0059f00d has its CatchHandler @ 0059f22b */
              FUN_00281130(local_118);
            }
            *(undefined8 *)(local_b0 + 0x18) = local_d0;
            *(undefined4 *)(local_b0 + 8) = (undefined4)local_e0;
            *(undefined4 *)(local_b0 + 0xc) = local_e0._4_4_;
            *(undefined4 *)(local_b0 + 0x10) = uStack_d8;
            *(undefined4 *)(local_b0 + 0x14) = uStack_d4;
            *local_b0 = 5;
            if (!bVar20) {
              (*(code *)PTR_free_00713af8)(puVar8);
            }
            return;
          }
          goto LAB_0059f14d;
        }
      }
                    /* try { // try from 0059f15c to 0059f168 has its CatchHandler @ 0059f203 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar17);
    }
  }
LAB_0059f14d:
                    /* try { // try from 0059f14d to 0059f159 has its CatchHandler @ 0059f22b */
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,uVar17);
}

