// FUN_005b75e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b75e0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  long local_d8;
  long local_d0;
  undefined8 local_b8;
  long local_b0;
  long local_98;
  long *local_90;
  long local_88;
  undefined8 local_80;
  long *local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  local_98 = 0;
  local_90 = (long *)&DAT_00000008;
  local_88 = 0;
  lVar12 = *param_2;
  local_78 = param_1;
  local_70 = param_3;
  local_68 = param_4;
  if (lVar12 != 0) {
    local_b0 = param_2[1];
    local_d8 = lVar12;
    local_d0 = local_b0;
    do {
      uVar1 = *(ushort *)(local_d8 + 0x272);
      lVar18 = (ulong)((uint)uVar1 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar19 = local_d8 + 0x168;
      do {
        if (lVar18 == 0) {
          uVar20 = (ulong)uVar1;
          goto LAB_005b76e5;
        }
        uVar7 = *(ulong *)(lVar19 + 0x10);
        lVar17 = uVar7 - 0xf;
        if (0xe < uVar7) {
          uVar7 = 0xf;
        }
        iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_001741b0,*(undefined8 *)(lVar19 + 8),uVar7);
        lVar17 = -lVar17;
        if (iVar3 != 0) {
          lVar17 = (long)iVar3;
        }
        uVar20 = uVar20 + 1;
        lVar18 = lVar18 + -0x18;
        lVar19 = lVar19 + 0x18;
      } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
      if (0 < lVar17 == lVar17 < 0) goto LAB_005b77d2;
LAB_005b76e5:
      bVar22 = local_d0 == 0;
      local_d0 = local_d0 + -1;
      if (bVar22) goto LAB_005b7706;
      local_d8 = *(long *)(local_d8 + 0x278 + uVar20 * 8);
    } while( true );
  }
LAB_005b8476:
  *local_78 = -1;
  plVar15 = local_90;
joined_r0x005b8488:
  if (local_98 == 0) {
    return;
  }
  local_90 = plVar15;
LAB_005b848f:
  (*(code *)PTR_free_00713af8)(plVar15);
  return;
LAB_005b7706:
  lVar18 = 0;
  local_d8 = lVar12;
  local_d0 = local_b0;
  do {
    uVar7 = (ulong)*(ushort *)(local_d8 + 0x272);
    lVar19 = (ulong)((uint)*(ushort *)(local_d8 + 0x272) * 8) * 3;
    uVar20 = 0xffffffffffffffff;
    lVar17 = local_d8 + 0x168;
    do {
      if (lVar19 == 0) goto LAB_005b77ad;
      uVar8 = *(ulong *)(lVar17 + 0x10);
      lVar21 = uVar8 - 4;
      if (3 < uVar8) {
        uVar8 = 4;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b34,*(undefined8 *)(lVar17 + 8),uVar8);
      lVar21 = -lVar21;
      if (iVar3 != 0) {
        lVar21 = (long)iVar3;
      }
      uVar20 = uVar20 + 1;
      lVar19 = lVar19 + -0x18;
      lVar17 = lVar17 + 0x18;
    } while ((char)((0 < lVar21) - (lVar21 < 0)) == '\x01');
    uVar7 = uVar20;
    if (0 < lVar21 == lVar21 < 0) break;
LAB_005b77ad:
    bVar22 = local_d0 == 0;
    local_d0 = local_d0 + -1;
    if (bVar22) goto LAB_005b7e6f;
    local_d8 = *(long *)(local_d8 + 0x278 + uVar7 * 8);
  } while( true );
LAB_005b77d2:
                    /* try { // try from 005b77dd to 005b77e6 has its CatchHandler @ 005b8593 */
  FUN_004ea1d0(&local_98);
  *local_90 = local_d8 + uVar20 * 0x20;
  local_88 = 1;
  lVar18 = 1;
  plVar6 = local_90;
  goto LAB_005b7802;
LAB_005b7e6f:
  plVar6 = (long *)&DAT_00000008;
LAB_005b7802:
  lVar19 = lVar12;
  local_d0 = local_b0;
