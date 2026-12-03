// FUN_002afea0

long FUN_002afea0(long param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar6 = param_4 * 0x60;
    lVar11 = param_4 * 0xa8;
    param_1 = FUN_002afea0(param_1,param_1 + lVar6,param_1 + lVar11);
    param_2 = FUN_002afea0(param_2,param_2 + lVar6,param_2 + lVar11,param_4);
    param_3 = FUN_002afea0(param_3,lVar6 + param_3,lVar11 + param_3,param_4);
  }
  puVar7 = PTR_memcmp_00713af0;
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar10 = *(ulong *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(ulong *)(param_2 + 0x10);
  uVar9 = uVar3;
  if (uVar10 < uVar3) {
    uVar9 = uVar10;
  }
  iVar8 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar2,uVar9);
  uVar9 = uVar10 - uVar3;
  if (iVar8 != 0) {
    uVar9 = (long)iVar8;
  }
  uVar4 = *(undefined8 *)(param_3 + 8);
  uVar5 = *(ulong *)(param_3 + 0x10);
  uVar12 = uVar10;
  if (uVar5 <= uVar10) {
    uVar12 = uVar5;
  }
  iVar8 = (*(code *)puVar7)(uVar1,uVar4,uVar12);
  uVar10 = uVar10 - uVar5;
  if (iVar8 != 0) {
    uVar10 = (long)iVar8;
  }
  if (-1 < (long)(uVar10 ^ uVar9)) {
    uVar10 = uVar5;
    if (uVar3 < uVar5) {
      uVar10 = uVar3;
    }
    iVar8 = (*(code *)PTR_memcmp_00713af0)(uVar2,uVar4,uVar10);
    uVar10 = uVar3 - uVar5;
    if (iVar8 != 0) {
      uVar10 = (long)iVar8;
    }
    param_1 = param_2;
    if ((long)(uVar10 ^ uVar9) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}

