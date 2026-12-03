// FUN_002472f0

void FUN_002472f0(long *param_1)

{
  long lVar1;
  
  if (*param_1 == -1) {
    if (0 < param_1[5]) {
      (*(code *)PTR_free_00713af8)(param_1[6]);
    }
    if (0 < param_1[8]) {
      (*(code *)PTR_free_00713af8)(param_1[9]);
    }
    lVar1 = param_1[0xb];
    if (lVar1 != 0) {
                    /* try { // try from 0024734b to 00247352 has its CatchHandler @ 0024736b */
      FUN_00280a50(lVar1);
      (*(code *)PTR_free_00713af8)(lVar1);
      return;
    }
  }
  else if ((int)*param_1 != 2) {
    FUN_0027b630();
    return;
  }
  return;
}

