// FUN_0061c450

void FUN_0061c450(long *param_1,char *param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong extraout_RDX;
  ulong uVar9;
  ulong extraout_RDX_00;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  char *pcVar15;
  long *plVar16;
  long lVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  long local_100;
  long local_f8;
  long *local_e0;
  undefined1 local_c8 [16];
  long *local_b8;
  long local_b0;
  long *local_a8;
  long local_a0;
  long *local_98;
  long local_90;
  long *local_88;
  undefined1 *local_80;
  long *local_78;
  undefined1 *local_70;
  undefined1 local_68 [16];
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  local_40 = param_3;
  local_38 = param_4;
  if (*param_2 == '\x05') {
    lVar5 = *(long *)(param_2 + 8);
    if (lVar5 != 0) {
      local_f8 = *(long *)(param_2 + 0x10);
      local_a0 = lVar5;
      while( true ) {
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar5 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar6 = lVar5 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_0061c545;
          uVar8 = *(ulong *)(lVar6 + 0x10);
          lVar10 = uVar8 - 5;
          if (4 < uVar8) {
            uVar8 = 5;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c9b0,*(undefined8 *)(lVar6 + 8),uVar8);
          lVar10 = -lVar10;
          if (iVar4 != 0) {
            lVar10 = (long)iVar4;
          }
          uVar11 = uVar11 + 1;
          lVar17 = lVar17 + -0x18;
          lVar6 = lVar6 + 0x18;
        } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
        uVar9 = uVar11;
        if (0 < lVar10 == lVar10 < 0) break;
LAB_0061c545:
        bVar20 = local_f8 == 0;
        local_f8 = local_f8 + -1;
        if (bVar20) goto LAB_0061c594;
        lVar5 = *(long *)(lVar5 + 0x278 + uVar9 * 8);
      }
      if (*(char *)(lVar5 + uVar11 * 0x20) == '\x03') {
        lVar5 = lVar5 + uVar11 * 0x20;
        auVar21 = FUN_00212ad0(*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18));
        if ((auVar21._0_8_ != 0) && (bVar20 = auVar21._8_8_ < 0, auVar21._8_8_ != 0))
        goto LAB_0061cdc5;
      }
LAB_0061c594:
      local_f8 = *(long *)(param_2 + 0x10);
      puVar14 = &DAT_0017c9b0;
      lVar5 = local_a0;
      while( true ) {
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x272);
        lVar17 = (ulong)((uint)*(ushort *)(lVar5 + 0x272) * 8) * 3;
        uVar11 = 0xffffffffffffffff;
        lVar6 = lVar5 + 0x168;
        do {
          if (lVar17 == 0) goto LAB_0061c645;
          uVar8 = *(ulong *)(lVar6 + 0x10);
          lVar10 = uVar8 - 5;
          if (4 < uVar8) {
            uVar8 = 5;
          }
          iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c9b0,*(undefined8 *)(lVar6 + 8),uVar8);
          lVar10 = -lVar10;
          if (iVar4 != 0) {
            lVar10 = (long)iVar4;
          }
          uVar11 = uVar11 + 1;
          lVar17 = lVar17 + -0x18;
          lVar6 = lVar6 + 0x18;
        } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
        uVar9 = uVar11;
        if (0 < lVar10 == lVar10 < 0) break;
LAB_0061c645:
        bVar20 = local_f8 == 0;
        local_f8 = local_f8 + -1;
        if (bVar20) goto LAB_0061cbc8;
        lVar5 = *(long *)(lVar5 + 0x278 + uVar9 * 8);
      }
      if (*(char *)(lVar5 + uVar11 * 0x20) == '\x05') {
        lVar5 = lVar5 + uVar11 * 0x20;
        lVar17 = *(long *)(lVar5 + 8);
        if (lVar17 != 0) {
          local_e0 = *(long **)(lVar5 + 0x10);
          lVar6 = lVar17;
          uVar9 = extraout_RDX;
          local_a8 = local_e0;
          goto LAB_0061c6b7;
        }
        bVar20 = true;
        local_50 = 0;
        lVar6 = 0;
        goto LAB_0061c7a9;
      }
      goto LAB_0061cbc8;
    }
    goto LAB_0061ccc8;
  }
  goto LAB_0061cdcc;
