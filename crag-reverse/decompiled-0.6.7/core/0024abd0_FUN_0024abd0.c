// FUN_0024abd0

void FUN_0024abd0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 0024abfd to 0024ac01 has its CatchHandler @ 0024ac33 */
    FUN_00284db0(lVar2);
    lVar2 = lVar2 + 0x38;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

