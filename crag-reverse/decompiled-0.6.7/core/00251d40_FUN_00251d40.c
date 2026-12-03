// FUN_00251d40

void FUN_00251d40(undefined8 *param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar2 = PTR_free_00713af8;
  plVar4 = (long *)param_1[1];
  for (lVar3 = ((ulong)(param_1[3] - (long)plVar4) >> 3) * 0x2e8ba2e8ba2e8ba3 + 1; lVar3 != 1;
      lVar3 = lVar3 + -1) {
    if (0 < *plVar4) {
      (*(code *)puVar2)(plVar4[1]);
    }
    if (0 < plVar4[3]) {
      (*(code *)puVar2)(plVar4[4]);
    }
    plVar1 = plVar4 + 6;
    plVar4 = plVar4 + 0xb;
                    /* try { // try from 00251d8b to 00251d8f has its CatchHandler @ 00251dd6 */
    FUN_00281130(plVar1);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

