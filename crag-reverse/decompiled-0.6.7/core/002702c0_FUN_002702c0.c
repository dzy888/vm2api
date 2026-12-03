// FUN_002702c0

void FUN_002702c0(long param_1)

{
  if (*(char *)(param_1 + 0x38) == '\x03') {
                    /* try { // try from 002702e4 to 002702e8 has its CatchHandler @ 00270304 */
    FUN_0026c060(param_1 + 0x50);
  }
  else {
    if (*(char *)(param_1 + 0x38) != '\x04') {
      return;
    }
                    /* try { // try from 002702d9 to 002702dd has its CatchHandler @ 00270306 */
    FUN_0026c060(param_1 + 0x50);
  }
  FUN_00249840(param_1 + 0x20);
  return;
}

