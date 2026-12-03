// FUN_00251f90

void FUN_00251f90(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  puVar5 = (undefined8 *)(param_1[1] + 0x18);
  for (lVar6 = ((ulong)(param_1[3] - param_1[1]) >> 5) + 1; lVar6 != 1; lVar6 = lVar6 + -1) {
    uVar4 = *puVar5;
    plVar1 = puVar5 + -3;
    puVar2 = puVar5 + -2;
    puVar3 = puVar5 + -1;
    puVar5 = puVar5 + 4;
                    /* try { // try from 00251fe0 to 00251fe2 has its CatchHandler @ 00252008 */
    (**(code **)(*plVar1 + 0x20))(uVar4,*puVar2,*puVar3);
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

