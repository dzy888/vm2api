// FUN_00249ff0

void FUN_00249ff0(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 0024a020 to 0024a024 has its CatchHandler @ 0024a056 */
    FUN_0027cd20(lVar2);
    lVar2 = lVar2 + 0x270;
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

