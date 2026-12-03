// FUN_002618d0

void FUN_002618d0(long param_1)

{
  if (*(char *)(param_1 + 0x50) == '\x03') {
    if (*(char *)(param_1 + 0x4c) == '\x03') {
      FUN_00282350(param_1 + 0x20);
      return;
    }
    if (*(char *)(param_1 + 0x4c) == '\0') {
      (*(code *)PTR_close_00713b10)(*(undefined4 *)(param_1 + 0x48));
      return;
    }
  }
  return;
}

