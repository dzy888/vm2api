// FUN_0024a850

void FUN_0024a850(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar4 = param_1[1];
  puVar7 = (undefined8 *)(lVar4 + 0x18);
  for (lVar6 = param_1[2] + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
    uVar5 = *puVar7;
    plVar1 = puVar7 + -3;
    puVar2 = puVar7 + -2;
    puVar3 = puVar7 + -1;
    puVar7 = puVar7 + 4;
                    /* try { // try from 0024a88d to 0024a88f has its CatchHandler @ 0024a8be */
    (**(code **)(*plVar1 + 0x20))(uVar5,*puVar2,*puVar3);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar4);
  return;
}

