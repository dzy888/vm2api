// FUN_00249cc0

void FUN_00249cc0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 00249ced to 00249cf1 has its CatchHandler @ 00249d23 */
    FUN_00279bf0(lVar2);
    lVar2 = lVar2 + 0x50;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

