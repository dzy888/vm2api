// FUN_002452f0

void FUN_002452f0(long *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 == -1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[7]);
  return;
}

