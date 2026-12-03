// FUN_002b0910

void FUN_002b0910(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  
  puVar4 = PTR_memcmp_00713af0;
  uVar11 = *(ulong *)(param_1 + 0x108);
  uVar2 = *(ulong *)(param_1 + 0x40);
  uVar8 = uVar11;
  if (uVar2 < uVar11) {
    uVar8 = uVar2;
  }
  iVar5 = (*(code *)PTR_memcmp_00713af0)
                    (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x100),uVar8);
  uVar11 = uVar2 - uVar11;
  if (iVar5 != 0) {
    uVar11 = (long)iVar5;
  }
  uVar2 = *(ulong *)(param_1 + 0x298);
  uVar8 = *(ulong *)(param_1 + 0x1d0);
  uVar7 = uVar2;
  if (uVar8 < uVar2) {
    uVar7 = uVar8;
  }
  iVar5 = (*(code *)puVar4)(*(undefined8 *)(param_1 + 0x1c8),*(undefined8 *)(param_1 + 0x290),uVar7)
  ;
  lVar9 = uVar8 - uVar2;
  if (iVar5 != 0) {
    lVar9 = (long)iVar5;
  }
  lVar6 = ((long)uVar11 >> 0x3f) * -200;
  lVar12 = ((long)~uVar11 >> 0x3f) * -200;
  lVar1 = lVar12 + param_1;
  lVar10 = param_1 + 600;
  lVar15 = param_1 + 400;
  if (lVar9 < 0) {
    lVar10 = param_1 + 400;
    lVar15 = param_1 + 600;
  }
  uVar11 = *(ulong *)(lVar15 + 0x40);
  uVar2 = *(ulong *)(param_1 + 0x40 + lVar6);
  uVar8 = uVar11;
  if (uVar2 < uVar11) {
    uVar8 = uVar2;
  }
  iVar5 = (*(code *)puVar4)(*(undefined8 *)(param_1 + 0x38 + lVar6),*(undefined8 *)(lVar15 + 0x38),
                            uVar8);
  lVar9 = uVar2 - uVar11;
  if (iVar5 != 0) {
    lVar9 = (long)iVar5;
  }
  uVar11 = *(ulong *)(lVar10 + 0x40);
  uVar2 = *(ulong *)(param_1 + 0x40 + lVar12);
  uVar8 = uVar11;
  if (uVar2 < uVar11) {
    uVar8 = uVar2;
  }
  iVar5 = (*(code *)puVar4)(*(undefined8 *)(param_1 + 0x38 + lVar12),*(undefined8 *)(lVar10 + 0x38),
                            uVar8);
  lVar12 = uVar2 - uVar11;
  if (iVar5 != 0) {
    lVar12 = (long)iVar5;
  }
  lVar13 = lVar1;
  if (lVar12 < 0) {
    lVar13 = lVar15;
  }
  lVar14 = lVar15;
  lVar3 = lVar6 + param_1;
  if (lVar9 < 0) {
    lVar14 = lVar1;
    lVar3 = lVar15;
    lVar13 = lVar6 + param_1;
  }
  if (lVar12 < 0) {
    lVar14 = lVar10;
  }
  else {
    lVar1 = lVar10;
  }
  uVar11 = *(ulong *)(lVar14 + 0x40);
  uVar2 = *(ulong *)(lVar13 + 0x40);
  uVar8 = uVar11;
  if (uVar2 < uVar11) {
    uVar8 = uVar2;
  }
  iVar5 = (*(code *)puVar4)(*(undefined8 *)(lVar13 + 0x38),*(undefined8 *)(lVar14 + 0x38),uVar8);
  puVar4 = PTR_memcpy_00713ae8;
  lVar9 = uVar2 - uVar11;
  if (iVar5 != 0) {
    lVar9 = (long)iVar5;
  }
  lVar15 = lVar14;
  if (lVar9 < 0) {
    lVar15 = lVar13;
    lVar13 = lVar14;
  }
  (*(code *)PTR_memcpy_00713ae8)(param_2,lVar3,200);
  (*(code *)puVar4)(param_2 + 200,lVar13,200);
  (*(code *)puVar4)(param_2 + 400,lVar15,200);
  (*(code *)puVar4)(param_2 + 600,lVar1,200);
  return;
}

