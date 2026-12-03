// FUN_00265450

void FUN_00265450(long param_1)

{
  if (*(char *)(param_1 + 0xd0) == '\x03') {
    if (0 < *(long *)(param_1 + 0xa8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb0));
    }
    if (0 < *(long *)(param_1 + 0x90)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x98));
    }
    if (0 < *(long *)(param_1 + 0x78)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
      return;
    }
  }
  return;
}

