// FUN_006fa080

void FUN_006fa080(int *param_1)

{
  if (*param_1 == 0) {
    if (0 < *(long *)(param_1 + 2)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
      return;
    }
  }
  else if (*param_1 == 1) {
    FUN_006f6190(param_1 + 2);
    return;
  }
  return;
}

