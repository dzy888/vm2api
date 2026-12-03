// FUN_00259150

void FUN_00259150(int *param_1)

{
  if (*param_1 == 1) {
    FUN_00245d40(param_1 + 2);
    return;
  }
  if ((*param_1 == 0) && (0 < *(long *)(param_1 + 2))) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 4));
    return;
  }
  return;
}

