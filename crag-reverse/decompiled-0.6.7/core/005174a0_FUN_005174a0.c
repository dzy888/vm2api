// FUN_005174a0

void FUN_005174a0(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined *puVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  
  if (*(long *)(param_1 + 0x58) != 0) {
    FUN_00502960(param_1);
    lVar1 = *(long *)(param_1 + 0x48);
    plVar2 = *(long **)(param_1 + 0x50);
    lVar3 = *(long *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 8;
    *(undefined8 *)(param_1 + 0x58) = 0;
    plVar9 = plVar2 + lVar3 * 6;
    plVar10 = plVar2;
    if (lVar3 == 0) {
LAB_00517597:
      puVar8 = PTR_free_00713af8;
      if (plVar9 != plVar10) {
        uVar11 = (ulong)((long)plVar9 - (long)plVar10) / 0x30;
        plVar10 = plVar10 + 4;
        do {
          if (plVar10[-4] != 0) {
            (*(code *)puVar8)(plVar10[-3]);
          }
          if (plVar10[-1] != 0) {
            (*(code *)puVar8)(*plVar10);
          }
          plVar10 = plVar10 + 6;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    else {
      plVar7 = plVar2;
      do {
        plVar10 = plVar7 + 6;
        lVar3 = *plVar7;
        if (lVar3 == -1) goto LAB_00517597;
        lVar4 = plVar7[1];
        lVar5 = plVar7[3];
        lVar6 = plVar7[4];
                    /* try { // try from 00517569 to 00517578 has its CatchHandler @ 00517618 */
        FUN_00517670(param_1,lVar4,plVar7[2],lVar6,plVar7[5],param_2);
        if (lVar5 != 0) {
          (*(code *)PTR_free_00713af8)(lVar6);
        }
        if (lVar3 != 0) {
          (*(code *)PTR_free_00713af8)(lVar4);
        }
        plVar7 = plVar10;
      } while (plVar10 != plVar9);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(plVar2);
    }
  }
  return;
}

