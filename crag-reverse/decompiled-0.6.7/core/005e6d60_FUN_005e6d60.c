// FUN_005e6d60

void FUN_005e6d60(ulong *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong unaff_RBP;
  long lVar7;
  ulong unaff_R13;
  long lVar8;
  ulong unaff_R15;
  long lVar9;
  long lVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  ulong local_70;
  ulong local_68;
  long local_58;
  long local_38;
  
  if (*param_2 != '\x05') {
    *param_1 = 0xffffffffffffffff;
    uVar6 = 0xffffffffffffffff;
    lVar3 = 0x18;
    goto LAB_005e70d3;
  }
  lVar3 = *(long *)(param_2 + 8);
  if (lVar3 != 0) {
    local_38 = *(long *)(param_2 + 0x10);
    lVar10 = lVar3;
    local_58 = local_38;
    while( true ) {
      uVar1 = *(ushort *)(lVar10 + 0x272);
      lVar7 = (ulong)((uint)uVar1 * 8) * 3;
      uVar6 = 0xffffffffffffffff;
      lVar8 = lVar10 + 0x168;
      do {
        if (lVar7 == 0) {
          uVar6 = (ulong)uVar1;
          goto LAB_005e6e45;
        }
        uVar5 = *(ulong *)(lVar8 + 0x10);
        lVar9 = uVar5 - 0x14;
        if (0x13 < uVar5) {
          uVar5 = 0x14;
        }
        iVar2 = (*(code *)PTR_memcmp_00713af0)(&DAT_00175194,*(undefined8 *)(lVar8 + 8),uVar5);
        lVar9 = -lVar9;
        if (iVar2 != 0) {
          lVar9 = (long)iVar2;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
      if (0 < lVar9 == lVar9 < 0) break;
LAB_005e6e45:
      bVar11 = local_58 == 0;
      local_58 = local_58 + -1;
      if (bVar11) goto LAB_005e6eb7;
      lVar10 = *(long *)(lVar10 + 0x278 + uVar6 * 8);
    }
    uVar6 = uVar6 * 0x20;
    if (*(char *)(lVar10 + uVar6) == '\x03') {
      auVar12 = FUN_00212ad0(*(undefined8 *)(lVar10 + uVar6 + 0x10),
                             *(undefined8 *)(lVar10 + uVar6 + 0x18));
      unaff_RBP = auVar12._8_8_;
      if (0xffffffffffffff7f < unaff_RBP - 0x81 && auVar12._0_8_ != 0) {
        local_68 = (*(code *)PTR_malloc_00713ae0)(unaff_RBP);
        if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,unaff_RBP);
        }
        (*(code *)PTR_memcpy_00713ae8)(local_68,auVar12._0_8_,unaff_RBP);
        local_70 = unaff_RBP;
        goto LAB_005e6f03;
      }
    }
LAB_005e6eb7:
    unaff_RBP = uVar6;
    local_70 = 0xffffffffffffffff;
LAB_005e6f03:
    lVar10 = lVar3;
    local_58 = local_38;
    do {
      uVar1 = *(ushort *)(lVar10 + 0x272);
      lVar7 = (ulong)((uint)uVar1 * 8) * 3;
      uVar6 = 0xffffffffffffffff;
      lVar8 = lVar10 + 0x168;
      do {
        if (lVar7 == 0) {
          uVar6 = (ulong)uVar1;
          goto LAB_005e6fb5;
        }
        uVar5 = *(ulong *)(lVar8 + 0x10);
        lVar9 = uVar5 - 0xf;
        if (0xe < uVar5) {
          uVar5 = 0xf;
        }
        iVar2 = (*(code *)PTR_memcmp_00713af0)("conversation_id",*(undefined8 *)(lVar8 + 8),uVar5);
        unaff_R13 = -lVar9;
        if (iVar2 != 0) {
          unaff_R13 = (long)iVar2;
        }
        uVar6 = uVar6 + 1;
        lVar7 = lVar7 + -0x18;
        lVar8 = lVar8 + 0x18;
      } while ((char)((0 < (long)unaff_R13) - ((long)unaff_R13 < 0)) == '\x01');
      if (0 < (long)unaff_R13 == (long)unaff_R13 < 0) {
        pcVar4 = (char *)(lVar10 + uVar6 * 0x20);
        if (*pcVar4 == '\x03') goto LAB_005e6fea;
        goto LAB_005e7012;
      }
LAB_005e6fb5:
      bVar11 = local_58 == 0;
      local_58 = local_58 + -1;
      if (bVar11) goto LAB_005e70ee;
      lVar10 = *(long *)(lVar10 + 0x278 + uVar6 * 8);
    } while( true );
  }
  uVar6 = 0xffffffffffffffff;
  local_70 = 0xffffffffffffffff;
  local_68 = unaff_R15;
  goto LAB_005e70bb;
LAB_005e6fea:
  auVar12 = FUN_00212ad0(*(undefined8 *)(pcVar4 + 0x10),*(undefined8 *)(pcVar4 + 0x18));
  uVar6 = auVar12._8_8_;
  if (uVar6 - 0x81 < 0xffffffffffffff80 || auVar12._0_8_ == 0) goto LAB_005e7012;
  unaff_R13 = (*(code *)PTR_malloc_00713ae0)(uVar6);
  if (unaff_R13 == 0) goto LAB_005e71c2;
  (*(code *)PTR_memcpy_00713ae8)(unaff_R13,auVar12._0_8_,uVar6);
  goto LAB_005e70bb;
LAB_005e70ee:
  unaff_R13 = 0xe;
  while( true ) {
    uVar1 = *(ushort *)(lVar3 + 0x272);
    lVar10 = (ulong)((uint)uVar1 * 8) * 3;
    uVar6 = 0xffffffffffffffff;
    lVar7 = lVar3 + 0x168;
    do {
      if (lVar10 == 0) {
        uVar6 = (ulong)uVar1;
        goto LAB_005e7187;
      }
      uVar5 = *(ulong *)(lVar7 + 0x10);
      lVar8 = uVar5 - 0xe;
      if (0xd < uVar5) {
        uVar5 = 0xe;
      }
      iVar2 = (*(code *)PTR_memcmp_00713af0)(&DAT_0016f639,*(undefined8 *)(lVar7 + 8),uVar5);
      lVar8 = -lVar8;
      if (iVar2 != 0) {
        lVar8 = (long)iVar2;
      }
      uVar6 = uVar6 + 1;
      lVar10 = lVar10 + -0x18;
      lVar7 = lVar7 + 0x18;
    } while ((char)((0 < lVar8) - (lVar8 < 0)) == '\x01');
    if (0 < lVar8 == lVar8 < 0) break;
LAB_005e7187:
    bVar11 = local_38 == 0;
    local_38 = local_38 + -1;
    if (bVar11) goto LAB_005e7012;
    lVar3 = *(long *)(lVar3 + 0x278 + uVar6 * 8);
  }
  pcVar4 = (char *)(lVar3 + uVar6 * 0x20);
  if (*pcVar4 == '\x03') goto LAB_005e6fea;
LAB_005e7012:
  if (local_70 == 0xffffffffffffffff) {
    uVar6 = 0xffffffffffffffff;
  }
  else if (unaff_RBP == 0) {
    unaff_R13 = 1;
    uVar6 = 0;
    unaff_RBP = 0;
  }
  else {
    unaff_R13 = (*(code *)PTR_malloc_00713ae0)(unaff_RBP);
    uVar6 = unaff_RBP;
    if (unaff_R13 == 0) {
LAB_005e71c2:
                    /* try { // try from 005e71c2 to 005e71ce has its CatchHandler @ 005e71de */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(unaff_R13,local_68,unaff_RBP);
  }
LAB_005e70bb:
  param_1[3] = local_70;
  param_1[4] = local_68;
  param_1[5] = unaff_RBP;
  *param_1 = uVar6;
  param_1[1] = unaff_R13;
  lVar3 = 0x10;
LAB_005e70d3:
  *(ulong *)((long)param_1 + lVar3) = uVar6;
  param_1[6] = 0xffffffffffffffff;
  return;
}

