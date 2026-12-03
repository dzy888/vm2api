// FUN_002452b0

void FUN_002452b0(long *param_1)

{
  if (*param_1 < -1) {
    return;
  }
  if (0 < *param_1) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (0 < param_1[3]) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  FUN_00281130(param_1 + 6);
  return;
}

