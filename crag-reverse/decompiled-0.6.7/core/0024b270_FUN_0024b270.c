// FUN_0024b270

void FUN_0024b270(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar2 = param_1[1];
  lVar3 = param_1[2];
  lVar6 = 0;
  while (lVar6 != lVar3) {
    lVar1 = lVar6 * 0x28;
    lVar7 = lVar6 + 1;
    lVar4 = *(long *)(lVar2 + 0x10 + lVar6 * 0x28);
    lVar5 = *(long *)(lVar2 + 0x18 + lVar6 * 0x28) + 1;
    lVar6 = lVar4;
    for (; lVar5 != 1; lVar5 = lVar5 + -1) {
                    /* try { // try from 0024b2ed to 0024b2f1 has its CatchHandler @ 0024b345 */
      FUN_00281130(lVar6);
      lVar6 = lVar6 + 0x20;
    }
    lVar6 = lVar7;
    if (*(long *)(lVar2 + lVar1 + 8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar2);
  return;
}

