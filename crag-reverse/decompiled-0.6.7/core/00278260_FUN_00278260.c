// FUN_00278260

void FUN_00278260(long param_1)

{
  if (*(long *)(param_1 + 0x10) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x30));
  }
  FUN_002782a0(param_1 + 0x40);
  return;
}

