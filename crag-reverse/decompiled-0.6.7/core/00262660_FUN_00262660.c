// FUN_00262660

void FUN_00262660(long *param_1)

{
  if ((char)param_1[0x2c] == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    FUN_00281130(param_1 + 9);
    return;
  }
  if ((char)param_1[0x2c] == '\x03') {
    if ((char)param_1[0x2b] == '\x03') {
                    /* try { // try from 00262687 to 0026268b has its CatchHandler @ 0026272b */
      FUN_00262560(param_1 + 0x1d);
    }
    if (param_1[0xe] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0xf]);
    }
    if (param_1[0x11] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x12]);
    }
    if (param_1[0x14] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x15]);
    }
                    /* try { // try from 002626d2 to 002626d6 has its CatchHandler @ 0026273e */
    FUN_00281130(param_1 + 0x17);
    *(undefined1 *)((long)param_1 + 0x161) = 0;
  }
  return;
}

