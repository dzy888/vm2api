// FUN_0025f980

void FUN_0025f980(long param_1)

{
  if (*(char *)(param_1 + 0xf0) == '\0') {
    if (*(long *)(param_1 + 0x98) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
    }
    if (*(long *)(param_1 + 200) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
      return;
    }
  }
  else if (*(char *)(param_1 + 0xf0) == '\x03') {
    if ((*(byte *)(param_1 + 0x79) < 2) && (*(long *)(param_1 + 0x58) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    if ((*(byte *)(param_1 + 0x49) < 2) && (*(long *)(param_1 + 0x28) != 0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x20));
      return;
    }
  }
  return;
}

