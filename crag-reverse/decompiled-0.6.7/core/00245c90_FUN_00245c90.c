// FUN_00245c90

void FUN_00245c90(long *param_1)

{
  long lVar1;
  
  if (*param_1 == -1) {
    return;
  }
  if ((int)*param_1 == 2) {
    if (0 < param_1[1]) {
      (*(code *)PTR_free_00713af8)(param_1[2]);
    }
    if (0 < param_1[4]) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (param_1[7] < 1) {
      return;
    }
    lVar1 = param_1[8];
  }
  else {
    if (0 < param_1[4]) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
    }
    if (0 < param_1[7]) {
      (*(code *)PTR_free_00713af8)(param_1[8]);
    }
    lVar1 = param_1[10];
    if (lVar1 == 0) {
      return;
    }
                    /* try { // try from 00245cff to 00245d06 has its CatchHandler @ 00245d1f */
    FUN_00280a50(lVar1);
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

