// FUN_002b2f60

void FUN_002b2f60(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  uint uVar16;
  ulong uVar15;
  long *plVar17;
  
  puVar5 = PTR_memcmp_00713af0;
  uVar7 = *(ulong *)(param_1[2] + 0x10);
  uVar9 = *(ulong *)(*param_1 + 0x10);
  uVar8 = uVar9;
  if (uVar7 < uVar9) {
    uVar8 = uVar7;
  }
  iVar6 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1[2] + 8),*(undefined8 *)(*param_1 + 8),uVar8);
  lVar11 = uVar7 - uVar9;
  if (iVar6 != 0) {
    lVar11 = (long)iVar6;
  }
  uVar7 = *(ulong *)(param_1[6] + 0x10);
  uVar9 = *(ulong *)(param_1[4] + 0x10);
  uVar8 = uVar9;
  if (uVar7 < uVar9) {
    uVar8 = uVar7;
  }
  iVar6 = (*(code *)puVar5)(*(undefined8 *)(param_1[6] + 8),*(undefined8 *)(param_1[4] + 8),uVar8);
  uVar16 = (uint)(uVar7 - uVar9 >> 0x20);
  if (iVar6 != 0) {
    uVar16 = iVar6 >> 0x1f;
  }
  uVar9 = (ulong)((uint)((ulong)lVar11 >> 0x3f) << 4);
  plVar14 = (long *)((long)param_1 + uVar9);
  plVar4 = param_1 + (ulong)(-1 < lVar11) * 2;
  uVar7 = (ulong)((uVar16 >> 0x1f) << 4);
  plVar12 = (long *)((long)param_1 + uVar7 + 0x20);
  uVar15 = (ulong)((uVar16 >> 0x1f ^ 3) << 4);
  plVar1 = (long *)((long)param_1 + uVar15);
  lVar10 = *(long *)((long)param_1 + uVar7 + 0x20);
  lVar2 = *(long *)((long)param_1 + uVar9);
  uVar7 = *(ulong *)(lVar10 + 0x10);
  uVar9 = *(ulong *)(lVar2 + 0x10);
  uVar8 = uVar7;
  if (uVar9 <= uVar7) {
    uVar8 = uVar9;
  }
  iVar6 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar2 + 8),uVar8);
  puVar5 = PTR_memcmp_00713af0;
  lVar10 = uVar7 - uVar9;
  if (iVar6 != 0) {
    lVar10 = (long)iVar6;
  }
  lVar2 = *(long *)((long)param_1 + uVar15);
  uVar7 = *(ulong *)(lVar2 + 0x10);
  uVar9 = *(ulong *)(param_1[(ulong)(-1 < lVar11) * 2] + 0x10);
  uVar8 = uVar9;
  if (uVar7 < uVar9) {
    uVar8 = uVar7;
  }
  iVar6 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(lVar2 + 8),
                     *(undefined8 *)(param_1[(ulong)(-1 < lVar11) * 2] + 8),uVar8);
  lVar11 = uVar7 - uVar9;
  if (iVar6 != 0) {
    lVar11 = (long)iVar6;
  }
  plVar17 = plVar4;
  if (lVar11 < 0) {
    plVar17 = plVar12;
  }
  plVar13 = plVar12;
  plVar3 = plVar14;
  if (lVar10 < 0) {
    plVar13 = plVar4;
    plVar3 = plVar12;
    plVar17 = plVar14;
  }
  if (lVar11 < 0) {
    plVar13 = plVar1;
  }
  else {
    plVar4 = plVar1;
  }
  uVar7 = *(ulong *)(*plVar13 + 0x10);
  uVar9 = *(ulong *)(*plVar17 + 0x10);
  uVar8 = uVar9;
  if (uVar7 < uVar9) {
    uVar8 = uVar7;
  }
  iVar6 = (*(code *)puVar5)(*(undefined8 *)(*plVar13 + 8),*(undefined8 *)(*plVar17 + 8),uVar8);
  lVar11 = uVar7 - uVar9;
  if (iVar6 != 0) {
    lVar11 = (long)iVar6;
  }
  plVar14 = plVar13;
  if (lVar11 < 0) {
    plVar14 = plVar17;
    plVar17 = plVar13;
  }
  lVar11 = plVar3[1];
  *param_2 = *plVar3;
  param_2[1] = lVar11;
  lVar11 = plVar17[1];
  param_2[2] = *plVar17;
  param_2[3] = lVar11;
  lVar11 = plVar14[1];
  param_2[4] = *plVar14;
  param_2[5] = lVar11;
  lVar11 = plVar4[1];
  param_2[6] = *plVar4;
  param_2[7] = lVar11;
  return;
}

