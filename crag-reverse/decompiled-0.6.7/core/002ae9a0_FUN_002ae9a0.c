// FUN_002ae9a0

long * FUN_002ae9a0(long *param_1,long *param_2,long *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (long *)FUN_002ae9a0(param_1,param_1 + param_4 * 4,param_1 + param_4 * 7);
    param_2 = (long *)FUN_002ae9a0(param_2,param_2 + param_4 * 4,param_2 + param_4 * 7,param_4);
    param_3 = (long *)FUN_002ae9a0(param_3,param_3 + param_4 * 4,param_3 + param_4 * 7,param_4);
  }
  puVar6 = PTR_memcmp_00713af0;
  uVar1 = *(undefined8 *)(*param_1 + 0xf0);
  uVar9 = *(ulong *)(*param_1 + 0xf8);
  uVar2 = *(undefined8 *)(*param_2 + 0xf0);
  uVar3 = *(ulong *)(*param_2 + 0xf8);
  uVar8 = uVar3;
  if (uVar9 < uVar3) {
    uVar8 = uVar9;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar2,uVar8);
  uVar8 = uVar9 - uVar3;
  if (iVar7 != 0) {
    uVar8 = (long)iVar7;
  }
  uVar4 = *(undefined8 *)(*param_3 + 0xf0);
  uVar5 = *(ulong *)(*param_3 + 0xf8);
  uVar10 = uVar9;
  if (uVar5 <= uVar9) {
    uVar10 = uVar5;
  }
  iVar7 = (*(code *)puVar6)(uVar1,uVar4,uVar10);
  uVar9 = uVar9 - uVar5;
  if (iVar7 != 0) {
    uVar9 = (long)iVar7;
  }
  if (-1 < (long)(uVar9 ^ uVar8)) {
    uVar9 = uVar5;
    if (uVar3 < uVar5) {
      uVar9 = uVar3;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar2,uVar4,uVar9);
    uVar9 = uVar3 - uVar5;
    if (iVar7 != 0) {
      uVar9 = (long)iVar7;
    }
    param_1 = param_2;
    if ((long)(uVar9 ^ uVar8) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}

