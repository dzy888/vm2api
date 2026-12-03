// FUN_00245a20

void FUN_00245a20(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[4];
  if (lVar1 != -1) {
    if (0 < *param_1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[5]);
      return;
    }
  }
  return;
}