LAB_0061c6b7:
  uVar11 = (ulong)*(ushort *)(lVar6 + 0x272);
  lVar10 = (ulong)((uint)*(ushort *)(lVar6 + 0x272) * 8) * 3;
  uVar8 = 0xffffffffffffffff;
  lVar12 = lVar6 + 0x168;
  do {
    if (lVar10 == 0) goto LAB_0061c748;
    uVar9 = *(ulong *)(lVar12 + 0x10);
    lVar13 = uVar9 - 7;
    if (6 < uVar9) {
      uVar9 = 7;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c8d2,*(undefined8 *)(lVar12 + 8),uVar9);
    lVar13 = -lVar13;
    if (iVar4 != 0) {
      lVar13 = (long)iVar4;
    }
    uVar8 = uVar8 + 1;
    lVar10 = lVar10 + -0x18;
    lVar12 = lVar12 + 0x18;
    uVar9 = extraout_RDX_00;
  } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
  uVar11 = uVar8;
  if (0 < lVar13 == lVar13 < 0) {
    if (*(char *)(lVar6 + uVar8 * 0x20) == '\x03') {
      lVar6 = lVar6 + uVar8 * 0x20;
      auVar21 = FUN_00212ad0(*(undefined8 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 0x18));
    }
    else {
      auVar21._8_8_ = 0;
      auVar21._0_8_ = extraout_RDX_00;
      auVar21 = auVar21 << 0x40;
    }
    goto LAB_0061c7ca;
  }
LAB_0061c748:
  bVar20 = local_e0 == (long *)0x0;
  local_e0 = (long *)((long)local_e0 + -1);
  if (bVar20) goto LAB_0061c9af;
  lVar6 = *(long *)(lVar6 + 0x278 + uVar11 * 8);
  goto LAB_0061c6b7;
LAB_0061c9af:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar9;
  auVar21 = auVar2 << 0x40;
LAB_0061c7ca:
  local_58 = auVar21._8_8_;
  lVar6 = auVar21._0_8_;
  bVar20 = local_58 == 0 || lVar6 == 0;
  local_50 = 0;
  if (local_58 != 0 && lVar6 != 0) {
    local_50 = lVar6;
  }
  puVar14 = &DAT_00158a28;
  do {
    uVar9 = (ulong)*(ushort *)(lVar17 + 0x272);
    lVar10 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
    uVar11 = 0xffffffffffffffff;
    lVar12 = lVar17 + 0x168;
    do {
      if (lVar10 == 0) goto LAB_0061c898;
      uVar8 = *(ulong *)(lVar12 + 0x10);
      lVar13 = uVar8 - 4;
      if (3 < uVar8) {
        uVar8 = 4;
      }
      iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158a28,*(undefined8 *)(lVar12 + 8),uVar8);
      lVar13 = -lVar13;
      if (iVar4 != 0) {
        lVar13 = (long)iVar4;
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + -0x18;
      lVar12 = lVar12 + 0x18;
    } while ((char)((0 < lVar13) - (lVar13 < 0)) == '\x01');
    uVar9 = uVar11;
    if (0 < lVar13 == lVar13 < 0) {
      lVar10 = lVar17 + uVar11 * 0x20;
      cVar1 = *(char *)(lVar17 + uVar11 * 0x20);
      if (cVar1 == '\x03') {
        plVar16 = *(long **)(lVar10 + 0x18);
        if ((long)plVar16 < 0) goto LAB_0061cdc7;
        if (plVar16 != (long *)0x0) {
          puVar14 = *(undefined **)(lVar10 + 0x10);
          lVar17 = (*(code *)PTR_malloc_00713ae0)(plVar16);
          if (lVar17 == 0) goto LAB_0061d137;
          local_b0 = lVar17;
          (*(code *)PTR_memcpy_00713ae8)(lVar17,puVar14,plVar16);
          local_98 = plVar16;
          goto LAB_0061c9c2;
        }
      }
      else if (cVar1 == '\x02') {
        if (*(long *)(lVar10 + 8) == 0) {
          lVar17 = *(long *)(lVar10 + 0x10);
          if (-1 < lVar17) goto LAB_0061c954;
        }
        else if ((int)*(long *)(lVar10 + 8) == 1) {
          lVar17 = *(long *)(lVar10 + 0x10);
LAB_0061c954:
          FUN_00628920(&local_88,lVar17);
          if (local_88 != (long *)0xffffffffffffffff) {
            local_b0 = (long)local_80;
            local_98 = local_78;
            if (local_78 == (long *)0x0) {
              if (local_88 != (long *)0x0) {
                (*(code *)PTR_free_00713af8)(local_80);
              }
LAB_0061c7a9:
              local_c8._0_8_ = (long *)0xffffffffffffffff;
              lVar17 = *(long *)(lVar5 + 8);
            }
            else {
              lVar17 = *(long *)(lVar5 + 8);
              local_c8._0_8_ = local_88;
            }
            goto joined_r0x0061c9a6;
          }
        }
      }
      plVar16 = (long *)0xffffffffffffffff;
      goto LAB_0061c9c2;
    }
LAB_0061c898:
    if (local_a8 == (long *)0x0) goto LAB_0061c9b6;
    lVar17 = *(long *)(lVar17 + 0x278 + uVar9 * 8);
    local_a8 = (long *)((long)local_a8 + -1);
  } while( true );
