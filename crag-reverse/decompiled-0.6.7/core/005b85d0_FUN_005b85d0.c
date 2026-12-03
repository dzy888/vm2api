// FUN_005b85d0

void FUN_005b85d0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  
  auVar11 = FUN_00212ad0(param_3,param_4);
  lVar5 = auVar11._8_8_;
  uVar4 = auVar11._0_8_;
  if (lVar5 == 0) {
    return;
  }
  uVar1 = *(ulong *)(param_1 + 0x10);
  if (uVar1 == 0) {
    return;
  }
  lVar2 = *(long *)(param_1 + 8);
  uVar6 = 0;
  lVar7 = lVar2;
  while ((((*(long *)(lVar7 + 0x10) != lVar5 ||
           (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 8),uVar4,lVar5), iVar3 != 0
           )) && ((*(long *)(lVar7 + 0x70) != lVar5 ||
                  (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 0x68),uVar4,lVar5),
                  iVar3 != 0)))) &&
         ((*(long *)(lVar7 + 0x28) != lVar5 ||
          (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 0x20),uVar4,lVar5),
          iVar3 != 0))))) {
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 0xd8;
    if (uVar1 == uVar6) {
      return;
    }
  }
  FUN_0021e950(param_2,*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(lVar7 + 0x28));
                    /* try { // try from 005b86a1 to 005b86a8 has its CatchHandler @ 005b8784 */
  FUN_0027cee0(lVar7);
  if (uVar6 + 1 < uVar1) {
    uVar9 = uVar6 + 2;
    do {
      lVar8 = lVar7 + 0xd8;
      if ((((*(long *)(lVar7 + 0xe8) == lVar5) &&
           (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 0xe0),uVar4,lVar5),
           iVar3 == 0)) ||
          ((*(long *)(lVar7 + 0x148) == lVar5 &&
           (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 0x140),uVar4,lVar5),
           iVar3 == 0)))) ||
         ((*(long *)(lVar7 + 0x100) == lVar5 &&
          (iVar3 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar7 + 0xf8),uVar4,lVar5),
          iVar3 == 0)))) {
        FUN_0021e950(param_2,*(undefined8 *)(lVar7 + 0xf8),*(undefined8 *)(lVar7 + 0x100));
                    /* try { // try from 005b8762 to 005b8769 has its CatchHandler @ 005b878c */
        FUN_0027cee0(lVar8);
      }
      else {
        (*(code *)PTR_memcpy_00713ae8)(uVar6 * 0xd8 + lVar2,lVar8,0xd8);
        uVar6 = uVar6 + 1;
      }
      bVar10 = uVar9 < uVar1;
      uVar9 = uVar9 + 1;
      lVar7 = lVar8;
    } while (bVar10);
  }
  *(ulong *)(param_1 + 0x10) = uVar6;
  return;
}

