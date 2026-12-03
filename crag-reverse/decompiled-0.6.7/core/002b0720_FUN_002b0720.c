// FUN_002b0720

void FUN_002b0720(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  
  puVar6 = PTR_memcmp_00713af0;
  uVar9 = *(ulong *)(param_1[1] + 0xf8);
  uVar1 = *(ulong *)(*param_1 + 0xf8);
  uVar15 = uVar1;
  if (uVar9 < uVar1) {
    uVar15 = uVar9;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1[1] + 0xf0),*(undefined8 *)(*param_1 + 0xf0),uVar15);
  lVar14 = uVar9 - uVar1;
  if (iVar7 != 0) {
    lVar14 = (long)iVar7;
  }
  uVar17 = (ulong)(-1 < lVar14);
  uVar9 = *(ulong *)(param_1[3] + 0xf8);
  uVar1 = *(ulong *)(param_1[2] + 0xf8);
  uVar15 = uVar1;
  if (uVar9 < uVar1) {
    uVar15 = uVar9;
  }
  iVar8 = (*(code *)puVar6)(*(undefined8 *)(param_1[3] + 0xf0),*(undefined8 *)(param_1[2] + 0xf0),
                            uVar15);
  iVar7 = (int)(uVar9 - uVar1 >> 0x20);
  if (iVar8 != 0) {
    iVar7 = iVar8 >> 0x1f;
  }
  uVar4 = -(iVar7 >> 0x1f);
  uVar11 = uVar4 + 2;
  lVar2 = param_1[uVar11];
  lVar16 = param_1[-(lVar14 >> 0x3f)];
  uVar9 = *(ulong *)(lVar2 + 0xf8);
  uVar1 = *(ulong *)(lVar16 + 0xf8);
  uVar15 = uVar1;
  if (uVar9 < uVar1) {
    uVar15 = uVar9;
  }
  iVar7 = (*(code *)puVar6)(*(undefined8 *)(lVar2 + 0xf0),*(undefined8 *)(lVar16 + 0xf0),uVar15);
  lVar13 = uVar9 - uVar1;
  if (iVar7 != 0) {
    lVar13 = (long)iVar7;
  }
  uVar9 = *(ulong *)(param_1[uVar4 ^ 3] + 0xf8);
  uVar1 = *(ulong *)(param_1[uVar17] + 0xf8);
  uVar15 = uVar1;
  if (uVar9 < uVar1) {
    uVar15 = uVar9;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1[uVar4 ^ 3] + 0xf0),
                     *(undefined8 *)(param_1[uVar17] + 0xf0),uVar15);
  lVar18 = uVar9 - uVar1;
  if (iVar7 != 0) {
    lVar18 = (long)iVar7;
  }
  uVar9 = (ulong)uVar11;
  if (lVar13 < 0) {
    uVar9 = uVar17;
  }
  uVar1 = (ulong)(uVar4 ^ 3);
  uVar5 = (uint)(-1 < lVar14);
  if (lVar18 < 0) {
    uVar9 = (ulong)uVar4 ^ 3;
    uVar1 = uVar17;
    uVar5 = uVar11;
  }
  uVar15 = -(lVar14 >> 0x3f) & 0xffffffff;
  if (-1 < lVar13) {
    uVar15 = (ulong)uVar5;
  }
  uVar17 = *(ulong *)(param_1[uVar9] + 0xf8);
  uVar3 = *(ulong *)(param_1[uVar15] + 0xf8);
  if (-1 >= lVar13) {
    lVar16 = lVar2;
  }
  uVar12 = uVar3;
  if (uVar17 < uVar3) {
    uVar12 = uVar17;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1[uVar9] + 0xf0),*(undefined8 *)(param_1[uVar15] + 0xf0),
                     uVar12);
  lVar14 = uVar17 - uVar3;
  if (iVar7 != 0) {
    lVar14 = (long)iVar7;
  }
  *param_2 = lVar16;
  plVar10 = param_1 + uVar15;
  if (lVar14 < 0) {
    plVar10 = param_1 + uVar9;
  }
  param_2[1] = *plVar10;
  plVar10 = param_1 + uVar9;
  if (lVar14 < 0) {
    plVar10 = param_1 + uVar15;
  }
  param_2[2] = *plVar10;
  param_2[3] = param_1[uVar1];
  return;
}

