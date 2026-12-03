// FUN_00250c80

void FUN_00250c80(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar6;
  long lVar5;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  if (uVar2 != 0) {
    uVar8 = param_1[1];
    uVar4 = uVar1;
    if (param_1[2] < uVar1) {
      uVar4 = 0;
    }
    lVar3 = param_1[2] - uVar4;
    uVar4 = uVar1 - lVar3;
    lVar7 = uVar2 - uVar4;
    bVar9 = lVar7 != 0;
    if (uVar2 < uVar4) {
      lVar7 = 0;
    }
    uVar6 = lVar3 + uVar2;
    if (uVar2 >= uVar4 && bVar9) {
      uVar6 = uVar1;
    }
    lVar5 = uVar6 - lVar3;
    if (lVar5 != 0) {
      lVar3 = lVar3 * 0x128 + uVar8;
      do {
        FUN_00280500(lVar3);
        lVar3 = lVar3 + 0x128;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (uVar4 < uVar2) {
      do {
        FUN_00280500(uVar8);
        uVar8 = uVar8 + 0x128;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
  }
  if (uVar1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

