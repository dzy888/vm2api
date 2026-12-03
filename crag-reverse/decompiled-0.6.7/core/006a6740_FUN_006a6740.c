// FUN_006a6740

void FUN_006a6740(long param_1)

{
  if (*(long *)(param_1 + 0x58) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
  }
  if (*(long *)(param_1 + 0x70) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x78));
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x90));
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xa8));
  return;
}

