// FUN_002cbbf0

void FUN_002cbbf0(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  puVar1 = PTR_memmove_00713b20;
  if (param_3 < param_4) {
    uVar8 = *param_1;
    uVar6 = param_1[2];
    uVar4 = 0;
    if (uVar8 <= param_2 + uVar6) {
      uVar4 = uVar8;
    }
    lVar5 = (param_2 + uVar6) - uVar4;
    uVar4 = lVar5 - uVar6;
  }
  else {
    uVar8 = *param_1;
    uVar6 = param_2 + param_3 + param_1[2];
    uVar4 = uVar8;
    if (uVar6 < uVar8) {
      uVar4 = 0;
    }
    uVar6 = uVar6 - uVar4;
    param_3 = param_1[2] + param_3;
    uVar4 = 0;
    if (uVar8 <= param_3) {
      uVar4 = uVar8;
    }
    lVar5 = param_3 - uVar4;
    uVar4 = lVar5 - uVar6;
    param_3 = param_4;
  }
  if (uVar4 == 0) {
    return;
  }
  uVar7 = param_1[1];
  uVar2 = uVar8 + uVar4;
  if (!CARRY8(uVar8,uVar4)) {
    uVar2 = uVar4;
  }
  uVar4 = uVar8 - uVar6;
  uVar9 = uVar8 - lVar5;
  lVar10 = param_3 - uVar4;
  if (param_3 < uVar4 || lVar10 == 0) {
    lVar10 = param_3 - uVar9;
    if (param_3 < uVar9 || lVar10 == 0) {
      (*(code *)PTR_memmove_00713b20)(lVar5 * 0x68 + uVar7,uVar6 * 0x68 + uVar7,param_3 * 0x68);
      return;
    }
    uVar6 = uVar6 * 0x68 + uVar7;
    if (param_3 <= uVar2) {
      (*(code *)PTR_memmove_00713b20)(lVar5 * 0x68 + uVar7,uVar6,uVar9 * 0x68);
      uVar6 = uVar6 + uVar9 * 0x68;
      lVar3 = lVar10 * 0x68;
      goto LAB_002cbe5c;
    }
    lVar3 = uVar9 * 0x68;
    (*(code *)PTR_memmove_00713b20)(uVar7,uVar6 + lVar3,lVar10 * 0x68);
    uVar8 = lVar5 * 0x68 + uVar7;
  }
  else {
    if (uVar2 < param_3) {
      if (uVar9 < param_3) {
        lVar3 = (uVar4 - uVar9) * 0x68;
        (*(code *)PTR_memmove_00713b20)(uVar7 + lVar3,uVar7,lVar10 * 0x68);
        (*(code *)puVar1)(uVar7,(uVar8 - (uVar4 - uVar9)) * 0x68 + uVar7,lVar3);
        uVar6 = uVar6 * 0x68 + uVar7;
        lVar3 = uVar9 * 0x68;
        uVar7 = lVar5 * 0x68 + uVar7;
      }
      else {
        uVar8 = lVar5 * 0x68 + uVar7;
        lVar3 = uVar4 * 0x68;
        (*(code *)PTR_memmove_00713b20)(uVar8 + lVar3,uVar7,lVar10 * 0x68);
        uVar6 = uVar6 * 0x68 + uVar7;
        uVar7 = uVar8;
      }
      goto LAB_002cbe5c;
    }
    if (uVar9 <= param_3 && param_3 - uVar9 != 0) {
      lVar5 = lVar5 * 0x68 + uVar7;
      (*(code *)PTR_memmove_00713b20)(lVar5,uVar6 * 0x68 + uVar7,uVar4 * 0x68);
      lVar10 = (uVar9 - uVar4) * 0x68;
      (*(code *)puVar1)(lVar5 + uVar4 * 0x68,uVar7,lVar10);
      uVar6 = lVar10 + uVar7;
      lVar3 = (param_3 - uVar9) * 0x68;
      goto LAB_002cbe5c;
    }
    lVar5 = lVar5 * 0x68 + uVar7;
    (*(code *)PTR_memmove_00713b20)(lVar5,uVar6 * 0x68 + uVar7,uVar4 * 0x68);
    uVar8 = lVar5 + uVar4 * 0x68;
    lVar3 = lVar10 * 0x68;
    uVar6 = uVar7;
  }
  uVar7 = uVar8;
LAB_002cbe5c:
  (*(code *)puVar1)(uVar7,uVar6,lVar3);
  return;
}

