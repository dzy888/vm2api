// FUN_00250510

void FUN_00250510(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  bool bVar12;
  
  puVar5 = PTR_free_00713af8;
  uVar1 = *param_1;
  uVar2 = param_1[3];
  if (uVar2 != 0) {
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar6 = uVar1;
    if (uVar4 < uVar1) {
      uVar6 = 0;
    }
    lVar7 = uVar4 - uVar6;
    uVar8 = uVar1 - lVar7;
    lVar9 = uVar2 - uVar8;
    bVar12 = lVar9 != 0;
    if (uVar2 < uVar8) {
      lVar9 = 0;
    }
    uVar10 = lVar7 + uVar2;
    if (uVar2 >= uVar8 && bVar12) {
      uVar10 = uVar1;
    }
    lVar7 = uVar10 - lVar7;
    if (lVar7 != 0) {
      puVar11 = (undefined8 *)(uVar4 * 0x18 + uVar6 * -0x18 + uVar3 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar5)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    puVar5 = PTR_free_00713af8;
    if (uVar8 < uVar2) {
      puVar11 = (undefined8 *)(uVar3 + 8);
      do {
        if (puVar11[-1] != 0) {
          (*(code *)puVar5)(*puVar11);
        }
        puVar11 = puVar11 + 3;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
  }
  if (uVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

