// FUN_00250d60

void FUN_00250d60(ulong *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  uVar4 = *param_1;
  uVar10 = param_1[3];
  if (uVar10 == 0) {
    lVar8 = 0;
    uVar10 = 0;
    lVar6 = 0;
  }
  else {
    uVar7 = 0;
    if (uVar4 <= param_1[2]) {
      uVar7 = uVar4;
    }
    lVar6 = param_1[2] - uVar7;
    lVar8 = uVar10 - (uVar4 - lVar6);
    if (uVar10 < uVar4 - lVar6 || lVar8 == 0) {
      uVar10 = uVar10 + lVar6;
      lVar8 = 0;
    }
    else {
      uVar10 = uVar4;
    }
  }
  uVar7 = param_1[1];
  puVar9 = (undefined8 *)(lVar6 * 0x20 + uVar7 + 0x18);
  for (lVar6 = (uVar10 - lVar6) + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
    uVar5 = *puVar9;
    plVar1 = puVar9 + -3;
    puVar2 = puVar9 + -2;
    puVar3 = puVar9 + -1;
    puVar9 = puVar9 + 4;
                    /* try { // try from 00250ddd to 00250ddf has its CatchHandler @ 00250e76 */
    (**(code **)(*plVar1 + 0x20))(uVar5,*puVar2,*puVar3);
  }
  puVar9 = (undefined8 *)(uVar7 + 0x18);
  for (lVar8 = lVar8 + 1; lVar8 != 1; lVar8 = lVar8 + -1) {
    uVar5 = *puVar9;
    plVar1 = puVar9 + -3;
    puVar2 = puVar9 + -2;
    puVar3 = puVar9 + -1;
    puVar9 = puVar9 + 4;
                    /* try { // try from 00250e0d to 00250e0f has its CatchHandler @ 00250e3d */
    (**(code **)(*plVar1 + 0x20))(uVar5,*puVar2,*puVar3);
  }
  if (uVar4 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(uVar7);
  return;
}

