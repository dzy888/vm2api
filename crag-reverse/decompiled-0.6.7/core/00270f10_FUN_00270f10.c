// FUN_00270f10

void FUN_00270f10(long *param_1)

{
  if (*(char *)((long)param_1 + 0x3b9) == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x3b9) == '\x03') {
                    /* try { // try from 00270f2e to 00270f32 has its CatchHandler @ 00270f8f */
    FUN_00286240(param_1 + 0x20);
    *(undefined1 *)((long)param_1 + 0x3bc) = 0;
    if ((*(char *)((long)param_1 + 0x3bb) == '\0') || (param_1[0x16] == 0)) {
      *(undefined1 *)((long)param_1 + 0x3bb) = 0;
      return;
    }
    (*(code *)PTR_free_00713af8)(param_1[0x17]);
    *(undefined1 *)((long)param_1 + 0x3bb) = 0;
  }
  return;
}

