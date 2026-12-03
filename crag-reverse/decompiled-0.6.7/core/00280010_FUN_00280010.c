// FUN_00280010

void FUN_00280010(long param_1)

{
  if (*(long *)(param_1 + 0x40) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
  if (0 < *(long *)(param_1 + 0x58)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
  }
  if (*(long *)(param_1 + 0x70) < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x78));
  return;
}

