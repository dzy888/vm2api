// FUN_00261cf0

void FUN_00261cf0(long *param_1)

{
  if ((char)param_1[0x5d] == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
      return;
    }
  }
  else if ((char)param_1[0x5d] == '\x03') {
                    /* try { // try from 00261d0e to 00261d12 has its CatchHandler @ 00261d64 */
    FUN_0024f410(param_1 + 0x37);
                    /* try { // try from 00261d1a to 00261d1e has its CatchHandler @ 00261d5f */
    FUN_0027e8b0(param_1 + 0x32);
    *(undefined1 *)((long)param_1 + 0x2ea) = 0;
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    *(undefined1 *)((long)param_1 + 0x2e9) = 0;
  }
  return;
}

