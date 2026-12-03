// FUN_00251090

void FUN_00251090(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_1;
  lVar2 = param_1[2];
  lVar3 = lVar1;
  for (lVar4 = param_1[1] + 1; lVar4 != 1; lVar4 = lVar4 + -1) {
                    /* try { // try from 002510bd to 002510c1 has its CatchHandler @ 002510f2 */
    FUN_00281130(lVar3);
    lVar3 = lVar3 + 0x20;
  }
  if (lVar2 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

