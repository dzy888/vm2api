// FUN_0032b5d0

undefined8 FUN_0032b5d0(undefined8 *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  uVar7 = param_1[1];
  uVar1 = param_1[2];
  if (uVar7 < uVar1) {
    return 0;
  }
  lVar4 = *param_2;
  piVar3 = (int *)*param_1;
  if (uVar1 == 4) {
    do {
      piVar6 = (int *)((long)piVar3 + 1);
      if (*piVar3 == 0xa0d0a0d) {
        *param_1 = piVar6;
        param_1[1] = uVar7 - 1;
        return 1;
      }
      uVar7 = uVar7 - 1;
      lVar4 = lVar4 + 1;
      *param_2 = lVar4;
      piVar3 = piVar6;
    } while (3 < uVar7);
    *param_1 = piVar6;
    param_1[1] = 3;
    return 0;
  }
  uVar2 = (uVar7 - uVar1) + 1;
  if (3 < uVar2) {
    uVar8 = uVar2 & 0xfffffffffffffffc;
    uVar7 = uVar7 - uVar8;
    piVar3 = (int *)((long)piVar3 + uVar8);
    lVar11 = 0;
    lVar9 = 0;
    lVar10 = 0;
    uVar5 = uVar8;
    do {
      lVar4 = lVar4 + 1;
      lVar11 = lVar11 + 1;
      lVar9 = lVar9 + 1;
      lVar10 = lVar10 + 1;
      uVar5 = uVar5 - 4;
    } while (uVar5 != 0);
    lVar4 = lVar10 + lVar11 + lVar9 + lVar4;
    if (uVar2 == uVar8) goto LAB_0032b6a5;
  }
  lVar9 = 0;
  do {
    lVar10 = uVar7 + lVar9;
    lVar9 = lVar9 + -1;
  } while (uVar1 <= lVar10 - 1U);
  piVar3 = (int *)((long)piVar3 - lVar9);
  lVar4 = lVar4 - lVar9;
LAB_0032b6a5:
  *param_2 = lVar4;
  *param_1 = piVar3;
  param_1[1] = uVar1 - 1;
  return 0;
}

