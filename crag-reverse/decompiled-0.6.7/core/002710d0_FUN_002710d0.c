// FUN_002710d0

void FUN_002710d0(long param_1)

{
  if (*(char *)(param_1 + 0xc49) == '\0') {
    FUN_0024c9d0(param_1);
    return;
  }
  if (*(char *)(param_1 + 0xc49) == '\x03') {
                    /* try { // try from 002710ee to 002710f2 has its CatchHandler @ 00271144 */
    FUN_002717c0(param_1 + 0x80);
    if (*(long *)(param_1 + 0x68) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x70));
    }
    if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 0027110b to 00271113 has its CatchHandler @ 00271132 */
      FUN_00254a50(param_1 + 0x60);
    }
    *(undefined1 *)(param_1 + 0xc48) = 0;
  }
  return;
}

