// FUN_0024ae50

void FUN_0024ae50(long *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  
  puVar3 = PTR_free_00713af8;
  plVar2 = (long *)param_1[1];
  plVar5 = plVar2;
  for (lVar4 = param_1[2] + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
    if (*plVar5 != 0) {
      (*(code *)puVar3)(plVar5[1]);
    }
    if (plVar5[3] != 0) {
      (*(code *)puVar3)(plVar5[4]);
    }
    plVar1 = plVar5 + 6;
    plVar5 = plVar5 + 10;
                    /* try { // try from 0024ae8b to 0024ae8f has its CatchHandler @ 0024aedf */
    FUN_00281130(plVar1);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

