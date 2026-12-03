// FUN_00262d80

void FUN_00262d80(long *param_1)

{
  ulong uVar1;
  
  if ((char)param_1[0x25] == '\0') {
    if (*param_1 != 0) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[9]) {
      (*(code *)PTR_free_00713af8)(param_1[10]);
    }
    if (0 < param_1[0xc]) {
      (*(code *)PTR_free_00713af8)(param_1[0xd]);
    }
    if (param_1[3] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (param_1[6] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
      return;
    }
  }
  else if ((char)param_1[0x25] == '\x03') {
    if ((*(char *)((long)param_1 + 0x126) == '\x03') && ((short)param_1[0x20] == -1)) {
      uVar1 = param_1[0x21];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00262dcf to 00262dd1 has its CatchHandler @ 00262eb1 */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
    }
    if (param_1[0x10] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x11]);
    }
    if (0 < param_1[0x19]) {
      (*(code *)PTR_free_00713af8)(param_1[0x1a]);
    }
    if (0 < param_1[0x1c]) {
      (*(code *)PTR_free_00713af8)(param_1[0x1d]);
    }
    if (param_1[0x13] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x14]);
    }
    if (param_1[0x16] != 0) {
      (*(code *)PTR_free_00713af8)(param_1[0x17]);
    }
    *(undefined1 *)((long)param_1 + 0x129) = 0;
  }
  return;
}

