// FUN_00264080

void FUN_00264080(long param_1)

{
  if (*(char *)(param_1 + 0x390) == '\x03') {
                    /* try { // try from 00264094 to 00264098 has its CatchHandler @ 002640b9 */
    FUN_00268750(param_1 + 0x48);
    if (*(long *)(param_1 + 0x30) != 0) {
      (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
      return;
    }
  }
  return;
}

