// FUN_004db810

long FUN_004db810(long param_1,long param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (param_2 != 0) {
    lVar6 = param_2 * 0x280 + param_1;
    do {
      if ((*(long *)(param_1 + 0x10) == param_4) &&
         (iVar5 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(param_1 + 8),param_3,param_4),
         iVar5 == 0)) {
        return param_1;
      }
      if (((*(long *)(param_1 + 0x128) != -1) && (*(long *)(param_1 + 0x138) == param_4)) &&
         (iVar5 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(param_1 + 0x130),param_3,param_4),
         iVar5 == 0)) {
        return param_1;
      }
      uVar1 = *(ulong *)(param_1 + 0xf0);
      if (uVar1 != 0) {
        uVar2 = *(ulong *)(param_1 + 0xe8);
        uVar3 = *(ulong *)(param_1 + 0xd8);
        uVar11 = uVar3;
        if (uVar2 < uVar3) {
          uVar11 = 0;
        }
        uVar12 = uVar2 - uVar11;
        uVar7 = uVar3 - uVar12;
        lVar10 = (uVar1 - uVar7) * 0x18;
        if (uVar1 <= uVar7) {
          lVar10 = 0;
        }
        lVar4 = *(long *)(param_1 + 0xe0);
        uVar13 = uVar12 + uVar1;
        if (uVar7 < uVar1) {
          uVar13 = uVar3;
        }
        if (uVar12 != uVar13) {
          if (uVar1 < uVar7) {
            uVar7 = uVar1;
          }
          lVar8 = lVar4 + uVar2 * 0x18 + uVar11 * -0x18;
          lVar9 = 0;
          do {
            if ((*(long *)(lVar8 + 0x10 + lVar9) == param_4) &&
               (iVar5 = (*(code *)PTR_bcmp_00713b08)
                                  (*(undefined8 *)(lVar8 + 8 + lVar9),param_3,param_4), iVar5 == 0))
            {
              return param_1;
            }
            lVar9 = lVar9 + 0x18;
          } while (uVar7 * 0x18 != lVar9);
        }
        if (lVar10 != 0) {
          lVar8 = 0;
          do {
            if ((*(long *)(lVar4 + 0x10 + lVar8) == param_4) &&
               (iVar5 = (*(code *)PTR_bcmp_00713b08)
                                  (*(undefined8 *)(lVar4 + 8 + lVar8),param_3,param_4), iVar5 == 0))
            {
              return param_1;
            }
            lVar8 = lVar8 + 0x18;
          } while (lVar10 != lVar8);
        }
      }
      param_1 = param_1 + 0x280;
    } while (param_1 != lVar6);
  }
  return 0;
}

