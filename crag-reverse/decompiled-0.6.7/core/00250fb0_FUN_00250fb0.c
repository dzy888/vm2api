// FUN_00250fb0

void FUN_00250fb0(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  
  puVar4 = PTR_free_00713af8;
  plVar2 = (long *)*param_1;
  lVar3 = param_1[2];
  plVar6 = plVar2;
  for (lVar5 = param_1[1] + 1; lVar5 != 1; lVar5 = lVar5 + -1) {
    if (*plVar6 != 0) {
      (*(code *)puVar4)(plVar6[1]);
    }
    if (plVar6[3] != 0) {
      (*(code *)puVar4)(plVar6[4]);
    }
    plVar1 = plVar6 + 6;
    plVar6 = plVar6 + 10;
                    /* try { // try from 00250feb to 00250fef has its CatchHandler @ 0025103e */
    FUN_00281130(plVar1);
  }
  if (lVar3 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(plVar2);
  return;
}

