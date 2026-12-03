// FUN_006c3640

void FUN_006c3640(long param_1)

{
  if (*(int *)(param_1 + 0xc) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
  if (*(int *)(param_1 + 0x10) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
  if (*(int *)(param_1 + 0x14) != -1) {
    (*(code *)PTR_close_00713b10)();
  }
  if (*(int *)(param_1 + 0x18) == -1) {
    return;
  }
  (*(code *)PTR_close_00713b10)();
  return;
}

