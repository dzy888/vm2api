// FUN_002ae780

void FUN_002ae780(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar15 = param_1[2];
  uVar14 = param_1[3];
  uVar9 = param_1[1];
  uVar6 = uVar9;
  if (uVar14 < uVar9) {
    uVar6 = uVar14;
  }
  iVar5 = (*(code *)PTR_memcmp_00713af0)(uVar15,*param_1,uVar6);
  lVar13 = uVar14 - uVar9;
  if (iVar5 != 0) {
    lVar13 = (long)iVar5;
  }
  puVar8 = param_1 + 5;
  uVar9 = 2;
  if (lVar13 < 0) {
    do {
      uVar6 = puVar8[-1];
      uVar1 = *puVar8;
      uVar7 = uVar14;
      if (uVar1 < uVar14) {
        uVar7 = uVar1;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(uVar6,uVar15,uVar7);
      lVar12 = uVar1 - uVar14;
      if (iVar5 != 0) {
        lVar12 = (long)iVar5;
      }
      if (-1 < lVar12) goto LAB_002ae862;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 2;
      uVar14 = uVar1;
      uVar15 = uVar6;
    } while (param_2 != uVar9);
  }
  else {
    do {
      uVar6 = puVar8[-1];
      uVar1 = *puVar8;
      uVar7 = uVar14;
      if (uVar1 < uVar14) {
        uVar7 = uVar1;
      }
      iVar5 = (*(code *)PTR_memcmp_00713af0)(uVar6,uVar15,uVar7);
      lVar12 = uVar1 - uVar14;
      if (iVar5 != 0) {
        lVar12 = (long)iVar5;
      }
      if (lVar12 < 0) goto LAB_002ae862;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 2;
      uVar14 = uVar1;
      uVar15 = uVar6;
    } while (param_2 != uVar9);
  }
LAB_002ae86b:
  if (lVar13 < 0) {
    puVar10 = param_1 + param_2 * 2 + -2;
    uVar15 = 0;
    puVar11 = param_1;
    do {
      uVar14 = uVar15;
      uVar2 = *puVar11;
      uVar3 = puVar11[1];
      uVar4 = puVar10[1];
      *puVar11 = *puVar10;
      puVar11[1] = uVar4;
      *puVar10 = uVar2;
      puVar10[1] = uVar3;
      uVar2 = puVar11[2];
      uVar3 = puVar11[3];
      uVar4 = (param_1 + param_2 * 2 + (uVar14 ^ 0xffffffffffffffe) * 2)[1];
      puVar11[2] = param_1[param_2 * 2 + (uVar14 ^ 0xffffffffffffffe) * 2];
      puVar11[3] = uVar4;
      param_1[param_2 * 2 + (uVar14 ^ 0xffffffffffffffe) * 2] = uVar2;
      (param_1 + param_2 * 2 + (uVar14 ^ 0xffffffffffffffe) * 2)[1] = uVar3;
      uVar15 = uVar14 + 2;
      puVar11 = puVar11 + 4;
      puVar10 = puVar10 + -4;
    } while ((param_2 >> 1 & 0x3fffffffffffffe) != uVar15);
    if ((param_2 & 2) != 0) {
      uVar2 = param_1[uVar15 * 2];
      uVar3 = (param_1 + uVar15 * 2)[1];
      uVar4 = (param_1 + param_2 * 2 + (-3 - uVar14) * 2)[1];
      param_1[uVar15 * 2] = param_1[param_2 * 2 + (-3 - uVar14) * 2];
      (param_1 + uVar15 * 2)[1] = uVar4;
      param_1[param_2 * 2 + (-3 - uVar14) * 2] = uVar2;
      (param_1 + param_2 * 2 + (-3 - uVar14) * 2)[1] = uVar3;
    }
  }
  return;
LAB_002ae862:
  if (uVar9 != param_2) {
    lVar13 = 0x3f;
    if ((param_2 | 1) != 0) {
      for (; (param_2 | 1) >> lVar13 == 0; lVar13 = lVar13 + -1) {
      }
    }
    FUN_002c9cc0(param_1,param_2,0,((uint)lVar13 ^ 0x3f) * 2 ^ 0x7e);
    return;
  }
  goto LAB_002ae86b;
}