LAB_005b781b:
  uVar20 = (ulong)*(ushort *)(lVar19 + 0x272);
  lVar17 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
  uVar7 = 0xffffffffffffffff;
  lVar21 = lVar19 + 0x168;
  do {
    if (lVar17 == 0) goto LAB_005b78b5;
    uVar8 = *(ulong *)(lVar21 + 0x10);
    lVar11 = uVar8 - 5;
    if (4 < uVar8) {
      uVar8 = 5;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f34d,*(undefined8 *)(lVar21 + 8),uVar8);
    lVar11 = -lVar11;
    if (iVar3 != 0) {
      lVar11 = (long)iVar3;
    }
    uVar7 = uVar7 + 1;
    lVar17 = lVar17 + -0x18;
    lVar21 = lVar21 + 0x18;
  } while ((char)((0 < lVar11) - (lVar11 < 0)) == '\x01');
  uVar20 = uVar7;
  if (0 < lVar11 != lVar11 < 0) {
LAB_005b78b5:
    bVar22 = local_d0 != 0;
    local_d0 = local_d0 + -1;
    lVar17 = local_98;
    plVar15 = local_90;
    if (bVar22) goto code_r0x005b78c4;
    goto joined_r0x005b7f58;
  }
  lVar17 = local_98;
  plVar15 = local_90;
  if (*(char *)(lVar19 + uVar7 * 0x20) != '\x04') goto joined_r0x005b7f58;
  lVar19 = lVar19 + uVar7 * 0x20;
  lVar21 = *(long *)(lVar19 + 0x10);
  uVar20 = *(ulong *)(lVar19 + 0x18);
  if ((ulong)(local_98 - lVar18) < uVar20) {
                    /* try { // try from 005b7e7e to 005b8434 has its CatchHandler @ 005b8593 */
    FUN_002ca600(&local_98,lVar18,uVar20,8,8);
    plVar6 = local_90;
    lVar19 = _s___001552e0;
    lVar11 = _UNK_001552e8;
    lVar10 = _s__00155490;
    lVar9 = _UNK_00155498;
  }
  else {
    local_88 = lVar18;
    lVar19 = _s___001552e0;
    lVar11 = _UNK_001552e8;
    lVar10 = _s__00155490;
    lVar9 = _UNK_00155498;
    if (uVar20 == 0) goto joined_r0x005b7f58;
  }
  uVar7 = uVar20 * 0x20 - 0x20;
  _s___001552e0 = lVar19;
  _UNK_001552e8 = lVar11;
  _s__00155490 = lVar10;
  _UNK_00155498 = lVar9;
  plVar15 = local_90;
  lVar17 = local_98;
  if (uVar7 < 0x60) {
    lVar4 = lVar21;
    lVar18 = local_88;
    goto LAB_005b7f33;
  }
  uVar7 = (uVar7 >> 5) + 1;
  uVar16 = uVar7 & 0xffffffffffffffc;
  lVar4 = uVar16 * 0x20 + lVar21;
  lVar18 = local_88 + uVar16;
  uVar8 = 0;
  lVar14 = lVar21;
  do {
    auVar23._8_4_ = (int)lVar14;
    auVar23._0_8_ = lVar14;
    auVar23._12_4_ = (int)((ulong)lVar14 >> 0x20);
    plVar6[local_88 + uVar8] = lVar14 + lVar10;
    (plVar6 + local_88 + uVar8)[1] = auVar23._8_8_ + lVar9;
    plVar6[local_88 + uVar8 + 2] = lVar14 + lVar19;
    (plVar6 + local_88 + uVar8 + 2)[1] = auVar23._8_8_ + lVar11;
    uVar8 = uVar8 + 4;
    lVar14 = lVar14 + 0x80;
  } while (uVar16 != uVar8);
  local_88 = lVar18;
  if (uVar7 != uVar16) {
LAB_005b7f33:
    do {
      plVar6[lVar18] = lVar4;
      lVar18 = lVar18 + 1;
      lVar4 = lVar4 + 0x20;
      local_88 = lVar18;
    } while (lVar4 != lVar21 + uVar20 * 0x20);
  }
