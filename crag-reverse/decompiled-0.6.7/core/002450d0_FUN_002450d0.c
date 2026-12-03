// FUN_002450d0

void FUN_002450d0(long *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 == -1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[4]);
  return;
}

