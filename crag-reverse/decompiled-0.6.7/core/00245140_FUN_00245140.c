// FUN_00245140

void FUN_00245140(long *param_1)

{
  if (*param_1 != -2) {
    if (0 < *param_1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
      return;
    }
  }
  return;
}