joined_r0x005b7f58:
  local_98 = lVar17;
  local_90 = plVar15;
  if (lVar18 == 0) {
    local_d8 = lVar12;
    local_d0 = local_b0;
    while( true ) {
      uVar1 = *(ushort *)(local_d8 + 0x272);
      lVar18 = (ulong)((uint)uVar1 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar19 = local_d8 + 0x168;
      do {
        if (lVar18 == 0) {
          uVar20 = (ulong)uVar1;
          goto LAB_005b8005;
        }
        uVar7 = *(ulong *)(lVar19 + 0x10);
        lVar17 = uVar7 - 4;
        if (3 < uVar7) {
          uVar7 = 4;
        }
        iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar19 + 8),uVar7);
        lVar17 = -lVar17;
        if (iVar3 != 0) {
          lVar17 = (long)iVar3;
        }
        uVar20 = uVar20 + 1;
        lVar18 = lVar18 + -0x18;
        lVar19 = lVar19 + 0x18;
      } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
      if (0 < lVar17 == lVar17 < 0) break;
LAB_005b8005:
      bVar22 = local_d0 == 0;
      local_d0 = local_d0 + -1;
      if (bVar22) {
        local_d8 = lVar12;
        local_d0 = local_b0;
        do {
          uVar7 = (ulong)*(ushort *)(local_d8 + 0x272);
          lVar18 = (ulong)((uint)*(ushort *)(local_d8 + 0x272) * 8) * 3;
          uVar20 = 0xffffffffffffffff;
          lVar19 = local_d8 + 0x168;
          do {
            if (lVar18 == 0) goto LAB_005b80c8;
            uVar8 = *(ulong *)(lVar19 + 0x10);
            lVar17 = uVar8 - 9;
            if (8 < uVar8) {
              uVar8 = 9;
            }
            iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c826,*(undefined8 *)(lVar19 + 8),uVar8);
            lVar17 = -lVar17;
            if (iVar3 != 0) {
              lVar17 = (long)iVar3;
            }
            uVar20 = uVar20 + 1;
            lVar18 = lVar18 + -0x18;
            lVar19 = lVar19 + 0x18;
          } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
          uVar7 = uVar20;
          if (0 < lVar17 == lVar17 < 0) goto LAB_005b80ed;
LAB_005b80c8:
          bVar22 = local_d0 == 0;
          local_d0 = local_d0 + -1;
          if (bVar22) goto LAB_005b8476;
          local_d8 = *(long *)(local_d8 + 0x278 + uVar7 * 8);
        } while( true );
      }
      local_d8 = *(long *)(local_d8 + 0x278 + uVar20 * 8);
    }
LAB_005b80ed:
    pcVar5 = (char *)(local_d8 + uVar20 * 0x20);
    if (*pcVar5 != '\x03') goto LAB_005b8476;
    auVar23 = FUN_00212ad0(*(undefined8 *)(pcVar5 + 0x10),*(undefined8 *)(pcVar5 + 0x18));
    lVar19 = auVar23._8_8_;
    lVar18 = auVar23._0_8_;
    if ((lVar18 == 0) || (lVar19 == 0)) goto LAB_005b8476;
    FUN_005b85d0(local_70,local_68,lVar18);
    local_b8 = 0;
    lVar17 = lVar12;
    local_d0 = local_b0;
    do {
      uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
      lVar21 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
      uVar7 = 0xffffffffffffffff;
      lVar11 = lVar17 + 0x168;
      do {
        if (lVar21 == 0) goto LAB_005b81e8;
        uVar8 = *(ulong *)(lVar11 + 0x10);
        lVar10 = uVar8 - 0xb;
        if (10 < uVar8) {
          uVar8 = 0xb;
        }
        iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016cafa,*(undefined8 *)(lVar11 + 8),uVar8);
        lVar10 = -lVar10;
        if (iVar3 != 0) {
          lVar10 = (long)iVar3;
        }
        uVar7 = uVar7 + 1;
        lVar21 = lVar21 + -0x18;
        lVar11 = lVar11 + 0x18;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      uVar20 = uVar7;
      if (0 < lVar10 == lVar10 < 0) {
        if (*(char *)(lVar17 + uVar7 * 0x20) == '\x03') {
          lVar17 = lVar17 + uVar7 * 0x20;
          local_80 = *(undefined8 *)(lVar17 + 0x10);
          local_b8 = *(undefined8 *)(lVar17 + 0x18);
        }
        else {
          local_80 = 1;
          local_b8 = 0;
        }
        goto LAB_005b8246;
      }
LAB_005b81e8:
      bVar22 = local_d0 == 0;
      local_d0 = local_d0 + -1;
      if (bVar22) goto LAB_005b84a6;
      lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
    } while( true );
  }
  plVar6 = plVar15;
