// FUN_006a4160

void FUN_006a4160(int *param_1)

{
  if (*param_1 != -2) {
    if (*(long *)(param_1 + 0x16) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
    }
    if (*(long *)(param_1 + 0x1c) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1e));
    }
    if (*(long *)(param_1 + 0x22) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x24));
    }
    if (*(long *)(param_1 + 0x28) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2a));
      return;
    }
  }
  return;
}

