// FUN_0025fa10

void FUN_0025fa10(long *param_1)

{
  if (*(char *)((long)param_1 + 0x491) == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x491) == '\x03') {
    FUN_00270fd0(param_1 + 3);
    return;
  }
  return;
}

