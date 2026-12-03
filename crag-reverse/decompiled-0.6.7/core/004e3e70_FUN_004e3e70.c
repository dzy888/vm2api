// FUN_004e3e70

void FUN_004e3e70(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  bool bVar12;
  
  uVar1 = param_1[3];
  if (param_2 < uVar1) {
    uVar2 = param_1[2];
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar6 = uVar3;
    if (uVar2 < uVar3) {
      uVar6 = 0;
    }
    lVar8 = uVar2 - uVar6;
    uVar9 = uVar3 - lVar8;
    lVar7 = uVar1 - uVar9;
    bVar12 = lVar7 != 0;
    if (uVar1 < uVar9) {
      lVar7 = 0;
    }
    uVar10 = lVar8 + uVar1;
    if (uVar1 >= uVar9 && bVar12) {
      uVar10 = uVar3;
    }
    uVar10 = uVar10 - lVar8;
    param_1[3] = param_2;
    puVar5 = PTR_free_00713af8;
    if (param_2 < uVar10 || param_2 - uVar10 == 0) {
      lVar8 = uVar10 - param_2;
      if (lVar8 != 0) {
        puVar11 = (undefined8 *)(param_2 * 0x18 + uVar2 * 0x18 + uVar6 * -0x18 + uVar4 + 8);
        do {
          if (puVar11[-1] != 0) {
            (*(code *)puVar5)(*puVar11);
          }
          puVar11 = puVar11 + 3;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      puVar5 = PTR_free_00713af8;
      if (uVar9 < uVar1) {
        puVar11 = (undefined8 *)(uVar4 + 8);
        do {
          if (puVar11[-1] != 0) {
            (*(code *)puVar5)(*puVar11);
          }
          puVar11 = puVar11 + 3;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    else {
      lVar7 = lVar7 - (param_2 - uVar10);
      if (lVar7 != 0) {
        puVar11 = (undefined8 *)(uVar4 + param_2 * 0x18 + uVar10 * -0x18 + 8);
        do {
          if (puVar11[-1] != 0) {
            (*(code *)puVar5)(*puVar11);
          }
          puVar11 = puVar11 + 3;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
  }
  return;
}

