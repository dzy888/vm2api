// FUN_0024a420

void FUN_0024a420(long *param_1)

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
    if (0 < *plVar5) {
      (*(code *)puVar3)(plVar5[1]);
    }
    if (0 < plVar5[3]) {
      (*(code *)puVar3)(plVar5[4]);
    }
    plVar1 = plVar5 + 6;
    plVar5 = plVar5 + 0xb;
                    /* try { // try from 0024a45b to 0024a45f has its CatchHandler @ 0024a4af */
    FUN_00281130(plVar1);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

