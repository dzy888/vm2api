// FUN_00273730

void FUN_00273730(long param_1)

{
  if (*(char *)(param_1 + 0x18a4) == '\0') {
    if (0 < *(long *)(param_1 + 0xb8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xc0));
    }
    if (0 < *(long *)(param_1 + 0xd0)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xd8));
    }
    if (0 < *(long *)(param_1 + 0xe8)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xf0));
    }
    if (0 < *(long *)(param_1 + 0x100)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x108));
    }
    if (*(long *)(param_1 + 0x30) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
    }
    if (0 < *(long *)(param_1 + 0x48)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
    }
    if (0 < *(long *)(param_1 + 0x60)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x68));
    }
    if (0 < *(long *)(param_1 + 0x78)) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
    }
    FUN_00281130(param_1 + 0x90);
    return;
  }
  if (*(char *)(param_1 + 0x18a4) == '\x03') {
                    /* try { // try from 0027374f to 00273753 has its CatchHandler @ 0027381d */
    FUN_002749c0(param_1 + 0x1d8);
    *(undefined1 *)(param_1 + 0x18ae) = 0;
    *(undefined8 *)(param_1 + 0x18a6) = 0;
    return;
  }
  return;
}

