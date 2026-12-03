// FUN_002b3120

void FUN_002b3120(long *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  bool bVar13;
  long *local_78;
  long *local_70;
  long *local_68;
  
  uVar4 = param_2 >> 1;
  local_68 = param_1 + (param_2 - 1);
  local_78 = param_1 + uVar4;
  plVar10 = param_1 + (uVar4 - 1);
  lVar5 = 0;
  plVar12 = param_3;
  local_70 = param_1;
  do {
    lVar8 = *local_78;
    lVar11 = *local_70;
    uVar1 = *(ulong *)(lVar8 + 0xf8);
    uVar2 = *(ulong *)(lVar11 + 0xf8);
    uVar6 = uVar2;
    if (uVar1 < uVar2) {
      uVar6 = uVar1;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(lVar8 + 0xf0),*(undefined8 *)(lVar11 + 0xf0),uVar6);
    lVar9 = uVar1 - uVar2;
    if (iVar3 != 0) {
      lVar9 = (long)iVar3;
    }
    if (-1 < lVar9) {
      lVar8 = lVar11;
    }
    *plVar12 = lVar8;
    local_78 = local_78 + -(lVar9 >> 0x3f);
    local_70 = local_70 + (-1 < lVar9);
    plVar12 = plVar12 + 1;
    lVar8 = *local_68;
    lVar11 = *plVar10;
    uVar1 = *(ulong *)(lVar8 + 0xf8);
    uVar2 = *(ulong *)(lVar11 + 0xf8);
    uVar6 = uVar2;
    if (uVar1 < uVar2) {
      uVar6 = uVar1;
    }
    iVar3 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(lVar8 + 0xf0),*(undefined8 *)(lVar11 + 0xf0),uVar6);
    lVar9 = uVar1 - uVar2;
    if (iVar3 != 0) {
      lVar9 = (long)iVar3;
    }
    if (-1 < lVar9) {
      lVar11 = lVar8;
    }
    param_3[param_2 + lVar5 + -1] = lVar11;
    local_68 = local_68 + -(ulong)(-1 < lVar9);
    plVar10 = plVar10 + (lVar9 >> 0x3f);
    lVar5 = lVar5 + -1;
  } while (-uVar4 != lVar5);
  if ((param_2 & 1) != 0) {
    bVar13 = local_70 < plVar10 + 1;
    plVar7 = local_78;
    if (bVar13) {
      plVar7 = local_70;
    }
    *plVar12 = *plVar7;
    local_70 = local_70 + bVar13;
    local_78 = local_78 + !bVar13;
  }
  if ((local_70 != plVar10 + 1) || (local_78 != local_68 + 1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0065cd70();
  }
  return;
}

