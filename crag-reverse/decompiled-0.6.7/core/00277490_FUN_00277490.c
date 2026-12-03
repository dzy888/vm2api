// FUN_00277490

void FUN_00277490(long param_1)

{
  if (*(char *)(param_1 + 0xaa) == '\x03') {
                    /* try { // try from 002774c6 to 002774ca has its CatchHandler @ 00277511 */
    FUN_0024f380(param_1 + 200);
  }
  else {
    if (*(char *)(param_1 + 0xaa) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 0x139c) == '\x03') {
                    /* try { // try from 002774b8 to 002774bc has its CatchHandler @ 0027750f */
      FUN_0024f8d0(param_1 + 0x100);
    }
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0xb8));
  }
  *(undefined1 *)(param_1 + 0xa8) = 0;
  if (*(long *)(param_1 + 0x80) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x88));
  }
  *(undefined1 *)(param_1 + 0xa9) = 0;
  return;
}

