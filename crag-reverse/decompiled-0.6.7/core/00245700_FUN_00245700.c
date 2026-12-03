// FUN_00245700

void FUN_00245700(char *param_1)

{
  if ((*param_1 < '\v') || (*(long *)(param_1 + 0x10) == 0)) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 8));
  return;
}

