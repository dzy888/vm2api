// FUN_00245110

void FUN_00245110(long *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 == -1) {
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  FUN_0024c9d0(param_1 + 5);
  return;
}

