// FUN_0025d880

void FUN_0025d880(long param_1)

{
  if (*(char *)(param_1 + 0xbd) == '\x03') {
    if (*(char *)(param_1 + 0x39) == '\x03') {
                    /* try { // try from 0025d897 to 0025d89b has its CatchHandler @ 0025d8ac */
      FUN_00282350(param_1 + 8);
      *(undefined1 *)(param_1 + 0x38) = 0;
    }
    *(undefined1 *)(param_1 + 0xbc) = 0;
  }
  return;
}

