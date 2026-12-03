// FUN_00267230

void FUN_00267230(long param_1)

{
  if (*(char *)(param_1 + 0x160) == '\x03') {
    if (*(char *)(param_1 + 0x158) == '\x03') {
                    /* try { // try from 0026725e to 00267262 has its CatchHandler @ 0026726c */
      FUN_0024f120(param_1 + 0xe0);
      *(undefined1 *)(param_1 + 0x159) = 0;
    }
    else if (*(char *)(param_1 + 0x158) == '\0') {
      FUN_00281130(param_1 + 0x78);
      return;
    }
  }
  return;
}

