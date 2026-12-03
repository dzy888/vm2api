// FUN_005b6fb0

undefined8 FUN_005b6fb0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char cVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  bool bVar18;
  undefined1 auVar19 [16];
  long local_80;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  puVar3 = PTR_memcmp_00713af0;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_2;
  if (param_1 != 0) {
    lVar7 = param_1;
    local_80 = param_2;
    while( true ) {
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x272);
      lVar12 = (ulong)((uint)*(ushort *)(lVar7 + 0x272) * 8) * 3;
      uVar15 = 0xffffffffffffffff;
      lVar17 = lVar7 + 0x168;
      do {
        if (lVar12 == 0) goto LAB_005b7085;
        uVar10 = *(ulong *)(lVar17 + 0x10);
        lVar16 = uVar10 - 9;
        if (8 < uVar10) {
          uVar10 = 9;
        }
        iVar6 = (*(code *)puVar3)(&DAT_0016c826,*(undefined8 *)(lVar17 + 8),uVar10);
        lVar16 = -lVar16;
        if (iVar6 != 0) {
          lVar16 = (long)iVar6;
        }
        uVar15 = uVar15 + 1;
        lVar12 = lVar12 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
      uVar11 = uVar15;
      if (0 < lVar16 == lVar16 < 0) break;
LAB_005b7085:
      bVar18 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar18) goto LAB_005b70cf;
      lVar7 = *(long *)(lVar7 + 0x278 + uVar11 * 8);
    }
    if (*(char *)(lVar7 + uVar15 * 0x20) == '\x03') {
      lVar7 = lVar7 + uVar15 * 0x20;
      FUN_005b85d0(local_48,local_40,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar7 + 0x18));
    }
LAB_005b70cf:
    local_80 = local_38;
    lVar7 = param_1;
    while( true ) {
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x272);
      lVar12 = (ulong)((uint)*(ushort *)(lVar7 + 0x272) * 8) * 3;
      uVar15 = 0xffffffffffffffff;
      lVar17 = lVar7 + 0x168;
      do {
        if (lVar12 == 0) goto LAB_005b7175;
        uVar10 = *(ulong *)(lVar17 + 0x10);
        lVar16 = uVar10 - 4;
        if (3 < uVar10) {
          uVar10 = 4;
        }
        iVar6 = (*(code *)puVar3)(&DAT_00158b40,*(undefined8 *)(lVar17 + 8),uVar10);
        lVar16 = -lVar16;
        if (iVar6 != 0) {
          lVar16 = (long)iVar6;
        }
        cVar9 = (0 < lVar16) - (lVar16 < 0);
        uVar15 = uVar15 + 1;
        lVar12 = lVar12 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while (cVar9 == '\x01');
      uVar11 = uVar15;
      if (cVar9 != -1) break;
LAB_005b7175:
      bVar18 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar18) goto LAB_005b71bf;
      lVar7 = *(long *)(lVar7 + 0x278 + uVar11 * 8);
    }
    if (*(char *)(lVar7 + uVar15 * 0x20) == '\x03') {
      lVar7 = lVar7 + uVar15 * 0x20;
      FUN_005b85d0(local_48,local_40,*(undefined8 *)(lVar7 + 0x10),*(undefined8 *)(lVar7 + 0x18));
    }
LAB_005b71bf:
    local_80 = local_38;
    lVar7 = param_1;
    do {
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x272);
      lVar12 = (ulong)((uint)*(ushort *)(lVar7 + 0x272) * 8) * 3;
      uVar15 = 0xffffffffffffffff;
      lVar17 = lVar7 + 0x168;
      do {
        if (lVar12 == 0) goto LAB_005b7265;
        uVar10 = *(ulong *)(lVar17 + 0x10);
        lVar16 = uVar10 - 10;
        if (9 < uVar10) {
          uVar10 = 10;
        }
        iVar6 = (*(code *)puVar3)(&DAT_0017414d,*(undefined8 *)(lVar17 + 8),uVar10);
        lVar16 = -lVar16;
        if (iVar6 != 0) {
          lVar16 = (long)iVar6;
        }
        uVar15 = uVar15 + 1;
        lVar12 = lVar12 + -0x18;
        lVar17 = lVar17 + 0x18;
      } while ((char)((0 < lVar16) - (lVar16 < 0)) == '\x01');
      uVar11 = uVar15;
      if (0 < lVar16 == lVar16 < 0) {
        lVar7 = lVar7 + uVar15 * 0x20;
        goto LAB_005b7295;
      }
LAB_005b7265:
      bVar18 = local_80 == 0;
      local_80 = local_80 + -1;
      if (bVar18) break;
      lVar7 = *(long *)(lVar7 + 0x278 + uVar11 * 8);
    } while( true );
  }
  lVar7 = 0;
