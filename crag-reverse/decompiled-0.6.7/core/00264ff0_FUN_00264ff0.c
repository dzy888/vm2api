// FUN_00264ff0

void FUN_00264ff0(long param_1)

{
  if (*(char *)(param_1 + 0x200) == '\x03') {
    if (*(char *)(param_1 + 0x1f8) == '\x03') {
                    /* try { // try from 00265021 to 00265025 has its CatchHandler @ 0026502f */
      FUN_0024f120(param_1 + 0x180);
      *(undefined1 *)(param_1 + 0x1f9) = 0;
    }
    else if (*(char *)(param_1 + 0x1f8) == '\0') {
      FUN_00281130(param_1 + 0x118);
      return;
    }
  }
  return;
}