LAB_0061d013:
  pcVar15 = "status";
LAB_0061d025:
  uVar9 = (ulong)*(ushort *)(local_90 + 0x272);
  lVar5 = (ulong)((uint)*(ushort *)(local_90 + 0x272) * 8) * 3;
  uVar11 = 0xffffffffffffffff;
  lVar17 = local_90 + 0x168;
  do {
    if (lVar5 == 0) goto LAB_0061d0a7;
    uVar8 = *(ulong *)(lVar17 + 0x10);
    lVar10 = uVar8 - 6;
    if (5 < uVar8) {
      uVar8 = 6;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)("status",*(undefined8 *)(lVar17 + 8),uVar8);
    lVar10 = -lVar10;
    if (iVar4 != 0) {
      lVar10 = (long)iVar4;
    }
    uVar11 = uVar11 + 1;
    lVar5 = lVar5 + -0x18;
    lVar17 = lVar17 + 0x18;
  } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
  uVar9 = uVar11;
  if (0 < lVar10 == lVar10 < 0) {
    lVar17 = local_90;
LAB_0061cab7:
    pcVar7 = (char *)(lVar17 + uVar11 * 0x20);
    local_c8._0_8_ = local_a8;
    if (*pcVar7 == '\x03') {
      auVar22 = FUN_00212ad0(*(undefined8 *)(pcVar7 + 0x10),*(undefined8 *)(pcVar7 + 0x18));
    }
    else {
      auVar22._8_8_ = 0;
      auVar22._0_8_ = pcVar15;
      auVar22 = auVar22 << 0x40;
    }
  }
  else {
LAB_0061d0a7:
    if (local_48 != 0) goto code_r0x0061d0b5;
    auVar22 = ZEXT816(0x16a5dc) << 0x40;
    local_c8._0_8_ = local_a8;
  }
  goto LAB_0061cae1;
code_r0x0061d0b5:
  local_90 = *(long *)(local_90 + 0x278 + uVar9 * 8);
  local_48 = local_48 + -1;
  goto LAB_0061d025;
LAB_0061c9b6:
  plVar16 = (long *)0xffffffffffffffff;
LAB_0061c9c2:
  lVar17 = *(long *)(lVar5 + 8);
  local_c8._0_8_ = plVar16;
joined_r0x0061c9a6:
  if (lVar17 != 0) {
    local_f8 = *(long *)(lVar5 + 0x10);
    pcVar15 = &DAT_00158b48;
    local_a8 = (long *)local_c8._0_8_;
    local_90 = lVar17;
    local_48 = local_f8;
    do {
      uVar9 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar5 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar10 = lVar17 + 0x168;
      do {
        if (lVar5 == 0) goto LAB_0061ca88;
        uVar8 = *(ulong *)(lVar10 + 0x10);
        lVar12 = uVar8 - 4;
        if (3 < uVar8) {
          uVar8 = 4;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b48,*(undefined8 *)(lVar10 + 8),uVar8);
        lVar12 = -lVar12;
        if (iVar4 != 0) {
          lVar12 = (long)iVar4;
        }
        uVar11 = uVar11 + 1;
        lVar5 = lVar5 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar12) - (lVar12 < 0)) == '\x01');
      uVar9 = uVar11;
      if (0 < lVar12 == lVar12 < 0) {
        goto LAB_0061cab7;
      }
