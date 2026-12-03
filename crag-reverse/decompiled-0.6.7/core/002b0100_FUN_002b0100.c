// FUN_002b0100

long FUN_002b0100(long param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    lVar5 = param_4 * 0xc0;
    lVar12 = param_4 * 0x150;
    param_1 = FUN_002b0100(param_1,param_1 + lVar5,param_1 + lVar12);
    param_2 = FUN_002b0100(param_2,param_2 + lVar5,param_2 + lVar12,param_4);
    param_3 = FUN_002b0100(param_3,lVar5 + param_3,lVar12 + param_3,param_4);
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar11 = *(ulong *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(ulong *)(param_2 + 0x10);
  uVar7 = uVar3;
  if (uVar11 < uVar3) {
    uVar7 = uVar11;
  }
  iVar6 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar2,uVar7);
  uVar7 = uVar11 - uVar3;
  if (iVar6 != 0) {
    uVar7 = (long)iVar6;
  }
  if (uVar7 == 0) {
    uVar7 = *(ulong *)(param_1 + 0x28);
    uVar10 = *(ulong *)(param_2 + 0x28);
    uVar8 = uVar10;
    if (uVar7 < uVar10) {
      uVar8 = uVar7;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20),uVar8);
    uVar7 = uVar7 - uVar10;
    if (iVar6 != 0) {
      uVar7 = (long)iVar6;
    }
  }
  uVar4 = *(undefined8 *)(param_3 + 8);
  uVar10 = *(ulong *)(param_3 + 0x10);
  uVar8 = uVar11;
  if (uVar10 <= uVar11) {
    uVar8 = uVar10;
  }
  iVar6 = (*(code *)PTR_memcmp_00713af0)(uVar1,uVar4,uVar8);
  uVar11 = uVar11 - uVar10;
  if (iVar6 != 0) {
    uVar11 = (long)iVar6;
  }
  if (uVar11 == 0) {
    uVar11 = *(ulong *)(param_1 + 0x28);
    uVar8 = *(ulong *)(param_3 + 0x28);
    uVar9 = uVar8;
    if (uVar11 < uVar8) {
      uVar9 = uVar11;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_3 + 0x20),uVar9);
    uVar11 = uVar11 - uVar8;
    if (iVar6 != 0) {
      uVar11 = (long)iVar6;
    }
  }
  if (-1 < (long)(uVar11 ^ uVar7)) {
    uVar11 = uVar10;
    if (uVar3 < uVar10) {
      uVar11 = uVar3;
    }
    iVar6 = (*(code *)PTR_memcmp_00713af0)(uVar2,uVar4,uVar11);
    uVar11 = uVar3 - uVar10;
    if (iVar6 != 0) {
      uVar11 = (long)iVar6;
    }
    if (uVar11 == 0) {
      uVar11 = *(ulong *)(param_2 + 0x28);
      uVar3 = *(ulong *)(param_3 + 0x28);
      uVar10 = uVar3;
      if (uVar11 < uVar3) {
        uVar10 = uVar11;
      }
      iVar6 = (*(code *)PTR_memcmp_00713af0)
                        (*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_3 + 0x20),uVar10);
      uVar11 = uVar11 - uVar3;
      if (iVar6 != 0) {
        uVar11 = (long)iVar6;
      }
    }
    param_1 = param_2;
    if ((long)(uVar11 ^ uVar7) < 0) {
      param_1 = param_3;
    }
  }
  return param_1;
}

