// FUN_002b3680

void FUN_002b3680(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  lVar9 = 8;
  plVar11 = param_1 + 1;
  plVar7 = param_1;
  do {
    plVar5 = plVar11;
    lVar10 = *plVar7;
    lVar1 = plVar7[1];
    uVar2 = *(ulong *)(lVar1 + 0xf8);
    uVar3 = *(ulong *)(lVar10 + 0xf8);
    uVar6 = uVar3;
    if (uVar2 < uVar3) {
      uVar6 = uVar2;
    }
    iVar4 = (*(code *)PTR_memcmp_00713af0)
                      (*(undefined8 *)(lVar1 + 0xf0),*(undefined8 *)(lVar10 + 0xf0),uVar6);
    lVar12 = uVar2 - uVar3;
    if (iVar4 != 0) {
      lVar12 = (long)iVar4;
    }
    if (lVar12 < 0) {
      lVar12 = lVar9;
      do {
        *(long *)((long)param_1 + lVar12) = lVar10;
        if (lVar12 == 8) {
          plVar11 = param_1;
          goto LAB_002b36ac;
        }
        lVar10 = *(long *)((long)param_1 + lVar12 + -0x10);
        uVar2 = *(ulong *)(lVar1 + 0xf8);
        uVar3 = *(ulong *)(lVar10 + 0xf8);
        uVar6 = uVar3;
        if (uVar2 < uVar3) {
          uVar6 = uVar2;
        }
        iVar4 = (*(code *)PTR_memcmp_00713af0)
                          (*(undefined8 *)(lVar1 + 0xf0),*(undefined8 *)(lVar10 + 0xf0),uVar6);
        lVar8 = uVar2 - uVar3;
        if (iVar4 != 0) {
          lVar8 = (long)iVar4;
        }
        lVar12 = lVar12 + -8;
      } while (lVar8 < 0);
      plVar11 = (long *)(lVar12 + (long)param_1);
LAB_002b36ac:
      *plVar11 = lVar1;
    }
    plVar11 = plVar5 + 1;
    lVar9 = lVar9 + 8;
    plVar7 = plVar5;
    if (plVar11 == param_1 + param_2) {
      return;
    }
  } while( true );
}

