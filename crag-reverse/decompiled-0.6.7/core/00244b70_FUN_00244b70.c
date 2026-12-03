// FUN_00244b70

void FUN_00244b70(long *param_1)

{
  if (*param_1 + 2U < 2) {
    return;
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  FUN_00281130(param_1 + 9);
  return;
}

