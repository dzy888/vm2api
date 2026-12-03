// FUN_00264920

void FUN_00264920(long param_1)

{
  if (*(char *)(param_1 + 0xf0) == '\0') {
    FUN_00281130(param_1 + 0x10);
    return;
  }
  if (*(char *)(param_1 + 0xf0) == '\x03') {
                    /* try { // try from 00264938 to 0026493c has its CatchHandler @ 00264952 */
    FUN_0024f120(param_1 + 0x78);
    *(undefined1 *)(param_1 + 0xf1) = 0;
    return;
  }
  return;
}

