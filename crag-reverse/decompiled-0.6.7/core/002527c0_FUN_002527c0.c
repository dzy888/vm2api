// FUN_002527c0

void FUN_002527c0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar2 = param_1[1];
  lVar3 = param_1[3];
  lVar5 = 0;
  while (lVar5 != ((ulong)(lVar3 - lVar2) >> 3) * -0x3333333333333333) {
    lVar1 = lVar5 * 0x28;
    lVar6 = lVar5 + 1;
    lVar4 = *(long *)(lVar2 + 0x10 + lVar5 * 0x28);
    lVar7 = *(long *)(lVar2 + 0x18 + lVar5 * 0x28) + 1;
    lVar5 = lVar4;
    for (; lVar7 != 1; lVar7 = lVar7 + -1) {
                    /* try { // try from 0025284d to 00252851 has its CatchHandler @ 002528a9 */
      FUN_00281130(lVar5);
      lVar5 = lVar5 + 0x20;
    }
    lVar5 = lVar6;
    if (*(long *)(lVar2 + lVar1 + 8) != 0) {
      (*(code *)PTR_free_00713af8)(lVar4);
    }
  }
  if (param_1[2] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*param_1);
  return;
}

