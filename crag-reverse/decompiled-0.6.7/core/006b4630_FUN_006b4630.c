// FUN_006b4630

void FUN_006b4630(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 006b4660 to 006b4664 has its CatchHandler @ 006b4696 */
    FUN_006b3e90(lVar2);
    lVar2 = lVar2 + 0x230;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

