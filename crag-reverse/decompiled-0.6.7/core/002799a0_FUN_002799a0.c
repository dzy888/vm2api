// FUN_002799a0

void FUN_002799a0(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (1 < bVar1) {
    if ((bVar1 == 2) || (bVar1 == 3)) {
      if (*(long *)(param_1 + 0x38) != 0) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x40));
      }
      FUN_0024cc40(param_1 + 8);
      return;
    }
    if (*(long *)(param_1 + 8) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x10));
      return;
    }
  }
  return;
}

