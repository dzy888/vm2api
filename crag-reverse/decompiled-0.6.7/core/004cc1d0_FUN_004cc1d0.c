// FUN_004cc1d0

void FUN_004cc1d0(ulong param_1,long param_2,long param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  pcVar2 = (code *)PTR_memmove_00713b20;
  uVar6 = param_4 - param_3;
  if ((uVar6 == 0) || (param_5 == 0)) {
    return;
  }
  uVar1 = uVar6 + param_1;
  if (!CARRY8(uVar6,param_1)) {
    uVar1 = uVar6;
  }
  uVar8 = param_1 - param_3;
  uVar6 = param_1 - param_4;
  lVar7 = param_5 - uVar8;
  if (param_5 < uVar8 || lVar7 == 0) {
    lVar7 = param_5 - uVar6;
    if (param_5 < uVar6 || lVar7 == 0) {
      (*(code *)PTR_memmove_00713b20)
                (param_4 * 0x518 + param_2,param_3 * 0x518 + param_2,param_5 * 0x518);
      return;
    }
    lVar4 = param_3 * 0x518 + param_2;
    if (uVar1 < param_5) {
      lVar3 = uVar6 * 0x518;
      (*(code *)PTR_memmove_00713b20)(param_2,lVar4 + lVar3,lVar7 * 0x518);
      param_2 = param_4 * 0x518 + param_2;
    }
    else {
      (*(code *)PTR_memmove_00713b20)(param_4 * 0x518 + param_2,lVar4,uVar6 * 0x518);
      lVar4 = lVar4 + uVar6 * 0x518;
      lVar3 = lVar7 * 0x518;
    }
  }
  else if (uVar1 < param_5) {
    if (uVar6 < param_5) {
      lVar4 = (uVar8 - uVar6) * 0x518;
      (*(code *)PTR_memmove_00713b20)(param_2 + lVar4,param_2,lVar7 * 0x518);
      (*(code *)PTR_memmove_00713b20)(param_2,(param_1 - (uVar8 - uVar6)) * 0x518 + param_2,lVar4);
      lVar4 = param_3 * 0x518 + param_2;
      param_2 = param_4 * 0x518 + param_2;
      lVar3 = uVar6 * 0x518;
      pcVar2 = (code *)PTR_memmove_00713b20;
    }
    else {
      lVar5 = param_4 * 0x518 + param_2;
      lVar3 = uVar8 * 0x518;
      (*(code *)PTR_memmove_00713b20)(lVar5 + lVar3,param_2,lVar7 * 0x518);
      lVar4 = param_3 * 0x518 + param_2;
      param_2 = lVar5;
    }
  }
  else if (param_5 < uVar6 || param_5 - uVar6 == 0) {
    lVar5 = param_4 * 0x518 + param_2;
    (*(code *)PTR_memmove_00713b20)(lVar5,param_3 * 0x518 + param_2,uVar8 * 0x518);
    lVar3 = lVar7 * 0x518;
    lVar4 = param_2;
    param_2 = lVar5 + uVar8 * 0x518;
  }
  else {
    lVar7 = param_4 * 0x518 + param_2;
    (*(code *)PTR_memmove_00713b20)(lVar7,param_3 * 0x518 + param_2,uVar8 * 0x518);
    lVar4 = (uVar6 - uVar8) * 0x518;
    (*pcVar2)(lVar7 + uVar8 * 0x518,param_2,lVar4);
    lVar4 = lVar4 + param_2;
    lVar3 = (param_5 - uVar6) * 0x518;
  }
  (*pcVar2)(param_2,lVar4,lVar3);
  return;
}

