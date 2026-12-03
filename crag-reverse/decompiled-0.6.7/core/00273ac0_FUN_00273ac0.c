// FUN_00273ac0

void FUN_00273ac0(long param_1)

{
  if (*(char *)(param_1 + 0x899) != '\0') {
    if (*(char *)(param_1 + 0x899) == '\x03') {
                    /* try { // try from 00273ade to 00273ae2 has its CatchHandler @ 00273b89 */
      FUN_00275e00(param_1 + 0x2d8);
      *(undefined2 *)(param_1 + 0x89a) = 0;
      *(undefined1 *)(param_1 + 0x89c) = 0;
    }
    return;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x38));
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x50));
  }
                    /* try { // try from 00273b21 to 00273b25 has its CatchHandler @ 00273b53 */
  FUN_0027d450(param_1 + 0x60);
  if (0 < *(long *)(param_1 + 0x2b8)) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x2c0));
  }
  FUN_0027d250(param_1 + 0x288);
  return;
}

