// FUN_00277580

void FUN_00277580(long param_1)

{
  if (*(char *)(param_1 + 0x90) == '\x03') {
    if (*(long *)(param_1 + 0x60) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    if (*(long *)(param_1 + 0x48) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
      return;
    }
  }
  return;
}

