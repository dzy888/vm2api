// FUN_002b2c70

void FUN_002b2c70(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  
  uVar9 = *(ulong *)(param_1 + 0x40);
  uVar1 = *(ulong *)(param_1 + 0x10);
  uVar11 = uVar1;
  if (uVar9 < uVar1) {
    uVar11 = uVar9;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 8),uVar11);
  lVar18 = uVar9 - uVar1;
  if (iVar8 != 0) {
    lVar18 = (long)iVar8;
  }
  if (lVar18 == 0) {
    uVar9 = *(ulong *)(param_1 + 0x58);
    uVar1 = *(ulong *)(param_1 + 0x28);
    uVar11 = uVar1;
    if (uVar9 < uVar1) {
      uVar11 = uVar9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x20),uVar11);
    lVar18 = uVar9 - uVar1;
    if (iVar8 != 0) {
      lVar18 = (long)iVar8;
    }
  }
  uVar9 = *(ulong *)(param_1 + 0xa0);
  uVar1 = *(ulong *)(param_1 + 0x70);
  uVar11 = uVar1;
  if (uVar9 < uVar1) {
    uVar11 = uVar9;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0x68),uVar11);
  lVar15 = uVar9 - uVar1;
  if (iVar8 != 0) {
    lVar15 = (long)iVar8;
  }
  if (lVar15 == 0) {
    uVar9 = *(ulong *)(param_1 + 0xb8);
    uVar1 = *(ulong *)(param_1 + 0x88);
    uVar11 = uVar1;
    if (uVar9 < uVar1) {
      uVar11 = uVar9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0x80),uVar11);
    lVar15 = uVar9 - uVar1;
    if (iVar8 != 0) {
      lVar15 = (long)iVar8;
    }
  }
  uVar2 = (uint)((ulong)lVar18 >> 0x20);
  uVar9 = (ulong)(uint)(((int)uVar2 >> 0x1f) * -0x30);
  puVar19 = (undefined8 *)(param_1 + uVar9);
  puVar16 = (undefined8 *)((ulong)(uint)(((int)~uVar2 >> 0x1f) * -0x30) + param_1);
  puVar20 = (undefined8 *)(param_1 + 0x90);
  puVar14 = (undefined8 *)(param_1 + 0x60);
  if (lVar15 < 0) {
    puVar20 = (undefined8 *)(param_1 + 0x60);
    puVar14 = (undefined8 *)(param_1 + 0x90);
  }
  uVar1 = puVar14[2];
  uVar11 = *(ulong *)(param_1 + 0x10 + uVar9);
  uVar10 = uVar11;
  if (uVar1 < uVar11) {
    uVar10 = uVar1;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar14[1],*(undefined8 *)(param_1 + 8 + uVar9),uVar10);
  lVar18 = uVar1 - uVar11;
  if (iVar8 != 0) {
    lVar18 = (long)iVar8;
  }
  if (lVar18 == 0) {
    uVar9 = puVar14[5];
    uVar1 = puVar19[5];
    uVar11 = uVar1;
    if (uVar9 < uVar1) {
      uVar11 = uVar9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar14[4],puVar19[4],uVar11);
    lVar18 = uVar9 - uVar1;
    if (iVar8 != 0) {
      lVar18 = (long)iVar8;
    }
  }
  uVar9 = puVar20[2];
  uVar1 = puVar16[2];
  uVar11 = uVar1;
  if (uVar9 < uVar1) {
    uVar11 = uVar9;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar20[1],puVar16[1],uVar11);
  lVar15 = uVar9 - uVar1;
  if (iVar8 != 0) {
    lVar15 = (long)iVar8;
  }
  if (lVar15 == 0) {
    uVar9 = puVar20[5];
    uVar1 = puVar16[5];
    uVar11 = uVar1;
    if (uVar9 < uVar1) {
      uVar11 = uVar9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar20[4],puVar16[4],uVar11);
    lVar15 = uVar9 - uVar1;
    if (iVar8 != 0) {
      lVar15 = (long)iVar8;
    }
  }
  puVar17 = puVar16;
  if (lVar15 < 0) {
    puVar17 = puVar14;
  }
  puVar13 = puVar14;
  if (lVar18 < 0) {
    puVar13 = puVar16;
    puVar17 = puVar19;
  }
  if (lVar15 < 0) {
    puVar13 = puVar20;
  }
  uVar9 = puVar13[2];
  uVar1 = puVar17[2];
  uVar11 = uVar1;
  if (uVar9 < uVar1) {
    uVar11 = uVar9;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar13[1],puVar17[1],uVar11);
  lVar12 = uVar9 - uVar1;
  if (iVar8 != 0) {
    lVar12 = (long)iVar8;
  }
  if (lVar12 == 0) {
    uVar9 = puVar13[5];
    uVar1 = puVar17[5];
    uVar11 = uVar1;
    if (uVar9 < uVar1) {
      uVar11 = uVar9;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(puVar13[4],puVar17[4],uVar11);
    lVar12 = uVar9 - uVar1;
    if (iVar8 != 0) {
      lVar12 = (long)iVar8;
    }
  }
  if (lVar15 < 0) {
    puVar20 = puVar16;
  }
  if (lVar18 < 0) {
    puVar19 = puVar14;
  }
  puVar14 = puVar13;
  if (lVar12 < 0) {
    puVar14 = puVar17;
    puVar17 = puVar13;
  }
  uVar3 = *puVar19;
  uVar4 = puVar19[1];
  uVar5 = puVar19[2];
  uVar6 = puVar19[3];
  uVar7 = puVar19[5];
  param_2[4] = puVar19[4];
  param_2[5] = uVar7;
  param_2[2] = uVar5;
  param_2[3] = uVar6;
  *param_2 = uVar3;
  param_2[1] = uVar4;
  uVar3 = *puVar17;
  uVar4 = puVar17[1];
  uVar5 = puVar17[2];
  uVar6 = puVar17[3];
  uVar7 = puVar17[5];
  param_2[10] = puVar17[4];
  param_2[0xb] = uVar7;
  param_2[8] = uVar5;
  param_2[9] = uVar6;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  uVar3 = *puVar14;
  uVar4 = puVar14[1];
  uVar5 = puVar14[2];
  uVar6 = puVar14[3];
  uVar7 = puVar14[5];
  param_2[0x10] = puVar14[4];
  param_2[0x11] = uVar7;
  param_2[0xe] = uVar5;
  param_2[0xf] = uVar6;
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar4;
  uVar3 = puVar20[1];
  uVar4 = puVar20[2];
  uVar5 = puVar20[3];
  uVar6 = puVar20[4];
  uVar7 = puVar20[5];
  param_2[0x12] = *puVar20;
  param_2[0x13] = uVar3;
  param_2[0x14] = uVar4;
  param_2[0x15] = uVar5;
  param_2[0x16] = uVar6;
  param_2[0x17] = uVar7;
  return;
}

