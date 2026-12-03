// FUN_00553560

void FUN_00553560(undefined8 *param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *unaff_R15;
  long *plVar18;
  long lVar19;
  bool bVar20;
  long local_a0;
  long local_88;
  long lStack_80;
  ulong local_78;
  long *plStack_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  undefined1 local_50 [32];
  
  lVar15 = *param_2;
  if (lVar15 != 0) {
    local_a0 = param_2[1];
    lVar19 = param_3[1];
    uVar3 = param_3[2];
    do {
      uVar2 = *(ushort *)(lVar15 + 0x272);
      lVar16 = (ulong)((uint)uVar2 * 8) * 3;
      plVar18 = (long *)0xffffffffffffffff;
      lVar13 = lVar15 + 0x168;
      do {
        if (lVar16 == 0) {
          plVar18 = (long *)(ulong)uVar2;
          goto LAB_00553625;
        }
        uVar4 = *(ulong *)(lVar13 + 0x10);
        uVar14 = uVar4;
        if (uVar3 < uVar4) {
          uVar14 = uVar3;
        }
        iVar12 = (*(code *)PTR_memcmp_00713af0)(lVar19,*(undefined8 *)(lVar13 + 8),uVar14);
        lVar17 = uVar3 - uVar4;
        if (iVar12 != 0) {
          lVar17 = (long)iVar12;
        }
        plVar18 = (long *)((long)plVar18 + 1);
        lVar16 = lVar16 + -0x18;
        lVar13 = lVar13 + 0x18;
      } while ((char)((0 < lVar17) - (lVar17 < 0)) == '\x01');
      if (0 < lVar17 == lVar17 < 0) {
        if (*param_3 != 0) {
          (*(code *)PTR_free_00713af8)(lVar19);
        }
        goto LAB_005536ea;
      }
LAB_00553625:
      bVar20 = local_a0 == 0;
      local_a0 = local_a0 + -1;
      if (bVar20) goto LAB_005536c4;
      lVar15 = *(long *)(lVar15 + 0x278 + (long)plVar18 * 8);
    } while( true );
  }
  local_88 = *param_3;
  lVar19 = param_3[1];
  local_78 = param_3[2];
  local_68 = 0;
  local_58 = unaff_R15;
joined_r0x00553681:
  lVar15 = lVar19;
  if (local_88 == -1) {
    plVar18 = param_2;
LAB_005536ea:
    lVar19 = (long)plVar18 * 0x20;
    uVar5 = *(undefined8 *)(lVar15 + lVar19);
    uVar6 = ((undefined8 *)(lVar15 + lVar19))[1];
    puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar19);
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    uVar9 = *param_4;
    uVar10 = param_4[1];
    uVar11 = param_4[3];
    puVar1 = (undefined8 *)(lVar15 + 0x10 + lVar19);
    *puVar1 = param_4[2];
    puVar1[1] = uVar11;
    *(undefined8 *)(lVar15 + lVar19) = uVar9;
    ((undefined8 *)(lVar15 + lVar19))[1] = uVar10;
    param_1[2] = uVar7;
    param_1[3] = uVar8;
    *param_1 = uVar5;
    param_1[1] = uVar6;
  }
  else {
    local_60 = 0;
    lStack_80 = lVar15;
    plStack_70 = param_2;
    FUN_004ec470(local_50,&local_88,param_4);
    *(undefined1 *)param_1 = 0xff;
  }
  return;
LAB_005536c4:
  local_88 = *param_3;
  local_78 = uVar3;
  local_68 = lVar15;
  local_58 = plVar18;
  goto joined_r0x00553681;
}

