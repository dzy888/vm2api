// FUN_006ae4c0

void FUN_006ae4c0(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  ulong *puVar10;
  ulong *puVar11;
  bool bVar12;
  ulong *puVar13;
  ulong *puVar14;
  
  bVar12 = true;
  if (param_1[2] <= param_1[6]) {
    bVar12 = param_1[4] < *param_1 && param_1[6] <= param_1[2];
  }
  uVar2 = param_1[10];
  uVar3 = param_1[0xe];
  if (uVar3 < uVar2) {
    puVar6 = param_1 + 0xc;
    uVar9 = 2;
  }
  else {
    puVar6 = param_1 + 8;
    if (param_1[0xc] < param_1[8] && uVar3 <= uVar2) {
      puVar6 = param_1 + 0xc;
    }
    uVar9 = (param_1[0xc] < param_1[8] && uVar3 <= uVar2) ^ 3;
  }
  puVar13 = param_1 + (ulong)(bVar12 ^ 1) * 4;
  puVar1 = param_1 + (ulong)bVar12 * 4;
  puVar10 = (ulong *)((ulong)(uVar9 << 5) + (long)param_1);
  bVar4 = true;
  if (param_1[(ulong)bVar12 * 4 + 2] <= puVar6[2]) {
    bVar4 = *puVar6 < *puVar1 && puVar6[2] <= param_1[(ulong)bVar12 * 4 + 2];
  }
  uVar2 = puVar10[2];
  uVar3 = puVar13[2];
  puVar11 = puVar10;
  puVar14 = puVar1;
  if (uVar2 < uVar3) {
    puVar8 = puVar6;
    if (bVar4) {
      puVar8 = puVar1;
      puVar14 = puVar6;
    }
    bVar12 = uVar2 == puVar8[2];
    if (uVar2 < puVar8[2]) goto LAB_006ae5e9;
  }
  else {
    puVar8 = puVar13;
    if (uVar2 <= uVar3 && *puVar10 < *puVar13) {
      puVar8 = puVar6;
    }
    puVar7 = puVar6;
    if (bVar4) {
      puVar7 = puVar13;
      puVar14 = puVar6;
      puVar8 = puVar1;
    }
    if (uVar2 > uVar3 || *puVar10 >= *puVar13) {
      puVar11 = puVar7;
      puVar13 = puVar10;
    }
    bVar12 = puVar11[2] == puVar8[2];
    puVar10 = puVar11;
    if (puVar11[2] < puVar8[2]) goto LAB_006ae5e9;
  }
  if (bVar12 && *puVar11 < *puVar8) {
    puVar6 = puVar8;
  }
  else {
    puVar6 = puVar11;
    puVar11 = puVar8;
  }
  puVar8 = puVar6;
  puVar10 = puVar11;
LAB_006ae5e9:
  uVar2 = *puVar14;
  uVar3 = puVar14[1];
  uVar5 = puVar14[3];
  param_2[2] = puVar14[2];
  param_2[3] = uVar5;
  *param_2 = uVar2;
  param_2[1] = uVar3;
  uVar2 = *puVar10;
  uVar3 = puVar10[1];
  uVar5 = puVar10[3];
  param_2[6] = puVar10[2];
  param_2[7] = uVar5;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar5 = puVar8[3];
  param_2[8] = *puVar8;
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar5;
  uVar2 = puVar13[1];
  uVar3 = puVar13[2];
  uVar5 = puVar13[3];
  param_2[0xc] = *puVar13;
  param_2[0xd] = uVar2;
  param_2[0xe] = uVar3;
  param_2[0xf] = uVar5;
  return;
}

