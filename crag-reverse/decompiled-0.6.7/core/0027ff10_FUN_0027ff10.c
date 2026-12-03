// FUN_0027ff10

void FUN_0027ff10(long *param_1)

{
  (*(code *)PTR_close_00713b10)((int)param_1[0xc]);
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[3]) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[7]);
  return;
}

