// FUN_002677b0

void FUN_002677b0(long param_1)

{
  if (*(char *)(param_1 + 0xa1) == '\x03') {
    if (0 < *(long *)(param_1 + 0x80)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x88));
    }
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (0 < *(long *)(param_1 + 0x68)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    }
    if (0 < *(long *)(param_1 + 0x50)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x58));
      return;
    }
  }
  return;
}