LAB_005b7295:
  FUN_0059b0b0(&local_68,lVar7);
  plVar5 = local_58;
  plVar4 = local_60;
  plVar2 = local_68;
  puVar3 = PTR_free_00713af8;
  plVar1 = local_60 + (long)local_58 * 3;
  local_68 = local_60;
  local_58 = plVar2;
  plVar13 = local_60;
  local_50 = plVar1;
  if (plVar5 == (long *)0x0) {
LAB_005b733f:
    puVar3 = PTR_free_00713af8;
    local_60 = plVar13;
    if (plVar1 != plVar13) {
      uVar11 = (ulong)((long)plVar1 - (long)plVar13) / 0x18;
      plVar13 = plVar13 + 1;
      do {
        if (plVar13[-1] != 0) {
          (*(code *)puVar3)(*plVar13);
        }
        plVar13 = plVar13 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else {
    do {
      plVar13 = local_60 + 3;
      lVar7 = *local_60;
      if (lVar7 == -1) goto LAB_005b733f;
      lVar12 = local_60[1];
                    /* try { // try from 005b7317 to 005b7328 has its CatchHandler @ 005b75b4 */
      FUN_005b85d0(local_48,local_40,lVar12,local_60[2]);
      if (lVar7 != 0) {
        (*(code *)puVar3)(lVar12);
      }
      local_60 = plVar13;
    } while (plVar13 != plVar1);
    local_60 = plVar1;
  }
  if (plVar2 != (long *)0x0) {
    (*(code *)PTR_free_00713af8)(plVar4);
  }
  puVar3 = PTR_memcmp_00713af0;
  if (param_1 != 0) {
    do {
      uVar11 = (ulong)*(ushort *)(param_1 + 0x272);
      lVar7 = (ulong)((uint)*(ushort *)(param_1 + 0x272) * 8) * 3;
      uVar15 = 0xffffffffffffffff;
      lVar12 = param_1 + 0x168;
      do {
        if (lVar7 == 0) goto LAB_005b7454;
        uVar10 = *(ulong *)(lVar12 + 0x10);
        lVar17 = uVar10 - 5;
        if (4 < uVar10) {
          uVar10 = 5;
        }
        iVar6 = (*(code *)puVar3)(&DAT_00174157,*(undefined8 *)(lVar12 + 8),uVar10);
        lVar17 = -lVar17;
        if (iVar6 != 0) {
          lVar17 = (long)iVar6;
        }
        cVar9 = (0 < lVar17) - (lVar17 < 0);
        uVar15 = uVar15 + 1;
        lVar7 = lVar7 + -0x18;
        lVar12 = lVar12 + 0x18;
      } while (cVar9 == '\x01');
      uVar11 = uVar15;
      if (cVar9 != -1) {
        param_1 = param_1 + uVar15 * 0x20;
        goto LAB_005b747e;
      }
LAB_005b7454:
      bVar18 = local_38 == 0;
      local_38 = local_38 + -1;
      if (bVar18) break;
      param_1 = *(long *)(param_1 + 0x278 + uVar11 * 8);
    } while( true );
  }
  param_1 = 0;
LAB_005b747e:
  FUN_0059b0b0(&local_68,param_1);
  plVar13 = local_58;
  plVar5 = local_60;
  plVar4 = local_68;
  puVar3 = PTR_free_00713af8;
  plVar1 = local_60 + (long)local_58 * 3;
  local_68 = local_60;
  local_58 = plVar4;
  plVar14 = local_60;
  plVar2 = local_60;
  local_50 = plVar1;
  if (plVar13 == (long *)0x0) {
LAB_005b752e:
    puVar3 = PTR_free_00713af8;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = (long)plVar1 - (long)plVar14;
    auVar19 = auVar19 * ZEXT816(0xaaaaaaaaaaaaaaab);
    local_60 = plVar14;
    if (plVar1 != plVar14) {
      uVar11 = (ulong)((long)plVar1 - (long)plVar14) / 0x18;
      plVar14 = plVar14 + 1;
      do {
        if (plVar14[-1] != 0) {
          auVar19 = (*(code *)puVar3)(*plVar14);
        }
        plVar14 = plVar14 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  else {
    do {
      plVar14 = plVar2 + 3;
      lVar7 = *plVar2;
      if (lVar7 == -1) goto LAB_005b752e;
      lVar12 = plVar2[1];
                    /* try { // try from 005b7507 to 005b7518 has its CatchHandler @ 005b75b2 */
      auVar19 = FUN_005b85d0(local_48,local_40,lVar12,plVar2[2]);
      if (lVar7 != 0) {
        auVar19 = (*(code *)puVar3)(lVar12);
      }
      plVar2 = plVar14;
    } while (plVar14 != plVar1);
    local_60 = plVar1;
  }
  if (plVar4 == (long *)0x0) {
    return auVar19._0_8_;
  }
  uVar8 = (*(code *)PTR_free_00713af8)(plVar5);
  return uVar8;
}

