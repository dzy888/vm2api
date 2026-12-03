// FUN_006b04f0

void FUN_006b04f0(long *param_1)

{
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    if (param_1[2] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[4] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[3]);
      return;
    }
  }
  return;
}