LAB_0061ca88:
      bVar18 = local_f8 == 0;
      local_f8 = local_f8 + -1;
      if (bVar18) goto LAB_0061d013;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar9 * 8);
    } while( true );
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = puVar14;
  auVar22 = auVar3 << 0x40;
LAB_0061cae1:
  lVar5 = local_58;
  lVar17 = auVar22._8_8_;
  bVar18 = auVar22._0_8_ != 0;
  bVar19 = lVar17 != 0;
  if (!bVar20) {
    if ((long *)local_c8._0_8_ != (long *)0xffffffffffffffff) {
      local_68._0_8_ = local_50;
      local_68._8_8_ = local_58;
      local_c8._8_8_ = local_b0;
      local_b8 = local_98;
      local_88 = (long *)local_68;
      local_80 = &LAB_0062ad60;
      local_78 = (long *)local_c8;
      local_70 = &LAB_0064aec0;
                    /* try { // try from 0061cba2 to 0061cbba has its CatchHandler @ 0061d153 */
      FUN_00651c70(param_1,&DAT_00167e61,&local_88);
      goto LAB_0061cefb;
    }
    if (bVar19 && bVar18) {
      local_68._0_8_ = local_50;
      local_68._8_8_ = local_58;
      local_88 = (long *)local_68;
      local_80 = &LAB_0062ad60;
      local_78 = (long *)local_c8;
      local_70 = &LAB_0062ad60;
      local_c8 = auVar22;
      FUN_00651c70(param_1,&DAT_00164058,&local_88);
      return;
    }
    if (local_58 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(0,local_58);
    }
    if (local_58 == 0) {
      lVar10 = 1;
      lVar17 = 0;
LAB_0061d103:
      *param_1 = lVar17;
      param_1[1] = lVar10;
      param_1[2] = lVar5;
      return;
    }
    lVar10 = (*(code *)PTR_malloc_00713ae0)(local_58);
    if (lVar10 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar10,lVar6,lVar5);
      lVar17 = lVar5;
      goto LAB_0061d103;
    }
    goto LAB_0061d12a;
  }
  if ((long *)local_c8._0_8_ != (long *)0xffffffffffffffff) {
    if (!bVar19 || !bVar18) {
      *param_1 = local_c8._0_8_;
      param_1[1] = local_b0;
      param_1[2] = (long)local_98;
      return;
    }
    local_c8._8_8_ = local_b0;
    local_b8 = local_98;
    local_88 = (long *)local_68;
    local_80 = &LAB_0062ad60;
    local_78 = (long *)local_c8;
    local_70 = &LAB_0064aec0;
                    /* try { // try from 0061cee2 to 0061cefa has its CatchHandler @ 0061d151 */
    local_68 = auVar22;
    FUN_00651c70(param_1,&DAT_001611c6,&local_88);
LAB_0061cefb:
    if ((long *)local_c8._0_8_ == (long *)0x0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(local_c8._8_8_);
    return;
  }
  if (bVar19 && bVar18) {
    if (lVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(0,lVar17);
    }
    lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar17);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar17);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar5,auVar22._0_8_,lVar17);
    *param_1 = lVar17;
    param_1[1] = lVar5;
    param_1[2] = lVar17;
    return;
  }
