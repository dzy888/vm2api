// FUN_00693350

void FUN_00693350(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1 + 8;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 00693380 to 00693384 has its CatchHandler @ 006933b6 */
    FUN_00693270(lVar2);
    lVar2 = lVar2 + 0xc0;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