LAB_005b7970:
  pcVar5 = (char *)*plVar6;
  if ((*pcVar5 == '\x05') && (lVar12 = *(long *)(pcVar5 + 8), lVar12 != 0)) {
    local_b0 = *(long *)(pcVar5 + 0x10);
    lVar19 = lVar12;
    lVar21 = local_b0;
    do {
      uVar1 = *(ushort *)(lVar19 + 0x272);
      lVar11 = (ulong)((uint)uVar1 * 8) * 3;
      uVar20 = 0xffffffffffffffff;
      lVar10 = lVar19 + 0x168;
      do {
        uVar7 = (ulong)uVar1;
        if (lVar11 == 0) goto joined_r0x005b7a4b;
        uVar7 = *(ulong *)(lVar10 + 0x10);
        lVar9 = uVar7 - 4;
        if (3 < uVar7) {
          uVar7 = 4;
        }
        iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar10 + 8),uVar7);
        lVar9 = -lVar9;
        if (iVar3 != 0) {
          lVar9 = (long)iVar3;
        }
        uVar20 = uVar20 + 1;
        lVar11 = lVar11 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
      uVar7 = uVar20;
      if (0 < lVar9 == lVar9 < 0) {
        pcVar13 = (char *)(lVar19 + uVar20 * 0x20);
        goto LAB_005b7a6b;
      }
joined_r0x005b7a4b:
      if (lVar21 == 0) goto LAB_005b7ad4;
      lVar21 = lVar21 + -1;
      lVar19 = *(long *)(lVar19 + 0x278 + uVar7 * 8);
    } while( true );
  }
  goto LAB_005b7aa0;
code_r0x005b78c4:
  lVar19 = *(long *)(lVar19 + 0x278 + uVar20 * 8);
  goto LAB_005b781b;
LAB_005b84a6:
  local_80 = 1;
