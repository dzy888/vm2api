// FUN_00264860

void FUN_00264860(long param_1)

{
  if (*(char *)(param_1 + 0x1e51) == '\0') {
    FUN_0027fc70();
    return;
  }
  if (*(char *)(param_1 + 0x1e51) == '\x03') {
                    /* try { // try from 0026487b to 0026487f has its CatchHandler @ 0026489a */
    FUN_002644d0(param_1 + 0x500);
    *(undefined2 *)(param_1 + 0x1e52) = 0;
    *(undefined1 *)(param_1 + 0x1e54) = 0;
    return;
  }
  return;
}

