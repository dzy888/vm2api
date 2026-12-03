// FUN_00245b80

void FUN_00245b80(long *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 == -1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[4]);
  return;
}

