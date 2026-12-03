// FUN_00653050

void FUN_00653050(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = param_1[1];
  lVar6 = param_1[2];
  lVar8 = 0;
  lVar7 = lVar5;
  while (lVar6 != lVar8) {
    lVar8 = lVar8 + 1;
    if (*(long *)(lVar7 + 0x40) != 0) {
                    /* try { // try from 006530a4 to 006530a6 has its CatchHandler @ 006530d5 */
      (**(code **)(*(long *)(lVar7 + 0x40) + 0x20))
                (*(undefined8 *)(lVar7 + 0x58),*(undefined8 *)(lVar7 + 0x48),
                 *(undefined8 *)(lVar7 + 0x50));
    }
    puVar1 = (undefined8 *)(lVar7 + 0x30);
    plVar2 = (long *)(lVar7 + 0x18);
    puVar3 = (undefined8 *)(lVar7 + 0x20);
    puVar4 = (undefined8 *)(lVar7 + 0x28);
    lVar7 = lVar7 + 0x68;
                    /* try { // try from 00653084 to 00653086 has its CatchHandler @ 006530f2 */
    (**(code **)(*plVar2 + 0x20))(*puVar1,*puVar3,*puVar4);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar5);
  return;
}

