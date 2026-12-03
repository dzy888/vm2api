// FUN_006b7480

void FUN_006b7480(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  bool bVar15;
  bool bVar16;
  
  uVar2 = (ulong)(param_1[2] < *param_1);
  uVar3 = (ulong)(param_1[2] >= *param_1);
  puVar10 = param_1 + uVar3 * 2;
  uVar4 = (ulong)(param_1[6] < param_1[4]);
  puVar13 = param_1 + uVar4 * 2 + 4;
  uVar11 = (ulong)((param_1[6] < param_1[4] ^ 3) << 4);
  uVar1 = *(ulong *)((long)param_1 + uVar11);
  puVar8 = puVar10;
  if (uVar1 < param_1[uVar3 * 2]) {
    puVar8 = puVar13;
  }
  puVar7 = param_1 + uVar2 * 2;
  if (param_1[uVar4 * 2 + 4] < param_1[uVar2 * 2]) {
    puVar7 = puVar13;
    puVar8 = param_1 + uVar2 * 2;
  }
  puVar12 = (ulong *)((long)param_1 + uVar11);
  if (param_1[uVar4 * 2 + 4] < param_1[uVar2 * 2]) {
    puVar13 = puVar10;
  }
  if (uVar1 < param_1[uVar3 * 2]) {
    puVar13 = puVar12;
  }
  else {
    puVar10 = puVar12;
  }
  puVar12 = puVar13;
  if (*puVar13 < *puVar8) {
    puVar12 = puVar8;
    puVar8 = puVar13;
  }
  uVar1 = puVar7[1];
  *param_3 = *puVar7;
  param_3[1] = uVar1;
  uVar1 = puVar8[1];
  param_3[2] = *puVar8;
  param_3[3] = uVar1;
  uVar1 = puVar12[1];
  param_3[4] = *puVar12;
  param_3[5] = uVar1;
  uVar1 = puVar10[1];
  param_3[6] = *puVar10;
  param_3[7] = uVar1;
  uVar2 = (ulong)(param_1[10] < param_1[8]);
  uVar3 = (ulong)(param_1[10] >= param_1[8]);
  puVar8 = param_1 + uVar3 * 2 + 8;
  uVar4 = (ulong)(param_1[0xe] < param_1[0xc]);
  puVar13 = param_1 + uVar4 * 2 + 0xc;
  uVar11 = (ulong)((param_1[0xe] < param_1[0xc] ^ 3) << 4);
  uVar1 = *(ulong *)((long)param_1 + uVar11 + 0x40);
  puVar10 = puVar8;
  if (uVar1 < param_1[uVar3 * 2 + 8]) {
    puVar10 = puVar13;
  }
  puVar12 = puVar13;
  puVar7 = param_1 + uVar2 * 2 + 8;
  if (param_1[uVar4 * 2 + 0xc] < param_1[uVar2 * 2 + 8]) {
    puVar12 = puVar8;
    puVar7 = puVar13;
    puVar10 = param_1 + uVar2 * 2 + 8;
  }
  puVar13 = (ulong *)((long)param_1 + uVar11 + 0x40);
  if (uVar1 < param_1[uVar3 * 2 + 8]) {
    puVar12 = puVar13;
  }
  else {
    puVar8 = puVar13;
  }
  puVar13 = puVar12;
  if (*puVar12 < *puVar10) {
    puVar13 = puVar10;
    puVar10 = puVar12;
  }
  uVar1 = puVar7[1];
  param_3[8] = *puVar7;
  param_3[9] = uVar1;
  uVar1 = puVar10[1];
  param_3[10] = *puVar10;
  param_3[0xb] = uVar1;
  uVar1 = puVar13[1];
  param_3[0xc] = *puVar13;
  param_3[0xd] = uVar1;
  uVar1 = puVar8[1];
  param_3[0xe] = *puVar8;
  param_3[0xf] = uVar1;
  bVar15 = param_3[8] < *param_3;
  puVar10 = param_3 + 8;
  if (!bVar15) {
    puVar10 = param_3;
  }
  uVar1 = puVar10[1];
  *param_2 = *puVar10;
  param_2[1] = uVar1;
  uVar1 = param_3[0xe];
  uVar2 = param_3[6];
  lVar14 = (ulong)(uVar1 < uVar2) - 1;
  puVar10 = param_3 + 0xe;
  if (uVar1 < uVar2) {
    puVar10 = param_3 + 6;
  }
  puVar13 = param_3 + (ulong)bVar15 * 2 + 8;
  uVar3 = puVar10[1];
  param_2[0xe] = *puVar10;
  param_2[0xf] = uVar3;
  puVar10 = param_3 + (ulong)!bVar15 * 2;
  bVar15 = param_3[(ulong)bVar15 * 2 + 8] < param_3[(ulong)!bVar15 * 2];
  puVar8 = puVar10;
  if (bVar15) {
    puVar8 = puVar13;
  }
  uVar3 = puVar8[1];
  param_2[2] = *puVar8;
  param_2[3] = uVar3;
  uVar3 = param_3[lVar14 * 2 + 0xe];
  uVar4 = param_3[(ulong)(uVar1 < uVar2) * -2 + 6];
  lVar9 = (ulong)(uVar3 < uVar4) - 1;
  puVar8 = param_3 + lVar14 * 2 + 0xe;
  param_3 = param_3 + (ulong)(uVar1 < uVar2) * -2 + 6;
  puVar7 = puVar8;
  if (uVar3 < uVar4) {
    puVar7 = param_3;
  }
  uVar1 = (ulong)(uVar3 < uVar4);
  puVar12 = puVar13 + (ulong)bVar15 * 2;
  uVar2 = puVar7[1];
  param_2[0xc] = *puVar7;
  param_2[0xd] = uVar2;
  puVar7 = puVar10 + (ulong)!bVar15 * 2;
  bVar15 = puVar13[(ulong)bVar15 * 2] < puVar10[(ulong)!bVar15 * 2];
  puVar10 = puVar7;
  if (bVar15) {
    puVar10 = puVar12;
  }
  uVar2 = puVar10[1];
  param_2[4] = *puVar10;
  param_2[5] = uVar2;
  uVar2 = puVar8[lVar9 * 2];
  uVar3 = param_3[uVar1 * -2];
  lVar14 = (ulong)(uVar2 < uVar3) - 1;
  puVar8 = puVar8 + lVar9 * 2;
  param_3 = param_3 + uVar1 * -2;
  puVar10 = puVar8;
  if (uVar2 < uVar3) {
    puVar10 = param_3;
  }
  uVar1 = puVar10[1];
  param_2[10] = *puVar10;
  param_2[0xb] = uVar1;
  bVar16 = puVar12[(ulong)bVar15 * 2] < puVar7[(ulong)!bVar15 * 2];
  puVar10 = puVar7 + (ulong)!bVar15 * 2;
  if (bVar16) {
    puVar10 = puVar12 + (ulong)bVar15 * 2;
  }
  uVar1 = puVar10[1];
  param_2[6] = *puVar10;
  param_2[7] = uVar1;
  uVar1 = puVar8[lVar14 * 2];
  uVar4 = param_3[(ulong)(uVar2 < uVar3) * -2];
  puVar10 = puVar8 + lVar14 * 2;
  if (uVar1 < uVar4) {
    puVar10 = param_3 + (ulong)(uVar2 < uVar3) * -2;
  }
  uVar5 = *(undefined4 *)((long)puVar10 + 4);
  uVar11 = puVar10[1];
  uVar6 = *(undefined4 *)((long)puVar10 + 0xc);
  *(int *)(param_2 + 8) = (int)*puVar10;
  *(undefined4 *)((long)param_2 + 0x44) = uVar5;
  *(int *)(param_2 + 9) = (int)uVar11;
  *(undefined4 *)((long)param_2 + 0x4c) = uVar6;
  if ((puVar7 + (ulong)!bVar15 * 2 + (ulong)!bVar16 * 2 !=
       param_3 + (ulong)(uVar2 < uVar3) * -2 + (ulong)(uVar1 < uVar4) * -2 + 2) ||
     (puVar12 + (ulong)bVar15 * 2 + (ulong)bVar16 * 2 !=
      puVar8 + lVar14 * 2 + ((ulong)(uVar1 < uVar4) - 1) * 2 + 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_0065cd70();
  }
  return;
}

