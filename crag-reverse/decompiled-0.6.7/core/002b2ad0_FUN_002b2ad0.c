// FUN_002b2ad0

void FUN_002b2ad0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint uVar16;
  ulong uVar15;
  undefined8 *puVar17;
  long lVar18;
  
  puVar6 = PTR_memcmp_00713af0;
  uVar1 = param_1[3];
  uVar2 = param_1[1];
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)(param_1[2],*param_1,uVar10);
  lVar12 = uVar1 - uVar2;
  if (iVar7 != 0) {
    lVar12 = (long)iVar7;
  }
  uVar1 = param_1[7];
  uVar2 = param_1[5];
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  iVar7 = (*(code *)puVar6)(param_1[6],param_1[4],uVar10);
  uVar16 = (uint)(uVar1 - uVar2 >> 0x20);
  if (iVar7 != 0) {
    uVar16 = iVar7 >> 0x1f;
  }
  uVar11 = (ulong)((uint)((ulong)lVar12 >> 0x3f) << 4);
  uVar10 = (ulong)(-1 < lVar12);
  puVar5 = param_1 + uVar10 * 2;
  uVar8 = (ulong)((uVar16 >> 0x1f) << 4);
  puVar13 = (undefined8 *)((long)param_1 + uVar8 + 0x20);
  uVar15 = (ulong)((uVar16 >> 0x1f ^ 3) << 4);
  uVar1 = *(ulong *)((long)param_1 + uVar8 + 0x28);
  uVar2 = *(ulong *)((long)param_1 + uVar11 + 8);
  uVar9 = uVar1;
  if (uVar2 <= uVar1) {
    uVar9 = uVar2;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)((long)param_1 + uVar8 + 0x20),
                     *(undefined8 *)((long)param_1 + uVar11),uVar9);
  puVar6 = PTR_memcmp_00713af0;
  lVar12 = uVar1 - uVar2;
  if (iVar7 != 0) {
    lVar12 = (long)iVar7;
  }
  uVar1 = *(ulong *)((long)param_1 + uVar15 + 8);
  uVar2 = param_1[uVar10 * 2 + 1];
  uVar9 = uVar2;
  if (uVar1 < uVar2) {
    uVar9 = uVar1;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)((long)param_1 + uVar15),param_1[uVar10 * 2],uVar9);
  lVar18 = uVar1 - uVar2;
  if (iVar7 != 0) {
    lVar18 = (long)iVar7;
  }
  puVar17 = puVar5;
  if (lVar18 < 0) {
    puVar17 = puVar13;
  }
  puVar14 = puVar13;
  puVar4 = (undefined8 *)((long)param_1 + uVar11);
  if (lVar12 < 0) {
    puVar14 = puVar5;
    puVar4 = puVar13;
    puVar17 = (undefined8 *)((long)param_1 + uVar11);
  }
  if (lVar18 < 0) {
    puVar14 = (undefined8 *)((long)param_1 + uVar15);
  }
  else {
    puVar5 = (undefined8 *)((long)param_1 + uVar15);
  }
  uVar1 = puVar14[1];
  uVar2 = puVar17[1];
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  iVar7 = (*(code *)puVar6)(*puVar14,*puVar17,uVar10);
  lVar12 = uVar1 - uVar2;
  if (iVar7 != 0) {
    lVar12 = (long)iVar7;
  }
  puVar13 = puVar14;
  if (lVar12 < 0) {
    puVar13 = puVar17;
    puVar17 = puVar14;
  }
  uVar3 = puVar4[1];
  *param_2 = *puVar4;
  param_2[1] = uVar3;
  uVar3 = puVar17[1];
  param_2[2] = *puVar17;
  param_2[3] = uVar3;
  uVar3 = puVar13[1];
  param_2[4] = *puVar13;
  param_2[5] = uVar3;
  uVar3 = puVar5[1];
  param_2[6] = *puVar5;
  param_2[7] = uVar3;
  return;
}

