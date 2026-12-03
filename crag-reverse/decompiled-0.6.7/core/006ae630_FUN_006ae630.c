// FUN_006ae630

ulong * FUN_006ae630(ulong *param_1,ulong *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (ulong *)FUN_006ae630(param_1,param_1 + param_4 * 0x10,param_1 + param_4 * 0x1c);
    param_2 = (ulong *)FUN_006ae630(param_2,param_2 + param_4 * 0x10,param_2 + param_4 * 0x1c,
                                    param_4);
    param_3 = (ulong *)FUN_006ae630(param_3,param_3 + param_4 * 0x10,param_3 + param_4 * 0x1c,
                                    param_4);
  }
  uVar1 = *param_1;
  uVar2 = param_1[2];
  uVar3 = *param_2;
  uVar4 = param_2[2];
  if (uVar2 < uVar4) {
    uVar6 = *param_3;
    uVar7 = param_3[2];
    bVar5 = true;
    if (uVar7 <= uVar2) {
      if (uVar7 < uVar2) {
        return param_1;
      }
      if (uVar6 <= uVar1) {
        return param_1;
      }
    }
  }
  else {
    bVar5 = uVar1 < uVar3 && uVar2 <= uVar4;
    uVar6 = *param_3;
    uVar7 = param_3[2];
    if (uVar2 < uVar7) {
      bVar5 = true;
      if (uVar1 >= uVar3 || uVar2 > uVar4) {
        return param_1;
      }
    }
    else if (bVar5 != (uVar1 < uVar6 && uVar2 <= uVar7)) {
      return param_1;
    }
  }
  if ((bool)(bVar5 ^ (uVar4 < uVar7 || uVar3 < uVar6 && uVar4 <= uVar7))) {
    param_2 = param_3;
  }
  return param_2;
}

