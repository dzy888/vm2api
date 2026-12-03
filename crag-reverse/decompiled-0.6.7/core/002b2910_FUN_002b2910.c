// FUN_002b2910

void FUN_002b2910(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  
  puVar7 = PTR_memcmp_00713af0;
  uVar13 = *(ulong *)(param_1 + 0x28);
  uVar2 = *(ulong *)(param_1 + 0x10);
  uVar10 = uVar2;
  if (uVar13 < uVar2) {
    uVar10 = uVar13;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 8),uVar10);
  uVar13 = uVar13 - uVar2;
  if (iVar8 != 0) {
    uVar13 = (long)iVar8;
  }
  uVar2 = *(ulong *)(param_1 + 0x58);
  uVar10 = *(ulong *)(param_1 + 0x40);
  uVar9 = uVar10;
  if (uVar2 < uVar10) {
    uVar9 = uVar2;
  }
  iVar8 = (*(code *)puVar7)(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x38),uVar9);
  lVar11 = uVar2 - uVar10;
  if (iVar8 != 0) {
    lVar11 = (long)iVar8;
  }
  lVar12 = (long)uVar13 >> 0x3f;
  lVar3 = (long)~uVar13 >> 0x3f;
  puVar15 = (undefined8 *)(param_1 + lVar12 * -0x18);
  puVar1 = (undefined8 *)(param_1 + lVar3 * -0x18);
  puVar17 = (undefined8 *)(param_1 + 0x48);
  puVar5 = (undefined8 *)(param_1 + 0x30);
  if (lVar11 < 0) {
    puVar17 = (undefined8 *)(param_1 + 0x30);
    puVar5 = (undefined8 *)(param_1 + 0x48);
  }
  uVar13 = puVar5[2];
  uVar2 = *(ulong *)(param_1 + 0x10 + lVar12 * -0x18);
  uVar10 = uVar2;
  if (uVar13 < uVar2) {
    uVar10 = uVar13;
  }
  iVar8 = (*(code *)puVar7)(puVar5[1],*(undefined8 *)(param_1 + 8 + lVar12 * -0x18),uVar10);
  lVar11 = uVar13 - uVar2;
  if (iVar8 != 0) {
    lVar11 = (long)iVar8;
  }
  uVar13 = puVar17[2];
  uVar2 = *(ulong *)(param_1 + 0x10 + lVar3 * -0x18);
  uVar10 = uVar2;
  if (uVar13 < uVar2) {
    uVar10 = uVar13;
  }
  iVar8 = (*(code *)puVar7)(puVar17[1],*(undefined8 *)(param_1 + 8 + lVar3 * -0x18),uVar10);
  lVar12 = uVar13 - uVar2;
  if (iVar8 != 0) {
    lVar12 = (long)iVar8;
  }
  puVar16 = puVar1;
  if (lVar12 < 0) {
    puVar16 = puVar5;
  }
  puVar14 = puVar5;
  puVar6 = puVar15;
  if (lVar11 < 0) {
    puVar14 = puVar1;
    puVar6 = puVar5;
    puVar16 = puVar15;
  }
  if (lVar12 < 0) {
    puVar14 = puVar17;
  }
  else {
    puVar1 = puVar17;
  }
  uVar13 = puVar14[2];
  uVar2 = puVar16[2];
  uVar10 = uVar2;
  if (uVar13 < uVar2) {
    uVar10 = uVar13;
  }
  iVar8 = (*(code *)puVar7)(puVar14[1],puVar16[1],uVar10);
  lVar11 = uVar13 - uVar2;
  if (iVar8 != 0) {
    lVar11 = (long)iVar8;
  }
  puVar15 = puVar14;
  if (lVar11 < 0) {
    puVar15 = puVar16;
    puVar16 = puVar14;
  }
  param_2[2] = puVar6[2];
  uVar4 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar4;
  param_2[5] = puVar16[2];
  uVar4 = puVar16[1];
  param_2[3] = *puVar16;
  param_2[4] = uVar4;
  uVar4 = puVar15[1];
  param_2[6] = *puVar15;
  param_2[7] = uVar4;
  param_2[8] = puVar15[2];
  uVar4 = puVar1[1];
  param_2[9] = *puVar1;
  param_2[10] = uVar4;
  param_2[0xb] = puVar1[2];
  return;
}

