// FUN_0027cee0

void FUN_0027cee0(long *param_1)

{
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(param_1[1]);
  }
  if (param_1[3] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (param_1[6] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if (param_1[9] != 0) {
    (*(code *)PTR_free_00713af8)(param_1[10]);
  }
                    /* try { // try from 0027cf31 to 0027cf35 has its CatchHandler @ 0027cf7b */
  FUN_00281130(param_1 + 0x12);
                    /* try { // try from 0027cf3d to 0027cf41 has its CatchHandler @ 0027cf76 */
  FUN_00281130(param_1 + 0x16);
  if (0 < param_1[0xf]) {
    (*(code *)PTR_free_00713af8)(param_1[0x10]);
  }
  if (param_1[0xc] == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0xd]);
  return;
}

