// FUN_00280cc0

void FUN_00280cc0(long param_1)

{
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

