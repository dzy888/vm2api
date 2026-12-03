// FUN_0064f9a2

void FUN_0064f9a2(ulong *param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  char cVar7;
  undefined8 uVar8;
  ulong local_48;
  ulong local_40;
  char *local_38;
  
  if (((param_3 != 0) &&
      ((*param_2 == '/' ||
       ((((2 < param_3 && (-0x41 < param_2[1])) && ((param_3 == 3 || (-0x41 < param_2[3])))) &&
        (*(short *)(param_2 + 1) == 0x2f3a)))))) ||
     (cVar2 = FUN_0064fb57(param_2,param_3), cVar2 != '\0')) {
    if ((long)param_3 < 0) {
      uVar8 = 0;
LAB_0064fa01:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(uVar8,param_3);
    }
    if (param_3 == 0) {
      uVar3 = 1;
      uVar6 = 0;
    }
    else {
      uVar8 = 1;
      uVar3 = FUN_0064f820(param_3,1);
      if (uVar3 == 0) goto LAB_0064fa01;
      (*(code *)PTR_memcpy_00713ae8)(uVar3,param_2,param_3);
      uVar6 = param_3;
    }
    uVar4 = *param_1;
    if (uVar4 == 0) {
      puVar5 = &local_40;
      uVar4 = 0;
    }
    else {
      local_40 = 1;
      puVar5 = &local_48;
    }
    *puVar5 = uVar4;
    if ((local_40 != 0) && (local_48 != 0)) {
      (*(code *)PTR_free_00713af8)();
    }
    *param_1 = uVar6;
    param_1[1] = uVar3;
    param_1[2] = param_3;
    return;
  }
  uVar6 = param_1[1];
  uVar3 = param_1[2];
  local_38 = param_2;
  cVar2 = FUN_0064fb57(uVar6,uVar3);
  pcVar1 = local_38;
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    cVar7 = '/';
    if (cVar2 != '\0') {
      cVar7 = '\\';
    }
    if (cVar7 != *(char *)((uVar6 - 1) + uVar3)) {
      if (*param_1 == uVar3) {
        FUN_0064f97b(param_1,uVar3,1);
        uVar6 = param_1[1];
      }
      *(char *)(uVar6 + uVar3) = cVar7;
      uVar3 = uVar3 + 1;
      param_1[2] = uVar3;
    }
  }
  if (*param_1 - uVar3 < param_3) {
    FUN_0064f97b(param_1,uVar3,param_3);
    uVar6 = param_1[1];
    uVar3 = param_1[2];
  }
  else if (param_3 == 0) goto LAB_0064fb10;
  (*(code *)PTR_memcpy_00713ae8)(uVar6 + uVar3,pcVar1,param_3);
  uVar3 = param_1[2];
LAB_0064fb10:
  param_1[2] = uVar3 + param_3;
  return;
}