LAB_005b8246:
  lVar17 = lVar12;
  local_d0 = local_b0;
  do {
    uVar20 = (ulong)*(ushort *)(lVar17 + 0x272);
    lVar21 = (ulong)((uint)*(ushort *)(lVar17 + 0x272) * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar11 = lVar17 + 0x168;
    do {
      if (lVar21 == 0) goto LAB_005b82e8;
      uVar8 = *(ulong *)(lVar11 + 0x10);
      lVar10 = uVar8 - 0xc;
      if (0xb < uVar8) {
        uVar8 = 0xc;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016e8ed,*(undefined8 *)(lVar11 + 8),uVar8);
      lVar10 = -lVar10;
      if (iVar3 != 0) {
        lVar10 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar21 = lVar21 + -0x18;
      lVar11 = lVar11 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    uVar20 = uVar7;
    if (0 < lVar10 == lVar10 < 0) {
      lVar17 = lVar17 + uVar7 * 0x20;
      goto LAB_005b8328;
    }
LAB_005b82e8:
    bVar22 = local_d0 == 0;
    local_d0 = local_d0 + -1;
    if (bVar22) break;
    lVar17 = *(long *)(lVar17 + 0x278 + uVar20 * 8);
  } while( true );
  lVar21 = lVar12;
  local_d0 = local_b0;
  while( true ) {
    uVar20 = (ulong)*(ushort *)(lVar21 + 0x272);
    lVar17 = (ulong)((uint)*(ushort *)(lVar21 + 0x272) * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar11 = lVar21 + 0x168;
    do {
      if (lVar17 == 0) goto LAB_005b8559;
      uVar8 = *(ulong *)(lVar11 + 0x10);
      lVar10 = uVar8 - 10;
      if (9 < uVar8) {
        uVar8 = 10;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016e8a0,*(undefined8 *)(lVar11 + 8),uVar8);
      lVar10 = -lVar10;
      if (iVar3 != 0) {
        lVar10 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar17 = lVar17 + -0x18;
      lVar11 = lVar11 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    uVar20 = uVar7;
    if (0 < lVar10 == lVar10 < 0) break;
LAB_005b8559:
    bVar22 = local_d0 == 0;
    local_d0 = local_d0 + -1;
    lVar17 = 0;
    if (bVar22) goto LAB_005b8328;
    lVar21 = *(long *)(lVar21 + 0x278 + uVar20 * 8);
  }
  lVar17 = lVar21 + uVar7 * 0x20;
LAB_005b8328:
  do {
    uVar20 = (ulong)*(ushort *)(lVar12 + 0x272);
    lVar21 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar11 = lVar12 + 0x168;
    do {
      if (lVar21 == 0) goto LAB_005b83b3;
      uVar8 = *(ulong *)(lVar11 + 0x10);
      lVar10 = uVar8 - 6;
      if (5 < uVar8) {
        uVar8 = 6;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)("strict",*(undefined8 *)(lVar11 + 8),uVar8);
      lVar10 = -lVar10;
      if (iVar3 != 0) {
        lVar10 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar21 = lVar21 + -0x18;
      lVar11 = lVar11 + 0x18;
    } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
    uVar20 = uVar7;
    if (0 < lVar10 == lVar10 < 0) {
      if (*(char *)(lVar12 + uVar7 * 0x20) != '\x01') goto LAB_005b83db;
      uVar2 = *(undefined1 *)(lVar12 + uVar7 * 0x20 + 1);
      goto LAB_005b83dd;
    }
LAB_005b83b3:
    bVar22 = local_b0 == 0;
    local_b0 = local_b0 + -1;
    if (bVar22) {
LAB_005b83db:
      uVar2 = 0;
LAB_005b83dd:
      local_60 = -1;
      FUN_0059c510(&local_48,local_70,local_68,lVar18,lVar19,lVar18,lVar19,&local_60,0,local_80,
                   local_b8,lVar17,uVar2);
      if (local_48 == -1) goto LAB_005b8476;
      local_78[2] = local_38;
      *local_78 = local_48;
      local_78[1] = lStack_40;
      plVar15 = local_90;
      goto joined_r0x005b8488;
    }
    lVar12 = *(long *)(lVar12 + 0x278 + uVar20 * 8);
  } while( true );
LAB_005b7ad4:
  lVar19 = lVar12;
  lVar21 = local_b0;
  while( true ) {
    uVar20 = (ulong)*(ushort *)(lVar19 + 0x272);
    lVar11 = (ulong)((uint)*(ushort *)(lVar19 + 0x272) * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar10 = lVar19 + 0x168;
    do {
      if (lVar11 == 0) goto LAB_005b7b79;
      uVar8 = *(ulong *)(lVar10 + 0x10);
      lVar9 = uVar8 - 8;
      if (7 < uVar8) {
        uVar8 = 8;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)("function",*(undefined8 *)(lVar10 + 8),uVar8);
      lVar9 = -lVar9;
      if (iVar3 != 0) {
        lVar9 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar11 = lVar11 + -0x18;
      lVar10 = lVar10 + 0x18;
    } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
    uVar20 = uVar7;
    if (0 < lVar9 == lVar9 < 0) break;
LAB_005b7b79:
    bVar22 = lVar21 == 0;
    lVar21 = lVar21 + -1;
    if (bVar22) goto LAB_005b7c7b;
    lVar19 = *(long *)(lVar19 + 0x278 + uVar20 * 8);
  }
  if (*(char *)(lVar19 + uVar7 * 0x20) == '\x05') {
    lVar19 = lVar19 + uVar7 * 0x20;
    lVar21 = *(long *)(lVar19 + 8);
    if (lVar21 != 0) {
      local_d8 = *(long *)(lVar19 + 0x10);
      goto LAB_005b7bbf;
    }
  }
LAB_005b7c7b:
  do {
    uVar20 = (ulong)*(ushort *)(lVar12 + 0x272);
    lVar19 = (ulong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
    uVar7 = 0xffffffffffffffff;
    lVar21 = lVar12 + 0x168;
    do {
      if (lVar19 == 0) goto LAB_005b7d0e;
      uVar8 = *(ulong *)(lVar21 + 0x10);
      lVar11 = uVar8 - 6;
      if (5 < uVar8) {
        uVar8 = 6;
      }
      iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016c820,*(undefined8 *)(lVar21 + 8),uVar8);
      lVar11 = -lVar11;
      if (iVar3 != 0) {
        lVar11 = (long)iVar3;
      }
      uVar7 = uVar7 + 1;
      lVar19 = lVar19 + -0x18;
      lVar21 = lVar21 + 0x18;
    } while ((char)((0 < lVar11) - (lVar11 < 0)) == '\x01');
    uVar20 = uVar7;
    if (0 < lVar11 == lVar11 < 0) {
      if (*(char *)(lVar12 + uVar7 * 0x20) == '\x05') {
        lVar12 = lVar12 + uVar7 * 0x20;
        lVar21 = *(long *)(lVar12 + 8);
        if (lVar21 != 0) {
          local_d8 = *(long *)(lVar12 + 0x10);
          goto LAB_005b7d5b;
        }
      }
      goto LAB_005b7aa0;
    }
LAB_005b7d0e:
    bVar22 = local_b0 == 0;
    local_b0 = local_b0 + -1;
    if (bVar22) goto LAB_005b7aa0;
    lVar12 = *(long *)(lVar12 + 0x278 + uVar20 * 8);
  } while( true );
LAB_005b7bbf:
  uVar1 = *(ushort *)(lVar21 + 0x272);
  lVar19 = (ulong)((uint)uVar1 * 8) * 3;
  uVar20 = 0xffffffffffffffff;
  lVar11 = lVar21 + 0x168;
  do {
    if (lVar19 == 0) {
      uVar20 = (ulong)uVar1;
      goto LAB_005b7c53;
    }
    uVar7 = *(ulong *)(lVar11 + 0x10);
    lVar10 = uVar7 - 4;
    if (3 < uVar7) {
      uVar7 = 4;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar11 + 8),uVar7);
    lVar10 = -lVar10;
    if (iVar3 != 0) {
      lVar10 = (long)iVar3;
    }
    uVar20 = uVar20 + 1;
    lVar19 = lVar19 + -0x18;
    lVar11 = lVar11 + 0x18;
  } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
  if (0 < lVar10 == lVar10 < 0) goto LAB_005b7e10;
LAB_005b7c53:
  bVar22 = local_d8 == 0;
  local_d8 = local_d8 + -1;
  if (bVar22) goto LAB_005b7c7b;
  lVar21 = *(long *)(lVar21 + 0x278 + uVar20 * 8);
  goto LAB_005b7bbf;
LAB_005b7d5b:
  uVar7 = (ulong)*(ushort *)(lVar21 + 0x272);
  lVar12 = (ulong)((uint)*(ushort *)(lVar21 + 0x272) * 8) * 3;
  uVar20 = 0xffffffffffffffff;
  lVar19 = lVar21 + 0x168;
  do {
    if (lVar12 == 0) goto LAB_005b7ddf;
    uVar8 = *(ulong *)(lVar19 + 0x10);
    lVar11 = uVar8 - 4;
    if (3 < uVar8) {
      uVar8 = 4;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)(&DAT_00158b40,*(undefined8 *)(lVar19 + 8),uVar8);
    lVar11 = -lVar11;
    if (iVar3 != 0) {
      lVar11 = (long)iVar3;
    }
    uVar20 = uVar20 + 1;
    lVar12 = lVar12 + -0x18;
    lVar19 = lVar19 + 0x18;
  } while ((char)((0 < lVar11) - (lVar11 < 0)) == '\x01');
  uVar7 = uVar20;
  if (0 < lVar11 == lVar11 < 0) goto LAB_005b7e10;
LAB_005b7ddf:
  bVar22 = local_d8 == 0;
  local_d8 = local_d8 + -1;
  if (bVar22) goto LAB_005b7aa0;
  lVar21 = *(long *)(lVar21 + 0x278 + uVar7 * 8);
  goto LAB_005b7d5b;
LAB_005b7e10:
  pcVar13 = (char *)(lVar21 + uVar20 * 0x20);
LAB_005b7a6b:
  if (*pcVar13 == '\x03') {
                    /* try { // try from 005b7a88 to 005b7ab5 has its CatchHandler @ 005b85aa */
    FUN_005b85d0(local_70,local_68,*(undefined8 *)(pcVar13 + 0x10),*(undefined8 *)(pcVar13 + 0x18));
  }
LAB_005b7aa0:
  FUN_0059f350(&local_60,pcVar5,0);
  if (local_60 != -1) {
    local_78[2] = local_50;
    *local_78 = local_60;
    local_78[1] = lStack_58;
    if (lVar17 == 0) {
      return;
    }
    goto LAB_005b848f;
  }
  plVar6 = plVar6 + 1;
  if (plVar6 == plVar15 + lVar18) {
    if (lVar17 != 0) {
      (*(code *)PTR_free_00713af8)(plVar15);
    }
    *local_78 = -1;
    return;
  }
  goto LAB_005b7970;
}

