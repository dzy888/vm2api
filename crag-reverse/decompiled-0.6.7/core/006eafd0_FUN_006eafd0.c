// FUN_006eafd0

void FUN_006eafd0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  bool bVar9;
  
  lVar8 = *param_1;
  lVar5 = param_1[1];
  *param_1 = 8;
  param_1[1] = 8;
  puVar3 = PTR_free_00713af8;
  lVar1 = param_1[2];
  uVar6 = lVar5 - lVar8;
  if (uVar6 == 0) {
    lVar8 = param_1[4];
    if (lVar8 == 0) {
      return;
    }
    lVar5 = *(long *)(lVar1 + 0x10);
    lVar4 = param_1[3];
    if (lVar4 == lVar5) goto LAB_006eb08c;
  }
  else {
    uVar7 = 1;
    do {
      uVar2 = *(undefined8 *)(lVar8 + -8 + uVar7 * 8);
                    /* try { // try from 006eb035 to 006eb03c has its CatchHandler @ 006eb0ba */
      FUN_006d8f80(uVar2);
      (*(code *)puVar3)(uVar2);
      bVar9 = uVar7 != uVar6 >> 3;
      uVar7 = uVar7 + 1;
    } while (bVar9);
    lVar8 = param_1[4];
    if (lVar8 == 0) {
      return;
    }
    lVar5 = *(long *)(lVar1 + 0x10);
    lVar4 = param_1[3];
    if (lVar4 == lVar5) goto LAB_006eb08c;
  }
  (*(code *)PTR_memmove_00713b20)
            (*(long *)(lVar1 + 8) + lVar5 * 8,*(long *)(lVar1 + 8) + lVar4 * 8,lVar8 * 8);
LAB_006eb08c:
  *(long *)(lVar1 + 0x10) = lVar5 + lVar8;
  return;
}