LAB_0061cbc8:
  if (local_a0 != 0) {
    local_100 = *(long *)(param_2 + 0x10);
    while( true ) {
      uVar9 = (ulong)*(ushort *)(local_a0 + 0x272);
      lVar5 = (ulong)((uint)*(ushort *)(local_a0 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar17 = local_a0 + 0x168;
      do {
        if (lVar5 == 0) goto LAB_0061cc78;
        uVar8 = *(ulong *)(lVar17 + 0x10);
        lVar6 = uVar8 - 7;
        if (6 < uVar8) {
          uVar8 = 7;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)(&DAT_0017c8d2,*(undefined8 *)(lVar17 + 8),uVar8);
        lVar6 = -lVar6;
        if (iVar4 != 0) {
          lVar6 = (long)iVar4;
        }
        uVar11 = uVar11 + 1;
        lVar5 = lVar5 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while ((char)((0 < lVar6) - (lVar6 < 0)) == '\x01');
      uVar9 = uVar11;
      if (0 < lVar6 == lVar6 < 0) break;
LAB_0061cc78:
      bVar20 = local_100 == 0;
      local_100 = local_100 + -1;
      if (bVar20) goto LAB_0061ccc8;
      local_a0 = *(long *)(local_a0 + 0x278 + uVar9 * 8);
    }
    if (*(char *)(local_a0 + uVar11 * 0x20) == '\x03') {
      lVar5 = local_a0 + uVar11 * 0x20;
      auVar21 = FUN_00212ad0(*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18));
      if ((auVar21._0_8_ != 0) && (bVar20 = auVar21._8_8_ < 0, auVar21._8_8_ != 0))
      goto LAB_0061cdc5;
    }
  }
LAB_0061ccc8:
  puVar14 = PTR_memcmp_00713af0;
  lVar5 = *(long *)(param_2 + 8);
  if (lVar5 != 0) {
    local_f8 = *(long *)(param_2 + 0x10);
    while( true ) {
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x272);
      lVar17 = (ulong)((uint)*(ushort *)(lVar5 + 0x272) * 8) * 3;
      uVar11 = 0xffffffffffffffff;
      lVar6 = lVar5 + 0x168;
      do {
        if (lVar17 == 0) goto LAB_0061cd7a;
        uVar8 = *(ulong *)(lVar6 + 0x10);
        lVar10 = uVar8 - 8;
        if (7 < uVar8) {
          uVar8 = 8;
        }
        iVar4 = (*(code *)puVar14)("raw_body",*(undefined8 *)(lVar6 + 8),uVar8);
        lVar10 = -lVar10;
        if (iVar4 != 0) {
          lVar10 = (long)iVar4;
        }
        uVar11 = uVar11 + 1;
        lVar17 = lVar17 + -0x18;
        lVar6 = lVar6 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      uVar9 = uVar11;
      if (0 < lVar10 == lVar10 < 0) break;
LAB_0061cd7a:
      bVar20 = local_f8 == 0;
      local_f8 = local_f8 + -1;
      if (bVar20) goto LAB_0061cdcc;
      lVar5 = *(long *)(lVar5 + 0x278 + uVar9 * 8);
    }
    if (*(char *)(lVar5 + uVar11 * 0x20) == '\x03') {
      lVar5 = lVar5 + uVar11 * 0x20;
      auVar21 = FUN_00212ad0(*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18));
      if ((auVar21._0_8_ != 0) && (bVar20 = auVar21._8_8_ < 0, auVar21._8_8_ != 0)) {
LAB_0061cdc5:
        plVar16 = auVar21._8_8_;
        if (!bVar20) {
          lVar5 = (*(code *)PTR_malloc_00713ae0)(plVar16);
          if (lVar5 != 0) {
            (*(code *)PTR_memcpy_00713ae8)(lVar5,auVar21._0_8_,plVar16);
            *param_1 = (long)plVar16;
            param_1[1] = lVar5;
            param_1[2] = (long)plVar16;
            return;
          }
LAB_0061d137:
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,plVar16);
        }
LAB_0061cdc7:
        FUN_006517d0();
      }
    }
  }
LAB_0061cdcc:
  lVar5 = local_38;
  lVar17 = (*(code *)PTR_malloc_00713ae0)(local_38);
  if (lVar17 != 0) {
    (*(code *)PTR_memcpy_00713ae8)(lVar17,local_40,lVar5);
    *param_1 = lVar5;
    param_1[1] = lVar17;
    param_1[2] = lVar5;
    return;
  }
LAB_0061d12a:
                    /* WARNING: Subroutine does not return */
  FUN_006516ab(1,lVar5);
}

