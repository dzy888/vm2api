// FUN_002745d0

void FUN_002745d0(long *param_1)

{
  if (*(char *)((long)param_1 + 0x17a2) == '\0') {
    if (0 < *param_1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    if (0 < param_1[3]) {
      (*(code *)PTR_free_00713af8)(param_1[4]);
    }
    if (0 < param_1[6]) {
      (*(code *)PTR_free_00713af8)(param_1[7]);
    }
    if (0 < param_1[9]) {
      (*(code *)PTR_free_00713af8)(param_1[10]);
    }
                    /* try { // try from 0027467b to 0027467f has its CatchHandler @ 002746a0 */
    FUN_00281130(param_1 + 0xf);
    if (0 < param_1[0xc]) {
      (*(code *)PTR_free_00713af8)(param_1[0xd]);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x17a2) == '\x03') {
                    /* try { // try from 002745f2 to 002745f6 has its CatchHandler @ 002746bc */
    FUN_002749c0(param_1 + 0x1b);
    if (((param_1[0x18] != -1) && (param_1[0x18] != 0)) &&
       (*(char *)((long)param_1 + 0x17a4) != '\0')) {
      (*(code *)PTR_free_00713af8)(param_1[0x19]);
    }
    *(undefined2 *)(param_1 + 0x2f5) = 0;
    *(undefined4 *)((long)param_1 + 0x17a4) = 0;
  }
  return;
}

