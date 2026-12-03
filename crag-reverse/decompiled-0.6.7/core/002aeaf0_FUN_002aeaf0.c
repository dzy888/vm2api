// FUN_002aeaf0

long FUN_002aeaf0(long param_1,long param_2,long param_3,ulong param_4)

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
  long lVar11;
  long lVar12;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar11 = param_4 * 800;
    lVar12 = param_4 * 0x578;
    param_1 = FUN_002aeaf0(param_1,param_1 + lVar11,param_1 + lVar12);
    param_2 = FUN_002aeaf0(param_2,param_2 + lVar11,param_2 + lVar12,param_4);
    param_3 = FUN_002aeaf0(param_3,lVar11 + param_3,lVar12 + param_3,param_4);
  }
  puVar6 = PTR_memcmp_00713af0;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar10 = *(ulong *)(param_1 + 0x40);
  uVar2 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(ulong *)(param_2 + 0x40);
  uVar8 = uVar10;
  if (uVar3 < uVar10) {
    uVar8 = uVar3;
  }
  iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar2,uVar1,uVar8);
  uVar8 = uVar3 - uVar10;
  if (iVar7 != 0) {
    uVar8 = (long)iVar7;
  }
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  uVar5 = *(ulong *)(param_3 + 0x40);
  uVar9 = uVar10;
  if (uVar5 < uVar10) {
    uVar9 = uVar5;
  }
  iVar7 = (*(code *)puVar6)(uVar4,uVar1,uVar9);
  uVar10 = uVar5 - uVar10;
  if (iVar7 != 0) {
    uVar10 = (long)iVar7;
  }
  if (-1 < (long)(uVar10 ^ uVar8)) {
    uVar10 = uVar3;
    if (uVar5 < uVar3) {
      uVar10 = uVar5;
    }
    iVar7 = (*(code *)PTR_memcmp_00713af0)(uVar4,uVar2,uVar10);
    uVar10 = uVar5 - uVar3;
    if (iVar7 != 0) {
      uVar10 = (long)iVar7;
    }
    param_1 = param_2;
    if ((long)(uVar10 ^ uVar8) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}

